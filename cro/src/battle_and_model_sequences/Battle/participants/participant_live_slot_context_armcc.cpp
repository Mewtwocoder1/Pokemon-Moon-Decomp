#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *entry;

// CRO file offset 0x8e3f0.
extern "C" void *battle_participant_live_slot_context_context()
{
    return field<void *>(entry,2568);
}
