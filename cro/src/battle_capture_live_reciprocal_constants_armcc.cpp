#include "battle_capture_effects_armcc.cpp"
__global_reg(7) int zero_result;

static __declspec(noinline) int convert_capture_reciprocal(int fixed,bool threshold,
    double half,double zero,double first_numerator,double fractional_unit,double fixed_scale,double final_numerator)
{
    unsigned fraction=fixed&4095;
    double amount=static_cast<double>(fixed>>12)+(fraction?fraction*fractional_unit:zero);
    if(amount==zero) return zero_result;
    double reciprocal=(threshold?final_numerator:first_numerator)/amount;
    double rounded=half;
    if(reciprocal>zero) rounded+=reciprocal*fixed_scale;
    else rounded=reciprocal*fixed_scale-rounded;
    return static_cast<int>(rounded);
}
static __declspec(noinline) int round_capture_division(double contribution,double numerator,double integer)
{
    double denominator=integer+contribution;
    if(denominator==0) return zero_result;
    double reciprocal=numerator/denominator;
    return capture_double_to_fixed(reciprocal);
}

// CRO file offsets 0x2c55c–0x2c560. Preserve the fixed-point reciprocal conversion constants through the power call.
extern "C" int battle_capture_live_reciprocal_constants(int rate)
{
    const double half=0.5,zero=0.0,first=255.0,fraction_unit=0.000244140625,scale=4096.0,last=65536.0;
    const int reciprocal=convert_capture_reciprocal(rate,false,half,zero,first,fraction_unit,scale,last);
    const float powered=cro_target_Battle_power_000618(static_cast<float>(capture_fixed_to_double(reciprocal)),0.1875f);
    const int fixed_power=capture_float_to_fixed(powered);
    return convert_capture_reciprocal(fixed_power,true,half,zero,first,fraction_unit,scale,last);
}

// CRO file offset 0x2c550. Stage the first reciprocal numerator.
extern "C" int battle_capture_live_first_numerator(double contribution,double previous,double integer)
{
    return round_capture_division(contribution,255.0,integer);
}

// CRO file offset 0x2c5e4. Stage the final shake threshold numerator.
extern "C" int battle_capture_live_final_numerator(double contribution,double previous,double integer)
{
    return round_capture_division(contribution,65536.0,integer);
}
