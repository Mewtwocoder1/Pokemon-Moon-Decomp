#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct ResolutionActor {Byte reserved[18];Half item;Byte padding[5];Byte slot;};
struct ResolutionState {void *owner,*battle,*roster,*messages;};
struct ResolutionMove {Half id,source_move;Byte reserved[2],type,category;};
struct ResolutionTargets {Byte reserved[44];Byte count,peak_count;};
struct ResolutionNotice {Half message;Byte slot;};
struct ResolutionRecord {unsigned first,second;};
struct ResolutionCondition {unsigned packed,extra;};
struct ResolutionRule {Byte kind,first,second;};
extern "C" {
extern const ResolutionRule cro_address_Battle_01c728[25];
unsigned cro_target_Battle_group_08926c(unsigned);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
void cro_target_Battle_message_086d44(void *,unsigned,...);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(ResolutionState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_eventend_0861c4();
unsigned cro_target_Battle_movekind_0003c0(unsigned);
int cro_target_Battle_noticeprepare_022c28(ResolutionState *,ResolutionActor *,unsigned,unsigned,unsigned,ResolutionNotice *);
int cro_target_Battle_resetactor_08c5a8(ResolutionActor *);
int cro_target_Battle_available_086dec(ResolutionActor *);
int cro_target_Battle_healblocked_08722c(ResolutionActor *);
unsigned cro_target_Battle_stat_0903c4(ResolutionActor *,unsigned);
int cro_target_Battle_heal_080a40(ResolutionState *,ResolutionActor *,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_groupindex_090864(void *,void *,unsigned);
void *cro_target_Battle_groupdata_041050(void *,unsigned,unsigned);
int cro_target_Battle_groupdetails_08c490(void *,ResolutionRecord *);
void cro_target_Battle_setgroupdata_0b4c20(unsigned,unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_special_0dab18(ResolutionActor *,unsigned);
ResolutionActor *cro_target_Battle_target_082390(ResolutionTargets *,unsigned);
unsigned cro_target_Battle_effectindex_0b2e60(unsigned);
ResolutionActor *cro_target_Battle_actor_09003c(void *,unsigned);
int cro_target_Battle_fainted_091660(ResolutionActor *);
int cro_target_Battle_recorded_087268(void *,unsigned);
int cro_target_Battle_expire_08c348(ResolutionActor *,unsigned,ResolutionRecord *,signed char *);
unsigned cro_target_Battle_extent_085184(void *);
void cro_target_Battle_expireeffect_0ae600(ResolutionActor *,unsigned,ResolutionRecord *,signed char,ResolutionState *);
int cro_target_Battle_endcondition_08140c(ResolutionState *);
int cro_target_Battle_endmode_08058c(unsigned);
unsigned cro_target_Battle_packslots_0aca44(const Byte *);
void cro_target_Battle_finalizeturn_081710(ResolutionState *);
void *cro_target_Battle_conditionentry_043970(void *,unsigned,unsigned);
void cro_target_Battle_tickcondition_0414e8(void *);
int cro_target_Battle_conditionexpired_0df38c(void *);
int cro_target_Battle_groupvalid_07f708(unsigned);
int cro_target_Battle_conditionactive_08b034(void *);
void cro_target_Battle_clearcondition_0bcc70(unsigned,unsigned);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_recordgroup_085fd0(void *,unsigned);
unsigned cro_target_Battle_weather_082bac(ResolutionState *);
int cro_target_Battle_weatherimmune_07d9a0(unsigned);
unsigned cro_target_Battle_types_08bb94(ResolutionActor *);
unsigned cro_target_Battle_status_07ff34(ResolutionActor *);
int cro_target_Battle_abilityimmune_07d990(unsigned);
void cro_target_Battle_rewind_085b8c(ResolutionTargets *);
ResolutionActor *cro_target_Battle_next_085b68(ResolutionTargets *);
int cro_target_Battle_validate_016234(ResolutionState *,ResolutionActor *,ResolutionActor *,const ResolutionMove *,Byte *);
void cro_target_Battle_remove_07f41c(ResolutionTargets *,ResolutionActor *);
int cro_target_Battle_filtered_07efe0(ResolutionTargets *);
void cro_target_Battle_mark_0830bc(void *,unsigned,unsigned);
unsigned cro_target_Battle_unmodifiedstat_07f970(ResolutionActor *,unsigned);
unsigned cro_target_Battle_criticalstat_07d8b0(ResolutionActor *,unsigned);
void cro_target_Battle_range_082da8(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
int cro_target_Battle_battleflag_08201c(void *,unsigned);
void cro_target_Battle_sethp_08e6f0(ResolutionActor *,unsigned);
void cro_target_Battle_faint_080de0(ResolutionActor *,unsigned,unsigned);
void cro_target_Battle_beginmessage_0ad2c0(void *,unsigned);
void cro_target_Battle_appendmessage_0ad15c(void *,unsigned);
int cro_target_Battle_hascondition_0907fc(ResolutionActor *,unsigned);
unsigned cro_target_Battle_findcondition_07d86c(ResolutionActor *);
void cro_target_Battle_removecondition_085dc8(ResolutionState *,ResolutionActor *,unsigned,ResolutionCondition *);
void cro_target_Battle_effect_086e24(ResolutionState *,const void *);
int cro_target_Battle_conditioneffect_05815c(unsigned,const ResolutionCondition *,ResolutionActor *,void *,void *);
void cro_target_Battle_resetwork_084424(void *);
void cro_target_Battle_setitem_086494(ResolutionState *,ResolutionActor *,unsigned,unsigned);
void cro_target_Battle_removeeffect_0866a0(ResolutionState *,ResolutionActor *,unsigned);
int cro_target_Battle_battlemode_091738(void *);
void cro_target_Battle_itemnotice_012854(void *);
void *cro_target_Battle_party_08ebd8(void *,unsigned);
int cro_target_Battle_partyposition_08aec0(void *,ResolutionActor *);
unsigned cro_target_Battle_partyindex_08d86c(void *,unsigned,unsigned);
void cro_target_Battle_swaprecords_0b3d40(void *,unsigned,unsigned);
void cro_target_Battle_swapparty_08eb50(void *,unsigned,unsigned);
ResolutionActor *cro_target_Battle_partyactor_08e194(void *,unsigned);
void cro_target_Battle_status_08c4b8(ResolutionActor *,unsigned);
ResolutionActor *cro_target_Battle_partymember_091690(void *,unsigned);
int cro_target_Battle_substitute_08605c(ResolutionActor *);
int cro_target_Battle_fraction_07d848(ResolutionActor *,unsigned);
void cro_target_Battle_damage_080928(ResolutionState *,ResolutionActor *,int,unsigned,unsigned,unsigned);
void cro_target_Battle_setsubstitute_08c128(ResolutionActor *,unsigned);
void cro_target_Battle_fail_082c34(ResolutionState *,unsigned,unsigned,unsigned);
void cro_target_Battle_effectivenessreport_01a728(ResolutionState *,ResolutionActor *,unsigned,const Byte *,ResolutionActor **,unsigned);
void cro_target_Battle_damagereport_018540(ResolutionState *,ResolutionActor *,const ResolutionMove *,unsigned,ResolutionActor **,Byte *,unsigned);
int cro_target_Battle_substitutedamage_02867c(ResolutionActor *,Half *);
void cro_target_Battle_clearsubstitute_08b82c(ResolutionActor *);
unsigned cro_target_Battle_category_0003b8(unsigned);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_percent_07f744(unsigned,unsigned);
int cro_target_Battle_recovery_0870b4(ResolutionState *,ResolutionActor *,ResolutionActor *,unsigned,unsigned);
void cro_target_Battle_moveeffect_07d72c(ResolutionState *,const ResolutionMove *,ResolutionActor *,ResolutionActor *);
void cro_target_Battle_impact_07e590(ResolutionState *,ResolutionActor *,ResolutionActor *,const ResolutionMove *,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_random_082c00(unsigned);
}
// Batch source.
// CRO file offset 0x1c448.
extern "C" void battle_prepare_move_condition_notice(ResolutionState *state,ResolutionActor *actor,unsigned move,ResolutionNotice *output)
{
    unsigned first=0,second=0,zero=0;
    unsigned kind=cro_target_Battle_movekind_0003c0(move);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventwrite_08593c(93,kind);
    cro_target_Battle_eventrun_0707f4(state,25);
    kind=static_cast<Byte>(cro_target_Battle_eventread_085a08(93));
    cro_target_Battle_eventend_0861c4();
    const ResolutionRule *rules=cro_address_Battle_01c728;
    for(unsigned i=0;i<25;++i){
        if(rules[i].kind==kind){
            first=rules[i].first;
            second=rules[i].second;
            break;
        }
    }
    if(cro_target_Battle_noticeprepare_022c28(state,actor,move,static_cast<Byte>(first),static_cast<Byte>(second),output))return;
    if(static_cast<Byte>(kind)==26&&cro_target_Battle_resetactor_08c5a8(actor)){
        cro_target_Battle_message_086d44(state->messages,13,actor->slot);
        output->message=1788;
        output->slot=actor->slot;
        return;
    }
    if(static_cast<Byte>(kind)==27&&cro_target_Battle_available_086dec(actor)&&!cro_target_Battle_healblocked_08722c(actor)){
        unsigned maximum=cro_target_Battle_stat_0903c4(actor,14);
        unsigned current=cro_target_Battle_stat_0903c4(actor,13);
        if(cro_target_Battle_heal_080a40(state,actor,static_cast<Half>(maximum-current),1,zero,zero)){
            output->message=1792;
            output->slot=actor->slot;
            return;
        }
    }
    if(static_cast<Byte>(kind)==28){
        unsigned slot=actor->slot;
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
        ResolutionRecord details;
        details.second=0;
        void *data=cro_target_Battle_groupdata_041050(state->roster,group,5);
        if(cro_target_Battle_groupdetails_08c490(data,&details)){
            cro_target_Battle_setgroupdata_0b4c20(5,group,slot,details.second,0);
            cro_target_Battle_message_086d44(state->messages,56,5,group,details.first);
            output->message=1796;
            output->slot=actor->slot;
            return;
        }
    }
    if(static_cast<Byte>(kind)==29&&cro_target_Battle_special_0dab18(actor,29)){
        output->message=1804;
        output->slot=actor->slot;
        return;
    }
    output->message=1684;
    output->slot=actor->slot;
}
// CRO file offset 0x1c73c.
extern "C" void battle_expire_target_move_effects(ResolutionState *state,ResolutionTargets *targets)
{
    union SlotBuffer {unsigned words[2];Byte slots[8];} buffer;
    buffer.words[0]=0;
    buffer.words[1]=0;
    unsigned count=targets->count;
    for(unsigned i=0;i<count;++i){
        ResolutionActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        buffer.slots[i]=target->slot;
    }
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned index=0;
    unsigned effect;
    while((effect=cro_target_Battle_effectindex_0b2e60(index++))!=0){
        for(unsigned i=0;i<count;++i){
            ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,buffer.slots[i]);
            __nop();
            if(!cro_target_Battle_fainted_091660(target)&&cro_target_Battle_recorded_087268(records,target->slot)){
                ResolutionRecord record;
                signed char remaining;
                if(cro_target_Battle_expire_08c348(target,effect,&record,&remaining)){
                    unsigned saved=cro_target_Battle_extent_085184(queue);
                    cro_target_Battle_expireeffect_0ae600(target,effect,&record,remaining,state);
                    *queue=saved;
                }
            }
            if(field<Byte>(state,3653)&1)break;
        }
        if(cro_target_Battle_endcondition_08140c(state)&&cro_target_Battle_endmode_08058c(field<Byte>(state->battle,2660)))break;
    }
    unsigned slots=cro_target_Battle_packslots_0aca44(buffer.slots);
    cro_target_Battle_message_086d44(state->messages,23,static_cast<Byte>(count),static_cast<Byte>(index),slots);
    __nop();
    cro_target_Battle_finalizeturn_081710(state);
}
// CRO file offset 0x1c8e8.
extern "C" void battle_tick_group_conditions(ResolutionState *state)
{
    for(unsigned group=0;group<4;++group){
        for(unsigned index=0;index<19;++index){
            unsigned side=static_cast<Byte>(group),condition=static_cast<Byte>(index);
            void *entry=cro_target_Battle_conditionentry_043970(state->roster,side,condition);
            __nop();
            if(!field<void *>(entry,20))continue;
            unsigned type=field<unsigned>(entry,8)&7;
            if(type!=2&&type!=4)continue;
            cro_target_Battle_tickcondition_0414e8(cro_target_Battle_conditionentry_043970(state->roster,side,condition));
            cro_target_Battle_message_086d44(state->messages,62,side,condition);
            __nop();
            if(!cro_target_Battle_conditionexpired_0df38c(entry))continue;
            if(cro_target_Battle_groupvalid_07f708(side)){
                if(cro_target_Battle_conditionactive_08b034(cro_target_Battle_conditionentry_043970(state->roster,side,condition))){
                    cro_target_Battle_clearcondition_0bcc70(side,condition);
                    cro_target_Battle_message_086d44(state->messages,61,side,condition);
                }
            }else{
                cro_target_Battle_assert_000188(0,0,0,0);
                __nop();__nop();
            }
            int notice=-1;
            switch(condition){
            case 0:notice=139;break;
            case 1:notice=143;break;
            case 2:notice=151;break;
            case 3:notice=155;break;
            case 4:notice=159;break;
            case 5:notice=163;break;
            case 6:notice=167;break;
            case 7:notice=171;break;
            case 8:notice=175;break;
            case 9:break;
            case 10:break;
            case 11:notice=183;break;
            case 12:notice=187;break;
            case 13:notice=191;break;
            case 14:notice=229;break;
            case 15:break;
            case 16:break;
            case 17:notice=147;break;
            }
            if(notice>=0)cro_target_Battle_notice_08671c(state->messages,125,notice,side,0xffff0000u);
        }
    }
}
// CRO file offset 0x1cbc8.
extern "C" unsigned battle_check_condition_type_immunity(ResolutionState *state,ResolutionActor *actor,unsigned condition)
{
    if(cro_target_Battle_weatherimmune_07d9a0(cro_target_Battle_weather_082bac(state))&&condition==3)return 3;
    if(condition==5){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==8||((types>>5)&31)==8||((types>>10)&31)==8||(types&31)==3||((types>>5)&31)==3||((types>>10)&31)==3)return 2;
    }else if(condition==4){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==9||((types>>5)&31)==9||((types>>10)&31)==9)return 2;
    }else if(condition==3){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==14||((types>>5)&31)==14||((types>>10)&31)==14)return 2;
    }else if(condition==18){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==11||((types>>5)&31)==11||((types>>10)&31)==11)return 2;
    }else if(condition==1){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==12||((types>>5)&31)==12||((types>>10)&31)==12)return 2;
    }else if(condition==14){
        if(cro_target_Battle_status_07ff34(actor))return 3;
    }else if(condition==16){
        unsigned ability=static_cast<Byte>(cro_target_Battle_stat_0903c4(actor,16));
        __nop();
        if(cro_target_Battle_abilityimmune_07d990(ability))return 3;
    }
    return 0;
}
// CRO file offset 0x1cd6c.
extern "C" void battle_check_move_targets_with_notice(ResolutionState *state,const ResolutionMove *move,ResolutionActor *actor,ResolutionTargets *targets,void *result)
{
    if(!targets->count)return;
    if(targets->peak_count==1&&cro_target_Battle_target_082390(targets,0)==actor)return;
    cro_target_Battle_rewind_085b8c(targets);
    const unsigned sentinel=0xffff0000u;
    Byte status;
    while(ResolutionActor *target=cro_target_Battle_next_085b68(targets)){
        __nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
        __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(18,move->id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,33);
        __nop();
        if(cro_target_Battle_eventread_085a08(87)){
            cro_target_Battle_eventend_0861c4();
            __nop();__nop();
            continue;
        }
        __nop();cro_target_Battle_eventend_0861c4();
        if(cro_target_Battle_validate_016234(state,actor,target,move,&status))continue;
        cro_target_Battle_remove_07f41c(targets,target);
        if(status){
            unsigned slot=target->slot;
            __nop();
            unsigned group=cro_target_Battle_group_08926c(slot);
            cro_target_Battle_notice_08671c(state->messages,125,239,slot,group,sentinel);
            cro_target_Battle_message_086d44(state->messages,112,slot,0);
        }else cro_target_Battle_notice_08671c(state->messages,126,284,target->slot,sentinel);
        __nop();__nop();
    }
    if(result&&cro_target_Battle_filtered_07efe0(targets))cro_target_Battle_mark_0830bc(result,actor->slot,1);
}
struct ResolutionAttackQuery {unsigned critical;Byte *bypass;};
// CRO file offset 0x1cf60.
extern "C" unsigned battle_calculate_event_attack_stat(ResolutionState *state,ResolutionActor *actor,ResolutionActor *target,const ResolutionMove *move,ResolutionAttackQuery query)
{
    unsigned critical=query.critical;
    Byte *bypass=query.bypass;
    __schedule_barrier();
    unsigned stat=move->category==2?10:8;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventwrite_08593c(64,31);
    cro_target_Battle_eventwrite_08593c(87,0);
    cro_target_Battle_eventrun_0707f4(state,72);
    unsigned slot=static_cast<Byte>(cro_target_Battle_eventread_085a08(64));
    if(slot!=31)actor=cro_target_Battle_actor_09003c(state->roster,slot);
    Half attack;
    if(cro_target_Battle_eventread_085a08(87)){
        attack=cro_target_Battle_unmodifiedstat_07f970(actor,stat);
        __nop();
    }else if(critical){
        attack=cro_target_Battle_criticalstat_07d8b0(actor,stat);
        __nop();__nop();
    }else{
        __nop();
        attack=cro_target_Battle_stat_0903c4(actor,stat);
    }
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(30,move->category);
    cro_target_Battle_eventwrite_08593c(55,attack);
    cro_target_Battle_range_082da8(57,4096,410,131072);
    cro_target_Battle_eventresult_085a98(88,0);
    cro_target_Battle_eventrun_0707f4(state,74);
    __nop();
    attack=cro_target_Battle_eventread_085a08(55);
    unsigned scale=cro_target_Battle_eventread_085a08(57);
    attack=cro_target_Battle_scale_082d6c(attack,scale);
    *bypass=cro_target_Battle_eventread_085a08(88)!=0;
    cro_target_Battle_eventend_0861c4();
    return attack;
}
struct ResolutionDamageArrays {const Byte *effectiveness;ResolutionActor **targets;const Half *damage;};
// CRO file offset 0x1d0fc.
extern "C" void battle_report_target_damage_values(ResolutionState *state,ResolutionActor *source,const ResolutionMove *move,unsigned count,ResolutionDamageArrays arrays)
{
    const Byte *effectiveness=arrays.effectiveness;
    ResolutionActor **targets=arrays.targets;
    const Half *damage=arrays.damage;
    __schedule_barrier();
    unsigned high=0;
    struct Scratch {ResolutionActor *target;unsigned source_slot,reason,low;};
    volatile Scratch local;
    local.low=0;
    for(unsigned i=0;i<count;++i){
        unsigned amount=damage[i];
        local.reason=3;
        local.target=targets[i];
        local.source_slot=source->slot;
        if(!cro_target_Battle_battleflag_08201c(state->battle,5)){
            cro_target_Battle_sethp_08e6f0(local.target,static_cast<Half>(amount));
            __nop();
            if(cro_target_Battle_fainted_091660(local.target))cro_target_Battle_faint_080de0(local.target,local.reason,local.source_slot);
            void *messages=state->messages;
            cro_target_Battle_message_086d44(messages,2,local.target->slot,static_cast<Half>(amount));
        }
        if(effectiveness[i]>7)high=static_cast<Byte>(high+1);
        else if(effectiveness[i]<7)local.low=static_cast<Byte>(local.low+1);
    }
    unsigned kind=high?2:(local.low?3:1);
    cro_target_Battle_beginmessage_0ad2c0(state->messages,(count&127)*2);
    for(unsigned i=0;i<count;++i){
        cro_target_Battle_appendmessage_0ad15c(state->messages,targets[i]->slot);
        cro_target_Battle_appendmessage_0ad15c(state->messages,effectiveness[i]);
    }
    cro_target_Battle_message_086d44(state->messages,73,static_cast<Byte>(count),kind,move->id);
}
// CRO file offset 0x1d27c.
extern "C" int battle_remove_participant_conditions(ResolutionState *state,const Byte *command,void *context)
{
    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned result=0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    unsigned *queue=&field<unsigned>(state,7460);
    void *work=&field<Byte>(state,7372);
    for(unsigned i=0;i<command[17];++i){
        ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[5+i]);
        __nop();
        if(!cro_target_Battle_available_086dec(target))continue;
        unsigned kind=command[4];
        for(;;){
            unsigned condition=cro_target_Battle_status_07ff34(target);
            switch(static_cast<Byte>(kind)){
            case 42:
                if(!condition)break;
                kind=0;
                break;
            case 43:
                if(condition)kind=6;
                else if(cro_target_Battle_hascondition_0907fc(target,6)){
                    condition=6;
                    kind=0;
                }
                break;
            case 44:
                __nop();
                condition=cro_target_Battle_findcondition_07d86c(target);
                break;
            default:
                condition=cro_target_Battle_hascondition_0907fc(target,static_cast<Byte>(kind))?static_cast<Byte>(kind):0;
                kind=0;
                break;
            }
            if(!condition)break;
            ResolutionCondition removed;
            cro_target_Battle_removecondition_085dc8(state,target,condition,&removed);
            if(command[18])cro_target_Battle_effect_086e24(state,command+20);
            else if(cro_target_Battle_conditioneffect_05815c(condition,&removed,target,context,work)){
                cro_target_Battle_effect_086e24(state,work);
                __nop();cro_target_Battle_resetwork_084424(work);
                __nop();__nop();
            }
            if(condition==19&&target->item){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                __nop();__nop();cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
            result=1;
        }
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}
// CRO file offset 0x1d50c.
extern "C" int battle_exchange_participant_items(ResolutionState *state,const Byte *command)
{
    ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned source_item=source->item,target_item=target->item;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,target->slot);
    cro_target_Battle_eventarg_08626c(49,source_item);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,185);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    *queue=saved;
    if(blocked){
        saved=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,target->slot);
        cro_target_Battle_eventrun_0707f4(state,186);
        cro_target_Battle_eventend_0861c4();
        *queue=saved;
        return 0;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_effect_086e24(state,command+8);
    cro_target_Battle_effect_086e24(state,command+44);
    cro_target_Battle_effect_086e24(state,command+80);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    cro_target_Battle_setitem_086494(state,source,target_item,0);
    cro_target_Battle_setitem_086494(state,target,source_item,0);
    cro_target_Battle_removeeffect_0866a0(state,source,7);
    cro_target_Battle_removeeffect_0866a0(state,target,7);
    if(command[5]&&target_item&&!cro_target_Battle_battlemode_091738(state->battle)&&cro_target_Battle_group_08926c(command[4])==1)
        cro_target_Battle_itemnotice_012854(state->battle);
    return 1;
}
// CRO file offset 0x1d718.
extern "C" int battle_swap_participant_positions(ResolutionState *state,const Byte *command)
{
    if(command[4]==command[5])return 0;
    unsigned group=cro_target_Battle_group_08926c(command[4]);
    if(cro_target_Battle_group_08926c(command[5])!=group)return 0;
    ResolutionActor *first=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolutionActor *second=cro_target_Battle_actor_09003c(state->roster,command[5]);
    if(cro_target_Battle_fainted_091660(first)||cro_target_Battle_fainted_091660(second))return 0;
    void *party=cro_target_Battle_party_08ebd8(state->roster,group);
    int first_position=cro_target_Battle_partyposition_08aec0(party,first);
    int second_position=cro_target_Battle_partyposition_08aec0(party,second);
    if(first_position<0||second_position<0)return 0;
    unsigned first_slot=static_cast<Byte>(first_position),second_slot=static_cast<Byte>(second_position);
    party=cro_target_Battle_party_08ebd8(state->roster,group);
    unsigned first_index=cro_target_Battle_partyindex_08d86c(state->battle,group,first_slot);
    unsigned second_index=cro_target_Battle_partyindex_08d86c(state->battle,group,second_slot);
    cro_target_Battle_swaprecords_0b3d40(&field<Byte>(state,4192),first_index,second_index);
    cro_target_Battle_swapparty_08eb50(party,first_slot,second_slot);
    cro_target_Battle_message_086d44(state->messages,91,group,first_index,second_index);
    first=cro_target_Battle_partyactor_08e194(party,first_slot);
    second=cro_target_Battle_partyactor_08e194(party,second_slot);
    if(!cro_target_Battle_fainted_091660(first))cro_target_Battle_status_08c4b8(first,12);
    if(!cro_target_Battle_fainted_091660(second))cro_target_Battle_status_08c4b8(second,12);
    cro_target_Battle_effect_086e24(state,command+8);
    first_slot=static_cast<Byte>(first_position);
    second_slot=static_cast<Byte>(second_position);
    party=cro_target_Battle_party_08ebd8(state->roster,group);
    first=cro_target_Battle_partymember_091690(party,first_slot);
    second=cro_target_Battle_partymember_091690(party,second_slot);
    unsigned *queue=&field<unsigned>(state,7460);
    if(!cro_target_Battle_fainted_091660(first)){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(2,first->slot);
        cro_target_Battle_eventrun_0707f4(state,195);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
    }
    if(!cro_target_Battle_fainted_091660(second)){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        __nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(2,second->slot);
        cro_target_Battle_eventrun_0707f4(state,195);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
    }
    return 1;
}
// CRO file offset 0x1d9cc.
extern "C" int battle_create_participant_substitute(ResolutionState *state,ResolutionActor *actor)
{
    const unsigned sentinel=0xffff0000u;
    if(cro_target_Battle_substitute_08605c(actor)){
        cro_target_Battle_notice_08671c(state->messages,126,1054,actor->slot,sentinel);
        return 0;
    }
    int amount=cro_target_Battle_fraction_07d848(actor,4);
    int current=cro_target_Battle_stat_0903c4(actor,13);
    if(current>amount){
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),actor->slot);
        if(group!=4){
            cro_target_Battle_damage_080928(state,actor,-amount,14,actor->slot,1);
            cro_target_Battle_removeeffect_0866a0(state,actor,1);
            cro_target_Battle_setsubstitute_08c128(actor,static_cast<Half>(amount));
            cro_target_Battle_message_086d44(state->messages,47,actor->slot,static_cast<Half>(amount));
            cro_target_Battle_message_086d44(state->messages,106,group);
            __nop();
            cro_target_Battle_notice_08671c(state->messages,126,1050,actor->slot,sentinel);
            return 1;
        }
    }
    cro_target_Battle_fail_082c34(state,136,0,0);
    __nop();__nop();
    return 0;
}
// CRO file offset 0x1db40.
extern "C" unsigned battle_apply_substitute_damage(ResolutionState *state,ResolutionActor *source,ResolutionActor *target,Half damage,Byte effectiveness,Byte blocked,const ResolutionMove *move)
{
    cro_target_Battle_message_086d44(state->messages,109,target->slot,effectiveness,move->id);
    const unsigned sentinel=0xffff0000u;
    cro_target_Battle_notice_08671c(state->messages,126,1058,target->slot,sentinel);
    cro_target_Battle_effectivenessreport_01a728(state,source,1,&effectiveness,&target,0);
    cro_target_Battle_damagereport_018540(state,source,move,1,&target,&blocked,0);
    if(cro_target_Battle_substitutedamage_02867c(target,&damage)){
        unsigned slot=target->slot;
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot);
        cro_target_Battle_notice_08671c(state->messages,126,1062,target->slot,sentinel);
        cro_target_Battle_clearsubstitute_08b82c(target);
        cro_target_Battle_message_086d44(state->messages,48,slot);
        cro_target_Battle_message_086d44(state->messages,107,group);
    }
    unsigned amount=damage;
    if(cro_target_Battle_category_0003b8(move->id)==8){
        unsigned percent=cro_target_Battle_property_000388(move->id,25);
        unsigned recovered=cro_target_Battle_percent_07f744(amount,percent);
        if(cro_target_Battle_recovery_0870b4(state,source,target,static_cast<Half>(recovered),0))
            cro_target_Battle_notice_08671c(state->messages,126,1212,target->slot,sentinel);
    }
    cro_target_Battle_category_0003b8(move->id);
    __nop();
    if(cro_target_Battle_category_0003b8(move->id)==7)cro_target_Battle_moveeffect_07d72c(state,move,source,source);
    cro_target_Battle_impact_07e590(state,source,target,move,effectiveness,damage,blocked!=0,1);
    return damage;
}
// CRO file offset 0x1dd7c.
extern "C" void battle_apply_move_random_effect(ResolutionState *state,ResolutionActor *source,unsigned,ResolutionTargets *targets)
{
    const ResolutionMove **move=&field<const ResolutionMove *>(state,6808);
    const ResolutionMove *selected=*move;
    unsigned effect=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,35));
    if(effect){
        unsigned chance=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,36));
        if(chance>static_cast<Byte>(cro_target_Battle_random_082c00(100))){
            field<Byte>(source,464)=effect;
            cro_target_Battle_message_086d44(state->messages,67,source->slot,effect);
        }
    }
    cro_target_Battle_rewind_085b8c(targets);
    while(ResolutionActor *target=cro_target_Battle_next_085b68(targets)){
        if(target->slot==source->slot)continue;
        selected=*move;
        effect=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,35));
        if(!effect)continue;
        unsigned chance=static_cast<Byte>(cro_target_Battle_property_000388(selected->id,36));
        if(chance>static_cast<Byte>(cro_target_Battle_random_082c00(100))){
            field<Byte>(target,464)=effect;
            __nop();
            cro_target_Battle_message_086d44(state->messages,67,target->slot,effect);
            __nop();__nop();
        }
    }
}


