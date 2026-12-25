// Damage resolution and move validation.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct ResolveState {void *owner,*battle,*roster,*messages;};
struct ResolveActor {Byte padding[18]; Half item; Byte reserved[5]; Byte slot;};
struct ResolveMove {Half id,source_move;Byte reserved[2],type,category;signed char priority;Byte target_kind;Byte padding[2];unsigned multiplier;Half power;Byte report_variant,reserved19;unsigned flags;unsigned trailing[2];};
struct ResolveTargets {Byte padding[44];Byte count,peak_count;};
struct ResolveCondition {unsigned low,high;};
struct ResolveNotice {Half message;Byte slot,stat,amount;};
struct ResolveHit {Half damage;Byte slot,effectiveness,survival,flags;};
struct ResolveResult {Byte ordinary_count,substitute_count,count,reserved;unsigned coefficient;ResolveHit targets[1];};
struct ResolveScratch {ResolveActor *targets[5];Half damage[5];Byte effectiveness[5],substitute[5],notices[5],clear[5];};
struct ResolveSettings {Byte count,hit_index,recheck,mode,unused,effectiveness;};
struct ResolveRecord {ResolveActor *actor;unsigned descriptor[3];Byte group,consumed,pending,selected;};
struct ResolveQueue : ResolveState {Byte padding[3628];Byte count;Byte other[47];ResolveRecord records[24];};
struct ResolveReport {Half move;Byte group,target,active,flags;Half extra;unsigned detail;};
struct ResolveIds {Half damage,move;};
extern "C" {
ResolveActor *cro_target_Battle_actor_09003c(void *,unsigned);
void cro_target_Battle_message_086d44(void *,unsigned,...);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
int cro_target_Battle_condition_07c418(void *,unsigned,const ResolveCondition *);
void cro_target_Battle_unpack_082d58(const ResolveCondition *,unsigned *,unsigned *);
unsigned cro_target_Battle_conditionslot_07d1d8(const ResolveCondition *);
void cro_target_Battle_clearcondition_08b454(void *,unsigned,unsigned);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(ResolveState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_setduration_041348(ResolveCondition *,Byte);
void cro_target_Battle_setvalue_07d110(ResolveCondition *,Half);
int cro_target_Battle_setcondition_08c274(void *,unsigned,ResolveCondition);
void cro_target_Battle_effect_086e24(ResolveState *,const void *);
int cro_target_Battle_hascondition_08dba8(ResolveActor *,unsigned);
void cro_target_Battle_addcondition_08c4fc(ResolveActor *,unsigned);
int cro_target_Battle_stagevalid_08f83c(ResolveActor *,unsigned,unsigned);
void cro_target_Battle_stagechange_07d9b4(ResolveState *,ResolveActor *,unsigned,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_savequeue_085184(void *);
unsigned cro_target_Battle_groupindex_090864(void *,void *,unsigned);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
void cro_target_Battle_list_030dcc(void *,Byte *,Byte *,unsigned);
int cro_target_Battle_groupvalid_07f708(unsigned);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_assert_0001b8(unsigned,unsigned,unsigned);
void *cro_target_Battle_conditionentry_043970(void *,unsigned,unsigned);
int cro_target_Battle_active_08b034(void *);
void cro_target_Battle_clear_0bcc70(unsigned,unsigned);
void cro_target_Battle_rewind_085b8c(ResolveTargets *);
ResolveActor *cro_target_Battle_next_085b68(ResolveTargets *);
void cro_target_Battle_remove_07f41c(ResolveTargets *,ResolveActor *);
unsigned cro_target_Battle_group_085fd0(void *,unsigned);
unsigned cro_target_Battle_bond_08e7cc(void *,ResolveActor *);
unsigned cro_target_Battle_status_07ff34(ResolveActor *);
int cro_target_Battle_roll_07f718(unsigned);
void cro_target_Battle_statusclear_08c20c(ResolveActor *);
unsigned cro_target_Battle_slotgroup_08926c(unsigned);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_effectkind_0003c8(unsigned);
void cro_target_Battle_conditiondata_07ea60(unsigned,ResolveActor *,ResolveCondition *);
int cro_target_Battle_applycondition_07de14(ResolveState *,ResolveActor *,ResolveActor *,unsigned,const ResolveCondition *,unsigned,unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_fainted_091660(ResolveActor *);
int cro_target_Battle_sameside_092144(void *,unsigned,unsigned);
ResolveActor *cro_target_Battle_target_082390(ResolveTargets *,unsigned);
int cro_target_Battle_mode_08e780(void *);
unsigned cro_target_Battle_reporthandle_07f938(void *,unsigned);
void cro_target_Battle_calculate_07cbd0(ResolveState *,ResolveResult *,ResolveActor *,ResolveTargets *,const ResolveMove *,const Byte *,unsigned,void *);
unsigned cro_target_Battle_damage_022ddc(ResolveState *,ResolveActor *,ResolveTargets *,ResolveResult *,const ResolveMove *,ResolveSettings *,unsigned,unsigned);
void cro_target_Battle_endmessage_0ad310(void *);
int cro_target_Battle_recheck_016234(ResolveState *,ResolveActor *,ResolveActor *,const ResolveMove *,unsigned);
void cro_target_Battle_splitfirst_0dfe8c(ResolveTargets *,void *,ResolveActor *,ResolveTargets *);
void cro_target_Battle_splitsecond_0dfe04(ResolveTargets *,void *,ResolveActor *,ResolveTargets *);
unsigned cro_target_Battle_dispatch_01f668(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,ResolveResult *,ResolveSettings *,unsigned);
void cro_target_Battle_groupmessage_089e20(void *,unsigned);
void cro_target_Battle_initmove_084eac(ResolveState *,unsigned,ResolveActor *,ResolveMove *);
void cro_target_Battle_resettargets_084380(ResolveTargets *);
void cro_target_Battle_addtarget_080684(ResolveTargets *,ResolveActor *);
void cro_target_Battle_sorttargets_084230(ResolveTargets *,void *);
int cro_target_Battle_empty_07efe0(ResolveTargets *);
void cro_target_Battle_reseteffect_07f360(Byte *);
unsigned cro_target_Battle_effectiveness_07f0e4(ResolveState *,ResolveActor *,ResolveActor *,const ResolveMove *,unsigned,signed char *);
void cro_target_Battle_seteffect_07f0bc(Byte *,unsigned,unsigned,int);
void cro_target_Battle_preprocess_020c34(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *);
void cro_target_Battle_prevalidation_022364(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,Byte *,unsigned);
void cro_target_Battle_filter_07f00c(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,Byte *,unsigned,unsigned);
void cro_target_Battle_filterdamage_025650(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,Byte *,unsigned);
void cro_target_Battle_filterstatus_02415c(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,Byte *);
void cro_target_Battle_filterfinal_01cd6c(ResolveState *,const ResolveMove *,ResolveActor *,ResolveTargets *,unsigned);
void cro_target_Battle_reportinit_080124(unsigned *);
void cro_target_Battle_reportdamage_01f18c(ResolveState *,unsigned *,const ResolveMove *,ResolveActor *,ResolveTargets *,Byte *,unsigned);
int cro_target_Battle_usedcombo_083048(ResolveActor *,unsigned);
int cro_target_Battle_comboavailable_0de2b8(ResolveActor *);
ResolveRecord *cro_target_Battle_findqueued_0217e0(ResolveState *,unsigned,unsigned);
unsigned cro_target_Battle_actionkind_0909e8(const unsigned *);
unsigned cro_target_Battle_actionmove_0909b0(const unsigned *,ResolveActor *);
void cro_target_Battle_mark_08c4b8(ResolveActor *,unsigned);
void cro_target_Battle_combo_02866c(ResolveActor *,unsigned,unsigned);
ResolveRecord *cro_target_Battle_findaction_085eac(ResolveState *,unsigned,unsigned);
void cro_target_Battle_consume_016ec4(ResolveState *,ResolveRecord *,unsigned);
extern const Half cro_address_Battle_024f80[3];
}
// CRO file offset 0x22954. Apply a field condition command and dispatch its notifications.
extern "C" int battle_resolve_field_condition(ResolveState *state,Byte *command)
{
    ResolveActor *actor=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    unsigned kind=command[4];
    int changed=0;
    ResolveCondition *condition=&field<ResolveCondition>(command,8);
    if(kind!=10){
        bool allow=command[52]!=0;
        if(cro_target_Battle_condition_07c418(field<void *>(state,28),kind,condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,39,kind,low,high);
            changed=1;
        }else if(allow){
            unsigned slot=cro_target_Battle_conditionslot_07d1d8(condition);
            if(slot!=31){
                cro_target_Battle_clearcondition_08b454(field<void *>(state,28),kind,slot);
                cro_target_Battle_message_086d44(state->messages,40,kind,slot);
                changed=1;
            }
        }
    }else{
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventwrite_08593c(40,0);
        cro_target_Battle_eventrun_0707f4(state,205);
        int duration=cro_target_Battle_eventread_085a08(40);
        __nop();
        if(duration>0){
            cro_target_Battle_setduration_041348(condition,Byte(duration));
            cro_target_Battle_setvalue_07d110(condition,Half(duration));
        }
        __nop();
        cro_target_Battle_eventend_0861c4();
        variant=command[5];
        if(cro_target_Battle_setcondition_08c274(field<void *>(state,28),variant,*condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,41,variant,low,high);
            cro_target_Battle_message_086d44(state->messages,111,0);
            cro_target_Battle_message_086d44(state->messages,103,command[5]);
            changed=1;
        }
    }
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    if(changed)
        cro_target_Battle_effect_086e24(state,command+16);
    if(command[4]==10 && changed){
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventrun_0707f4(state,206);
        __nop();__nop();
        cro_target_Battle_eventend_0861c4();
    }
    return changed;
}
// CRO file offset 0x22c28. Apply and record stat changes.
extern "C" int battle_resolve_stat_change(ResolveState *state,ResolveActor *actor,unsigned,unsigned kind,unsigned amount,ResolveNotice *notice)
{
    if(kind==9){
        if(cro_target_Battle_hascondition_08dba8(actor,9))
            return 0;
        cro_target_Battle_addcondition_08c4fc(actor,9);
        cro_target_Battle_message_086d44(state->messages,28,actor->slot,9);
        notice->message=1688;
        notice->slot=actor->slot;
        return 1;
    }
    if(kind==10){
        int changed=0;
        for(unsigned stat=1;stat<6;++stat)
            if(cro_target_Battle_stagevalid_08f83c(actor,Byte(stat),amount)){
                changed=1;
                cro_target_Battle_stagechange_07d9b4(state,actor,Byte(stat),amount,0,0,0);
            }
        if(changed){
            notice->message=1776;
            notice->slot=actor->slot;
            notice->stat=Byte(amount);
        }
        return changed;
    }
    if(kind-1<7 && cro_target_Battle_stagevalid_08f83c(actor,kind,amount)){
        cro_target_Battle_stagechange_07d9b4(state,actor,kind,amount,0,0,0);
        notice->message=1692;
        notice->slot=actor->slot;
        notice->stat=Byte(kind);
        notice->amount=Byte(amount);
        return 1;
    }
    return 0;
}
// CRO file offset 0x23934. Validate a selected move against a single target and evaluate its report.
extern "C" int battle_resolve_single_move(ResolveState *state,const Byte *command)
{
    ResolveActor *source=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolveActor *target=cro_target_Battle_actor_09003c(state->roster,command[5]);
    ResolveMove move;
    cro_target_Battle_initmove_084eac(state,field<Half>(command,8),source,&move);
    ResolveTargets *targets=field<ResolveTargets *>(state,4264);
    cro_target_Battle_resettargets_084380(field<ResolveTargets *>(state,4256));
    cro_target_Battle_resettargets_084380(targets);
    cro_target_Battle_addtarget_080684(targets,target);
    field<Byte>(targets,47)=1;
    cro_target_Battle_sorttargets_084230(targets,&field<Byte>(state,4192));
    if(cro_target_Battle_empty_07efe0(targets)){
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
        return 0;
    }
    Byte *effectiveness=&field<Byte>(state,7408);
    cro_target_Battle_reseteffect_07f360(effectiveness);
    cro_target_Battle_rewind_085b8c(targets);
    while(ResolveActor *actor=cro_target_Battle_next_085b68(targets)){
        signed char modifier=0;
        unsigned amount=cro_target_Battle_effectiveness_07f0e4(state,source,actor,&move,0,&modifier);
        cro_target_Battle_seteffect_07f0bc(effectiveness,actor->slot,amount,modifier);
    }
    cro_target_Battle_preprocess_020c34(state,&move,source,targets);
    cro_target_Battle_prevalidation_022364(state,&move,source,targets,effectiveness,0);
    if(targets->count)
        cro_target_Battle_filter_07f00c(state,&move,source,targets,effectiveness,58,0);
    cro_target_Battle_filterdamage_025650(state,&move,source,targets,effectiveness,0);
    cro_target_Battle_filterstatus_02415c(state,&move,source,targets,effectiveness);
    cro_target_Battle_filterfinal_01cd6c(state,&move,source,targets,0);
    if(cro_target_Battle_empty_07efe0(targets))
        return 0;
    ResolveReport &report=*field<ResolveReport *>(state,3516);
    ResolveReport previous=report;
    report.move=0;report.group=4;report.target=4;report.active=0;report.flags&=~3;report.detail=0;
    unsigned peak=targets->peak_count;
    report.group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot);
    report.target=4;report.flags&=~3;report.detail=0;
    if(peak==1 && targets->count){
        ResolveActor *first=cro_target_Battle_target_082390(targets,0);
        if(first)
            report.target=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),first->slot);
    }
    report.group=command[6];report.active=1;
    unsigned context;
    cro_target_Battle_reportinit_080124(&context);
    cro_target_Battle_reportdamage_01f18c(state,&context,&move,source,targets,effectiveness,1);
    int result=report.flags&1;
    report=previous;
    return result;
}
// CRO file offset 0x23ce8. Validate a move event and write its report variant.
extern "C" int battle_resolve_move_event(ResolveState *state,ResolveActor *actor,unsigned move,Byte variant,Byte *reported,float report_variant)
{
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_savequeue_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventresult_085a98(13,variant);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,6);
    bool accepted=cro_target_Battle_eventread_085a08(87)!=0;
    variant=Byte(cro_target_Battle_eventread_085a08(13));
    cro_target_Battle_eventend_0861c4();
    *reported=0;
    if(accepted){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,actor->slot);
        if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue)){
            unsigned report_bits=field<unsigned>(&report_variant,0);
            cro_target_Battle_message_086d44(state->messages,70,group,variant,move,0,0,report_bits);
            unsigned checkpoint=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,actor->slot);
            cro_target_Battle_eventrun_0707f4(state,7);
            cro_target_Battle_eventend_0861c4();
            *queue=checkpoint;
            *reported=1;
        }else{
            cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
        }
    }
    *queue=saved;
    return accepted;
}
// CRO file offset 0x23e70. Clear selected conditions from the affected groups.
extern "C" int battle_resolve_group_conditions(ResolveState *state,const Byte *command)
{
    Byte groups[16],count=0;
    cro_target_Battle_list_030dcc(state->battle,groups,&count,command[8]);
    int changed=0;
    for(unsigned i=0;i<count;i=Byte(i+1)){
        unsigned group=groups[i];
        int group_changed=0;
        for(unsigned condition=0;condition<19;++condition){
            unsigned index=1+(condition>>3);
            if(command[4]<=index || !(command[4+index]&(1u<<(condition&7))))
                continue;
            if(!cro_target_Battle_groupvalid_07f708(group)){
                cro_target_Battle_assert_000188(0,0,0,0);
                continue;
            }
            if(!cro_target_Battle_active_08b034(cro_target_Battle_conditionentry_043970(state->roster,group,condition)))
                continue;
            cro_target_Battle_clear_0bcc70(group,condition);
            cro_target_Battle_message_086d44(state->messages,61,group,condition);
            int message;
            switch(condition){
            case 0:message=139;break;
            case 1:message=143;break;
            case 2:message=151;break;
            case 3:message=155;break;
            case 4:message=159;break;
            case 5:message=163;break;
            case 6:message=167;break;
            case 7:message=171;break;
            case 8:message=175;break;
            case 11:message=183;break;
            case 12:message=187;break;
            case 13:message=191;break;
            case 14:message=229;break;
            case 17:message=147;break;
            default:message=-1;break;
            }
            if(message>=0)
                cro_target_Battle_notice_08671c(state->messages,125,message,group,0xffff0000);
            group_changed=1;
        }
        if(group_changed)changed=1;
    }
    return changed;
}
// CRO file offset 0x242fc. Dispatch the repeated hits of a single-target attack.
extern "C" unsigned battle_resolve_repeated_hits(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets,float effectiveness_bits,ResolveIds *ids)
{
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
// CRO file offset 0x247b8. Dispatch damage to the two target groups.
extern "C" unsigned battle_resolve_split_hits(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets,float effectiveness_bits,ResolveIds *ids,unsigned flags)
{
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
// CRO file offset 0x24a04. Apply the condition carried by a move to eligible targets.
extern "C" void battle_resolve_move_condition(ResolveState *state,const ResolveMove *move,ResolveActor *source,ResolveTargets *targets)
{
    cro_target_Battle_rewind_085b8c(targets);
    int applied=0;
    while(ResolveActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned id=move->id;
        Half condition=cro_target_Battle_property_000388(id,11);
        ResolveCondition data;
        cro_target_Battle_conditiondata_07ea60(cro_target_Battle_effectkind_0003c8(id),source,&data);
        if(condition==0xffff){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(&field<Byte>(state,7372)));
            cro_target_Battle_eventwrite_08593c(33,0);
            cro_target_Battle_eventrun_0707f4(state,119);
            condition=Half(cro_target_Battle_eventread_085a08(33));
            cro_target_Battle_eventend_0861c4();
            if(!condition || condition==0xffff){
                cro_target_Battle_remove_07f41c(targets,target);
                continue;
            }
        }
        if(!cro_target_Battle_applycondition_07de14(state,target,source,condition,&data,0,0,0,1,0))
            applied=1;
        else
            cro_target_Battle_remove_07f41c(targets,target);
    }
    if(!applied && !(field<Byte>(state,3653)&32) && (field<Byte>(state,3653)&128))
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
}
// CRO file offset 0x24bac. Find a compatible queued combo and transfer control to its actor.
extern "C" int battle_resolve_combo_move(ResolveQueue *state,ResolveActor *source,unsigned move)
{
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
// CRO file offset 0x24f8c. Resolve affection-triggered status recovery.
extern "C" void battle_resolve_affection_recovery(ResolveState *state,ResolveTargets *targets)
{
    cro_target_Battle_rewind_085b8c(targets);
    while(ResolveActor *actor=cro_target_Battle_next_085b68(targets)){
        if(cro_target_Battle_bond_08e7cc(state->battle,actor)<150)
            continue;
        unsigned status=cro_target_Battle_status_07ff34(actor);
        if(!status || !cro_target_Battle_roll_07f718(20))
            continue;
        unsigned slot=actor->slot;
        cro_target_Battle_statusclear_08c20c(actor);
        cro_target_Battle_message_086d44(state->messages,18,slot);
        cro_target_Battle_message_086d44(state->messages,75,slot,0);
        slot=actor->slot;
        unsigned group=cro_target_Battle_slotgroup_08926c(slot);
        switch(status){
        case 1:cro_target_Battle_notice_08671c(state->messages,125,237,slot,group,0xffff0000);__nop();__nop();break;
        case 2:cro_target_Battle_notice_08671c(state->messages,125,234,slot,group,0xffff0000);__nop();__nop();break;
        case 3:cro_target_Battle_notice_08671c(state->messages,125,238,slot,group,0xffff0000);__nop();__nop();break;
        case 4:cro_target_Battle_notice_08671c(state->messages,125,236,slot,group,0xffff0000);__nop();__nop();break;
        case 5:cro_target_Battle_notice_08671c(state->messages,125,235,slot,group,0xffff0000);__nop();__nop();break;
        }
        cro_target_Battle_message_086d44(state->messages,112,slot,0);
    }
}
struct ResolveMoveRecord {Half id,damage;Byte category,type,source_slot,group;};
struct ResolveEffectSource {ResolveActor *actor;Half move;};
extern "C" {
ResolveScratch *cro_target_Battle_allocscratch_047454(void *);
void cro_target_Battle_releasescratch_047428(void *);
int cro_target_Battle_hassubstitute_08605c(ResolveActor *);
unsigned cro_target_Battle_subdamage_01db40(ResolveState *,ResolveActor *,ResolveActor *,unsigned,unsigned,unsigned,const ResolveMove *);
void cro_target_Battle_recorddamage_07e6b4(void *,ResolveActor *,unsigned,unsigned);
void cro_target_Battle_damageevent_01d0fc(ResolveState *,ResolveActor *,const ResolveMove *,unsigned,Byte *,ResolveActor **,Half *,unsigned);
void cro_target_Battle_effectreport_01a728(ResolveState *,ResolveActor *,unsigned,Byte *,ResolveActor **,unsigned);
void cro_target_Battle_damagereport_018540(ResolveState *,ResolveActor *,const ResolveMove *,unsigned,ResolveActor **,Byte *,unsigned);
void cro_target_Battle_recordmove_08bc94(ResolveActor *,const ResolveMoveRecord *);
void cro_target_Battle_effectivehit_02aba8(void *,unsigned);
void cro_target_Battle_secondarychance_019a8c(ResolveState *,ResolveActor *,unsigned);
unsigned cro_target_Battle_category_0003b8(unsigned);
unsigned cro_target_Battle_percent_07f744(unsigned,unsigned);
int cro_target_Battle_recover_0870b4(ResolveState *,ResolveActor *,ResolveActor *,unsigned,unsigned);
void cro_target_Battle_posteffect_07d72c(ResolveState *,const ResolveMove *,ResolveActor *,ResolveActor *);
unsigned cro_target_Battle_conditioneffect_01ecec(ResolveState *,unsigned,ResolveActor *,ResolveActor *,ResolveCondition *);
void cro_target_Battle_applysecondary_07e824(ResolveState *,ResolveActor *,ResolveActor *,unsigned,unsigned,unsigned,ResolveCondition,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_damagecallback_07e590(ResolveState *,ResolveActor *,ResolveActor *,const ResolveMove *,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_postdamage_0867d8(ResolveState *,ResolveActor *,unsigned,const ResolveEffectSource *);
}
// CRO file offset 0x22ddc. Commit substitute and direct damage, then dispatch secondary effects.
extern "C" unsigned battle_resolve_damage_result(ResolveState *state,ResolveActor *source,ResolveTargets *,ResolveResult *result,const ResolveMove *move,ResolveSettings *settings,unsigned,unsigned flags)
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


extern "C" int battle_ordered_resolve_single_move(ResolveState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    ResolveState *state = incoming_state;
    __schedule_barrier();

    ResolveActor *source=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolveActor *target=cro_target_Battle_actor_09003c(state->roster,command[5]);
    ResolveMove move;
    cro_target_Battle_initmove_084eac(state,field<Half>(command,8),source,&move);
    ResolveTargets *targets=field<ResolveTargets *>(state,4264);
    cro_target_Battle_resettargets_084380(field<ResolveTargets *>(state,4256));
    cro_target_Battle_resettargets_084380(targets);
    cro_target_Battle_addtarget_080684(targets,target);
    field<Byte>(targets,47)=1;
    cro_target_Battle_sorttargets_084230(targets,&field<Byte>(state,4192));
    if(cro_target_Battle_empty_07efe0(targets)){
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
        return 0;
    }
    Byte *effectiveness=&field<Byte>(state,7408);
    cro_target_Battle_reseteffect_07f360(effectiveness);
    cro_target_Battle_rewind_085b8c(targets);
    while(ResolveActor *actor=cro_target_Battle_next_085b68(targets)){
        signed char modifier=0;
        unsigned amount=cro_target_Battle_effectiveness_07f0e4(state,source,actor,&move,0,&modifier);
        cro_target_Battle_seteffect_07f0bc(effectiveness,actor->slot,amount,modifier);
    }
    cro_target_Battle_preprocess_020c34(state,&move,source,targets);
    cro_target_Battle_prevalidation_022364(state,&move,source,targets,effectiveness,0);
    if(targets->count)
        cro_target_Battle_filter_07f00c(state,&move,source,targets,effectiveness,58,0);
    cro_target_Battle_filterdamage_025650(state,&move,source,targets,effectiveness,0);
    cro_target_Battle_filterstatus_02415c(state,&move,source,targets,effectiveness);
    cro_target_Battle_filterfinal_01cd6c(state,&move,source,targets,0);
    if(cro_target_Battle_empty_07efe0(targets))
        return 0;
    ResolveReport &report=*field<ResolveReport *>(state,3516);
    ResolveReport previous=report;
    report.move=0;report.group=4;report.target=4;report.active=0;report.flags&=~3;report.detail=0;
    unsigned peak=targets->peak_count;
    report.group=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),source->slot);
    report.target=4;report.flags&=~3;report.detail=0;
    if(peak==1 && targets->count){
        ResolveActor *first=cro_target_Battle_target_082390(targets,0);
        if(first)
            report.target=cro_target_Battle_group_085fd0(&field<Byte>(state,4192),first->slot);
    }
    report.group=command[6];report.active=1;
    unsigned context;
    cro_target_Battle_reportinit_080124(&context);
    cro_target_Battle_reportdamage_01f18c(state,&context,&move,source,targets,effectiveness,1);
    int result=report.flags&1;
    report=previous;
    return result;
}

extern "C" int battle_ordered_resolve_field_condition(ResolveState *incoming_state, Byte *incoming_command)
{
    Byte *command = incoming_command;
    __schedule_barrier();
    ResolveState *state = incoming_state;
    __schedule_barrier();

    ResolveActor *actor=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    unsigned kind=command[4];
    int changed=0;
    ResolveCondition *condition=&field<ResolveCondition>(command,8);
    if(kind!=10){
        bool allow=command[52]!=0;
        if(cro_target_Battle_condition_07c418(field<void *>(state,28),kind,condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,39,kind,low,high);
            changed=1;
        }else if(allow){
            unsigned slot=cro_target_Battle_conditionslot_07d1d8(condition);
            if(slot!=31){
                cro_target_Battle_clearcondition_08b454(field<void *>(state,28),kind,slot);
                cro_target_Battle_message_086d44(state->messages,40,kind,slot);
                changed=1;
            }
        }
    }else{
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventwrite_08593c(40,0);
        cro_target_Battle_eventrun_0707f4(state,205);
        int duration=cro_target_Battle_eventread_085a08(40);
        __nop();
        if(duration>0){
            cro_target_Battle_setduration_041348(condition,Byte(duration));
            cro_target_Battle_setvalue_07d110(condition,Half(duration));
        }
        __nop();
        cro_target_Battle_eventend_0861c4();
        variant=command[5];
        if(cro_target_Battle_setcondition_08c274(field<void *>(state,28),variant,*condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,41,variant,low,high);
            cro_target_Battle_message_086d44(state->messages,111,0);
            cro_target_Battle_message_086d44(state->messages,103,command[5]);
            changed=1;
        }
    }
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    if(changed)
        cro_target_Battle_effect_086e24(state,command+16);
    if(command[4]==10 && changed){
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventrun_0707f4(state,206);
        __nop();__nop();
        cro_target_Battle_eventend_0861c4();
    }
    return changed;
}

extern "C" int battle_ordered_resolve_move_event(ResolveState *incoming_state, ResolveActor *incoming_actor, unsigned incoming_move, Byte incoming_variant, Byte *incoming_reported, float incoming_reportVariant)
{
    float report_variant = incoming_reportVariant;
    __schedule_barrier();
    Byte *reported = incoming_reported;
    __schedule_barrier();
    Byte variant = incoming_variant;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    ResolveActor *actor = incoming_actor;
    __schedule_barrier();
    ResolveState *state = incoming_state;
    __schedule_barrier();

    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_savequeue_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventresult_085a98(13,variant);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,6);
    bool accepted=cro_target_Battle_eventread_085a08(87)!=0;
    variant=Byte(cro_target_Battle_eventread_085a08(13));
    cro_target_Battle_eventend_0861c4();
    *reported=0;
    if(accepted){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,actor->slot);
        if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue)){
            unsigned report_bits=field<unsigned>(&report_variant,0);
            cro_target_Battle_message_086d44(state->messages,70,group,variant,move,0,0,report_bits);
            unsigned checkpoint=cro_target_Battle_savequeue_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,actor->slot);
            cro_target_Battle_eventrun_0707f4(state,7);
            cro_target_Battle_eventend_0861c4();
            *queue=checkpoint;
            *reported=1;
        }else{
            cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000);
        }
    }
    *queue=saved;
    return accepted;
}

