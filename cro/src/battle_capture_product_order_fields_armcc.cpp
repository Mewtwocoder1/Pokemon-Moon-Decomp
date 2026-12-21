#include "battle_capture_effects_armcc.cpp"

static __forceinline int capture_product_order(int value,int multiplier)
{
    return static_cast<int>((static_cast<long long>(multiplier)*value+2048)>>12);
}

// CRO file offset 0x2c260. Shared fixed-point rounding at 0xde628 and 0xde648.
extern "C" int battle_calculate_capture_product_order(CaptureDispatcher *dispatcher, CaptureState *state,
    CaptureActor *source, CaptureActor *target, unsigned ball, Byte *shakes, Byte *critical)
{
    *critical = 0;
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
        factor = capture_product_order(factor, multiplier);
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
    int captureRate = cro_target_Battle_divide_0001a8(capture_product_order(factor, ballFactor), maximum);
    switch (cro_target_Battle_status_07ff34(target)) {
    case 2:
    case 3:
        captureRate = capture_product_order(captureRate, 10240);
        break;
    case 1:
    case 4:
    case 5:
        captureRate = capture_product_order(captureRate, 6144);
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
        int threshold = capture_product_order(limited, multiplier) / 6;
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
