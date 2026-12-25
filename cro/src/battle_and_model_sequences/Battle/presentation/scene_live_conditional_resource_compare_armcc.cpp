#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned char *records;

// CRO file offset 0x3d244.
extern "C" __value_in_regs LiveArgs battle_scene_live_conditional_resource_compare_record(unsigned index,unsigned expected,unsigned value,unsigned mode)
{
    unsigned char *record=records+4*index;
    if(field<unsigned>(record,40)!=expected && field<unsigned>(record,44)!=expected) index+=2;
    LiveArgs args={index,expected,value,mode};
    return args;
}
