#include "damage_resolution_armcc.cpp"

struct ResolveResultRowView {
    unsigned char preceding_result_fields[8];
    Half damage;
    Byte slot, effectiveness, survival, flags;
};
static __forceinline ResolveResultRowView *damage_result_row(ResolveResult *result, unsigned index)
{
    return reinterpret_cast<ResolveResultRowView *>(reinterpret_cast<unsigned char *>(result)+index*sizeof(ResolveHit));
}

// CRO file offset 0x22ddc. Preserve the recovered result and scratch argument homes.
extern "C" unsigned battle_resolve_damage_result_volatile_result(ResolveState *state,ResolveActor *source,ResolveTargets *,ResolveResult *volatile result,const ResolveMove *move,ResolveSettings *settings,unsigned,unsigned flags)
{
    void *allocator=&field<Byte>(state,9412);
    ResolveScratch *scratch=cro_target_Battle_allocscratch_047454(allocator);
    unsigned group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot);
    unsigned total=0;
    for(unsigned i=0;i<result->count;++i)
        total+=result->targets[i].damage;
    unsigned gathered=0;
    for(unsigned i=0;i<result->count;++i){
        ResolveHit &entry=result->targets[i];
        if(entry.flags&4){
            scratch->targets[gathered]=cro_target_Battle_actor_09003c(state->roster,entry.slot);
            scratch->damage[gathered]=entry.damage;
            scratch->effectiveness[gathered]=entry.effectiveness;
            scratch->substitute[gathered]=entry.flags&1;
            ++gathered;
        }
    }
    unsigned count=Byte(gathered);
    for(unsigned i=0;i<count;++i){
        if(cro_target_Battle_hassubstitute_08605c(scratch->targets[i])){
            unsigned actual=cro_target_Battle_subdamage_01db40(state,source,scratch->targets[i],scratch->damage[i],scratch->effectiveness[i],scratch->substitute[i],move);
            cro_target_Battle_recorddamage_07e6b4(field<void *>(state,4256),scratch->targets[i],actual,1);
            total-=scratch->damage[i]-actual;
        }
    }
    unsigned *queue=&field<unsigned>(state,7460);
    if(!settings->hit_index){
        for(unsigned i=0;i<result->count;++i)
            scratch->targets[i]=cro_target_Battle_actor_09003c(state->roster,result->targets[i].slot);
        for(unsigned i=0;i<result->count;++i){
            ResolveActor *target=scratch->targets[i];
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            __nop();
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(25,move->type);
            cro_target_Battle_eventrun_0707f4(state,88);
            __nop();__nop();
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
    }
    ++settings->hit_index;
    gathered=0;
    for(unsigned i=0;i<result->count;++i){
        ResolveHit &entry=result->targets[i];
        if(!(entry.flags&4)){
            scratch->targets[gathered]=cro_target_Battle_actor_09003c(state->roster,entry.slot);
            scratch->damage[gathered]=entry.damage;
            scratch->effectiveness[gathered]=entry.effectiveness;
            scratch->substitute[gathered]=entry.flags&1 ? (entry.flags&8?2:1):0;
            scratch->notices[gathered]=entry.survival;
            ++gathered;
        }
    }
    count=Byte(gathered);
    if(!count){
        if(result->count){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventresult_085a98(87,0);
            cro_target_Battle_eventrun_0707f4(state,199);
            bool notify=cro_target_Battle_eventread_085a08(87)!=0;
            cro_target_Battle_eventend_0861c4();
            if(notify)
                cro_target_Battle_postdamage_0867d8(state,source,0,0);
        }
        cro_target_Battle_releasescratch_047428(allocator);
        return total;
    }
    unsigned saved=cro_target_Battle_savequeue_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_eventarg_08626c(Byte(i+6),scratch->targets[i]->slot);
    cro_target_Battle_eventrun_0707f4(state,87);
    __nop();__nop();
    cro_target_Battle_eventend_0861c4();
    *queue=saved;
    unsigned mode=flags&1;
    cro_target_Battle_damageevent_01d0fc(state,source,move,count,scratch->effectiveness,scratch->targets,scratch->damage,mode);
    if(!settings->mode && settings->count<=1)
        cro_target_Battle_effectreport_01a728(state,source,count,scratch->effectiveness,scratch->targets,mode);
    else if(settings->effectiveness==7)
        settings->effectiveness=scratch->effectiveness[0];
    cro_target_Battle_damagereport_018540(state,source,move,count,scratch->targets,scratch->substitute,mode);
    for(unsigned i=0;i<count;++i){
        cro_target_Battle_recorddamage_07e6b4(field<void *>(state,4256),scratch->targets[i],scratch->damage[i],0);
        ResolveActor *target=scratch->targets[i];
        Half damage=scratch->damage[i];
        unsigned source_slot=source->slot,target_slot=target->slot;
        ResolveMoveRecord record;
        record.id=move->id;record.damage=damage;record.category=move->category;record.type=move->type;record.source_slot=source_slot;record.group=group;
        cro_target_Battle_recordmove_08bc94(target,&record);
        cro_target_Battle_message_086d44(state->messages,52,target_slot,source_slot,group,move->type,move->category,move->id,damage);
        cro_target_Battle_mark_08c4b8(scratch->targets[i],2);
        if(field<void *>(state,3584) && scratch->effectiveness[i]>=8)
            cro_target_Battle_effectivehit_02aba8(field<void *>(state,3584),scratch->targets[i]->slot);
    }
    for(unsigned i=0;i<count;++i){
        unsigned notice=scratch->notices[i];
        if(notice){
            ResolveActor *target=scratch->targets[i];
            unsigned slot=target->slot;
            if(notice==1){
                cro_target_Battle_notice_08671c(state->messages,126,686,slot,0xffff0000);
                __nop();__nop();
            }else if(notice==5){
                unsigned group=cro_target_Battle_slotgroup_08926c(slot);
                cro_target_Battle_notice_08671c(state->messages,125,233,slot,group,0xffff0000);
                cro_target_Battle_message_086d44(state->messages,112,slot,0);
                __nop();__nop();
            }else{
                unsigned saved=cro_target_Battle_savequeue_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventrun_0707f4(state,141);
                __nop();__nop();
                cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
        }
    }
    for(unsigned i=0;i<count;++i){
        ResolveActor *target=scratch->targets[i];
        unsigned property=cro_target_Battle_property_000388(move->id,10);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,source->slot);
        cro_target_Battle_eventarg_08626c(41,property);
        cro_target_Battle_eventresult_085a98(74,0);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventwrite_08593c(42,0);
        cro_target_Battle_eventrun_0707f4(state,131);
        bool blocked=cro_target_Battle_eventread_085a08(70)!=0;
        bool doubled=cro_target_Battle_eventread_085a08(74)!=0;
        unsigned bonus=cro_target_Battle_eventread_085a08(42);
        __nop();
        cro_target_Battle_eventend_0861c4();
        unsigned chance=0;
        if(!blocked || !property){
            chance=property?property:property+bonus;
            if(doubled)
                chance*=2;
        }
        cro_target_Battle_secondarychance_019a8c(state,target,chance);
        target=scratch->targets[i];
        unsigned damage=scratch->damage[i];
        if(cro_target_Battle_category_0003b8(move->id)==8){
            unsigned recovery=cro_target_Battle_percent_07f744(damage,cro_target_Battle_property_000388(move->id,25));
            if(cro_target_Battle_recover_0870b4(state,source,target,Half(recovery),0))
                cro_target_Battle_notice_08671c(state->messages,126,1212,target->slot,0xffff0000);
        }
        target=scratch->targets[i];
        unsigned category=cro_target_Battle_category_0003b8(move->id);
        if(category==6){
            cro_target_Battle_posteffect_07d72c(state,move,source,target);
            __nop();__nop();
        }else if(category==4){
            ResolveCondition data;
            unsigned condition=cro_target_Battle_conditioneffect_01ecec(state,move->id,source,target,&data);
            if(condition && !cro_target_Battle_fainted_091660(target))
                cro_target_Battle_applysecondary_07e824(state,source,target,move->id,condition,bonus,data,0,0,0,0);
        }
    }
    if(cro_target_Battle_category_0003b8(move->id)==7)
        cro_target_Battle_posteffect_07d72c(state,move,source,source);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_damagecallback_07e590(state,source,scratch->targets[i],move,scratch->effectiveness[i],scratch->damage[i],scratch->substitute[i]!=0,0);
    for(unsigned i=0;i<count;++i)
        scratch->clear[i]=0;
    ResolveEffectSource detail={source,move->source_move};
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,199);
    bool notify=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    if(notify)
        cro_target_Battle_postdamage_0867d8(state,source,0,0);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_postdamage_0867d8(state,scratch->targets[i],0,&detail);
    cro_target_Battle_postdamage_0867d8(state,source,0,0);
    cro_target_Battle_releasescratch_047428(allocator);
    return total;
}

