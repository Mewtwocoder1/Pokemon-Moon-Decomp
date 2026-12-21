#include "damage_resolution_armcc.cpp"

// CRO file offset 0x24bac. Preserve the recovered layout and stage its argument captures.
extern "C" int battle_resolve_combo_move_layout_capture_024bac(ResolveQueue * incoming_state, ResolveActor * incoming_source, unsigned incoming_move)
{
    ResolveQueue * state = incoming_state;
    __schedule_barrier();
    ResolveActor * source = incoming_source;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned index;
    for(index=0;index<3;++index)
        if(cro_address_Battle_024f80[index]==move)
            break;
    if(index==3 || cro_target_Battle_usedcombo_083048(source,10) || cro_target_Battle_comboavailable_0de2b8(source))
        return 0;
    unsigned slot=source->slot;
    ResolveActor *chosen=0;
    unsigned earliest=6;
    for(index=0;index<3;++index){
        unsigned other=cro_address_Battle_024f80[index];
        if(other==move)
            continue;
        ResolveRecord *record=cro_target_Battle_findqueued_0217e0(state,other,0);
        while(record){
            ResolveActor *actor=record->actor;
            if(cro_target_Battle_sameside_092144(state->battle,slot,actor->slot) && slot!=actor->slot && !cro_target_Battle_fainted_091660(actor))
                break;
            unsigned next=0;
            for(;next<state->count;++next)
                if(&state->records[next]==record)
                    break;
            if(next==state->count)
                cro_target_Battle_assert_000188(0,0,0,0);
            record=0;
            for(++next;next<state->count;++next){
                ResolveRecord *candidate=&state->records[next];
                if(cro_target_Battle_actionkind_0909e8(candidate->descriptor)==1 &&
                   cro_target_Battle_actionmove_0909b0(candidate->descriptor,candidate->actor)==other && !candidate->consumed){
                    record=candidate;
                    break;
                }
            }
        }
        if(record){
            unsigned rank=0;
            for(;rank<state->count;++rank)
                if(&state->records[rank]==record)
                    break;
            if(!chosen || rank<earliest){
                earliest=rank;
                chosen=record->actor;
            }
        }
    }
    if(!chosen)
        return 0;
    cro_target_Battle_mark_08c4b8(source,10);
    cro_target_Battle_combo_02866c(chosen,slot,move);
    cro_target_Battle_notice_08671c(state->messages,126,1546,slot,chosen->slot,0xffff0000);
    ResolveRecord *record=cro_target_Battle_findaction_085eac(state,chosen->slot,1);
    if(record && !record->consumed)
        cro_target_Battle_consume_016ec4(state,record,0);
    return 1;
}

// CRO file offset 0x242fc. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_resolve_repeated_hits_layout_capture_0242fc(ResolveState * incoming_state, const ResolveMove * incoming_move, ResolveActor * incoming_source, ResolveTargets * incoming_targets, float incoming_effectivenessBits, ResolveIds * incoming_ids)
{
    ResolveState * state = incoming_state;
    __schedule_barrier();
    const ResolveMove * move = incoming_move;
    __schedule_barrier();
    ResolveActor * source = incoming_source;
    __schedule_barrier();
    ResolveTargets * targets = incoming_targets;
    __schedule_barrier();
    float effectiveness_bits = incoming_effectivenessBits;
    __schedule_barrier();
    ResolveIds * ids = incoming_ids;
    __schedule_barrier();
    const Byte *effectiveness=field<const Byte *>(&effectiveness_bits,0);
    ResolveActor *target=cro_target_Battle_target_082390(targets,0);
    if(!target)
        cro_target_Battle_assert_0001b8(0,0,0);
    field<Byte>(state,3652)=target->slot;
    unsigned group=4;
    if(cro_target_Battle_mode_08e780(state->battle))
        group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),target->slot);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,102,cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot),group,79);
    ResolveSettings *settings=field<ResolveSettings *>(state,3520);
    bool multi=!settings->mode && settings->count>1;
    unsigned total=0,hits=0;
    for(unsigned i=0;i<field<ResolveSettings *>(state,3520)->count;++i){
        unsigned before=cro_target_Battle_status_07ff34(source);
        unsigned coefficient=4096;
        void *option=0;
        if(i==0){
            ids->damage=cro_target_Battle_reporthandle_07f938(state->messages,89);
            ids->move=cro_target_Battle_reporthandle_07f938(state->messages,70);
            option=&field<Byte>(state,8160);
        }else if(multi){
            coefficient=1024;
        }else{
            ResolveReport &report=*field<ResolveReport *>(state,3516);
            cro_target_Battle_message_086d44(state->messages,70,report.group,report.target,move->id,Byte(i),1,move->report_variant);
        }
        ResolveResult *result=field<ResolveResult *>(state,4272);
        cro_target_Battle_calculate_07cbd0(state,result,source,targets,move,effectiveness,coefficient,option);
        unsigned dealt=0;
        if(result->count){
            dealt=cro_target_Battle_damage_022ddc(state,source,targets,result,move,field<ResolveSettings *>(state,3520),result->coefficient,0);
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(25,move->type);
            cro_target_Battle_eventarg_08626c(54,dealt);
            cro_target_Battle_eventrun_0707f4(state,99);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        total+=dealt;
        ++hits;
        cro_target_Battle_endmessage_0ad310(state->messages);
        if(cro_target_Battle_fainted_091660(target)||cro_target_Battle_fainted_091660(source))
            break;
        if(target->item){
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        if(cro_target_Battle_status_07ff34(source)==2 && before!=2)
            break;
        if(field<ResolveSettings *>(state,3520)->recheck && !cro_target_Battle_recheck_016234(state,source,target,move,0))
            break;
    }
    if(hits){
        if(field<ResolveSettings *>(state,3520)->effectiveness<7)
            cro_target_Battle_notice_08671c(state->messages,125,89,0xffff0000);
        else if(field<ResolveSettings *>(state,3520)->effectiveness>7)
            cro_target_Battle_notice_08671c(state->messages,125,88,0xffff0000);
        cro_target_Battle_notice_08671c(state->messages,125,34,hits,0xffff0000);
    }
    if(cro_target_Battle_fainted_091660(target))
        cro_target_Battle_notice_08671c(state->messages,126,0,target->slot,0xffff0000);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,100,96);
    field<Byte>(state,3652)=31;
    return total;
}

