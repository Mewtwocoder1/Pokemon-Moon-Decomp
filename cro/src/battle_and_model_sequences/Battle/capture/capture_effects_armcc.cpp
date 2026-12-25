// Capture probability, capture ball modifiers and item dispatch.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct CaptureState {
    void *owner, *battle, *roster, *messages;
    unsigned reserved16, turn;
};
struct CaptureActor {
    void *record;
    Byte reserved[8];
    Half species;
    Byte padding[11];
    Byte slot;
};
struct CaptureReport {
    Byte group, captured, first_capture;
};
struct CaptureCondition {
    unsigned first, second;
};
struct CaptureDispatcher {
    void *methods;
};

extern "C" {
unsigned cro_target_Battle_stat_0903c4(CaptureActor *, unsigned);
int cro_target_Battle_battleflag_090634(void *, unsigned);
unsigned cro_target_Battle_caughtcount_07a980(void *);
unsigned cro_target_Battle_speciesattribute_07bee8(unsigned, unsigned, unsigned);
unsigned cro_target_Battle_capturevalue_082d9c(CaptureActor *);
int cro_target_Battle_heavybonus_0b3168(unsigned);
int cro_target_Battle_ultrabeast_07a92c(CaptureActor *);
unsigned cro_target_Battle_divide_0001a8(unsigned, unsigned);
unsigned cro_target_Battle_status_07ff34(CaptureActor *);
int cro_target_Battle_random_082c00(unsigned);
float cro_target_Battle_power_000618(float, float);
int cro_target_Battle_hastype_086788(CaptureActor *, unsigned);
void *cro_target_Battle_terrain_087bf4(void *);
int cro_target_Battle_alreadycaught_07a8bc(void *, CaptureActor *);
unsigned cro_target_Battle_time_000620(unsigned);
int cro_target_Battle_moonstone_0b30e0(unsigned, unsigned);
unsigned cro_target_Battle_levelmodifier_0b3140(unsigned, unsigned);
unsigned cro_target_Battle_ballmodifier_02c854(CaptureDispatcher *, CaptureState *, CaptureActor *, CaptureActor *, unsigned);
unsigned cro_target_Battle_group_089ad8(void *, unsigned);
void cro_target_Battle_conditioninit_07a8ec(CaptureCondition *, unsigned, unsigned);
unsigned cro_target_Battle_applycondition_0199cc(CaptureState *, unsigned, unsigned, const CaptureCondition *);
void *cro_target_Battle_newcommand_0855a8(CaptureState *, unsigned, unsigned);
void cro_target_Battle_noticeinit_07d70c(void *, unsigned, unsigned);
void cro_target_Battle_noticearg_07d678(void *, unsigned);
void cro_target_Battle_enqueue_07ac90(CaptureState *, void *);
void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
__softfp unsigned cro_target_Battle_itemapply_07a9e8(CaptureDispatcher *, CaptureState *, CaptureActor *, unsigned, float, unsigned);
unsigned cro_target_Battle_groupindex_090864(void *, void *, unsigned);
unsigned cro_target_Battle_groupmembers_0820b8(void *, unsigned, Byte *);
CaptureActor *cro_target_Battle_groupactor_082050(void *, unsigned);
int cro_target_Battle_fainted_091660(CaptureActor *);
int cro_target_Battle_capturerestricted_091738(void *);
void cro_target_Battle_message_086d44(void *, unsigned, ...);
int cro_target_Battle_capture_02c260(CaptureDispatcher *, CaptureState *, CaptureActor *, CaptureActor *, unsigned, Byte *, Byte *);
void cro_target_Battle_setball_0de0f0(CaptureActor *, unsigned);
}

static __forceinline int rounded_capture_product(int value, int multiplier)
{
    return static_cast<int>((static_cast<long long>(value) * multiplier + 2048) >> 12);
}
static __forceinline double capture_fixed_to_double(int value)
{
    int integer = value >> 12;
    unsigned fraction = value & 4095;
    double fractional = fraction ? static_cast<double>(fraction) * 0.000244140625 : 0.0;
    return static_cast<double>(integer) + fractional;
}
static __forceinline int capture_double_to_fixed(double value)
{
    return static_cast<int>(value > 0.0 ? value * 4096.0 + 0.5 : value * 4096.0 - 0.5);
}
static __forceinline int capture_float_to_fixed(float value)
{
    return static_cast<int>(value > 0.0f ? value * 4096.0f + 0.5f : value * 4096.0f - 0.5f);
}

