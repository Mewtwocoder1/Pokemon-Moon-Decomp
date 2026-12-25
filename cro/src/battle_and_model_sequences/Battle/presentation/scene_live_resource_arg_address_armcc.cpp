#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;
__global_reg(5) unsigned char *record;

// CRO file offset 0x3f084.
extern "C" unsigned char *battle_scene_live_resource_arg_address_argument(unsigned mode)
{
    if(mode==1) return state+1616; return reinterpret_cast<unsigned char *>(mode);
}

// CRO file offset 0x3f298.
extern "C" bool battle_scene_live_resource_arg_address_record(unsigned char *entry)
{
    record=entry+276; return record!=0;
}