// CRO file offset 0x242fc. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_resolve_repeated_hits_layout_staged_0242fc(ResolveState * incoming_state, const ResolveMove * incoming_move, ResolveActor * incoming_source, ResolveTargets * incoming_targets, float incoming_effectivenessBits, ResolveIds * incoming_ids)
{
    ResolveState * state = incoming_state;
    const ResolveMove * move = incoming_move;
    ResolveActor * source = incoming_source;
    ResolveTargets * targets = incoming_targets;
    float effectiveness_bits = incoming_effectivenessBits;
    ResolveIds * ids = incoming_ids;
    __schedule_barrier();

    const Byte *effectiveness=field<const Byte *>(&effectiveness_bits,0);
    __schedule_barrier();
    ResolveActor *target=cro_target_Battle_target_082390(targets,0);
    if(!target)
        cro_target_Battle_assert_0001b8(0,0,0);
    field<Byte>(state,3652)=target->slot;
    unsigned group=4;
    if(cro_target_Battle_mode_08e780(state->battle))
        group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),target->slot);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,102,cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot),group,79);
    ResolveSettings *settings=field<ResolveSettings *>(state,3520);
    bool multi=!settings->mode && settings->count>1;
    unsigned total=0,hits=0;
    for(unsigned i=0;i<field<ResolveSettings *>(state,3520)->count;++i){
        unsigned before=cro_target_Battle_status_07ff34(source);
        unsigned coefficient=4096;
        void *option=0;
        if(i==0){
            ids->damage=cro_target_Battle_reporthandle_07f938(state->messages,89);
            ids->move=cro_target_Battle_reporthandle_07f938(state->messages,70);
            option=&field<Byte>(state,8160);
        }else if(multi){
            coefficient=1024;
        }else{
            ResolveReport &report=*field<ResolveReport *>(state,3516);
            cro_target_Battle_message_086d44(state->messages,70,report.group,report.target,move->id,Byte(i),1,move->report_variant);
        }
        ResolveResult *result=field<ResolveResult *>(state,4272);
        cro_target_Battle_calculate_07cbd0(state,result,source,targets,move,effectiveness,coefficient,option);
        unsigned dealt=0;
        if(result->count){
            dealt=cro_target_Battle_damage_022ddc(state,source,targets,result,move,field<ResolveSettings *>(state,3520),result->coefficient,0);
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(25,move->type);
            cro_target_Battle_eventarg_08626c(54,dealt);
            cro_target_Battle_eventrun_0707f4(state,99);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        total+=dealt;
        ++hits;
        cro_target_Battle_endmessage_0ad310(state->messages);
        if(cro_target_Battle_fainted_091660(target)||cro_target_Battle_fainted_091660(source))
            break;
        if(target->item){
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        if(cro_target_Battle_status_07ff34(source)==2 && before!=2)
            break;
        if(field<ResolveSettings *>(state,3520)->recheck && !cro_target_Battle_recheck_016234(state,source,target,move,0))
            break;
    }
    if(hits){
        if(field<ResolveSettings *>(state,3520)->effectiveness<7)
            cro_target_Battle_notice_08671c(state->messages,125,89,0xffff0000);
        else if(field<ResolveSettings *>(state,3520)->effectiveness>7)
            cro_target_Battle_notice_08671c(state->messages,125,88,0xffff0000);
        cro_target_Battle_notice_08671c(state->messages,125,34,hits,0xffff0000);
    }
    if(cro_target_Battle_fainted_091660(target))
        cro_target_Battle_notice_08671c(state->messages,126,0,target->slot,0xffff0000);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,100,96);
    field<Byte>(state,3652)=31;
    return total;
}

