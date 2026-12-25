#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned slot;

// CRO file offset 0xdf6cc.
extern "C" void battle_command_live_nonnull_slot_slot(unsigned char *entry)
{
    if(entry) slot=*entry;
}
