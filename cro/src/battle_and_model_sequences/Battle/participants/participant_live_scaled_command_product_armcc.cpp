#include "../../../leaf_fields.hpp"
using cro::field;
typedef long long Wide; struct ProductArgs { unsigned low,unused; int high; };
__global_reg(3) int scale;

// CRO file offset 0x8100c.
extern "C" __value_in_regs ProductArgs battle_participant_live_scaled_command_product_multiply(int value,unsigned unused)
{
    Wide product=static_cast<Wide>(value)*scale; ProductArgs args={static_cast<unsigned>(product),unused,static_cast<int>(product>>32)}; return args;
}

// CRO file offset 0x81014.
extern "C" __value_in_regs ProductArgs battle_participant_live_scaled_command_product_rounded(unsigned low,unsigned unused,int high)
{
    const Wide product=(static_cast<Wide>(high)<<32)|low; Wide rounded=product+2048; ProductArgs args={static_cast<unsigned>(rounded),unused,static_cast<int>(rounded>>32)}; return args;
}