// CRO file offset 0x2c260. Calculate a capture rate, critical capture and the individual shake roll_count.
extern "C" int battle_calculate_capture_result(CaptureDispatcher *dispatcher, CaptureState *state,
    CaptureActor *source, CaptureActor *target, unsigned ball, Byte *shakes, Byte *critical)
{
    *critical = 0;
    if (ball == 1 || field<Byte>(field<void *>(state->battle, 12), 810)) {
        *shakes = 3;
        return 1;
    }
    unsigned three_times_max_hp = cro_target_Battle_stat_0903c4(target, 14) * 3;
    unsigned current_hp = cro_target_Battle_stat_0903c4(target, 13);
    unsigned hp_numerator = three_times_max_hp - 2 * current_hp;
    int factor = static_cast<int>(hp_numerator ? static_cast<float>(hp_numerator << 12) + 0.5f : -0.5f);
    if (cro_target_Battle_battleflag_090634(state->battle, 16)) {
        unsigned caught_count = cro_target_Battle_caughtcount_07a980(state->battle);
        int multiplier;
        if (caught_count > 600) multiplier = 4096;
        else if (caught_count > 450) multiplier = 3686;
        else if (caught_count > 300) multiplier = 3277;
        else if (caught_count > 150) multiplier = 2867;
        else if (caught_count > 30) multiplier = 2048;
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
    int ball_multiplier_q12 = cro_target_Battle_ballmodifier_02c854(dispatcher, state, source, target, ball);
    if (ball != 851 && cro_target_Battle_ultrabeast_07a92c(target))
        ball_multiplier_q12 = 410;
    int capture_rate_q12 = cro_target_Battle_divide_0001a8(rounded_capture_product(factor, ball_multiplier_q12), three_times_max_hp);
    switch (cro_target_Battle_status_07ff34(target)) {
    case 2:
    case 3:
        capture_rate_q12 = rounded_capture_product(capture_rate_q12, 10240);
        break;
    case 1:
    case 4:
    case 5:
        capture_rate_q12 = rounded_capture_product(capture_rate_q12, 6144);
        break;
    case 0:
    default:
        break;
    }
    unsigned caught_count = cro_target_Battle_caughtcount_07a980(state->battle);
    int multiplier;
    if (caught_count > 600) multiplier = 10240;
    else if (caught_count > 450) multiplier = 8192;
    else if (caught_count > 300) multiplier = 6144;
    else if (caught_count > 150) multiplier = 4096;
    else if (caught_count > 30) multiplier = 2048;
    else multiplier = 0;
    if (multiplier) {
        int limited = capture_rate_q12 > 1044480 ? 1044480 : capture_rate_q12;
        int threshold = rounded_capture_product(limited, multiplier) / 6;
        *critical = cro_target_Battle_random_082c00(256) < (threshold >> 12);
    }
    if (capture_rate_q12 >= 1044480) {
        *shakes = *critical ? 1 : 3;
        return 1;
    }
    double capture_rate = capture_fixed_to_double(capture_rate_q12);
    int reciprocal = capture_rate != 0.0 ? capture_double_to_fixed(255.0 / capture_rate) : 0;
    float powered = cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)), 0.1875f);
    int power_q12 = capture_float_to_fixed(powered);
    double power_value = capture_fixed_to_double(power_q12);
    int threshold = power_value != 0.0 ? capture_double_to_fixed(65536.0 / power_value) : 0;
    *shakes = 0;
    unsigned roll_count = *critical ? 1 : 4;
    for (unsigned i = 0; i < roll_count; ++i) {
        if (cro_target_Battle_random_082c00(65536) >= (threshold >> 12))
            return 0;
        if (*shakes < 3)
            ++*shakes;
    }
    return 1;
}

// CRO file offset 0x2c748. Queue the item condition and its group notice.
extern "C" unsigned battle_queue_capture_condition(CaptureDispatcher *, CaptureState *state, CaptureActor *source)
{
    unsigned group = cro_target_Battle_group_089ad8(state->battle, source->slot);
    CaptureCondition condition;
    cro_target_Battle_conditioninit_07a8ec(&condition, 31, 5);
    CaptureCondition copy = condition;
    if (!cro_target_Battle_applycondition_0199cc(state, group, 3, &copy))
        return 0;
    void *command = cro_target_Battle_newcommand_0855a8(state, 3, 31);
    void *notice = &field<Byte>(command, 4);
    cro_target_Battle_noticeinit_07d70c(notice, 1, 153);
    cro_target_Battle_noticearg_07d678(notice, group);
    cro_target_Battle_enqueue_07ac90(state, command);
    return 1;
}

