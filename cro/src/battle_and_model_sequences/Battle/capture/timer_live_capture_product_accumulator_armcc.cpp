#include "../../../leaf_fields.hpp"
using cro::field;
struct ProductArgs { unsigned first,high,upper,other; };

// CRO file offset 0xaafc8.
extern "C" __value_in_regs ProductArgs battle_timer_live_capture_product_accumulator_high(unsigned first,unsigned high,unsigned upper,unsigned other,unsigned partial)
{
    ProductArgs args={first,high,high*upper+partial,other}; return args;
}
