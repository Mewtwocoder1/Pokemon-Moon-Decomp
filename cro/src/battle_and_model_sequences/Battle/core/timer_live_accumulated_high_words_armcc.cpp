#include <stdint.h>
struct AccumulatedTickWords {unsigned low,high,remaining_low,remaining_high;};
struct AccumulatedTickScratch {unsigned low,high;};
__global_reg(1) unsigned high_scale_copy;
__global_reg(2) unsigned partial_product_low;
__global_reg(3) unsigned partial_product_high;
__global_reg(4) unsigned accumulated_ticks_low;
__global_reg(5) unsigned accumulated_ticks_high;
__global_reg(6) unsigned remaining_ticks_high;
__global_reg(7) unsigned remaining_ticks_low;
__global_reg(8) AccumulatedTickScratch *tick_scratch;

// CRO file offset 0x7a808. Retain the high scale contribution through the accumulated tick carry.
extern "C" __value_in_regs AccumulatedTickWords battle_timer_live_accumulated_retained_words_0_0(unsigned high_word, unsigned low_word, unsigned remaining_low, unsigned remaining_high, unsigned scale_upper,unsigned saved_remaining)
{
    const unsigned retained=saved_remaining;
    unsigned upper=scale_upper;

    high_scale_copy=upper;
    unsigned corrected=high_word*upper+partial_product_high;
    uint64_t product=(static_cast<uint64_t>(corrected)<<32)|low_word;
    uint64_t extra=(static_cast<uint64_t>(high_scale_copy)<<32)|partial_product_low;
    uint64_t sum=product+extra;
    __schedule_barrier();
    tick_scratch->low=retained;
    AccumulatedTickWords values={static_cast<unsigned>(sum),static_cast<unsigned>(sum>>32),remaining_low,remaining_high};
    return values;
}