// CRO file offset 0x2c7ec. Dispatch the capture-related item event with its fixed event kind.
extern "C" __softfp unsigned battle_dispatch_capture_condition(CaptureDispatcher *dispatcher, CaptureState *state,
    CaptureActor *actor, unsigned item, float argument)
{
    if (item != 67)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    return cro_target_Battle_itemapply_07a9e8(dispatcher, state, actor, item, argument, 7);
}

// CRO file offset 0x2c854. Determine the selected ball's fixed-point capture multiplier.
extern "C" unsigned battle_capture_ball_multiplier(CaptureDispatcher *, CaptureState *state,
    CaptureActor *source, CaptureActor *target, int ball)
{
    if (ball == 13) {
        void *terrain = cro_target_Battle_terrain_087bf4(state->battle);
        unsigned time = cro_target_Battle_time_000620(1);
        if (field<Byte>(terrain, 4) || time == 2 || time == 3 || time == 4)
            return 12288;
        return 4096;
    }
    if (ball < 13) {
        switch (ball) {
        case 2:
            return 8192;
        case 3:
            return 6144;
        case 4:
        case 5:
            return 4096;
        case 6:
            if (cro_target_Battle_hastype_086788(target, 10) || cro_target_Battle_hastype_086788(target, 6))
                return 14336;
            return 4096;
        case 7:
            if (field<Byte>(cro_target_Battle_terrain_087bf4(state->battle), 5) ||
                cro_target_Battle_battleflag_090634(state->battle, 1) ||
                cro_target_Battle_battleflag_090634(state->battle, 8192))
                return 14336;
            return 4096;
        case 8: {
            unsigned level = Half(cro_target_Battle_stat_0903c4(target, 15));
            if (level >= 30)
                return 4096;
            unsigned value = Half(41-level);
            if (value > 40)
                value = 40;
            int fixed = static_cast<int>(value ? static_cast<float>(value << 12) + 0.5f : -0.5f);
            return fixed / 10;
        }
        case 9:
            if (cro_target_Battle_alreadycaught_07a8bc(state->battle, target))
                return 14336;
            return 4096;
        case 10: {
            int multiplier = state->turn * 1229 + 4096;
            return multiplier > 16384 ? 16384 : multiplier;
        }
        default: return 4096;
        }
    }
    switch (ball) {
    case 15:
        return state->turn == 0 ? 20480 : 4096;
    case 492:
        return cro_target_Battle_stat_0903c4(target, 21) >= 100 ? 16384 : 4096;
    case 493: {
        unsigned first = Byte(cro_target_Battle_stat_0903c4(source, 15));
        unsigned second = Byte(cro_target_Battle_stat_0903c4(target, 15));
        return cro_target_Battle_levelmodifier_0b3140(first, second);
    }
    case 494:
        return cro_target_Battle_battleflag_090634(state->battle, 1) ? 20480 : 4096;
    case 496: {
        unsigned species = source->species;
        unsigned gender = Byte(cro_target_Battle_stat_0903c4(source, 18));
        unsigned other_species = target->species;
        unsigned other_gender = Byte(cro_target_Battle_stat_0903c4(target, 18));
        return species == other_species && gender != other_gender ? 32768 : 4096;
    }
    case 498:
        return cro_target_Battle_moonstone_0b30e0(target->species, field<Byte>(target, 569)) ? 16384 : 4096;
    case 851:
        return cro_target_Battle_ultrabeast_07a92c(target) ? 20480 : 410;
    default:
        return 4096;
    }
}

// CRO file offset 0x2cbd0. Identify the eligible capture target and publish the result.
extern "C" unsigned battle_dispatch_capture(CaptureDispatcher *dispatcher, CaptureState *state, CaptureActor *volatile source,
    unsigned ball, Byte *consumed, CaptureReport *report)
{
    CaptureActor *volatile target = 0;
    *consumed = 0;
    report->group = 4;
    report->captured = 0;
    report->first_capture = 0;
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
    unsigned first_capture = 0;
    if (captured) {
        field<Byte>(state, 3648) = selected;
        field<Byte>(state, 24) = 7;
        first_capture = cro_target_Battle_alreadycaught_07a8bc(state->battle, target) ^ 1;
        cro_target_Battle_setball_0de0f0(target, ball);
    }
    cro_target_Battle_message_086d44(state->messages, 94, selected, shakes, captured, first_capture, critical, ball);
    report->group = selected;
    report->captured = captured != 0;
    report->first_capture = first_capture != 0;
    *consumed = 1;
    return captured != 0;
}