// CRO file offset 0x22ddc. Preserve the recovered result and scratch argument homes.
extern "C" unsigned battle_resolve_damage_result_scratch_homes(ResolveState *state,ResolveActor *source,ResolveTargets *,ResolveResult *volatile result,const ResolveMove *move,ResolveSettings *settings,unsigned,unsigned flags)
{
    void *allocator=&field<Byte>(state,9412);
    ResolveScratch *scratch=cro_target_Battle_allocscratch_047454(allocator);
    unsigned group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot);
    volatile unsigned total=0;
    for(unsigned i=0;i<result->count;++i)
        total+=result->targets[i].damage;
    Half *volatile gathered_damage=scratch->damage;
    Byte *volatile gathered_effectiveness=scratch->effectiveness;
    Byte *volatile gathered_substitute=scratch->substitute;
    unsigned gathered=0;
    for(unsigned i=0;i<result->count;++i){
        ResolveResultRowView *row=damage_result_row(result,i);
        __schedule_barrier();
        if(row->flags&4){
            scratch->targets[gathered]=cro_target_Battle_actor_09003c(state->roster,row->slot);
            gathered_damage[gathered]=row->damage;
            gathered_effectiveness[gathered]=row->effectiveness;
            gathered_substitute[gathered]=row->flags&1;
            ++gathered;
        }
    }
    unsigned count=Byte(gathered);
    for(unsigned i=0;i<count;++i){
        if(cro_target_Battle_hassubstitute_08605c(scratch->targets[i])){
            unsigned actual=cro_target_Battle_subdamage_01db40(state,source,scratch->targets[i],scratch->damage[i],scratch->effectiveness[i],scratch->substitute[i],move);
            cro_target_Battle_recorddamage_07e6b4(field<void *>(state,4256),scratch->targets[i],actual,1);
            total-=scratch->damage[i]-actual;
        }
    }
    unsigned *queue=&field<unsigned>(state,7460);
    if(!settings->hit_index){
        for(unsigned i=0;i<result->count;++i)
            scratch->targets[i]=cro_target_Battle_actor_09003c(state->roster,result->targets[i].slot);
        for(unsigned i=0;i<result->count;++i){
            ResolveActor *target=scratch->targets[i];
            unsigned saved=cro_target_Battle_savequeue_085184(queue);
            __nop();
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventarg_08626c(25,move->type);
            cro_target_Battle_eventrun_0707f4(state,88);
            __nop();__nop();
            cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
    }
    ++settings->hit_index;
    gathered=0;
    for(unsigned i=0;i<result->count;++i){
        ResolveResultRowView *row=damage_result_row(result,i);
        __schedule_barrier();
        if(!(row->flags&4)){
            scratch->targets[gathered]=cro_target_Battle_actor_09003c(state->roster,row->slot);
            gathered_damage[gathered]=row->damage;
            gathered_effectiveness[gathered]=row->effectiveness;
            gathered_substitute[gathered]=row->flags&1 ? (row->flags&8?2:1):0;
            scratch->notices[gathered]=row->survival;
            ++gathered;
        }
    }
    count=Byte(gathered);
    if(!count){
        if(result->count){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move->id);
            cro_target_Battle_eventresult_085a98(87,0);
            cro_target_Battle_eventrun_0707f4(state,199);
            bool notify=cro_target_Battle_eventread_085a08(87)!=0;
            cro_target_Battle_eventend_0861c4();
            if(notify)
                cro_target_Battle_postdamage_0867d8(state,source,0,0);
        }
        cro_target_Battle_releasescratch_047428(allocator);
        return total;
    }
    unsigned saved=cro_target_Battle_savequeue_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_eventarg_08626c(Byte(i+6),scratch->targets[i]->slot);
    cro_target_Battle_eventrun_0707f4(state,87);
    __nop();__nop();
    cro_target_Battle_eventend_0861c4();
    *queue=saved;
    unsigned mode=flags&1;
    cro_target_Battle_damageevent_01d0fc(state,source,move,count,scratch->effectiveness,scratch->targets,scratch->damage,mode);
    if(!settings->mode && settings->count<=1)
        cro_target_Battle_effectreport_01a728(state,source,count,scratch->effectiveness,scratch->targets,mode);
    else if(settings->effectiveness==7)
        settings->effectiveness=scratch->effectiveness[0];
    cro_target_Battle_damagereport_018540(state,source,move,count,scratch->targets,scratch->substitute,mode);
    for(unsigned i=0;i<count;++i){
        cro_target_Battle_recorddamage_07e6b4(field<void *>(state,4256),scratch->targets[i],scratch->damage[i],0);
        ResolveActor *target=scratch->targets[i];
        Half damage=scratch->damage[i];
        unsigned source_slot=source->slot,target_slot=target->slot;
        ResolveMoveRecord record;
        record.id=move->id;record.damage=damage;record.category=move->category;record.type=move->type;record.source_slot=source_slot;record.group=group;
        cro_target_Battle_recordmove_08bc94(target,&record);
        cro_target_Battle_message_086d44(state->messages,52,target_slot,source_slot,group,move->type,move->category,move->id,damage);
        cro_target_Battle_mark_08c4b8(scratch->targets[i],2);
        if(field<void *>(state,3584) && scratch->effectiveness[i]>=8)
            cro_target_Battle_effectivehit_02aba8(field<void *>(state,3584),scratch->targets[i]->slot);
    }
    for(unsigned i=0;i<count;++i){
        unsigned notice=scratch->notices[i];
        if(notice){
            ResolveActor *target=scratch->targets[i];
            unsigned slot=target->slot;
            if(notice==1){
                cro_target_Battle_notice_08671c(state->messages,126,686,slot,0xffff0000);
                __nop();__nop();
            }else if(notice==5){
                unsigned group=cro_target_Battle_slotgroup_08926c(slot);
                cro_target_Battle_notice_08671c(state->messages,125,233,slot,group,0xffff0000);
                cro_target_Battle_message_086d44(state->messages,112,slot,0);
                __nop();__nop();
            }else{
                unsigned saved=cro_target_Battle_savequeue_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventrun_0707f4(state,141);
                __nop();__nop();
                cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
        }
    }
    for(unsigned i=0;i<count;++i){
        ResolveActor *target=scratch->targets[i];
        unsigned property=cro_target_Battle_property_000388(move->id,10);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,source->slot);
        cro_target_Battle_eventarg_08626c(41,property);
        cro_target_Battle_eventresult_085a98(74,0);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventwrite_08593c(42,0);
        cro_target_Battle_eventrun_0707f4(state,131);
        bool blocked=cro_target_Battle_eventread_085a08(70)!=0;
        bool doubled=cro_target_Battle_eventread_085a08(74)!=0;
        unsigned bonus=cro_target_Battle_eventread_085a08(42);
        __nop();
        cro_target_Battle_eventend_0861c4();
        unsigned chance=0;
        if(!blocked || !property){
            chance=property?property:property+bonus;
            if(doubled)
                chance*=2;
        }
        cro_target_Battle_secondarychance_019a8c(state,target,chance);
        target=scratch->targets[i];
        unsigned damage=scratch->damage[i];
        if(cro_target_Battle_category_0003b8(move->id)==8){
            unsigned recovery=cro_target_Battle_percent_07f744(damage,cro_target_Battle_property_000388(move->id,25));
            if(cro_target_Battle_recover_0870b4(state,source,target,Half(recovery),0))
                cro_target_Battle_notice_08671c(state->messages,126,1212,target->slot,0xffff0000);
        }
        target=scratch->targets[i];
        unsigned category=cro_target_Battle_category_0003b8(move->id);
        if(category==6){
            cro_target_Battle_posteffect_07d72c(state,move,source,target);
            __nop();__nop();
        }else if(category==4){
            ResolveCondition data;
            unsigned condition=cro_target_Battle_conditioneffect_01ecec(state,move->id,source,target,&data);
            if(condition && !cro_target_Battle_fainted_091660(target))
                cro_target_Battle_applysecondary_07e824(state,source,target,move->id,condition,bonus,data,0,0,0,0);
        }
    }
    if(cro_target_Battle_category_0003b8(move->id)==7)
        cro_target_Battle_posteffect_07d72c(state,move,source,source);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_damagecallback_07e590(state,source,scratch->targets[i],move,scratch->effectiveness[i],scratch->damage[i],scratch->substitute[i]!=0,0);
    for(unsigned i=0;i<count;++i)
        scratch->clear[i]=0;
    ResolveEffectSource detail={source,move->source_move};
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,199);
    bool notify=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    if(notify)
        cro_target_Battle_postdamage_0867d8(state,source,0,0);
    for(unsigned i=0;i<count;++i)
        cro_target_Battle_postdamage_0867d8(state,scratch->targets[i],0,&detail);
    cro_target_Battle_postdamage_0867d8(state,source,0,0);
    cro_target_Battle_releasescratch_047428(allocator);
    return total;
}