extern "C" void battle_ordered_resolve_affection_recovery(ResolveState *incoming_state, ResolveTargets *incoming_targets)
{
    ResolveTargets *targets = incoming_targets;
    __schedule_barrier();
    ResolveState *state = incoming_state;
    __schedule_barrier();

    cro_target_Battle_rewind_085b8c(targets);
    while(ResolveActor *actor=cro_target_Battle_next_085b68(targets)){
        if(cro_target_Battle_bond_08e7cc(state->battle,actor)<150)
            continue;
        unsigned status=cro_target_Battle_status_07ff34(actor);
        if(!status || !cro_target_Battle_roll_07f718(20))
            continue;
        unsigned slot=actor->slot;
        cro_target_Battle_statusclear_08c20c(actor);
        cro_target_Battle_message_086d44(state->messages,18,slot);
        cro_target_Battle_message_086d44(state->messages,75,slot,0);
        slot=actor->slot;
        unsigned group=cro_target_Battle_slotgroup_08926c(slot);
        switch(status){
        case 1:cro_target_Battle_notice_08671c(state->messages,125,237,slot,group,0xffff0000);__nop();__nop();break;
        case 2:cro_target_Battle_notice_08671c(state->messages,125,234,slot,group,0xffff0000);__nop();__nop();break;
        case 3:cro_target_Battle_notice_08671c(state->messages,125,238,slot,group,0xffff0000);__nop();__nop();break;
        case 4:cro_target_Battle_notice_08671c(state->messages,125,236,slot,group,0xffff0000);__nop();__nop();break;
        case 5:cro_target_Battle_notice_08671c(state->messages,125,235,slot,group,0xffff0000);__nop();__nop();break;
        }
        cro_target_Battle_message_086d44(state->messages,112,slot,0);
    }
}


