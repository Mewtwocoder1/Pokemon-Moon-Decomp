#include "capture_effects_armcc.cpp"
struct CaptureRoundState { double fractional_unit,zero,half,rate_numerator,q12_scale,threshold_numerator; int result; };
struct CaptureQuotient { double quotient,half; };
struct CaptureTerms { double contribution,numerator,denominator; };
static __declspec(noinline) __value_in_regs CaptureQuotient compute_capture_quotient(int input_q12,double numerator,double fractional_unit,double half)
{
    double denominator=(input_q12>>12)+(input_q12&4095)*fractional_unit;
    CaptureQuotient values={denominator?numerator/denominator:0,half};
    return values;
}
static __declspec(noinline) __value_in_regs CaptureTerms split_capture_denominator(int input_q12,double first,double fraction)
{
    CaptureTerms values={(input_q12&4095)*fraction,first,static_cast<double>(input_q12>>12)+(input_q12&4095)*fraction};
    return values;
}
static __declspec(noinline) void save_capture_rounding_constants(CaptureRoundState *state,double fraction,double zero,double half,double first,double q12_scale,double last)
{
    state->fractional_unit=fraction; state->zero=zero; state->half=half; state->rate_numerator=first; state->q12_scale=q12_scale; state->threshold_numerator=last;
}
static __declspec(noinline) void stage_capture_threshold(CaptureRoundState *state,double first,double q12_scale,double rounded)
{
    state->rate_numerator=first; state->q12_scale=q12_scale; state->half=rounded;
}

// CRO file offsets 0x2c594–0x2c598. Retain the selected fixed-point rounding q12_scale.
extern "C" int battle_capture_live_saved_first_round_positive(CaptureRoundState *state,int input_q12,double fraction,double zero,double half,double first,double q12_scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->zero=zero; live->half=half; live->rate_numerator=first; live->threshold_numerator=last;
    CaptureQuotient values=compute_capture_quotient(input_q12,first,fraction,half);
    if(values.quotient>zero) values.half+=values.quotient*q12_scale;
    else values.half=values.quotient*4096.0-values.half;
    int result=static_cast<int>(values.half);
    save_capture_rounding_constants(state,fraction,zero,half,first,q12_scale,last);
    state->result=result;
    return result;
}

// CRO file offsets 0x2c594–0x2c598. Retain the selected fixed-point rounding q12_scale.
extern "C" int battle_capture_live_saved_first_round_negative(CaptureRoundState *state,int input_q12,double fraction,double zero,double half,double first,double q12_scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->zero=zero; live->half=half; live->rate_numerator=first; live->threshold_numerator=last;
    CaptureQuotient values=compute_capture_quotient(input_q12,first,fraction,half);
    if(values.quotient>zero) values.half+=values.quotient*4096.0;
    else values.half=values.quotient*q12_scale-values.half;
    int result=static_cast<int>(values.half);
    save_capture_rounding_constants(state,fraction,zero,half,first,q12_scale,last);
    state->result=result;
    return result;
}

// CRO file offsets 0x2c574 and 0x2c620. Compare the retained zero with the denominator.
extern "C" int battle_capture_live_saved_denominator_compare(CaptureRoundState *state,int input_q12,double fraction,double zero,double half,double first,double q12_scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->half=half; live->q12_scale=q12_scale; live->threshold_numerator=last;
    CaptureTerms values=split_capture_denominator(input_q12,first,fraction);
    int result=0;
    if(values.denominator!=zero) result=static_cast<int>((values.numerator/values.denominator)*4096.0+0.5);
    save_capture_rounding_constants(state,fraction,zero,half,first,q12_scale,last);
    return result;
}

// CRO file offset 0x2c644. Convert the retained rounded threshold to the fixed-point word.
extern "C" int battle_capture_live_saved_threshold_conversion(CaptureRoundState *state,const CaptureRoundState &snapshot,double first,double q12_scale,double rounded)
{
    CaptureRoundState frame=snapshot;
    volatile CaptureRoundState *live=state;
    live->rate_numerator=first; live->q12_scale=q12_scale;
    stage_capture_threshold(state,first,q12_scale,rounded);
    live->zero=frame.zero;
    stage_capture_threshold(state,first,q12_scale,rounded);
    return static_cast<int>(rounded);
}
