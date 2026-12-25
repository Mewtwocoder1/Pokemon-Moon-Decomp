#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *entry;
__global_reg(6) unsigned char *table;
__global_reg(2) unsigned index;

// CRO file offset 0x421fc.
extern "C" void battle_scene_live_result_entry_entry()
{
    entry=table+8*index;
}