extern "C" int battle_schedule_resolve_combo_move(ResolveQueue *state,ResolveActor *source,unsigned move)
{
    unsigned index;
    __schedule_barrier();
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

extern "C" int battle_schedule_resolve_field_condition(ResolveState *state,Byte *command)
{
    ResolveActor *actor=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    __schedule_barrier();
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    unsigned kind=command[4];
    int changed=0;
    ResolveCondition *condition=&field<ResolveCondition>(command,8);
    if(kind!=10){
        bool allow=command[52]!=0;
        if(cro_target_Battle_condition_07c418(field<void *>(state,28),kind,condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,39,kind,low,high);
            changed=1;
        }else if(allow){
            unsigned slot=cro_target_Battle_conditionslot_07d1d8(condition);
            if(slot!=31){
                cro_target_Battle_clearcondition_08b454(field<void *>(state,28),kind,slot);
                cro_target_Battle_message_086d44(state->messages,40,kind,slot);
                changed=1;
            }
        }
    }else{
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventwrite_08593c(40,0);
        cro_target_Battle_eventrun_0707f4(state,205);
        int duration=cro_target_Battle_eventread_085a08(40);
        __nop();
        if(duration>0){
            cro_target_Battle_setduration_041348(condition,Byte(duration));
            cro_target_Battle_setvalue_07d110(condition,Half(duration));
        }
        __nop();
        cro_target_Battle_eventend_0861c4();
        variant=command[5];
        if(cro_target_Battle_setcondition_08c274(field<void *>(state,28),variant,*condition)){
            unsigned low=0,high=0;
            void *messages=state->messages;
            cro_target_Battle_unpack_082d58(condition,&low,&high);
            cro_target_Battle_message_086d44(messages,41,variant,low,high);
            cro_target_Battle_message_086d44(state->messages,111,0);
            cro_target_Battle_message_086d44(state->messages,103,command[5]);
            changed=1;
        }
    }
    if(field<unsigned>(command,0)&0x800000)
        cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    if(changed)
        cro_target_Battle_effect_086e24(state,command+16);
    if(command[4]==10 && changed){
        unsigned slot=(field<unsigned>(command,0)>>8)&31;
        unsigned variant=command[5];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventarg_08626c(100,variant);
        cro_target_Battle_eventrun_0707f4(state,206);
        __nop();__nop();
        cro_target_Battle_eventend_0861c4();
    }
    return changed;
}


extern "C" unsigned battle_branch_order_resolve_damage_result(ResolveState *state,ResolveActor *source,ResolveTargets *,ResolveResult *result,const ResolveMove *move,ResolveSettings *settings,unsigned,unsigned flags)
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
            }else if (!(notice==5)) {
                unsigned saved=cro_target_Battle_savequeue_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventrun_0707f4(state,141);
                __nop();__nop();
                cro_target_Battle_eventend_0861c4();
                *queue=saved;
            } else {
                unsigned group=cro_target_Battle_slotgroup_08926c(slot);
                cro_target_Battle_notice_08671c(state->messages,125,233,slot,group,0xffff0000);
                cro_target_Battle_message_086d44(state->messages,112,slot,0);
                __nop();__nop();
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


extern "C" unsigned battle_volatile_repeated_resolve_damage_result(ResolveState *state,ResolveActor *source,ResolveTargets *,ResolveResult *result,const ResolveMove *move,ResolveSettings *settings,unsigned,unsigned flags)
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
            cro_target_Battle_recorddamage_07e6b4(field<void * volatile>(state,4256),scratch->targets[i],actual,1);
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
        cro_target_Battle_recorddamage_07e6b4(field<void * volatile>(state,4256),scratch->targets[i],scratch->damage[i],0);
        ResolveActor *target=scratch->targets[i];
        Half damage=scratch->damage[i];
        unsigned source_slot=source->slot,target_slot=target->slot;
        ResolveMoveRecord record;
        record.id=move->id;record.damage=damage;record.category=move->category;record.type=move->type;record.source_slot=source_slot;record.group=group;
        cro_target_Battle_recordmove_08bc94(target,&record);
        cro_target_Battle_message_086d44(state->messages,52,target_slot,source_slot,group,move->type,move->category,move->id,damage);
        cro_target_Battle_mark_08c4b8(scratch->targets[i],2);
        if(field<void * volatile>(state,3584) && scratch->effectiveness[i]>=8)
            cro_target_Battle_effectivehit_02aba8(field<void * volatile>(state,3584),scratch->targets[i]->slot);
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