extern "C" int battle_ordered_remove_participant_conditions(ResolutionState *incoming_state, const Byte *incoming_command, void *incoming_context)
{
    void *context = incoming_context;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned result=0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    unsigned *queue=&field<unsigned>(state,7460);
    void *work=&field<Byte>(state,7372);
    for(unsigned i=0;i<command[17];++i){
        ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[5+i]);
        __nop();
        if(!cro_target_Battle_available_086dec(target))continue;
        unsigned kind=command[4];
        for(;;){
            unsigned condition=cro_target_Battle_status_07ff34(target);
            switch(static_cast<Byte>(kind)){
            case 42:
                if(!condition)break;
                kind=0;
                break;
            case 43:
                if(condition)kind=6;
                else if(cro_target_Battle_hascondition_0907fc(target,6)){
                    condition=6;
                    kind=0;
                }
                break;
            case 44:
                __nop();
                condition=cro_target_Battle_findcondition_07d86c(target);
                break;
            default:
                condition=cro_target_Battle_hascondition_0907fc(target,static_cast<Byte>(kind))?static_cast<Byte>(kind):0;
                kind=0;
                break;
            }
            if(!condition)break;
            ResolutionCondition removed;
            cro_target_Battle_removecondition_085dc8(state,target,condition,&removed);
            if(command[18])cro_target_Battle_effect_086e24(state,command+20);
            else if(cro_target_Battle_conditioneffect_05815c(condition,&removed,target,context,work)){
                cro_target_Battle_effect_086e24(state,work);
                __nop();cro_target_Battle_resetwork_084424(work);
                __nop();__nop();
            }
            if(condition==19&&target->item){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                __nop();__nop();cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
            result=1;
        }
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}

extern "C" void battle_ordered_prepare_move_condition_notice(ResolutionState *incoming_state, ResolutionActor *incoming_actor, unsigned incoming_move, ResolutionNotice *incoming_output)
{
    ResolutionNotice *output = incoming_output;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    ResolutionActor *actor = incoming_actor;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    unsigned first=0,second=0,zero=0;
    unsigned kind=cro_target_Battle_movekind_0003c0(move);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventwrite_08593c(93,kind);
    cro_target_Battle_eventrun_0707f4(state,25);
    kind=static_cast<Byte>(cro_target_Battle_eventread_085a08(93));
    cro_target_Battle_eventend_0861c4();
    const ResolutionRule *rules=cro_address_Battle_01c728;
    for(unsigned i=0;i<25;++i){
        if(rules[i].kind==kind){
            first=rules[i].first;
            second=rules[i].second;
            break;
        }
    }
    if(cro_target_Battle_noticeprepare_022c28(state,actor,move,static_cast<Byte>(first),static_cast<Byte>(second),output))return;
    if(static_cast<Byte>(kind)==26&&cro_target_Battle_resetactor_08c5a8(actor)){
        cro_target_Battle_message_086d44(state->messages,13,actor->slot);
        output->message=1788;
        output->slot=actor->slot;
        return;
    }
    if(static_cast<Byte>(kind)==27&&cro_target_Battle_available_086dec(actor)&&!cro_target_Battle_healblocked_08722c(actor)){
        unsigned maximum=cro_target_Battle_stat_0903c4(actor,14);
        unsigned current=cro_target_Battle_stat_0903c4(actor,13);
        if(cro_target_Battle_heal_080a40(state,actor,static_cast<Half>(maximum-current),1,zero,zero)){
            output->message=1792;
            output->slot=actor->slot;
            return;
        }
    }
    if(static_cast<Byte>(kind)==28){
        unsigned slot=actor->slot;
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,slot);
        ResolutionRecord details;
        details.second=0;
        void *data=cro_target_Battle_groupdata_041050(state->roster,group,5);
        if(cro_target_Battle_groupdetails_08c490(data,&details)){
            cro_target_Battle_setgroupdata_0b4c20(5,group,slot,details.second,0);
            cro_target_Battle_message_086d44(state->messages,56,5,group,details.first);
            output->message=1796;
            output->slot=actor->slot;
            return;
        }
    }
    if(static_cast<Byte>(kind)==29&&cro_target_Battle_special_0dab18(actor,29)){
        output->message=1804;
        output->slot=actor->slot;
        return;
    }
    output->message=1684;
    output->slot=actor->slot;
}

