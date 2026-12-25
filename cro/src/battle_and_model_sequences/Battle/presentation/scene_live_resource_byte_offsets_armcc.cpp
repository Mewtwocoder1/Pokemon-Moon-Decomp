#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) const unsigned char *entry;
__global_reg(6) unsigned offset;

// CRO file offset 0x40100.
extern "C" void battle_scene_live_resource_byte_offsets_entry(void *owner,unsigned count,const unsigned char *table)
{
    entry=field<const unsigned char *>(table,offset);
}

// CRO file offset 0x40110.
extern "C" void battle_scene_live_resource_byte_offsets_id()
{
    offset=field<unsigned>(entry,offset);
}
