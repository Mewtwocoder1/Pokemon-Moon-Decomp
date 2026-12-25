#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *scene_state;
__global_reg(3) unsigned invalid_phase;
__global_reg(2) unsigned char *active_scene;

// CRO file offset 0x3aa50.
extern "C" void battle_scene_mark_unavailable_phase(unsigned available)
{
    if(!available) field<unsigned>(scene_state,588)=invalid_phase;
}
