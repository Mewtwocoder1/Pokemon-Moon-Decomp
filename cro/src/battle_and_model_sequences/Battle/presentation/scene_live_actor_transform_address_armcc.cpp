#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *record;

// CRO file offset 0x785b4.
extern "C" bool battle_scene_live_actor_transform_address_record(unsigned index,unsigned unused,unsigned unused2,unsigned char *base)
{
    record=base+16*index; return record!=0;
}
