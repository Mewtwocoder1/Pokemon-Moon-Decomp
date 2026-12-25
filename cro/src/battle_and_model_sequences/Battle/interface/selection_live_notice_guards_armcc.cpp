#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *selection;
__global_reg(5) unsigned acknowledged;
__global_reg(8) unsigned completed;

// CRO file offset 0x8edc.
extern "C" void battle_selection_mark_notice_acknowledged(unsigned ready)
{
    if(ready) selection[2712]=acknowledged;
}

// CRO file offsets 0x8a534 and 0x8a538.
extern "C" unsigned battle_selection_update_live_notice_completion(unsigned ready)
{
    if(ready) selection[2712]=completed;
    else ready=selection[2712];
    return ready;
}
