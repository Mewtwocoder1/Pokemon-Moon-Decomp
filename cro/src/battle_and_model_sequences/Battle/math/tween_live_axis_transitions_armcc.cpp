#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *transition;
__global_reg(8) unsigned clear;

// CRO file offset 0xf7708.
extern "C" void battle_tween_live_axis_transitions_clear_first()
{
    field<unsigned>(transition,64)=clear;
}

// CRO file offset 0xf7724.
extern "C" void battle_tween_live_axis_transitions_clear_second()
{
    field<unsigned>(transition,68)=clear;
}

// CRO file offset 0xf775c.
extern "C" void battle_tween_live_axis_transitions_clear_fourth()
{
    field<unsigned>(transition,76)=clear;
}

// CRO file offset 0xf77d0.
extern "C" void battle_tween_live_axis_transitions_disable()
{
    transition[60]=clear;
}

// CRO file offset 0xf7940.
extern "C" void battle_tween_live_axis_transitions_fourth(void *axis)
{
    field<void *>(transition,76)=axis;
}
