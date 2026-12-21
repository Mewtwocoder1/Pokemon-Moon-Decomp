#include "battle_action_effects_armcc.cpp"

// CRO file offset 0x19bf8. Preserve the recovered layout and stage its argument captures.
extern "C" int battle_resolve_move_target_layout_capture_019bf8(ActionState * incoming_state, ActionActor * incoming_actor, unsigned incoming_move, unsigned incoming_special, void * incoming_targets, Byte * incoming_output)
{
    ActionState * state = incoming_state;
    __schedule_barrier();
    ActionActor * actor = incoming_actor;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned special = incoming_special;
    __schedule_barrier();
    void * targets = incoming_targets;
    __schedule_barrier();
    Byte * output = incoming_output;
    __schedule_barrier();
    unsigned count=field<Byte>(targets,44);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(22,special);
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(6+i),cro_target_Battle_target_082390(targets,i)->slot);
    cro_target_Battle_eventresult_085a98(2,31);
    cro_target_Battle_eventwrite_08593c(4,31);
    cro_target_Battle_eventrun_0707f4(state,31);
    Byte first=cro_target_Battle_eventread_085a08(2);
    Byte second=cro_target_Battle_eventread_085a08(4);
    cro_target_Battle_eventend_0861c4();
    if(first==31)return 0;
    output[5]=second==31?4:cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),second);
    output[1]=first;
    output[0]=1;
    return 1;
}
