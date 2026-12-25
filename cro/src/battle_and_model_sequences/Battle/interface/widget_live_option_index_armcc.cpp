#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *entry;

// CRO file offset 0xa8ebc.
extern "C" void battle_widget_live_option_index_entry(unsigned char *state,unsigned choice,unsigned unused,unsigned index)
{
    entry=state+16*index;
}
