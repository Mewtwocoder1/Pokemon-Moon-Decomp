#include "participant_effects_armcc.cpp"

// CRO file offset 0x1ad8c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_apply_level_based_move_layout_staged_01ad8c(EffectState * incoming_state, void * incoming_context, const EffectMove * incoming_move, EffectParticipant * incoming_source, EffectTargets * incoming_targets)
{
    EffectState * state = incoming_state;
    EffectParticipant * source = incoming_source;
    void * context = incoming_context;
    const EffectMove * move = incoming_move;
    EffectTargets * targets = incoming_targets;
    __schedule_barrier();

    unsigned index=0;
    __schedule_barrier();
    unsigned source_level=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,15));
    void *effectiveness=&field<Byte>(state,7408);
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    const unsigned sentinel=0xffff0000u;
    while(EffectParticipant *target=cro_target_Battle_target_082390(targets,index++)){
        if(cro_target_Battle_fainted_091660(target))continue;
        unsigned slot=target->slot;
        if(!cro_target_Battle_pair_081054(state,source,target)){
            signed char report=1;
            unsigned blocked=0;
            unsigned kind=cro_target_Battle_targetkind_085530(target);
            if(kind!=24){
                cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
                __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
                cro_target_Battle_eventarg_08626c(37,kind);
                cro_target_Battle_eventresult_085a98(71,1);
                cro_target_Battle_eventresult_085a98(84,report);
                cro_target_Battle_eventrun_0707f4(state,184);
                __nop();
                if(cro_target_Battle_eventread_085a08(71))blocked=1;
                report=cro_target_Battle_eventread_085a08(84)!=0;
                cro_target_Battle_eventend_0861c4();
                if(blocked){
                    if(report)cro_target_Battle_notice_08671c(state->messages,126,284,target->slot,sentinel);
                    continue;
                }
            }
        }
        unsigned effect=0;
        if(static_cast<Byte>(cro_target_Battle_stat_0903c4(target,15))<=source_level)effect=cro_target_Battle_effectiveness_0858e8(effectiveness,slot);
        if(!effect){
            cro_target_Battle_notice_08671c(state->messages,126,288,target->slot,sentinel);
            continue;
        }
        unsigned saved=cro_target_Battle_extent_085184(queue);
        unsigned actor_level=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,15));
        unsigned target_level=static_cast<Byte>(cro_target_Battle_stat_0903c4(target,15));
        bool allowed=target_level<=actor_level;
        if(allowed){
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventresult_085a98(70,0);
            cro_target_Battle_eventrun_0707f4(state,135);
            __nop();
            allowed=cro_target_Battle_eventread_085a08(70)==0;
            cro_target_Battle_eventend_0861c4();
        }
        if(allowed&&!cro_target_Battle_pair_081054(state,source,target)){
            unsigned chance=cro_target_Battle_property_000388(move->id,4);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(30,move->category);
            cro_target_Battle_eventresult_085a98(47,chance);
            cro_target_Battle_range_082da8(57,4096,410,131072);
            cro_target_Battle_eventrun_0707f4(state,66);
            __nop();chance=cro_target_Battle_eventread_085a08(47);
            unsigned scale=cro_target_Battle_eventread_085a08(57);
            __nop();cro_target_Battle_eventend_0861c4();
            __nop();
            chance=static_cast<Byte>(cro_target_Battle_scale_082d6c(chance,scale)+actor_level-target_level);
            allowed=cro_target_Battle_random_082c00(100)<chance;
        }
        if(!allowed){
            if(cro_target_Battle_pending_0872d8(queue))cro_target_Battle_flush_07fca0(queue);
            else cro_target_Battle_notice_08671c(state->messages,126,284,target->slot,sentinel);
            *queue=saved;
            continue;
        }
        unsigned group=cro_target_Battle_recordgroup_085fd0(records,source->slot);
        Half damage=cro_target_Battle_stat_0903c4(target,13);
        unsigned absorbed=0;
        unsigned message=cro_target_Battle_effectmessage_08b5cc(effect);
        field<Byte>(field<void *>(state,3516),5)|=1;
        bool substitute=false;
        if(cro_target_Battle_substitute_08605c(target)){
            unsigned move_id=move->id;
            unsigned bypass=cro_target_Battle_moveflag_0001f0(move_id,13);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move_id);
            cro_target_Battle_eventresult_085a98(87,bypass);
            cro_target_Battle_eventrun_0707f4(state,5);
            __nop();substitute=cro_target_Battle_eventread_085a08(87)==0;
            cro_target_Battle_eventend_0861c4();
        }
        if(substitute){
            absorbed=1;
            unsigned target_slot=target->slot;
            unsigned value=static_cast<Half>(cro_target_Battle_substitutevalue_0de090(target));
            cro_target_Battle_message_086d44(state->messages,74,target_slot);
            cro_target_Battle_message_086d44(state->messages,72,target_slot,message,move->id);
            target_slot=target->slot;
            unsigned target_group=cro_target_Battle_recordgroup_085fd0(records,target_slot);
            cro_target_Battle_notice_08671c(state->messages,126,1062,target->slot,sentinel);
            __nop();cro_target_Battle_clearsubstitute_08b82c(target);
            cro_target_Battle_message_086d44(state->messages,48,target_slot);
            cro_target_Battle_message_086d44(state->messages,107,target_group);
            damage=value;
            cro_target_Battle_storetarget_07e6b4(targets,target,value,1);
        }else{
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventwrite_08593c(87,0);
            cro_target_Battle_eventrun_0707f4(state,136);
            __nop();
            if(cro_target_Battle_eventread_085a08(87)){
                cro_target_Battle_eventend_0861c4();
                damage=0;
            }else{
                __nop();cro_target_Battle_eventend_0861c4();
                unsigned survival=cro_target_Battle_survival_085704(state,source,target,1,&damage);
                if(survival){
                    cro_target_Battle_subtract_082b00(state,target,damage,0,5,source->slot);
                    cro_target_Battle_message_086d44(state->messages,72,target->slot,message,move->id);
                    cro_target_Battle_survivalmessage_015b0c(state,target,survival);
                }else{
                    unsigned target_slot=target->slot;
                    cro_target_Battle_reset_08f094(target);
                    cro_target_Battle_message_086d44(state->messages,4,target_slot);
                    cro_target_Battle_message_086d44(state->messages,72,target_slot,message,move->id);
                    cro_target_Battle_message_086d44(state->messages,74,target_slot);
                    __nop();
                    if(cro_target_Battle_fainted_091660(target))cro_target_Battle_faint_080de0(target,5,source->slot);
                    cro_target_Battle_eventbegin_08633c();
                    __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
                    __nop();cro_target_Battle_eventresult_085a98(4,target->slot);
                    cro_target_Battle_eventrun_0707f4(state,213);
                    __nop();__nop();cro_target_Battle_eventend_0861c4();
                }
            }
            cro_target_Battle_storetarget_07e6b4(targets,target,damage,0);
            unsigned amount=damage;
            unsigned source_slot=source->slot,target_slot=target->slot;
            struct MoveRecord {Half id,damage;Byte category,type,slot,group;};
            MoveRecord record={move->id,static_cast<Half>(amount),move->category,move->type,static_cast<Byte>(source_slot),static_cast<Byte>(group)};
            cro_target_Battle_moverecord_08bc94(target,&record);
            cro_target_Battle_message_086d44(state->messages,52,target_slot,source_slot,group,move->type,move->category,move->id,amount);
        }
        cro_target_Battle_impact_07e590(state,source,target,move,effect,damage,0,absorbed);
        EffectSource detail={source,move->source_move};
        cro_target_Battle_postdamage_0867d8(state,target,0,&detail);
        cro_target_Battle_followup_020e1c(state,context,move,source,targets,damage,0);
        *queue=saved;
    }
}
