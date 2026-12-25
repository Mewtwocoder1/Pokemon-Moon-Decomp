#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *base;
__global_reg(2) unsigned char *state;

// CRO file offset 0x8a30c.
extern "C" void battle_controller_live_selection_fields_base_base()
{
    base=state+2560;
}
