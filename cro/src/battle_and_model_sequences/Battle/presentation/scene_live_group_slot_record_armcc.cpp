#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned id;
__global_reg(3) unsigned *slots;
__global_reg(6) unsigned found;

// CRO file offset 0x41804.
extern "C" void battle_scene_live_group_slot_record_slot(void *record,unsigned index,unsigned slot)
{
    if(found==id) slots[index]=slot;
}