extern "C" int battle_ordered_swap_participant_positions(ResolutionState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    if(command[4]==command[5])return 0;
    unsigned group=cro_target_Battle_group_08926c(command[4]);
    if(cro_target_Battle_group_08926c(command[5])!=group)return 0;
    ResolutionActor *first=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolutionActor *second=cro_target_Battle_actor_09003c(state->roster,command[5]);
    if(cro_target_Battle_fainted_091660(first)||cro_target_Battle_fainted_091660(second))return 0;
    void *party=cro_target_Battle_party_08ebd8(state->roster,group);
    int first_position=cro_target_Battle_partyposition_08aec0(party,first);
    int second_position=cro_target_Battle_partyposition_08aec0(party,second);
    if(first_position<0||second_position<0)return 0;
    unsigned first_slot=static_cast<Byte>(first_position),second_slot=static_cast<Byte>(second_position);
    party=cro_target_Battle_party_08ebd8(state->roster,group);
    unsigned first_index=cro_target_Battle_partyindex_08d86c(state->battle,group,first_slot);
    unsigned second_index=cro_target_Battle_partyindex_08d86c(state->battle,group,second_slot);
    cro_target_Battle_swaprecords_0b3d40(&field<Byte>(state,4192),first_index,second_index);
    cro_target_Battle_swapparty_08eb50(party,first_slot,second_slot);
    cro_target_Battle_message_086d44(state->messages,91,group,first_index,second_index);
    first=cro_target_Battle_partyactor_08e194(party,first_slot);
    second=cro_target_Battle_partyactor_08e194(party,second_slot);
    if(!cro_target_Battle_fainted_091660(first))cro_target_Battle_status_08c4b8(first,12);
    if(!cro_target_Battle_fainted_091660(second))cro_target_Battle_status_08c4b8(second,12);
    cro_target_Battle_effect_086e24(state,command+8);
    first_slot=static_cast<Byte>(first_position);
    second_slot=static_cast<Byte>(second_position);
    party=cro_target_Battle_party_08ebd8(state->roster,group);
    first=cro_target_Battle_partymember_091690(party,first_slot);
    second=cro_target_Battle_partymember_091690(party,second_slot);
    unsigned *queue=&field<unsigned>(state,7460);
    if(!cro_target_Battle_fainted_091660(first)){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(2,first->slot);
        cro_target_Battle_eventrun_0707f4(state,195);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
    }
    if(!cro_target_Battle_fainted_091660(second)){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        __nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(2,second->slot);
        cro_target_Battle_eventrun_0707f4(state,195);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
    }
    return 1;
}

