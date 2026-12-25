#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *slots;

// CRO file offset 0x415c.
extern "C" void *battle_command_live_slot_record_address_entry(unsigned index)
{
    return slots+2*index;
}
