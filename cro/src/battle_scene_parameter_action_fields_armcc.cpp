#include "battle_view_callback_helpers_armcc.cpp"

// CRO file offset 0x3a34c.
extern "C" void battle_set_scene_parameter_action_fields(void *state, unsigned selection, unsigned action, unsigned parameter, float position)
{
    unsigned *mode = &cro_address_Battle_03a384;
    __schedule_barrier();
    if (*mode != 1627) *mode = 1627;
    field<unsigned>(state,568) = selection;
    field<float>(state,572) = position;
    cro_target_Battle_setsceneparameter_0afb70(field<void *>(state,216),action,parameter);
}