extern "C" int battle_ordered_exchange_participant_items(ResolutionState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned source_item=source->item,target_item=target->item;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,target->slot);
    cro_target_Battle_eventarg_08626c(49,source_item);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,185);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    *queue=saved;
    if(blocked){
        saved=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,target->slot);
        cro_target_Battle_eventrun_0707f4(state,186);
        cro_target_Battle_eventend_0861c4();
        *queue=saved;
        return 0;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_effect_086e24(state,command+8);
    cro_target_Battle_effect_086e24(state,command+44);
    cro_target_Battle_effect_086e24(state,command+80);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    cro_target_Battle_setitem_086494(state,source,target_item,0);
    cro_target_Battle_setitem_086494(state,target,source_item,0);
    cro_target_Battle_removeeffect_0866a0(state,source,7);
    cro_target_Battle_removeeffect_0866a0(state,target,7);
    if(command[5]&&target_item&&!cro_target_Battle_battlemode_091738(state->battle)&&cro_target_Battle_group_08926c(command[4])==1)
        cro_target_Battle_itemnotice_012854(state->battle);
    return 1;
}

extern "C" void battle_ordered_expire_target_move_effects(ResolutionState *incoming_state, ResolutionTargets *incoming_targets)
{
    ResolutionTargets *targets = incoming_targets;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    union SlotBuffer {unsigned words[2];Byte slots[8];} buffer;
    buffer.words[0]=0;
    buffer.words[1]=0;
    unsigned count=targets->count;
    for(unsigned i=0;i<count;++i){
        ResolutionActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        buffer.slots[i]=target->slot;
    }
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned index=0;
    unsigned effect;
    while((effect=cro_target_Battle_effectindex_0b2e60(index++))!=0){
        for(unsigned i=0;i<count;++i){
            ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,buffer.slots[i]);
            __nop();
            if(!cro_target_Battle_fainted_091660(target)&&cro_target_Battle_recorded_087268(records,target->slot)){
                ResolutionRecord record;
                signed char remaining;
                if(cro_target_Battle_expire_08c348(target,effect,&record,&remaining)){
                    unsigned saved=cro_target_Battle_extent_085184(queue);
                    cro_target_Battle_expireeffect_0ae600(target,effect,&record,remaining,state);
                    *queue=saved;
                }
            }
            if(field<Byte>(state,3653)&1)break;
        }
        if(cro_target_Battle_endcondition_08140c(state)&&cro_target_Battle_endmode_08058c(field<Byte>(state->battle,2660)))break;
    }
    unsigned slots=cro_target_Battle_packslots_0aca44(buffer.slots);
    cro_target_Battle_message_086d44(state->messages,23,static_cast<Byte>(count),static_cast<Byte>(index),slots);
    __nop();
    cro_target_Battle_finalizeturn_081710(state);
}

