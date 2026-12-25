#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned index;

// CRO file offset 0xaa554.
extern "C" __value_in_regs LiveArgs battle_message_live_selection_byte_store_store(unsigned char *slots,unsigned mode,unsigned first,unsigned second,unsigned value)
{
    slots[index]=value; LiveArgs args={reinterpret_cast<unsigned>(slots),mode,first,second}; return args;
}
