#include "battle_capture_effects_armcc.cpp"
struct CaptureRoundState { double fractional_unit,zero,half,first_numerator,scale,last_numerator; int result; };
struct CaptureQuotient { double quotient,half; };
struct CaptureTerms { double contribution,numerator,denominator; };
static __declspec(noinline) __value_in_regs CaptureQuotient capture_quotient(int rate,double numerator,double fractional_unit,double half)
{
    double denominator=(rate>>12)+(rate&4095)*fractional_unit;
    CaptureQuotient values={denominator?numerator/denominator:0,half};
    return values;
}
static __declspec(noinline) __value_in_regs CaptureTerms capture_terms(int rate,double first,double fraction)
{
    CaptureTerms values={(rate&4095)*fraction,first,static_cast<double>(rate>>12)+(rate&4095)*fraction};
    return values;
}
static __declspec(noinline) void retain_round_values(CaptureRoundState *state,double fraction,double zero,double half,double first,double scale,double last)
{
    state->fractional_unit=fraction; state->zero=zero; state->half=half; state->first_numerator=first; state->scale=scale; state->last_numerator=last;
}
static __declspec(noinline) void stage_capture_threshold(CaptureRoundState *state,double first,double scale,double rounded)
{
    state->first_numerator=first; state->scale=scale; state->half=rounded;
}

// CRO file offsets 0x2c594–0x2c598. Retain the selected fixed-point rounding scale.
extern "C" int battle_capture_live_saved_first_round_positive(CaptureRoundState *state,int rate,double fraction,double zero,double half,double first,double scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->zero=zero; live->half=half; live->first_numerator=first; live->last_numerator=last;
    CaptureQuotient values=capture_quotient(rate,first,fraction,half);
    if(values.quotient>zero) values.half+=values.quotient*scale;
    else values.half=values.quotient*4096.0-values.half;
    int result=static_cast<int>(values.half);
    retain_round_values(state,fraction,zero,half,first,scale,last);
    state->result=result;
    return result;
}

// CRO file offsets 0x2c594–0x2c598. Retain the selected fixed-point rounding scale.
extern "C" int battle_capture_live_saved_first_round_negative(CaptureRoundState *state,int rate,double fraction,double zero,double half,double first,double scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->zero=zero; live->half=half; live->first_numerator=first; live->last_numerator=last;
    CaptureQuotient values=capture_quotient(rate,first,fraction,half);
    if(values.quotient>zero) values.half+=values.quotient*4096.0;
    else values.half=values.quotient*scale-values.half;
    int result=static_cast<int>(values.half);
    retain_round_values(state,fraction,zero,half,first,scale,last);
    state->result=result;
    return result;
}

// CRO file offsets 0x2c574 and 0x2c620. Compare the retained zero with the denominator.
extern "C" int battle_capture_live_saved_denominator_compare(CaptureRoundState *state,int rate,double fraction,double zero,double half,double first,double scale,double last)
{
    volatile CaptureRoundState *live=state;
    live->fractional_unit=fraction; live->half=half; live->scale=scale; live->last_numerator=last;
    CaptureTerms values=capture_terms(rate,first,fraction);
    int result=0;
    if(values.denominator!=zero) result=static_cast<int>((values.numerator/values.denominator)*4096.0+0.5);
    retain_round_values(state,fraction,zero,half,first,scale,last);
    return result;
}

// CRO file offset 0x2c644. Convert the retained rounded threshold to the fixed-point word.
extern "C" int battle_capture_live_saved_threshold_conversion(CaptureRoundState *state,const CaptureRoundState &snapshot,double first,double scale,double rounded)
{
    CaptureRoundState frame=snapshot;
    volatile CaptureRoundState *live=state;
    live->first_numerator=first; live->scale=scale;
    stage_capture_threshold(state,first,scale,rounded);
    live->zero=frame.zero;
    stage_capture_threshold(state,first,scale,rounded);
    return static_cast<int>(rounded);
}
