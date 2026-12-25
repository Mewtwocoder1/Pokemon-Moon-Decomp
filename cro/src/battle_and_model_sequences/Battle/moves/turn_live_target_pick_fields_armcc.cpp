#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned index;
__global_reg(7) unsigned record_words;
__global_reg(8) void **slots;
__global_reg(2) unsigned slot;

// CRO file offset 0x17880.
extern "C" void battle_turn_live_target_pick_fields_record_words()
{
    record_words=index+index*4;
}

// CRO file offset 0x178c4.
extern "C" void *battle_turn_live_target_pick_fields_slot()
{
    return slots[slot];
}
