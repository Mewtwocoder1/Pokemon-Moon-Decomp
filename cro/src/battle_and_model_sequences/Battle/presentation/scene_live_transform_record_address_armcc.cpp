#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;

// CRO file offset 0x32df8.
extern "C" bool battle_scene_live_transform_record_address_record(unsigned index,unsigned unused,unsigned char *base)
{
    record=base+16*index; return record!=0;
}
