#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;
__global_reg(7) unsigned slot;

// CRO file offset 0x8a694.
extern "C" void *battle_controller_live_active_slot_pointer_slot()
{
    return state+4*slot;
}
