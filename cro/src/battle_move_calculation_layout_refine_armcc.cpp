#include "battle_move_calculation_armcc.cpp"

// CRO file offset 0x1f18c. Preserve the recovered layout and stage its local field operations.
extern "C" __softfp void battle_dispatch_damage_move_layout_staged_01f18c(CalcState * incoming_state, void * incoming_context, const CalcMove * incoming_move, CalcActor * incoming_actor, CalcTargets * incoming_targets, float incoming_modifier, float incoming_scale)
{
    CalcState * state = incoming_state;
    const CalcMove * move = incoming_move;
    CalcActor * actor = incoming_actor;
    void * context = incoming_context;
    CalcTargets * targets = incoming_targets;
    float modifier = incoming_modifier;
    float scale = incoming_scale;
    __schedule_barrier();

    unsigned damage=0;
    __schedule_barrier();
    CalcReportIds reports={65535,65535};
    field<Byte>(state,8176)=0;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned count=targets->count;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i){
        CalcActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(6+i),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,156);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    *queue=saved;
    void **filtered=&field<void *>(state,4256);
    cro_target_Battle_clearlist_084380(*filtered);
    cro_target_Battle_preparetargets_086070(state,actor,move->id,move->reportVariant,field<void *>(state,3520),scale);
    cro_target_Battle_rewind_085b8c(targets);
    while(CalcActor *target=cro_target_Battle_next_085b68(targets)){
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
        __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(25,move->type);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,61);
        __nop();
        if(cro_target_Battle_eventread_085a08(87)){
            cro_target_Battle_eventend_0861c4();
            field<Byte>(field<void *>(state,3516),5)|=1;
            saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventrun_0707f4(state,62);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
            cro_target_Battle_removetarget_07f41c(targets,target);
        }else{
            __nop();cro_target_Battle_eventend_0861c4();
        }
        __nop();__nop();
    }
    if(targets->count){
        void *settings=field<void *>(state,3520);
        if((field<Byte>(settings,3)||field<Byte>(settings,0)>1)&&targets->peakCount==1)
            damage=cro_target_Battle_singletargetdamage_0242fc(state,move,actor,targets,modifier,&reports);
        else{
            damage=cro_target_Battle_multitargetdamage_0247b8(state,move,actor,targets,modifier,&reports,scale);
            cro_target_Battle_endmessage_0ad310(state->messages);
        }
        unsigned moveId=move->id;
        unsigned slot=actor->slot;
        if(!cro_target_Battle_fainted_091660(actor)&&cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot)!=4){
            Byte bypass;
            unsigned recovery=cro_target_Battle_recovery_01983c(state,actor,moveId,damage,&bypass);
            if(recovery){
                void *work=&field<Byte>(state,7372);
                cro_target_Battle_effectnotice_07d70c(work,2,504);
                cro_target_Battle_effectslot_07d678(work,slot);
                unsigned allowed=bypass;
                if(!allowed){
                    cro_target_Battle_eventbegin_08633c();
                    __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
                    cro_target_Battle_eventarg_08626c(102,0);
                    cro_target_Battle_eventresult_085a98(87,1);
                    cro_target_Battle_eventrun_0707f4(state,152);
                    __nop();allowed=cro_target_Battle_eventread_085a08(87);
                    cro_target_Battle_eventend_0861c4();
                }
                if(allowed)cro_target_Battle_applyeffect_081ebc(state,actor,recovery,4,slot,work,1);
            }
        }
    }
    cro_target_Battle_followup_020e1c(state,context,move,actor,*filtered,damage,scale);
    if(reports.second!=65535){
        void *output=field<void *>(state,3516);
        if(!(field<Byte>(output,5)&1))field<Byte>(output,5)|=3;
        cro_target_Battle_report_07f4a4(state,move->id,output,&reports,1,move->reportVariant);
    }
}
