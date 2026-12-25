#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned char cro_address_Battle_05d8a0[];
__global_reg(6) const unsigned char *first;
__global_reg(7) const unsigned char *second;

// CRO file offset 0x5d7c8.
extern "C" void battle_formation_live_slot_mapping_fields_first()
{
    first=cro_address_Battle_05d8a0;
}

// CRO file offset 0x5d804.
extern "C" unsigned battle_formation_live_slot_mapping_fields_first_slot(unsigned slot)
{
    if(slot<4) slot=first[slot]; return slot;
}

// CRO file offset 0x5d828.
extern "C" unsigned battle_formation_live_slot_mapping_fields_second_slot(unsigned slot,unsigned group)
{
    if(group==1||group==2||group==3) slot=second[slot]; return slot;
}
