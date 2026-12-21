#include "battle_capture_effects_armcc.cpp"

// CRO file offset 0x2c260. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_calculate_capture_result_layout_staged_02c260(CaptureDispatcher * incoming_dispatcher, CaptureState * incoming_state, CaptureActor * incoming_source, CaptureActor * incoming_target, unsigned incoming_ball, Byte * incoming_shakes, Byte * incoming_critical)
{
    CaptureState * state = incoming_state;
    CaptureActor * target = incoming_target;
    CaptureDispatcher * dispatcher = incoming_dispatcher;
    CaptureActor * source = incoming_source;
    unsigned ball = incoming_ball;
    Byte * shakes = incoming_shakes;
    Byte * critical = incoming_critical;
    __schedule_barrier();

    *critical = 0;
    __schedule_barrier();
    if (ball == 1 || field<Byte>(field<void *>(state->battle, 12), 810)) {
        *shakes = 3;
        return 1;
    }
    unsigned maximum = cro_target_Battle_stat_0903c4(target, 14) * 3;
    unsigned health = cro_target_Battle_stat_0903c4(target, 13);
    unsigned hpFactor = maximum - 2 * health;
    int factor = static_cast<int>(hpFactor ? static_cast<float>(hpFactor << 12) + 0.5f : -0.5f);
    if (cro_target_Battle_battleflag_090634(state->battle, 16)) {
        unsigned caught = cro_target_Battle_caughtcount_07a980(state->battle);
        int multiplier;
        if (caught > 600) multiplier = 4096;
        else if (caught > 450) multiplier = 3686;
        else if (caught > 300) multiplier = 3277;
        else if (caught > 150) multiplier = 2867;
        else if (caught > 30) multiplier = 2048;
        else multiplier = 1229;
        factor = rounded_capture_product(factor, multiplier);
    }
    int rate = cro_target_Battle_speciesattribute_07bee8(target->species, field<Byte>(target, 569), 8);
    if (ball == 495) {
        unsigned value = cro_target_Battle_capturevalue_082d9c(target);
        __nop(); __nop();
        rate += cro_target_Battle_heavybonus_0b3168(value);
        if (rate < 0)
            rate = 0;
    }
    factor *= rate;
    int ballFactor = cro_target_Battle_ballmodifier_02c854(dispatcher, state, source, target, ball);
    if (ball != 851 && cro_target_Battle_ultrabeast_07a92c(target))
        ballFactor = 410;
    int captureRate = cro_target_Battle_divide_0001a8(rounded_capture_product(factor, ballFactor), maximum);
    switch (cro_target_Battle_status_07ff34(target)) {
    case 2:
    case 3:
        captureRate = rounded_capture_product(captureRate, 10240);
        break;
    case 1:
    case 4:
    case 5:
        captureRate = rounded_capture_product(captureRate, 6144);
        break;
    case 0:
    default:
        break;
    }
    unsigned caught = cro_target_Battle_caughtcount_07a980(state->battle);
    int multiplier;
    if (caught > 600) multiplier = 10240;
    else if (caught > 450) multiplier = 8192;
    else if (caught > 300) multiplier = 6144;
    else if (caught > 150) multiplier = 4096;
    else if (caught > 30) multiplier = 2048;
    else multiplier = 0;
    if (multiplier) {
        int limited = captureRate > 1044480 ? 1044480 : captureRate;
        int threshold = rounded_capture_product(limited, multiplier) / 6;
        *critical = cro_target_Battle_random_082c00(256) < (threshold >> 12);
    }
    if (captureRate >= 1044480) {
        *shakes = *critical ? 1 : 3;
        return 1;
    }
    double normalRate = capture_fixed_to_double(captureRate);
    int reciprocal = normalRate != 0.0 ? capture_double_to_fixed(255.0 / normalRate) : 0;
    float powered = cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)), 0.1875f);
    int fixedPower = capture_float_to_fixed(powered);
    double normalPower = capture_fixed_to_double(fixedPower);
    int threshold = normalPower != 0.0 ? capture_double_to_fixed(65536.0 / normalPower) : 0;
    *shakes = 0;
    unsigned rolls = *critical ? 1 : 4;
    for (unsigned i = 0; i < rolls; ++i) {
        if (cro_target_Battle_random_082c00(65536) >= (threshold >> 12))
            return 0;
        if (*shakes < 3)
            ++*shakes;
    }
    return 1;
}

