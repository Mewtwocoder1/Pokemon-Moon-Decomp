#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *slot;
__global_reg(2) unsigned char *owner;
__global_reg(6) unsigned clear;
__global_reg(5) unsigned invalid;

// CRO file offset 0x7c3c8.
extern "C" void battle_command_live_reset_queue_owner_fields_clear_slot()
{
    field<unsigned>(slot,416)=clear;
}

// CRO file offset 0x7c3e8.
extern "C" void battle_command_live_reset_queue_owner_fields_mode()
{
    owner[1]=clear;
}

// CRO file offset 0x7c3f4.
extern "C" void battle_command_live_reset_queue_owner_fields_invalid()
{
    owner[16]=invalid;
}
