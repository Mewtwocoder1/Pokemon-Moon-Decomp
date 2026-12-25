#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned char *state;

// CRO file offset 0xaa500.
extern "C" __value_in_regs LiveArgs battle_widget_live_record_byte_address_address(unsigned short *record,unsigned index,unsigned value,unsigned mode)
{
    unsigned char *entry=state+index;
    entry[24]=*record&255;
    LiveArgs args={reinterpret_cast<unsigned>(record),index,value,mode};
    return args;
}
