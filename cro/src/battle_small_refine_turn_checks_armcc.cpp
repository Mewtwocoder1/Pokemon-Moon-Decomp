#include "battle_turn_checks_armcc.cpp"

// CRO file offset 0x1722c. battle_resolve_move_target_event source with original operation scheduling.
extern "C" int battle_refine_01722c_captured(TurnContext * incoming_state, TurnActor * incoming_actor, void * incoming_targets, unsigned incoming_effect, Byte * incoming_selected, Byte * incoming_redirected)
{
    TurnContext * state = incoming_state;
    __schedule_barrier();
    TurnActor * actor = incoming_actor;
    __schedule_barrier();
    void * targets = incoming_targets;
    __schedule_barrier();
    unsigned effect = incoming_effect;
    __schedule_barrier();
    Byte * selected = incoming_selected;
    __schedule_barrier();
    Byte * redirected = incoming_redirected;
    __schedule_barrier();

    unsigned count=field<Byte>(targets,44);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(5,count);
    if(count){
        for(unsigned i=0;i<count;++i)
            cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),cro_target_Battle_target_082390(targets,i)->slot);
    }else cro_target_Battle_eventarg_08626c(6,31);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventresult_085a98(84,0);
    cro_target_Battle_eventwrite_08593c(68,effect);
    cro_target_Battle_eventrun_0707f4(state,179);
    *selected=cro_target_Battle_eventread_085a08(87)?cro_target_Battle_eventread_085a08(6):31;
    *redirected=cro_target_Battle_eventread_085a08(84)!=0;
    bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    return !prevented;
}

// CRO file offset 0x17598. battle_finish_participant_escape source with original operation scheduling.
extern "C" int battle_refine_017598_captured(TurnContext * incoming_state, TurnActor * incoming_actor, unsigned incoming_skip, unsigned incoming_ignore)
{
    TurnContext * state = incoming_state;
    __schedule_barrier();
    TurnActor * actor = incoming_actor;
    __schedule_barrier();
    unsigned skip = incoming_skip;
    __schedule_barrier();
    unsigned ignore = incoming_ignore;
    __schedule_barrier();

    unsigned group=cro_target_Battle_group_08926c(actor->slot);
    const unsigned sentinel=0xffff0000u;
    if(cro_target_Battle_mode_090648(state->battle)){
        if(cro_target_Battle_ready_0900dc(state->battle)&&!(state->flags&8)){
            cro_target_Battle_notice_08671c(state->messages,125,217,sentinel);
            state->flags|=8;
        }
    }else{
        unsigned opposing=cro_target_Battle_samegroup_08bf78(state->battle,group,field<Byte>(state->battle,2686))^1;
        unsigned *queue=&field<unsigned>(state,7460);
        if(!skip&&!cro_target_Battle_fainted_091660(actor)){
            unsigned extent=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,actor->slot);
            cro_target_Battle_eventresult_085a98(70,0);
            cro_target_Battle_update_093308(actor);
            cro_target_Battle_eventrun_0707f4(state,12);
            bool prevented=cro_target_Battle_eventread_085a08(70)!=0;
            cro_target_Battle_eventend_0861c4();
            *queue=extent;
            if(prevented)return 0;
        }
        if(!(state->flags&8)){
            bool reported=false;
            if(!ignore){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventwrite_08593c(2,actor->slot);
                cro_target_Battle_eventresult_085a98(87,0);
                cro_target_Battle_eventrun_0707f4(state,13);
                reported=cro_target_Battle_eventread_085a08(87)!=0;
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
            if(!reported){
                if(opposing){
                    if(!cro_target_Battle_mode_091738(state->battle))
                        cro_target_Battle_notice_08671c(state->messages,127,85,0x000c0024u,actor->slot,sentinel);
                }else cro_target_Battle_notice_08671c(state->messages,127,82,0x000c0024u,sentinel);
            }
            state->flags|=8;
        }
    }
    cro_target_Battle_update_080130(&field<Byte>(state,3532),group);
    return 1;
}
