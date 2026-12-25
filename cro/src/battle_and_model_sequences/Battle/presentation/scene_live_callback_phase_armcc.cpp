#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *scene_state;

// CRO file offsets 0x38474, 0x38b6c and 0x3b2f4.
extern "C" void battle_scene_store_callback_phase(unsigned phase)
{
    field<unsigned>(scene_state,588)=phase;
}
