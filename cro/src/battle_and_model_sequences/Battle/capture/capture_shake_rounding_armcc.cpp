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

extern "C" int battle_capture_shake_rounding_full(CaptureDispatcher *dispatcher, CaptureState *state,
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
    int reciprocal = 0;
    double bias = 0.5;
    if (capture_rate != 0.0) {
        double value = 255.0 / capture_rate;
        double rounded = bias;
        if (value > 0.0) rounded += value * 4096.0;
        else rounded = value * 4096.0 - rounded;
        reciprocal = static_cast<int>(rounded);
    }
    float powered = cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)), 0.1875f);
    float rounded_power_q12 = 0.5f;
    if (powered > 0.0f) rounded_power_q12 += powered * 4096.0f;
    else rounded_power_q12 = powered * 4096.0f - rounded_power_q12;
    int power_q12 = static_cast<int>(rounded_power_q12);
    double power_value = capture_fixed_to_double(power_q12);
    int threshold = 0;
    if (power_value != 0.0) {
        double value = 65536.0 / power_value;
        if (value > 0.0) bias += value * 4096.0;
        else bias = value * 4096.0 - bias;
        threshold = static_cast<int>(bias);
    }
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
