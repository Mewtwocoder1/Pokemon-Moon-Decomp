#include "../../../leaf_fields.hpp"
using cro::field;
typedef long long Wide; struct DivisionArgs { unsigned high,reciprocal,low,other; };
__global_reg(1) int duration;

// CRO file offset 0x7a5fc.
extern "C" __value_in_regs DivisionArgs battle_timer_live_division_reciprocal_product_first(int high,int reciprocal,unsigned low,unsigned other)
{
    Wide initial=(static_cast<Wide>(high)<<32)|low; Wide product=initial+static_cast<Wide>(reciprocal)*duration; DivisionArgs args={static_cast<unsigned>(product>>32),static_cast<unsigned>(reciprocal),static_cast<unsigned>(product),other}; return args;
}

// CRO file offset 0x7a60c.
extern "C" __value_in_regs DivisionArgs battle_timer_live_division_reciprocal_product_second(int high,int reciprocal,unsigned other,unsigned low)
{
    Wide initial=(static_cast<Wide>(high)<<32)|low; Wide product=initial+static_cast<Wide>(reciprocal)*duration; DivisionArgs args={static_cast<unsigned>(product>>32),static_cast<unsigned>(reciprocal),other,static_cast<unsigned>(product)}; return args;
}
