#include "battle_scene_actor_callbacks_armcc.cpp"

// CRO file offset 0x36944.
extern "C" void battle_start_positioned_scene_transition_with_action(void *state, unsigned position, unsigned animation, unsigned slot, unsigned direction, float weight, unsigned requested)
{
    volatile unsigned *mode = &cro_address_Battle_036998;
    if (*mode != requested) *mode = requested;
    field<float>(state,584) = weight;
    field<unsigned>(state,580) = position;
    cro_target_Battle_scenetransition_062854(field<void *>(state,216),position,direction^1,animation,static_cast<Byte>(slot),0);
}
