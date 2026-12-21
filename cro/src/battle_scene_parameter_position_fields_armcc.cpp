#include "battle_view_callback_helpers_armcc.cpp"

union SceneParameterPosition { float position; unsigned representation; };

// CRO file offset 0x3a344.
extern "C" void battle_set_scene_parameter_position_staged(void *state,unsigned selection,unsigned action,unsigned parameter,SceneParameterPosition position)
{
    if (cro_address_Battle_03a384!=1627)
        cro_address_Battle_03a384=1627;
    field<unsigned>(state,568)=selection;
    field<float>(state,572)=position.position;
    __schedule_barrier();
    cro_target_Battle_setsceneparameter_0afb70(field<void *>(state,216),action,parameter);
}