extern "C" void battle_ordered_report_target_damage_values(ResolutionState *incoming_state, ResolutionActor *incoming_source, const ResolutionMove *incoming_move, unsigned incoming_count, ResolutionDamageArrays incoming_arrays)
{
    ResolutionDamageArrays arrays = incoming_arrays;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    const ResolutionMove *move = incoming_move;
    __schedule_barrier();
    ResolutionActor *source = incoming_source;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    const Byte *effectiveness=arrays.effectiveness;
    ResolutionActor **targets=arrays.targets;
    const Half *damage=arrays.damage;
    __schedule_barrier();
    unsigned high=0;
    struct Scratch {ResolutionActor *target;unsigned source_slot,reason,low;};
    volatile Scratch local;
    local.low=0;
    for(unsigned i=0;i<count;++i){
        unsigned amount=damage[i];
        local.reason=3;
        local.target=targets[i];
        local.source_slot=source->slot;
        if(!cro_target_Battle_battleflag_08201c(state->battle,5)){
            cro_target_Battle_sethp_08e6f0(local.target,static_cast<Half>(amount));
            __nop();
            if(cro_target_Battle_fainted_091660(local.target))cro_target_Battle_faint_080de0(local.target,local.reason,local.source_slot);
            void *messages=state->messages;
            cro_target_Battle_message_086d44(messages,2,local.target->slot,static_cast<Half>(amount));
        }
        if(effectiveness[i]>7)high=static_cast<Byte>(high+1);
        else if(effectiveness[i]<7)local.low=static_cast<Byte>(local.low+1);
    }
    unsigned kind=high?2:(local.low?3:1);
    cro_target_Battle_beginmessage_0ad2c0(state->messages,(count&127)*2);
    for(unsigned i=0;i<count;++i){
        cro_target_Battle_appendmessage_0ad15c(state->messages,targets[i]->slot);
        cro_target_Battle_appendmessage_0ad15c(state->messages,effectiveness[i]);
    }
    cro_target_Battle_message_086d44(state->messages,73,static_cast<Byte>(count),kind,move->id);
}

