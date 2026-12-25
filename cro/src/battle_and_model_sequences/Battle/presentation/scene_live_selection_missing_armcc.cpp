#include "../../../leaf_fields.hpp"
using cro::field;
struct SelectionArgs { unsigned value,mode; };
__global_reg(2) unsigned slot;

// CRO file offset 0x37558.
extern "C" void battle_scene_live_selection_missing_slot(unsigned value,unsigned mode)
{
    if(mode==4) slot=255;
}
