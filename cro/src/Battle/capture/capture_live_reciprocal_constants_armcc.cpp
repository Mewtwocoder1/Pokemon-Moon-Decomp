#include "capture_effects_armcc.cpp"
__global_reg(7) int zero_result;

static __declspec(noinline) int compute_capture_reciprocal_q12(int denominator_q12,bool threshold,
    double half,double zero,double rate_numerator,double fractional_unit,double fixed_scale,double threshold_numerator)
{
    unsigned fraction_bits=denominator_q12&4095;
    double amount=static_cast<double>(denominator_q12>>12)+(fraction_bits?fraction_bits*fractional_unit:zero);
    if(amount==zero) return zero_result;
    double reciprocal=(threshold?threshold_numerator:rate_numerator)/amount;
    double rounded=half;
    if(reciprocal>zero) rounded+=reciprocal*fixed_scale;
    else rounded=reciprocal*fixed_scale-rounded;
    return static_cast<int>(rounded);
}
static __declspec(noinline) int round_capture_ratio_q12(double contribution,double numerator,double integer)
{
    double denominator=integer+contribution;
    if(denominator==0) return zero_result;
    double reciprocal=numerator/denominator;
    return capture_double_to_fixed(reciprocal);
}

// CRO file offsets 0x2c55c–0x2c560. Preserve the denominator_q12-point reciprocal conversion constants through the power call.
extern "C" int battle_capture_live_reciprocal_constants(int capture_rate_q12)
{
    const double half=0.5,zero=0.0,first=255.0,fraction_unit=0.000244140625,scale=4096.0,last=65536.0;
    const int reciprocal=compute_capture_reciprocal_q12(capture_rate_q12,false,half,zero,first,fraction_unit,scale,last);
    const float powered=cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)),0.1875f);
    const int fixed_power=capture_float_to_fixed(powered);
    return compute_capture_reciprocal_q12(fixed_power,true,half,zero,first,fraction_unit,scale,last);
}

// CRO file offset 0x2c550. Stage the first reciprocal numerator.
extern "C" int battle_capture_live_first_numerator(double contribution,double previous,double integer)
{
    return round_capture_ratio_q12(contribution,255.0,integer);
}

// CRO file offset 0x2c5e4. Stage the final shake threshold numerator.
extern "C" int battle_capture_live_final_numerator(double contribution,double previous,double integer)
{
    return round_capture_ratio_q12(contribution,65536.0,integer);
}