extern "C" unsigned battle_ordered_check_condition_type_immunity(ResolutionState *incoming_state, ResolutionActor *incoming_actor, unsigned incoming_condition)
{
    unsigned condition = incoming_condition;
    __schedule_barrier();
    ResolutionActor *actor = incoming_actor;
    __schedule_barrier();
    ResolutionState *state = incoming_state;
    __schedule_barrier();

    if(cro_target_Battle_weatherimmune_07d9a0(cro_target_Battle_weather_082bac(state))&&condition==3)return 3;
    if(condition==5){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==8||((types>>5)&31)==8||((types>>10)&31)==8||(types&31)==3||((types>>5)&31)==3||((types>>10)&31)==3)return 2;
    }else if(condition==4){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==9||((types>>5)&31)==9||((types>>10)&31)==9)return 2;
    }else if(condition==3){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==14||((types>>5)&31)==14||((types>>10)&31)==14)return 2;
    }else if(condition==18){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==11||((types>>5)&31)==11||((types>>10)&31)==11)return 2;
    }else if(condition==1){
        unsigned types=cro_target_Battle_types_08bb94(actor);
        if((types&31)==12||((types>>5)&31)==12||((types>>10)&31)==12)return 2;
    }else if(condition==14){
        if(cro_target_Battle_status_07ff34(actor))return 3;
    }else if(condition==16){
        unsigned ability=static_cast<Byte>(cro_target_Battle_stat_0903c4(actor,16));
        __nop();
        if(cro_target_Battle_abilityimmune_07d990(ability))return 3;
    }
    return 0;
}


