#include "../participants/actor_motion_controls_armcc.cpp"

// The final position key's first two components are copied as unsigned words.
// CRO file offset 0x59208. Store the final key's X component.
extern "C" void battle_write_final_position_x(const void *, void *actor, unsigned position_x)
{
    field<unsigned>(actor, 408) = position_x;
}

// CRO file offset 0x59210. Store the final key's Y component.
extern "C" void battle_write_final_position_y(const void *, void *actor, unsigned position_y)
{
    field<unsigned>(actor, 412) = position_y;
}
