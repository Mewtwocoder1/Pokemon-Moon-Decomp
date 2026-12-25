#include <stdint.h>
struct TickWordArgs { unsigned high,scale,low,upper; };
__global_reg(2) unsigned high_sign;
__global_reg(3) unsigned product_high;
__global_reg(4) unsigned product_upper;

// CRO file offsets 0x7a3f4 and 0x7a7b4. Complete the signed high-word product.
extern "C" void battle_timer_scale_live_high_sign(unsigned high,unsigned scale)
{
    high_sign=high_sign*scale+product_high;
}

// CRO file offsets 0x7a3fc and 0x7a7bc. Accumulate the remaining high-word contribution.
extern "C" __value_in_regs TickWordArgs battle_timer_scale_live_high_accumulator(unsigned high,unsigned scale,unsigned low,unsigned upper)
{
    TickWordArgs args={high,scale,low,high*upper+high_sign};
    return args;
}

// CRO file offset 0x7a7f0. Calculate the high-word partial product.
extern "C" void battle_timer_capture_live_tick_product(unsigned high,unsigned low,unsigned scale)
{
    const uint64_t product=static_cast<uint64_t>(high)*scale;
    high_sign=static_cast<unsigned>(product);
    product_upper=static_cast<unsigned>(product>>32);
}

// CRO file offset 0x7a7f8. Merge the sign extension with the widened partial product.
extern "C" void battle_timer_scale_live_second_high_sign(unsigned high,unsigned low,unsigned scale)
{
    product_high=product_high*scale+product_upper;
}
