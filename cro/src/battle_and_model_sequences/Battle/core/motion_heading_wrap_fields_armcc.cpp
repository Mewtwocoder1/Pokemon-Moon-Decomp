#include "../../../Battle/presentation/scene_motion_armcc.cpp"

// CRO file offset 0x765dc. Compare the IEEE-754 heading difference against one half-turn.
extern "C" float battle_wrap_motion_heading_delta(float source,float target)
{
    MotionAngle difference;
    difference.value=source-target;
    if(difference.signed_bits>0x40490fdb)
        return source-6.2831854820251465f;
    if(difference.bits>0xc0490fdbu)
        return source+6.2831854820251465f;
    return source;
}
