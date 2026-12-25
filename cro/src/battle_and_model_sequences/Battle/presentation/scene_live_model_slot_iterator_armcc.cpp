#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *slot;
__global_reg(3) unsigned char *slots;
__global_reg(2) unsigned index;

// CRO file offset 0x50674.
extern "C" void battle_scene_live_model_slot_iterator_slot()
{
    slot=slots+index;
}
