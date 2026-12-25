#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) const void *actor_methods;
__global_reg(8) unsigned actor_default;
__global_reg(7) unsigned invalid_slot;
__global_reg(3) unsigned slot_default;
extern "C" unsigned char cro_address_Battle_032e30[];

// CRO file offset 0x32c88.
extern "C" void battle_actor_capture_live_initializer_methods()
{
    actor_methods=cro_address_Battle_032e30;
}

// CRO file offset 0x32cfc.
extern "C" void battle_actor_initialize_live_flags(unsigned char *state)
{
    state[800]=actor_default;
    state[802]=actor_default;
    state[803]=actor_default;
    field<unsigned>(state,812)=actor_default;
}

// CRO file offset 0x32d40.
extern "C" void battle_actor_initialize_live_slots(unsigned short *slots)
{
    slots[0]=invalid_slot;
    slots[1]=invalid_slot;
    slots[2]=invalid_slot;
    slots[3]=invalid_slot;
    slots[4]=invalid_slot;
}

// CRO file offsets 0x32d70 and 0x32d78.
extern "C" void battle_actor_initialize_slot_flags(unsigned char *slot_fields)
{
    slot_fields[38]=slot_default;
    slot_fields[39]=slot_default;
}
