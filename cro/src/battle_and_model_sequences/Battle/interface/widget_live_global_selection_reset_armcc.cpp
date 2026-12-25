#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *state;

// CRO file offset 0xaa1e4.
extern "C" void battle_widget_live_global_selection_reset_clear(unsigned unused,unsigned clear)
{
    state[23]=clear;
}
