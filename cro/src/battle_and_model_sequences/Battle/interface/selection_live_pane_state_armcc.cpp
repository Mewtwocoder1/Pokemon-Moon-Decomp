#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *pane;
__global_reg(7) unsigned completed;
__global_reg(2) unsigned char *completion;

// CRO file offset 0xafb0c.
extern "C" void battle_selection_mark_live_pane_complete(unsigned ready)
{
    if(ready) pane[1076]=completed;
}
