struct TickAccumulatorState {unsigned high,remaining_low;};
struct TickAccumulatorWords {unsigned high_word,low_word,scale,remaining_high;};
__global_reg(1) TickAccumulatorState *tick_accumulator;
__global_reg(2) unsigned partial_product_low;
__global_reg(3) unsigned partial_product_high;
__global_reg(4) unsigned elapsed_ticks_high;
__global_reg(5) unsigned elapsed_ticks_low;
__global_reg(6) unsigned remaining_ticks_high;
__global_reg(7) unsigned remaining_ticks_low;
__global_reg(8) unsigned accumulated_ticks_high;

// CRO file offset 0x7a7fc. Add the high-scale contribution to the corrected tick product.
extern "C" __value_in_regs TickAccumulatorWords battle_timer_live_high_word_accumulator_0(unsigned high_word,unsigned low_word,unsigned scale,unsigned remaining_high,unsigned remaining_low,unsigned scale_upper)
{
    const unsigned remaining=remaining_low;
    unsigned upper=scale_upper;

    upper=high_word*upper+partial_product_high;

    tick_accumulator->high=upper;
    tick_accumulator->remaining_low=remaining;
    TickAccumulatorWords result={high_word,low_word,scale,remaining_high};
    return result;
}
