#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *slot;

// CRO file offset 0x886a4.
extern "C" void *battle_party_live_copy_slot_fields_party()
{
    return field<void *>(slot,2568);
}

// CRO file offset 0x8871c.
extern "C" void battle_party_live_copy_slot_fields_copy()
{
    slot=field<unsigned char *>(slot,2584);
}
