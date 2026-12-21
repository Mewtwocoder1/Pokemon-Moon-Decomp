struct Position { volatile float x,y,z; };
struct PositionFrame { unsigned char preceding[4]; Position position; };
static __declspec(noinline) bool first_component_nonzero(float x,float zero)
{
    return x!=zero;
}

// CRO file offsets 0x4a294, 0x50cc0, 0x510c4 and 0x54538. Test the three prepared position components.
extern "C" bool battle_live_vfp_position_nonzero(void *actor,unsigned slot,unsigned group,unsigned flags,PositionFrame frame,float zero)
{
    if(!first_component_nonzero(frame.position.x,zero)) return false;
    return frame.position.y!=zero && frame.position.z!=zero;
}
