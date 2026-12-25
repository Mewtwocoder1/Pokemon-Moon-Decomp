#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x673b8.
extern "C" __value_in_regs LiveArgs battle_scene_live_constructor_field_offset_offset(unsigned value,unsigned offset,unsigned mode,unsigned result)
{
    offset=304;
    *reinterpret_cast<unsigned short *>(state+offset)=value;
    LiveArgs args={value,offset,mode,result};
    return args;
}
