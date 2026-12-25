#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;

// CRO file offset 0x38dbc.
extern "C" void battle_actor_capture_live_scene_phase(unsigned phase)
{
    actor+=588;
    field<unsigned>(actor,0)=phase;
}
