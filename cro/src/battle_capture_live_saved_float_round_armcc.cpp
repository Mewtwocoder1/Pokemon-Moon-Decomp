#include "battle_capture_effects_armcc.cpp"
struct CapturePowerInputs {
    float half,zero;
    double denominator_zero,round_half,fraction,scale_double;
    float scale;
};
static __declspec(noinline) void retain_power_inputs(CapturePowerInputs *state,float half,float zero,
    double denominator_zero,double round_half,double fraction,double scale_double,float scale)
{
    state->half=half; state->zero=zero; state->denominator_zero=denominator_zero; state->round_half=round_half;
    state->fraction=fraction; state->scale_double=scale_double; state->scale=scale;
}

// CRO file offset 0x2c5e8. Apply positive fixed-point rounding to the capture power.
extern "C" int battle_capture_live_saved_float_positive(CapturePowerInputs *state,int reciprocal,float half,float zero,
    double denominator_zero,double round_half,double fraction,double scale_double,float scale)
{
    volatile CapturePowerInputs *live=state;
    live->zero=zero; live->denominator_zero=denominator_zero; live->round_half=round_half;
    live->fraction=fraction; live->scale_double=scale_double;
    float amount=static_cast<float>((reciprocal>>12)+(reciprocal&4095)*fraction);
    float powered=cro_target_Battle_power_000618(amount,0.1875f);
    if(powered>zero) half+=powered*scale;
    else half=powered*4096.0f-half;
    retain_power_inputs(state,half,zero,denominator_zero,round_half,fraction,scale_double,scale);
    return static_cast<int>(half);
}

// CRO file offset 0x2c5ec. Apply negative fixed-point rounding to the capture power.
extern "C" int battle_capture_live_saved_float_negative(CapturePowerInputs *state,int reciprocal,float half,float zero,
    double denominator_zero,double round_half,double fraction,double scale_double,float scale)
{
    volatile CapturePowerInputs *live=state;
    live->zero=zero; live->denominator_zero=denominator_zero; live->round_half=round_half;
    live->fraction=fraction; live->scale_double=scale_double;
    float amount=static_cast<float>((reciprocal>>12)+(reciprocal&4095)*fraction);
    float powered=cro_target_Battle_power_000618(amount,0.1875f);
    if(powered>zero) half+=powered*4096.0f;
    else half=powered*scale-half;
    retain_power_inputs(state,half,zero,denominator_zero,round_half,fraction,scale_double,scale);
    return static_cast<int>(half);
}
