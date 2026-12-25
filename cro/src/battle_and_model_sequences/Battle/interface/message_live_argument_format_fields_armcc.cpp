#include "../../../leaf_fields.hpp"
using cro::field;
struct FormatArgs { unsigned value,format; };
__global_reg(3) unsigned format;
__global_reg(4) unsigned packed;
__global_reg(1) unsigned count;

// CRO file offset 0x80cc4.
extern "C" __value_in_regs FormatArgs battle_message_live_argument_format_fields_sentinel(unsigned value)
{
    FormatArgs args={value,format-65280}; return args;
}

// CRO file offset 0x80cf0.
extern "C" void battle_message_live_argument_format_fields_packed(unsigned index,const unsigned char *table)
{
    packed=table[index];
}

// CRO file offset 0x80cf4.
extern "C" void battle_message_live_argument_format_fields_count()
{
    count=packed&15;
}
