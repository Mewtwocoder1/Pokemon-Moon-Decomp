#include "battle_scene_actor_callbacks_armcc.cpp"

// CRO file offset 0x38298. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_scene_transition_layout_fields_038298(void *state, unsigned slot, unsigned transition, unsigned parameter, unsigned first, unsigned second)
{
    if (cro_address_Battle_038338 != 4772) cro_address_Battle_038338 = 4772;
    cro_target_Battle_resetaction_078664(state);
    cro_target_Battle_resetview_076f2c(field<void *>(state,216));
    __schedule_barrier();
    field<Byte>(state,535) = slot;
    __schedule_barrier();
    field<Byte>(state,536) = slot;
    __schedule_barrier();
    field<Byte>(state,534) = 0;
    field<unsigned>(state,548) = 0;
    unsigned duration = cro_target_Battle_querytransition_000980(transition);
    field<unsigned>(state,556) = duration;
    if (!duration) {
        field<unsigned>(state,556) = 4;
        cro_target_Battle_assert_000188(0,0,0,0);
    }
    field<unsigned>(state,588) = 0;
    field<unsigned>(state,592) = 0;
    field<unsigned>(state,656) = transition;
    field<unsigned>(state,660) = parameter;
    field<Byte>(state,664) = first;
    field<Byte>(state,665) = second;
}