// CRO file offset 0x242fc. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_resolve_repeated_hits_layout_fields_0242fc(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets,float effectiveness_bits,ResolveIds *ids)
{
    const Byte *effectiveness=field<const Byte *>(&effectiveness_bits,0);
    __schedule_barrier();
    ResolveActor *target=cro_target_Battle_target_082390(targets,0);
    __schedule_barrier();
    if(!target)
        cro_target_Battle_assert_0001b8(0,0,0);
    field<Byte>(state,3652)=target->slot;
    __schedule_barrier();
    unsigned group=4;
    if(cro_target_Battle_mode_08e780(state->battle))
        group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),target->slot);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,102,cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot),group,79);
    ResolveSettings *settings=field<ResolveSettings *>(state,3520);
    bool multi=!settings->mode && settings->count>1;
    unsigned total=0,hits=0;
    for(unsigned i=0;i<field<ResolveSettings *>(state,3520)->count;++i){
        unsigned before=cro_target_Battle_status_07ff34(source);
        unsigned coefficient=4096;
        void *option=0;
        if(i==0){
            ids->damage=cro_target_Battle_reporthandle_07f938(state->messages,89);
            ids->move=cro_target_Battle_reporthandle_07f938(state->messages,70);
            option=&field<Byte>(state,8160);
        }else if(multi){
            coefficient=1024;
        }else{
            ResolveReport &report=*field<ResolveReport *>(state,3516);
            cro_target_Battle_message_086d44(state->messages,70,report.group,report.target,move->id,Byte(i),1,move->report_variant);
        }
        ResolveResult *result=field<ResolveResult *>(state,4272);
        cro_target_Battle_calculate_07cbd0(state,result,source,targets,move,effectiveness,coefficient,option);
        unsigned dealt=0;
        if(result->count){
            dealt=cro_target_Battle_damage_022ddc(state,source,targets,result,move,field<ResolveSettings *>(state,3520),result->coefficient,0);
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(25,move->type);
            cro_target_Battle_eventarg_08626c(54,dealt);
            cro_target_Battle_eventrun_0707f4(state,99);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        total+=dealt;
        ++hits;
        cro_target_Battle_endmessage_0ad310(state->messages);
        if(cro_target_Battle_fainted_091660(target)||cro_target_Battle_fainted_091660(source))
            break;
        if(target->item){
            unsigned *queue=&field<unsigned>(state,7460);
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        if(cro_target_Battle_status_07ff34(source)==2 && before!=2)
            break;
        if(field<ResolveSettings *>(state,3520)->recheck && !cro_target_Battle_recheck_016234(state,source,target,move,0))
            break;
    }
    if(hits){
        if(field<ResolveSettings *>(state,3520)->effectiveness<7)
            cro_target_Battle_notice_08671c(state->messages,125,89,0xffff0000);
        else if(field<ResolveSettings *>(state,3520)->effectiveness>7)
            cro_target_Battle_notice_08671c(state->messages,125,88,0xffff0000);
        cro_target_Battle_notice_08671c(state->messages,125,34,hits,0xffff0000);
    }
    if(cro_target_Battle_fainted_091660(target))
        cro_target_Battle_notice_08671c(state->messages,126,0,target->slot,0xffff0000);
    if(group!=4)
        cro_target_Battle_message_086d44(state->messages,100,96);
    field<Byte>(state,3652)=31;
    return total;
}

// CRO file offset 0x247b8. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_resolve_split_hits_layout_capture_0247b8(ResolveState * incoming_state, const ResolveMove * incoming_move, ResolveActor * incoming_source, ResolveTargets * incoming_targets, float incoming_effectivenessBits, ResolveIds * incoming_ids, unsigned incoming_flags)
{
    ResolveState * state = incoming_state;
    __schedule_barrier();
    const ResolveMove * move = incoming_move;
    __schedule_barrier();
    ResolveTargets * targets = incoming_targets;
    __schedule_barrier();
    ResolveActor * source = incoming_source;
    __schedule_barrier();
    float effectiveness_bits = incoming_effectivenessBits;
    __schedule_barrier();
    ResolveIds * ids = incoming_ids;
    __schedule_barrier();
    unsigned flags = incoming_flags;
    __schedule_barrier();
    const Byte *effectiveness=field<const Byte *>(&effectiveness_bits,0);
    unsigned coefficient=4096;
    if(targets->peak_count!=1)
        coefficient=field<Byte>(state->battle,2660)==2?2048:3072;
    unsigned mode=(targets->count>1?1:0)|(flags<<1);
    cro_target_Battle_splitfirst_0dfe8c(targets,state->battle,source,field<ResolveTargets *>(state,4248));
    cro_target_Battle_splitsecond_0dfe04(targets,state->battle,source,field<ResolveTargets *>(state,4252));
    cro_target_Battle_calculate_07cbd0(state,field<ResolveResult *>(state,4268),source,field<ResolveTargets *>(state,4248),move,effectiveness,coefficient,&field<Byte>(state,8160));
    cro_target_Battle_calculate_07cbd0(state,field<ResolveResult *>(state,4272),source,field<ResolveTargets *>(state,4252),move,effectiveness,coefficient,&field<Byte>(state,8160));
    ids->damage=cro_target_Battle_reporthandle_07f938(state->messages,89);
    ids->move=cro_target_Battle_reporthandle_07f938(state->messages,70);
    unsigned total=0;
    if(field<ResolveTargets *>(state,4248)->count){
        total=cro_target_Battle_dispatch_01f668(state,move,source,field<ResolveTargets *>(state,4248),field<ResolveResult *>(state,4268),field<ResolveSettings *>(state,3520),mode);
        if(total && cro_target_Battle_slotgroup_08926c(source->slot)==field<Byte>(state->battle,2686))
            cro_target_Battle_groupmessage_089e20(state->battle,106);
    }
    if(field<ResolveTargets *>(state,4252)->count)
        total+=cro_target_Battle_dispatch_01f668(state,move,source,field<ResolveTargets *>(state,4252),field<ResolveResult *>(state,4272),field<ResolveSettings *>(state,3520),mode);
    return total;
}

// CRO file offset 0x247b8. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_resolve_split_hits_layout_staged_0247b8(ResolveState * incoming_state, const ResolveMove * incoming_move, ResolveActor * incoming_source, ResolveTargets * incoming_targets, float incoming_effectivenessBits, ResolveIds * incoming_ids, unsigned incoming_flags)
{
    ResolveState * state = incoming_state;
    const ResolveMove * move = incoming_move;
    ResolveTargets * targets = incoming_targets;
    ResolveActor * source = incoming_source;
    float effectiveness_bits = incoming_effectivenessBits;
    ResolveIds * ids = incoming_ids;
    unsigned flags = incoming_flags;
    __schedule_barrier();

    const Byte *effectiveness=field<const Byte *>(&effectiveness_bits,0);
    __schedule_barrier();
    unsigned coefficient=4096;
    if(targets->peak_count!=1)
        coefficient=field<Byte>(state->battle,2660)==2?2048:3072;
    unsigned mode=(targets->count>1?1:0)|(flags<<1);
    cro_target_Battle_splitfirst_0dfe8c(targets,state->battle,source,field<ResolveTargets *>(state,4248));
    cro_target_Battle_splitsecond_0dfe04(targets,state->battle,source,field<ResolveTargets *>(state,4252));
    cro_target_Battle_calculate_07cbd0(state,field<ResolveResult *>(state,4268),source,field<ResolveTargets *>(state,4248),move,effectiveness,coefficient,&field<Byte>(state,8160));
    cro_target_Battle_calculate_07cbd0(state,field<ResolveResult *>(state,4272),source,field<ResolveTargets *>(state,4252),move,effectiveness,coefficient,&field<Byte>(state,8160));
    ids->damage=cro_target_Battle_reporthandle_07f938(state->messages,89);
    ids->move=cro_target_Battle_reporthandle_07f938(state->messages,70);
    unsigned total=0;
    if(field<ResolveTargets *>(state,4248)->count){
        total=cro_target_Battle_dispatch_01f668(state,move,source,field<ResolveTargets *>(state,4248),field<ResolveResult *>(state,4268),field<ResolveSettings *>(state,3520),mode);
        if(total && cro_target_Battle_slotgroup_08926c(source->slot)==field<Byte>(state->battle,2686))
            cro_target_Battle_groupmessage_089e20(state->battle,106);
    }
    if(field<ResolveTargets *>(state,4252)->count)
        total+=cro_target_Battle_dispatch_01f668(state,move,source,field<ResolveTargets *>(state,4252),field<ResolveResult *>(state,4272),field<ResolveSettings *>(state,3520),mode);
    return total;
}
