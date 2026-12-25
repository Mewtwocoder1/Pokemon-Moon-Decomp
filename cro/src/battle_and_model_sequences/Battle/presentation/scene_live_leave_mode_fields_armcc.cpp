#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned mode;

// CRO file offset 0x8fbf0.
extern "C" bool battle_scene_live_leave_mode_fields_deferred()
{
    return mode==100;
}

// CRO file offset 0x8fc4c.
extern "C" bool battle_scene_live_leave_mode_fields_other()
{
    return mode==63;
}
