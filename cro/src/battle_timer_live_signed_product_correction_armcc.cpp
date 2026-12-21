struct TimerProductScratch {unsigned upper,lower;};
struct TimerProductValues {unsigned high_word,low_word,corrected,carry;};
__global_reg(1) TimerProductScratch *timer_product;
__global_reg(2) unsigned unsigned_product_high;
__global_reg(3) unsigned running_ticks_low;
__global_reg(4) unsigned running_ticks_high;
__global_reg(5) unsigned remaining_ticks_low;
__global_reg(6) unsigned remaining_ticks_high;
__global_reg(7) unsigned elapsed_ticks_low;
__global_reg(8) unsigned elapsed_ticks_high;

// CRO file offsets 0x7a830 and 0x7a834. Apply the signed high-word correction to the tick product.
extern "C" __value_in_regs TimerProductValues battle_timer_live_signed_product_correction_0(unsigned high_word,unsigned low_word,unsigned scale,unsigned carry,unsigned other_product)
{
    const unsigned retained=other_product;

    const unsigned sign=static_cast<unsigned>(static_cast<int>(high_word)>>31);
    const unsigned corrected=sign*scale+unsigned_product_high;

    timer_product->lower=retained;
    TimerProductValues result={high_word,low_word,corrected,carry};
    return result;
}
