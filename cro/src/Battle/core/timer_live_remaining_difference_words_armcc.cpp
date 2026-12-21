#include <stdint.h>
struct TimerRemainingWords {unsigned elapsed_low,elapsed_high,initial_high,initial_low;};
struct TimerRemainingValue {unsigned low,high;};
__global_reg(1) TimerRemainingValue *remaining_value;
__global_reg(2) unsigned scale_factor;
__global_reg(3) unsigned accumulated_product_high;
__global_reg(4) unsigned accumulated_product_low;
__global_reg(5) unsigned running_product_high;
__global_reg(6) unsigned running_product_low;
__global_reg(7) unsigned elapsed_high_word;
__global_reg(8) unsigned elapsed_low_word;

// CRO file offset 0x7a7d8. Capture the low word of the running-time remainder.
extern "C" __value_in_regs TimerRemainingWords battle_timer_live_remaining_difference_words_0(unsigned elapsed_low,unsigned elapsed_high,unsigned initial_high,unsigned initial_low)
{
    const uint64_t initial=(static_cast<uint64_t>(initial_high)<<32)|initial_low;
    const uint64_t elapsed=(static_cast<uint64_t>(elapsed_high)<<32)|elapsed_low;
    const uint64_t remaining=initial-elapsed;

    remaining_value->low=static_cast<unsigned>(remaining);remaining_value->high=static_cast<unsigned>(remaining>>32);

    TimerRemainingWords words={elapsed_low,elapsed_high,initial_high,initial_low};
    return words;
}
