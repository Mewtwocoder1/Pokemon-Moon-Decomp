#include "battle_damage_resolution_armcc.cpp"

// CRO file offset 0x242fc.
extern "C" unsigned battle_resolve_repeated_hits_volatile_object_0(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets,float effectivenessBits,ResolveIds *ids)
{
    const Byte *effectiveness=field<const Byte *>(&effectivenessBits,0);
    ResolveActor *target=cro_target_Battle_target_082390(targets,0);
    if(!target)
        cro_target_Battle_assert_0001b8(0,0,0);
    field<Byte>(state,3652)=target->slot;
    unsigned group=4;
    if(cro_target_Battle_mode_08e780(static_cast<volatile ResolveState *>(state)->battle))
        group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),target->slot);
    if(group!=4)
        cro_target_Battle_message_086d44(static_cast<volatile ResolveState *>(state)->messages,102,cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot),group,79);
    ResolveSettings *settings=field<ResolveSettings *>(state,3520);
    bool multi=!settings->mode && settings->count>1;
    unsigned total=0,hits=0;
    for(unsigned i=0;i<field<ResolveSettings *>(state,3520)->count;++i){
        unsigned before=cro_target_Battle_status_07ff34(source);
        unsigned coefficient=4096;
        void *option=0;
        if(i==0){
            ids->damage=cro_target_Battle_reporthandle_07f938(static_cast<volatile ResolveState *>(state)->messages,89);
            ids->move=cro_target_Battle_reporthandle_07f938(static_cast<volatile ResolveState *>(state)->messages,70);
            option=&field<Byte>(state,8160);
        }else if(multi){
            coefficient=1024;
        }else{
            ResolveReport &report=*field<ResolveReport *>(state,3516);
            cro_target_Battle_message_086d44(static_cast<volatile ResolveState *>(state)->messages,70,report.group,report.target,move->id,Byte(i),1,move->reportVariant);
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
        cro_target_Battle_endmessage_0ad310(static_cast<volatile ResolveState *>(state)->messages);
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
            cro_target_Battle_notice_08671c(static_cast<volatile ResolveState *>(state)->messages,125,89,0xffff0000);
        else if(field<ResolveSettings *>(state,3520)->effectiveness>7)
            cro_target_Battle_notice_08671c(static_cast<volatile ResolveState *>(state)->messages,125,88,0xffff0000);
        cro_target_Battle_notice_08671c(static_cast<volatile ResolveState *>(state)->messages,125,34,hits,0xffff0000);
    }
    if(cro_target_Battle_fainted_091660(target))
        cro_target_Battle_notice_08671c(static_cast<volatile ResolveState *>(state)->messages,126,0,target->slot,0xffff0000);
    if(group!=4)
        cro_target_Battle_message_086d44(static_cast<volatile ResolveState *>(state)->messages,100,96);
    field<Byte>(state,3652)=31;
    return total;
}