// CRO file offset 0x2cbd0. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_dispatch_capture_layout_staged_02cbd0(CaptureDispatcher * incoming_dispatcher, CaptureState * incoming_state, CaptureActor *volatile incoming_source, unsigned incoming_ball, Byte * incoming_consumed, CaptureReport * incoming_report)
{
    CaptureState * state = incoming_state;
    unsigned ball = incoming_ball;
    CaptureDispatcher * dispatcher = incoming_dispatcher;
    CaptureActor *volatile source = incoming_source;
    Byte * consumed = incoming_consumed;
    CaptureReport * report = incoming_report;
    __schedule_barrier();

    CaptureActor *volatile target = 0;
    __schedule_barrier();
    *consumed = 0;
    report->group = 4;
    report->captured = 0;
    report->firstCapture = 0;
    unsigned group = cro_target_Battle_groupindex_090864(state->battle, state->roster, source->slot);
    Byte groups[8];
    unsigned count = cro_target_Battle_groupmembers_0820b8(state->battle, group | 1536, groups);
    unsigned selected = 4;
    for (unsigned i = 0; i < count; i = Byte(i+1)) {
        target = cro_target_Battle_groupactor_082050(state->roster, groups[i]);
        if (!cro_target_Battle_fainted_091660(target)) {
            selected = groups[i];
            break;
        }
    }
    if (cro_target_Battle_capturerestricted_091738(state->battle)) {
        if (selected != 4)
            cro_target_Battle_message_086d44(state->messages, 96, selected, ball);
        return 0;
    }
    if (selected == 4) {
        *consumed = 1;
        return 0;
    }
    Byte shakes, critical;
    unsigned captured = cro_target_Battle_capture_02c260(dispatcher, state, source, target, ball, &shakes, &critical);
    unsigned firstCapture = 0;
    if (captured) {
        field<Byte>(state, 3648) = selected;
        field<Byte>(state, 24) = 7;
        firstCapture = cro_target_Battle_alreadycaught_07a8bc(state->battle, target) ^ 1;
        cro_target_Battle_setball_0de0f0(target, ball);
    }
    cro_target_Battle_message_086d44(state->messages, 94, selected, shakes, captured, firstCapture, critical, ball);
    report->group = selected;
    report->captured = captured != 0;
    report->firstCapture = firstCapture != 0;
    *consumed = 1;
    return captured != 0;
}

// CRO file offset 0x2cbd0. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_dispatch_capture_layout_fields_02cbd0(CaptureDispatcher *dispatcher, CaptureState *state, CaptureActor *volatile source,
    unsigned ball, Byte *consumed, CaptureReport *report)
{
    CaptureActor *volatile target = 0;
    __schedule_barrier();
    *consumed = 0;
    __schedule_barrier();
    report->group = 4;
    __schedule_barrier();
    report->captured = 0;
    report->firstCapture = 0;
    unsigned group = cro_target_Battle_groupindex_090864(state->battle, state->roster, source->slot);
    Byte groups[8];
    unsigned count = cro_target_Battle_groupmembers_0820b8(state->battle, group | 1536, groups);
    unsigned selected = 4;
    for (unsigned i = 0; i < count; i = Byte(i+1)) {
        target = cro_target_Battle_groupactor_082050(state->roster, groups[i]);
        if (!cro_target_Battle_fainted_091660(target)) {
            selected = groups[i];
            break;
        }
    }
    if (cro_target_Battle_capturerestricted_091738(state->battle)) {
        if (selected != 4)
            cro_target_Battle_message_086d44(state->messages, 96, selected, ball);
        return 0;
    }
    if (selected == 4) {
        *consumed = 1;
        return 0;
    }
    Byte shakes, critical;
    unsigned captured = cro_target_Battle_capture_02c260(dispatcher, state, source, target, ball, &shakes, &critical);
    unsigned firstCapture = 0;
    if (captured) {
        field<Byte>(state, 3648) = selected;
        field<Byte>(state, 24) = 7;
        firstCapture = cro_target_Battle_alreadycaught_07a8bc(state->battle, target) ^ 1;
        cro_target_Battle_setball_0de0f0(target, ball);
    }
    cro_target_Battle_message_086d44(state->messages, 94, selected, shakes, captured, firstCapture, critical, ball);
    report->group = selected;
    report->captured = captured != 0;
    report->firstCapture = firstCapture != 0;
    *consumed = 1;
    return captured != 0;
}
