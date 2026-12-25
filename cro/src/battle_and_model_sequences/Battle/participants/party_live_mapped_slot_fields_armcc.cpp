#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned slot_or_entry;
__global_reg(4) unsigned slot_offset;
__global_reg(2) unsigned char *map;
__global_reg(1) unsigned index;

// CRO file offset 0xb3de4.
extern "C" void battle_party_live_mapped_slot_fields_slot_offset(void *map,void *participant,unsigned slot)
{
    slot_offset=slot+(slot_or_entry<<1);
}

// CRO file offset 0xb3e5c.
extern "C" void battle_party_live_mapped_slot_fields_mapped_entry(unsigned offset)
{
    slot_or_entry=offset+reinterpret_cast<unsigned>(map);
}
