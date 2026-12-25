#include "../../../leaf_fields.hpp"
using cro::field;
struct ScenePositionArgs { void *state; unsigned mode; void *position; unsigned slot; };
__global_reg(4) unsigned char *position_state;

// CRO file offset 0x73fac.
extern "C" __value_in_regs ScenePositionArgs battle_scene_capture_normal_position_slot(void *state,unsigned mode,void *position,unsigned slot)
{
    if(mode==0) slot=position_state[534];
    ScenePositionArgs result={state,mode,position,slot};
    return result;
}
