#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) int index;

// CRO file offset 0x368b8.
extern "C" unsigned char *battle_scene_live_conditional_record_address_record(unsigned char *base,unsigned size,int count)
{
    if(count>index) base+=size*index; return base;
}