extern "C" int battle_capture_remove_participant_conditions(ResolutionState *incoming_state, const Byte *incoming_command, void *incoming_context)
{
    ResolutionState *state = incoming_state;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();

    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned result=0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    unsigned *queue=&field<unsigned>(state,7460);
    void *work=&field<Byte>(state,7372);
    for(unsigned i=0;i<command[17];++i){
        ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[5+i]);
        __nop();
        if(!cro_target_Battle_available_086dec(target))continue;
        unsigned kind=command[4];
        for(;;){
            unsigned condition=cro_target_Battle_status_07ff34(target);
            switch(static_cast<Byte>(kind)){
            case 42:
                if(!condition)break;
                kind=0;
                break;
            case 43:
                if(condition)kind=6;
                else if(cro_target_Battle_hascondition_0907fc(target,6)){
                    condition=6;
                    kind=0;
                }
                break;
            case 44:
                __nop();
                condition=cro_target_Battle_findcondition_07d86c(target);
                break;
            default:
                condition=cro_target_Battle_hascondition_0907fc(target,static_cast<Byte>(kind))?static_cast<Byte>(kind):0;
                kind=0;
                break;
            }
            if(!condition)break;
            ResolutionCondition removed;
            cro_target_Battle_removecondition_085dc8(state,target,condition,&removed);
            if(command[18])cro_target_Battle_effect_086e24(state,command+20);
            else if(cro_target_Battle_conditioneffect_05815c(condition,&removed,target,context,work)){
                cro_target_Battle_effect_086e24(state,work);
                __nop();cro_target_Battle_resetwork_084424(work);
                __nop();__nop();
            }
            if(condition==19&&target->item){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                __nop();__nop();cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
            result=1;
        }
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}

extern "C" void battle_capture_expire_target_move_effects(ResolutionState *incoming_state, ResolutionTargets *incoming_targets)
{
    ResolutionState *state = incoming_state;
    __schedule_barrier();
    ResolutionTargets *targets = incoming_targets;
    __schedule_barrier();

    union SlotBuffer {unsigned words[2];Byte slots[8];} buffer;
    buffer.words[0]=0;
    buffer.words[1]=0;
    unsigned count=targets->count;
    for(unsigned i=0;i<count;++i){
        ResolutionActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        buffer.slots[i]=target->slot;
    }
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned index=0;
    unsigned effect;
    while((effect=cro_target_Battle_effectindex_0b2e60(index++))!=0){
        for(unsigned i=0;i<count;++i){
            ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,buffer.slots[i]);
            __nop();
            if(!cro_target_Battle_fainted_091660(target)&&cro_target_Battle_recorded_087268(records,target->slot)){
                ResolutionRecord record;
                signed char remaining;
                if(cro_target_Battle_expire_08c348(target,effect,&record,&remaining)){
                    unsigned saved=cro_target_Battle_extent_085184(queue);
                    cro_target_Battle_expireeffect_0ae600(target,effect,&record,remaining,state);
                    *queue=saved;
                }
            }
            if(field<Byte>(state,3653)&1)break;
        }
        if(cro_target_Battle_endcondition_08140c(state)&&cro_target_Battle_endmode_08058c(field<Byte>(state->battle,2660)))break;
    }
    unsigned slots=cro_target_Battle_packslots_0aca44(buffer.slots);
    cro_target_Battle_message_086d44(state->messages,23,static_cast<Byte>(count),static_cast<Byte>(index),slots);
    __nop();
    cro_target_Battle_finalizeturn_081710(state);
}


