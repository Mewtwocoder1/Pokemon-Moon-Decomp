#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned slot;
__global_reg(1) unsigned char *request;

// CRO file offset 0x1a024.
extern "C" void battle_effect_live_request_selection_slot()
{
    slot=request[9];
}
