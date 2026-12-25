#include "../../../leaf_fields.hpp"
using cro::field;
struct WidthArgs { unsigned bytes,first_width,combined_width; }; struct FieldMasks { unsigned unit,second_mask,combined_width,first_mask; };
__global_reg(6) unsigned second_width;
__global_reg(7) unsigned first_width;
__global_reg(3) unsigned third_width;
__global_reg(1) unsigned fourth_width;
__global_reg(2) unsigned fifth_width;

// CRO file offset 0x62f94.
extern "C" __value_in_regs WidthArgs battle_message_live_unpack_widths_checked_width(unsigned bytes,unsigned ignored,unsigned first)
{
    WidthArgs args={bytes,first+second_width,first}; return args;
}

// CRO file offset 0x63058.
extern "C" __value_in_regs FieldMasks battle_message_live_unpack_widths_field_masks(unsigned unit,unsigned previous,unsigned combined)
{
    FieldMasks args={unit,unit<<second_width,combined,unit<<first_width}; return args;
}

// CRO file offset 0x63068.
extern "C" void battle_message_live_unpack_widths_combined_width()
{
    first_width=third_width+fourth_width;
}

// CRO file offset 0x63074.
extern "C" void battle_message_live_unpack_widths_leading_width(unsigned unit,unsigned second_mask,unsigned combined)
{
    second_width=combined+fifth_width;
}