extern "C" int battle_stage_exchange_participant_items(ResolutionState *incoming_state, const Byte *incoming_command)
{
    ResolutionState *state = incoming_state;
    const Byte *command = incoming_command;
    __schedule_barrier();

    ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    unsigned source_item=source->item,target_item=target->item;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,target->slot);
    cro_target_Battle_eventarg_08626c(49,source_item);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,185);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    *queue=saved;
    if(blocked){
        saved=cro_target_Battle_extent_085184(queue);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,target->slot);
        cro_target_Battle_eventrun_0707f4(state,186);
        cro_target_Battle_eventend_0861c4();
        *queue=saved;
        return 0;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_effect_086e24(state,command+8);
    cro_target_Battle_effect_086e24(state,command+44);
    cro_target_Battle_effect_086e24(state,command+80);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    cro_target_Battle_setitem_086494(state,source,target_item,0);
    cro_target_Battle_setitem_086494(state,target,source_item,0);
    cro_target_Battle_removeeffect_0866a0(state,source,7);
    cro_target_Battle_removeeffect_0866a0(state,target,7);
    if(command[5]&&target_item&&!cro_target_Battle_battlemode_091738(state->battle)&&cro_target_Battle_group_08926c(command[4])==1)
        cro_target_Battle_itemnotice_012854(state->battle);
    return 1;
}

extern "C" int battle_schedule_remove_participant_conditions(ResolutionState *state,const Byte *command,void *context)
{
    ResolutionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    __schedule_barrier();
    unsigned result=0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    unsigned *queue=&field<unsigned>(state,7460);
    void *work=&field<Byte>(state,7372);
    for(unsigned i=0;i<command[17];++i){
        ResolutionActor *target=cro_target_Battle_actor_09003c(state->roster,command[5+i]);
        __nop();
        if(!cro_target_Battle_available_086dec(target))continue;
        unsigned kind=command[4];
        for(;;){
            unsigned condition=cro_target_Battle_status_07ff34(target);
            switch(static_cast<Byte>(kind)){
            case 42:
                if(!condition)break;
                kind=0;
                break;
            case 43:
                if(condition)kind=6;
                else if(cro_target_Battle_hascondition_0907fc(target,6)){
                    condition=6;
                    kind=0;
                }
                break;
            case 44:
                __nop();
                condition=cro_target_Battle_findcondition_07d86c(target);
                break;
            default:
                condition=cro_target_Battle_hascondition_0907fc(target,static_cast<Byte>(kind))?static_cast<Byte>(kind):0;
                kind=0;
                break;
            }
            if(!condition)break;
            ResolutionCondition removed;
            cro_target_Battle_removecondition_085dc8(state,target,condition,&removed);
            if(command[18])cro_target_Battle_effect_086e24(state,command+20);
            else if(cro_target_Battle_conditioneffect_05815c(condition,&removed,target,context,work)){
                cro_target_Battle_effect_086e24(state,work);
                __nop();cro_target_Battle_resetwork_084424(work);
                __nop();__nop();
            }
            if(condition==19&&target->item){
                unsigned saved=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                __nop();__nop();cro_target_Battle_eventend_0861c4();
                *queue=saved;
            }
            result=1;
        }
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}


extern "C" unsigned battle_sequence_body_apply_substitute_damage(ResolutionState *incoming_state, ResolutionActor *incoming_source, ResolutionActor *incoming_target, Half incoming_damage, Byte incoming_effectiveness, Byte incoming_blocked, const ResolutionMove *incoming_move)
{
    ResolutionState *state = incoming_state;
    ResolutionActor *source = incoming_source;
    ResolutionActor *target = incoming_target;
    Half damage = incoming_damage;
    Byte effectiveness = incoming_effectiveness;
    Byte blocked = incoming_blocked;
    const ResolutionMove *move = incoming_move;
    __schedule_barrier();

    cro_target_Battle_message_086d44(state->messages,109,target->slot,effectiveness,move->id);
    __schedule_barrier();
    const unsigned sentinel=0xffff0000u;
    cro_target_Battle_notice_08671c(state->messages,126,1058,target->slot,sentinel);
    cro_target_Battle_effectivenessreport_01a728(state,source,1,&effectiveness,&target,0);
    cro_target_Battle_damagereport_018540(state,source,move,1,&target,&blocked,0);
    if(cro_target_Battle_substitutedamage_02867c(target,&damage)){
        unsigned slot=target->slot;
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot);
        cro_target_Battle_notice_08671c(state->messages,126,1062,target->slot,sentinel);
        cro_target_Battle_clearsubstitute_08b82c(target);
        cro_target_Battle_message_086d44(state->messages,48,slot);
        cro_target_Battle_message_086d44(state->messages,107,group);
    }
    unsigned amount=damage;
    if(cro_target_Battle_category_0003b8(move->id)==8){
        unsigned percent=cro_target_Battle_property_000388(move->id,25);
        unsigned recovered=cro_target_Battle_percent_07f744(amount,percent);
        if(cro_target_Battle_recovery_0870b4(state,source,target,static_cast<Half>(recovered),0))
            cro_target_Battle_notice_08671c(state->messages,126,1212,target->slot,sentinel);
    }
    cro_target_Battle_category_0003b8(move->id);
    __nop();
    if(cro_target_Battle_category_0003b8(move->id)==7)cro_target_Battle_moveeffect_07d72c(state,move,source,source);
    cro_target_Battle_impact_07e590(state,source,target,move,effectiveness,damage,blocked!=0,1);
    return damage;
}
