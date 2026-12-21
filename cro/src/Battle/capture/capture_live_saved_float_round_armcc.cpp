#include "capture_effects_armcc.cpp"
struct CapturePowerInputs {
    float half,zero;
    double denominator_zero,round_half,fraction_unit,scale_double;
    float q12_scale;
};
static __declspec(noinline) void save_capture_power_inputs(CapturePowerInputs *state,float half,float zero,
    double denominator_zero,double round_half,double fraction_unit,double scale_double,float q12_scale)
{
    state->half=half; state->zero=zero; state->denominator_zero=denominator_zero; state->round_half=round_half;
    state->fraction_unit=fraction_unit; state->scale_double=scale_double; state->q12_scale=q12_scale;
}

// CRO file offset 0x2c5e8. Apply positive fixed-point rounding to the capture power.
extern "C" int battle_capture_live_saved_float_positive(CapturePowerInputs *state,int reciprocal_q12,float half,float zero,
    double denominator_zero,double round_half,double fraction_unit,double scale_double,float q12_scale)
{
    volatile CapturePowerInputs *live=state;
    live->zero=zero; live->denominator_zero=denominator_zero; live->round_half=round_half;
    live->fraction_unit=fraction_unit; live->scale_double=scale_double;
    float power_base=static_cast<float>((reciprocal_q12>>12)+(reciprocal_q12&4095)*fraction_unit);
    float powered=cro_target_Battle_power_000618(power_base,0.1875f);
    if(powered>zero) half+=powered*q12_scale;
    else half=powered*4096.0f-half;
    save_capture_power_inputs(state,half,zero,denominator_zero,round_half,fraction_unit,scale_double,q12_scale);
    return static_cast<int>(half);
}

// CRO file offset 0x2c5ec. Apply negative fixed-point rounding to the capture power.
extern "C" int battle_capture_live_saved_float_negative(CapturePowerInputs *state,int reciprocal_q12,float half,float zero,
    double denominator_zero,double round_half,double fraction_unit,double scale_double,float q12_scale)
{
    volatile CapturePowerInputs *live=state;
    live->zero=zero; live->denominator_zero=denominator_zero; live->round_half=round_half;
    live->fraction_unit=fraction_unit; live->scale_double=scale_double;
    float power_base=static_cast<float>((reciprocal_q12>>12)+(reciprocal_q12&4095)*fraction_unit);
    float powered=cro_target_Battle_power_000618(power_base,0.1875f);
    if(powered>zero) half+=powered*4096.0f;
    else half=powered*q12_scale-half;
    save_capture_power_inputs(state,half,zero,denominator_zero,round_half,fraction_unit,scale_double,q12_scale);
    return static_cast<int>(half);
}
