#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long Words; struct TickArgs { unsigned low,high,third,fourth; };
__global_reg(2) unsigned addend_low;
__global_reg(1) unsigned addend_high;
__global_reg(3) unsigned factor_low;

// CRO file offset 0x7a804.
extern "C" __value_in_regs TickArgs battle_timer_live_fixed_product_words_sum(unsigned product_low,unsigned product_high,unsigned third,unsigned fourth,unsigned high_partial)
{
    Words product=(static_cast<Words>(high_partial)<<32)|product_low; Words additional=(static_cast<Words>(addend_high)<<32)|addend_low; Words sum=product+additional; TickArgs args={static_cast<unsigned>(sum),static_cast<unsigned>(sum>>32),third,fourth}; return args;
}

// CRO file offset 0x7a840.
extern "C" Words battle_timer_live_fixed_product_words_scaled_partial(unsigned unused,unsigned product_low,unsigned product_high,unsigned other_low,unsigned other_high)
{
    Words product=(static_cast<Words>(product_high)<<32)|product_low; Words other=(static_cast<Words>(other_high)<<32)|other_low; return product+other;
}