extern "C" int battle_schedule_calculate_capture_result(CaptureDispatcher *incoming_dispatcher, CaptureState *incoming_state, CaptureActor *incoming_source, CaptureActor *incoming_target, unsigned incoming_ball, Byte *incoming_shakes, Byte *incoming_critical)
{
    Byte *critical = incoming_critical;
    Byte *shakes = incoming_shakes;
    unsigned ball = incoming_ball;
    CaptureActor *source = incoming_source;
    CaptureDispatcher *dispatcher = incoming_dispatcher;
    CaptureActor *target = incoming_target;
    CaptureState *state = incoming_state;
    __schedule_barrier();

    *critical = 0;
    if (ball == 1 || field<Byte>(field<void *>(state->battle, 12), 810)) {
        *shakes = 3;
        return 1;
    }
    unsigned three_times_max_hp = cro_target_Battle_stat_0903c4(target, 14) * 3;
    unsigned current_hp = cro_target_Battle_stat_0903c4(target, 13);
    unsigned hp_numerator = three_times_max_hp - 2 * current_hp;
    int factor = static_cast<int>(hp_numerator ? static_cast<float>(hp_numerator << 12) + 0.5f : -0.5f);
    if (cro_target_Battle_battleflag_090634(state->battle, 16)) {
        unsigned caught_count = cro_target_Battle_caughtcount_07a980(state->battle);
        int multiplier;
        if (caught_count > 600) multiplier = 4096;
        else if (caught_count > 450) multiplier = 3686;
        else if (caught_count > 300) multiplier = 3277;
        else if (caught_count > 150) multiplier = 2867;
        else if (caught_count > 30) multiplier = 2048;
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
    int ball_multiplier_q12 = cro_target_Battle_ballmodifier_02c854(dispatcher, state, source, target, ball);
    if (ball != 851 && cro_target_Battle_ultrabeast_07a92c(target))
        ball_multiplier_q12 = 410;
    int capture_rate_q12 = cro_target_Battle_divide_0001a8(rounded_capture_product(factor, ball_multiplier_q12), three_times_max_hp);
    switch (cro_target_Battle_status_07ff34(target)) {
    case 2:
    case 3:
        capture_rate_q12 = rounded_capture_product(capture_rate_q12, 10240);
        break;
    case 1:
    case 4:
    case 5:
        capture_rate_q12 = rounded_capture_product(capture_rate_q12, 6144);
        break;
    case 0:
    default:
        break;
    }
    unsigned caught_count = cro_target_Battle_caughtcount_07a980(state->battle);
    int multiplier;
    if (caught_count > 600) multiplier = 10240;
    else if (caught_count > 450) multiplier = 8192;
    else if (caught_count > 300) multiplier = 6144;
    else if (caught_count > 150) multiplier = 4096;
    else if (caught_count > 30) multiplier = 2048;
    else multiplier = 0;
    if (multiplier) {
        int limited = capture_rate_q12 > 1044480 ? 1044480 : capture_rate_q12;
        int threshold = rounded_capture_product(limited, multiplier) / 6;
        *critical = cro_target_Battle_random_082c00(256) < (threshold >> 12);
    }
    if (capture_rate_q12 >= 1044480) {
        *shakes = *critical ? 1 : 3;
        return 1;
    }
    double capture_rate = capture_fixed_to_double(capture_rate_q12);
    int reciprocal = capture_rate != 0.0 ? capture_double_to_fixed(255.0 / capture_rate) : 0;
    float powered = cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)), 0.1875f);
    int power_q12 = capture_float_to_fixed(powered);
    double power_value = capture_fixed_to_double(power_q12);
    int threshold = power_value != 0.0 ? capture_double_to_fixed(65536.0 / power_value) : 0;
    *shakes = 0;
    unsigned roll_count = *critical ? 1 : 4;
    for (unsigned i = 0; i < roll_count; ++i) {
        if (cro_target_Battle_random_082c00(65536) >= (threshold >> 12))
            return 0;
        if (*shakes < 3)
            ++*shakes;
    }
    return 1;
}
