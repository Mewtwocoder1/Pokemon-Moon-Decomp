#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0x11e5c.
extern "C" void *battle_controller_live_party_table_context_context()
{
    return field<void *>(state,2604);
}
