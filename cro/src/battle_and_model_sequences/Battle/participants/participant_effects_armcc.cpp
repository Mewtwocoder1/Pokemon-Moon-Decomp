#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct EffectParticipant {Byte reserved[18];Half item;Byte padding[5];Byte slot;};
struct EffectState {void *owner,*battle,*roster,*messages;};
struct EffectMove {
    Half id,source_move;
    Byte reserved[2],type,category;
    signed char priority;
    Byte padding[3];
    unsigned multiplier;
    Half power;
    Byte report_variant;
};
struct EffectTargets {
    EffectParticipant *members[4];
    Byte padding[28];
    Byte count;
};
struct EffectSlotList {
    void *roster;
    Byte slots[5],count,missing;
    unsigned at(unsigned index) const {return index<count?slots[index]:missing;}
    void append(unsigned slot){if(count<5)slots[count++]=slot;}
};
struct EffectSource {EffectParticipant *actor;Half move;};
extern "C" {
unsigned cro_target_Battle_recordgroup_085fd0(void *,unsigned);
void cro_target_Battle_message_086d44(void *,unsigned,...);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
unsigned cro_target_Battle_extent_085184(void *);
void cro_target_Battle_restore_082af8(unsigned *,unsigned);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(EffectState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_eventend_0861c4();
unsigned cro_target_Battle_prepare_01722c(EffectState *,EffectParticipant *,EffectTargets *,const EffectMove *,Byte *,Byte *);
EffectParticipant *cro_target_Battle_target_082390(EffectTargets *,unsigned);
void cro_target_Battle_error_0001b8(unsigned,unsigned,unsigned);
int cro_target_Battle_protected_0915e4(EffectParticipant *);
void cro_target_Battle_fill_0e2550(Byte *,unsigned);
unsigned cro_target_Battle_bond_08e7cc(void *,EffectParticipant *);
unsigned cro_target_Battle_stat_0903c4(EffectParticipant *,unsigned);
unsigned cro_target_Battle_damage_07ff84(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_random_082c00(unsigned);
unsigned cro_target_Battle_survival_085704(EffectState *,EffectParticipant *,EffectParticipant *,unsigned,Half *);
struct EffectRuleRecord {unsigned first,second;};
void cro_target_Battle_readrule_08db38(EffectRuleRecord *,EffectParticipant *,unsigned);
unsigned cro_target_Battle_category_082004(const EffectRuleRecord *);
void cro_target_Battle_damage_080928(EffectState *,EffectParticipant *,int,unsigned,unsigned,unsigned);
void cro_target_Battle_survivalmessage_015b0c(EffectState *,EffectParticipant *,unsigned);
int cro_target_Battle_fainted_091660(EffectParticipant *);
int cro_target_Battle_substitute_08605c(EffectParticipant *);
EffectParticipant *cro_target_Battle_actor_09003c(void *,unsigned);
void cro_target_Battle_range_082da8(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_value_082d9c(EffectParticipant *);
unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
int cro_target_Battle_condition_083048(EffectParticipant *,unsigned);
void cro_target_Battle_resetwork_084424(void *);
void cro_target_Battle_effect_086e24(EffectState *,const void *);
void cro_target_Battle_clearstage_08c4fc(EffectParticipant *,unsigned);
void cro_target_Battle_setcondition_08b7f4(EffectParticipant *,unsigned,unsigned);
void cro_target_Battle_pack_07e560(unsigned long long *,unsigned,unsigned);
unsigned cro_target_Battle_effectpresent_07e0cc(const void *);
unsigned cro_target_Battle_conditioncheck_07de14(EffectState *,EffectParticipant *,EffectParticipant *,unsigned,const void *,unsigned,unsigned,unsigned,signed char,unsigned);
void cro_target_Battle_conditionapply_07e0dc(EffectState *,EffectParticipant *,EffectParticipant *,unsigned,const void *,unsigned,unsigned,const void *);
int cro_target_Battle_recorded_087268(void *,unsigned);
void cro_target_Battle_clear_08b064(EffectParticipant *);
void cro_target_Battle_item_086494(EffectState *,EffectParticipant *,unsigned,unsigned);
void cro_target_Battle_remove_0866a0(EffectState *,EffectParticipant *,unsigned);
void cro_target_Battle_setstat_08dd6c(EffectParticipant *,unsigned,unsigned);
void cro_target_Battle_laststat_08dd60(EffectParticipant *,unsigned);
void cro_target_Battle_heal_08f0a4(EffectParticipant *,unsigned);
void cro_target_Battle_subtract_082b00(EffectState *,EffectParticipant *,unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_pair_081054(EffectState *,EffectParticipant *,EffectParticipant *);
unsigned cro_target_Battle_targetkind_085530(EffectParticipant *);
unsigned cro_target_Battle_effectiveness_0858e8(void *,unsigned);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_effectmessage_08b5cc(unsigned);
unsigned cro_target_Battle_moveflag_0001f0(unsigned,unsigned);
unsigned cro_target_Battle_substitutevalue_0de090(EffectParticipant *);
void cro_target_Battle_clearsubstitute_08b82c(EffectParticipant *);
void cro_target_Battle_storetarget_07e6b4(EffectTargets *,EffectParticipant *,unsigned,unsigned);
void cro_target_Battle_moverecord_08bc94(EffectParticipant *,const void *);
void cro_target_Battle_impact_07e590(EffectState *,EffectParticipant *,EffectParticipant *,const EffectMove *,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_postdamage_0867d8(EffectState *,EffectParticipant *,unsigned,EffectSource *);
void cro_target_Battle_followup_020e1c(EffectState *,void *,const EffectMove *,EffectParticipant *,EffectTargets *,unsigned,unsigned);
void cro_target_Battle_reset_08f094(EffectParticipant *);
void cro_target_Battle_faint_080de0(EffectParticipant *,unsigned,unsigned);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
void cro_target_Battle_blocknotice_01a434(EffectState *,EffectParticipant *,EffectParticipant *,const EffectMove *);
}
// Batch source.
// CRO file offset 0x1a434.
extern "C" void battle_report_move_blocked(EffectState *state,EffectParticipant *source,EffectParticipant *target,const EffectMove *move)
{
    unsigned slot=target->slot;
    __schedule_barrier();
    unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot);
    if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,118);
    cro_target_Battle_notice_08671c(state->messages,126,698,target->slot,0xffff0000u);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(3,source->slot);
    __nop();
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(97,move->priority);
    cro_target_Battle_eventrun_0707f4(state,196);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restore_082af8(queue,saved);
}
// CRO file offset 0x1a53c.
extern "C" unsigned battle_dispatch_move_notice_records(EffectState *state,EffectParticipant *source,unsigned message,EffectTargets *targets,const EffectMove *move)
{
    struct Scratch {unsigned saved;unsigned *queue;Byte suppressed;Byte padding[3];Byte slot;};
    Scratch local;
    local.slot=31;
    local.suppressed=0;
    local.queue=&field<unsigned>(state,7460);
    local.saved=cro_target_Battle_extent_085184(local.queue);
    unsigned result=cro_target_Battle_prepare_01722c(state,source,targets,move,&local.slot,&local.suppressed);
    if(result){
        unsigned selected=field<Byte>(state,3643);
        if(targets->count){
            EffectParticipant *target=cro_target_Battle_target_082390(targets,0);
            if(!target)cro_target_Battle_error_0001b8(0,0,0);
            selected=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),target->slot);
        }
        cro_target_Battle_message_086d44(state->messages,70,message,selected,move->id,0,0,move->report_variant);
        *local.queue=local.saved;
        unsigned saved=cro_target_Battle_extent_085184(local.queue);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3,source->slot);
        cro_target_Battle_eventrun_0707f4(state,180);
        __nop();__nop();
        cro_target_Battle_eventend_0861c4();
        *local.queue=saved;
        if(cro_target_Battle_protected_0915e4(source))cro_target_Battle_message_086d44(state->messages,71,source->slot,1);
        if(local.slot!=31)cro_target_Battle_message_086d44(state->messages,71,local.slot,1);
    }else{
        *local.queue=local.saved;
        if(!local.suppressed)cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
    }
    return result;
}
// CRO file offset 0x1a728.
extern "C" void battle_report_target_effectiveness(EffectState *state,EffectParticipant *source,unsigned count,const Byte *results,EffectParticipant **targets,unsigned detailed)
{
    Byte high=0,low=0;
    for(unsigned i=0;i<count;++i){
        if(results[i]>7)++high;
        if(results[i]<7)++low;
    }
    const unsigned sentinel=0xffff0000u;
    if(detailed){
        EffectSlotList list;
        list.roster=state->roster;
        list.count=0;
        list.missing=31;
        cro_target_Battle_fill_0e2550(list.slots,31);
        if(high){
            for(unsigned i=0;i<count;++i)
                if(results[i]>7)list.append(targets[i]->slot);
            if(high==1)cro_target_Battle_notice_08671c(state->messages,126,8,list.at(0),sentinel);
            else if(high==2)cro_target_Battle_notice_08671c(state->messages,126,12,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,16,list.at(0),list.at(1),list.at(2),sentinel);
            if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
                unsigned slot=source->slot;
                cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
            }
        }
        if(low){
            list.count=0;
            list.missing=31;
            cro_target_Battle_fill_0e2550(list.slots,31);
            for(unsigned i=0;i<count;++i)
                if(results[i]<7)list.append(targets[i]->slot);
            if(low==1)cro_target_Battle_notice_08671c(state->messages,126,20,list.at(0),sentinel);
            else if(low==2)cro_target_Battle_notice_08671c(state->messages,126,24,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,28,list.at(0),list.at(1),list.at(2),sentinel);
        }
    }else if(high){
        cro_target_Battle_notice_08671c(state->messages,125,88,sentinel);
        if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
            unsigned slot=source->slot;
            cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
        }
    }else if(low)cro_target_Battle_notice_08671c(state->messages,125,89,sentinel);
}
// CRO file offset 0x1ab78.
extern "C" unsigned battle_apply_confusion_damage(EffectState *state,EffectParticipant *actor)
{
    unsigned attack=cro_target_Battle_stat_0903c4(actor,8);
    unsigned defense=cro_target_Battle_stat_0903c4(actor,9);
    unsigned level=cro_target_Battle_stat_0903c4(actor,15);
    Half damage=cro_target_Battle_damage_07ff84(40,attack,level,defense);
    unsigned percent=100-cro_target_Battle_random_082c00(16);
    damage=damage*percent/100;
    if(!damage)damage=1;
    unsigned amount=damage;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventwrite_08593c(59,amount);
    cro_target_Battle_eventwrite_08593c(60,0);
    cro_target_Battle_eventrun_0707f4(state,21);
    Half adjusted=cro_target_Battle_eventread_085a08(59);
    if(cro_target_Battle_eventread_085a08(60)){
        cro_target_Battle_eventend_0861c4();
        damage=adjusted;
    }else{
        __nop();cro_target_Battle_eventend_0861c4();
    }
    unsigned survival=cro_target_Battle_survival_085704(state,actor,actor,0,&damage);
    unsigned final_damage=damage;
    EffectRuleRecord copy;
    {
        EffectRuleRecord record;
        cro_target_Battle_readrule_08db38(&record,actor,6);
        copy=record;
    }
    unsigned category=cro_target_Battle_category_082004(&copy);
    unsigned slot=actor->slot;
    cro_target_Battle_message_086d44(state->messages,76,slot);
    cro_target_Battle_damage_080928(state,actor,-static_cast<int>(final_damage),2,category,1);
    cro_target_Battle_notice_08671c(state->messages,125,90,slot,0xffff0000u);
    if(survival)cro_target_Battle_survivalmessage_015b0c(state,actor,survival);
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,22);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    return damage;
}
// CRO file offset 0x1b6f0.
extern "C" int battle_apply_linked_move_condition(EffectState *state,EffectParticipant *source,EffectParticipant *target,const EffectMove *move,Byte *blocked)
{
    *blocked=0;
    if(cro_target_Battle_fainted_091660(target)||cro_target_Battle_substitute_08605c(target)||cro_target_Battle_protected_0915e4(target))return 0;
    EffectParticipant *participant=cro_target_Battle_actor_09003c(state->roster,target->slot);
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(2,participant->slot);
    cro_target_Battle_range_082da8(57,4096,410,131072);
    cro_target_Battle_eventrun_0707f4(state,147);
    __nop();unsigned scale=cro_target_Battle_eventread_085a08(57);
    __nop();cro_target_Battle_eventend_0861c4();
    __nop();unsigned value=cro_target_Battle_value_082d9c(participant);
    __nop();value=cro_target_Battle_scale_082d6c(value,scale);
    if(value&&value>=2000){
        cro_target_Battle_notice_08671c(state->messages,126,1648,target->slot,0xffff0000u);
        *blocked=1;return 0;
    }
    if(cro_target_Battle_condition_083048(target,7)){
        cro_target_Battle_blocknotice_01a434(state,source,target,move);
        *blocked=1;return 0;
    }
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    void *work=&field<Byte>(state,7372);
    cro_target_Battle_resetwork_084424(work);
    __nop();__nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
    __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(28,move->multiplier);
    cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(work));
    cro_target_Battle_eventresult_085a98(69,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,197);
    __nop();
    if(cro_target_Battle_eventread_085a08(69)){
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_effect_086e24(state,work);
        __nop();cro_target_Battle_resetwork_084424(work);
        *queue=saved;
        *blocked=1;return 0;
    }
    __nop();cro_target_Battle_eventend_0861c4();
    *queue=saved;
    unsigned next=static_cast<Byte>(target->slot+1);
    cro_target_Battle_clearstage_08c4fc(source,3);
    cro_target_Battle_message_086d44(state->messages,28,source->slot,3);
    cro_target_Battle_clearstage_08c4fc(target,3);
    cro_target_Battle_message_086d44(state->messages,28,target->slot,3);
    cro_target_Battle_message_086d44(state->messages,44,source->slot,4,next);
    cro_target_Battle_setcondition_08b7f4(source,4,next);
    unsigned slot=source->slot;
    unsigned long long value_record;
    cro_target_Battle_pack_07e560(&value_record,source->slot,slot);
    unsigned long long copy=value_record;
    cro_target_Battle_conditionapply_07e0dc(state,target,source,34,&copy,0,0,0);
    return 1;
}
// CRO file offset 0x1ba90.
extern "C" int battle_apply_condition_command(EffectState *state,const Byte *command)
{
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    EffectParticipant *source=slot!=31?cro_target_Battle_actor_09003c(state->roster,slot):0;
    unsigned create=!cro_target_Battle_effectpresent_07e0cc(command+24)&&!(command[17]&2);
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[20]))return 0;
    EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,command[20]);
    if(cro_target_Battle_fainted_091660(target)&&!(command[17]&8))return 0;
    const void *data=command+8;
    if(cro_target_Battle_conditioncheck_07de14(state,target,source,field<Half>(command,4),data,command[16],0,command[21],command[17]&1,0))return 0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_conditionapply_07e0dc(state,target,source,field<Half>(command,4),data,create!=0,(command[17]>>2)&1,command+24);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return 1;
}
// CRO file offset 0x1bc2c.
extern "C" int battle_replace_item_command(EffectState *state,const Byte *command)
{
    EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,command[6]);
    unsigned *queue=&field<unsigned>(state,7460);
    if(command[6]!=((field<unsigned>(command,0)>>8)&31)){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        unsigned item=field<Half>(command,4);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,target->slot);
        cro_target_Battle_eventarg_08626c(49,item);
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
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,(field<unsigned>(command,0)>>8)&31);
    unsigned previous=target->item;
    cro_target_Battle_effect_086e24(state,command+12);
    if(command[7]){
        cro_target_Battle_clear_08b064(target);
        cro_target_Battle_message_086d44(state->messages,50,command[6]);
    }
    cro_target_Battle_item_086494(state,target,field<Half>(command,4),0);
    if(!field<Half>(command,4)&&command[10]){
        unsigned saved=cro_target_Battle_extent_085184(queue);
        __nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
        cro_target_Battle_eventarg_08626c(49,previous);
        cro_target_Battle_eventarg_08626c(86,1);
        cro_target_Battle_eventrun_0707f4(state,174);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,(field<unsigned>(command,0)>>8)&31);
    if(command[8]){
        cro_target_Battle_clear_08b064(cro_target_Battle_actor_09003c(state->roster,command[9]));
        cro_target_Battle_message_086d44(state->messages,50,command[9]);
    }
    cro_target_Battle_remove_0866a0(state,target,15);
    return 1;
}
// CRO file offset 0x1be88.
extern "C" int battle_set_participant_stat_stages(EffectState *state,const Byte *command)
{
    EffectParticipant *target;
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[4]) ||
       cro_target_Battle_fainted_091660(target=cro_target_Battle_actor_09003c(state->roster,command[4])))return 0;
    __schedule_barrier();
    cro_target_Battle_setstat_08dd6c(target,1,command[5]);
    cro_target_Battle_setstat_08dd6c(target,2,command[6]);
    cro_target_Battle_setstat_08dd6c(target,3,command[7]);
    cro_target_Battle_setstat_08dd6c(target,4,command[8]);
    cro_target_Battle_setstat_08dd6c(target,5,command[9]);
    cro_target_Battle_setstat_08dd6c(target,6,command[10]);
    cro_target_Battle_setstat_08dd6c(target,7,command[11]);
    cro_target_Battle_laststat_08dd60(target,command[12]);
    void *messages=state->messages;
    unsigned slot=command[4],attack=command[5],defense=command[6],special_attack=command[7];
    unsigned special_defense=command[8],speed=command[9],accuracy=command[10],evasion=command[11],critical=command[12];
    __schedule_barrier();
    cro_target_Battle_message_086d44(messages,12,slot,attack,defense,special_attack,special_defense,speed,accuracy,evasion,critical);
    return 1;
}
// CRO file offset 0x1bfa0.
extern "C" int battle_apply_participant_health_changes(EffectState *state,const Byte *command)
{
    unsigned result=0;
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    for(unsigned i=0;i<command[4];++i){
        unsigned slot=command[7+i];
        if(!cro_target_Battle_recorded_087268(records,slot))continue;
        EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,slot);
        if(cro_target_Battle_fainted_091660(target))continue;
        unsigned reason=command[28];
        unsigned source=(field<unsigned>(command,0)>>8)&31;
        unsigned show=!command[5];
        int amount=field<int>(command,12+4*i);
        slot=target->slot;
        if(amount>0){
            cro_target_Battle_heal_08f0a4(target,static_cast<Half>(amount));
            cro_target_Battle_message_086d44(state->messages,3,slot,static_cast<Half>(amount));
        }else if(amount<0)cro_target_Battle_subtract_082b00(state,target,-amount,0,reason,source);
        if(show&&cro_target_Battle_recordgroup_085fd0(records,slot)!=4)cro_target_Battle_message_086d44(state->messages,87,slot);
        if(!command[6]&&target->item){
            unsigned saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        result=1;
    }
    return result;
}
// CRO file offset 0x1ad8c.
extern "C" void battle_apply_level_based_move(EffectState *state,void *context,const EffectMove *move,EffectParticipant *source,EffectTargets *targets)
{
    unsigned index=0;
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
struct EffectTargetInputs {void *context,*targets;};
extern "C" {
int cro_target_Battle_available_086dec(EffectParticipant *);
void cro_target_Battle_preparemove_084eac(EffectState *,unsigned,EffectParticipant *,void *);
void cro_target_Battle_preparetargets_0847f0(void *,EffectState *,EffectParticipant *,unsigned,EffectTargetInputs);
void cro_target_Battle_beginparticipant_094b14(unsigned);
unsigned cro_target_Battle_registermove_0851b4(EffectParticipant *,unsigned,unsigned);
void cro_target_Battle_resetresult_080124(unsigned *);
void cro_target_Battle_executemove_0830f4(EffectState *,EffectParticipant *,void *,void *,unsigned *);
void cro_target_Battle_finishmove_07fc38(EffectParticipant *,unsigned);
void cro_target_Battle_finishparticipant_0933f4(unsigned);
}
// CRO file offset 0x1c178.
extern "C" void battle_dispatch_pending_participant_moves(EffectState *state,unsigned move)
{
    Byte **pending=&field<Byte *>(state,3528);
    if(!(*pending)[0])return;
    void *engine=&field<Byte>(state,7364);
    unsigned *queue=&field<unsigned>(state,7460);
    void **context=&field<void *>(state,6808);
    void **targets=&field<void *>(state,4260);
    for(unsigned i=0;i<(*pending)[0];++i){
        EffectParticipant *actor=cro_target_Battle_actor_09003c(state->roster,(*pending)[i+1]);
        EffectParticipant *source=cro_target_Battle_actor_09003c(state->roster,(*pending)[i+9]);
        if(cro_target_Battle_available_086dec(actor)){
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(2,actor->slot);
            __nop();cro_target_Battle_eventarg_08626c(3,source->slot);
            cro_target_Battle_eventarg_08626c(18,move);
            cro_target_Battle_eventresult_085a98(87,0);
            cro_target_Battle_eventrun_0707f4(state,9);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
            cro_target_Battle_preparemove_084eac(state,move,actor,*context);
            field<unsigned>(*context,20)|=1;
            EffectTargetInputs inputs={*context,*targets};
            cro_target_Battle_preparetargets_0847f0(engine,state,actor,(*pending)[i+5],inputs);
            __nop();
            unsigned slot=actor->slot;
            __nop();__nop();
            cro_target_Battle_beginparticipant_094b14(slot);
            unsigned property=cro_target_Battle_stat_0903c4(actor,12);
            cro_target_Battle_registermove_0851b4(actor,move,property);
            unsigned result;
            __nop();cro_target_Battle_resetresult_080124(&result);
            result|=4;
            cro_target_Battle_executemove_0830f4(state,actor,*context,*targets,&result);
            cro_target_Battle_finishmove_07fc38(actor,move);
            __nop();
            slot=actor->slot;
            __nop();__nop();
            cro_target_Battle_finishparticipant_0933f4(slot);
        }
    }
}


extern "C" void battle_ordered_report_target_effectiveness(EffectState *incoming_state, EffectParticipant *incoming_source, unsigned incoming_count, const Byte *incoming_results, EffectParticipant **incoming_targets, unsigned incoming_detailed)
{
    unsigned detailed = incoming_detailed;
    __schedule_barrier();
    EffectParticipant **targets = incoming_targets;
    __schedule_barrier();
    const Byte *results = incoming_results;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    EffectParticipant *source = incoming_source;
    __schedule_barrier();
    EffectState *state = incoming_state;
    __schedule_barrier();

    Byte high=0,low=0;
    for(unsigned i=0;i<count;++i){
        if(results[i]>7)++high;
        if(results[i]<7)++low;
    }
    const unsigned sentinel=0xffff0000u;
    if(detailed){
        EffectSlotList list;
        list.roster=state->roster;
        list.count=0;
        list.missing=31;
        cro_target_Battle_fill_0e2550(list.slots,31);
        if(high){
            for(unsigned i=0;i<count;++i)
                if(results[i]>7)list.append(targets[i]->slot);
            if(high==1)cro_target_Battle_notice_08671c(state->messages,126,8,list.at(0),sentinel);
            else if(high==2)cro_target_Battle_notice_08671c(state->messages,126,12,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,16,list.at(0),list.at(1),list.at(2),sentinel);
            if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
                unsigned slot=source->slot;
                cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
            }
        }
        if(low){
            list.count=0;
            list.missing=31;
            cro_target_Battle_fill_0e2550(list.slots,31);
            for(unsigned i=0;i<count;++i)
                if(results[i]<7)list.append(targets[i]->slot);
            if(low==1)cro_target_Battle_notice_08671c(state->messages,126,20,list.at(0),sentinel);
            else if(low==2)cro_target_Battle_notice_08671c(state->messages,126,24,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,28,list.at(0),list.at(1),list.at(2),sentinel);
        }
    }else if(high){
        cro_target_Battle_notice_08671c(state->messages,125,88,sentinel);
        if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
            unsigned slot=source->slot;
            cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
        }
    }else if(low)cro_target_Battle_notice_08671c(state->messages,125,89,sentinel);
}

extern "C" unsigned battle_ordered_apply_confusion_damage(EffectState *incoming_state, EffectParticipant *incoming_actor)
{
    EffectParticipant *actor = incoming_actor;
    __schedule_barrier();
    EffectState *state = incoming_state;
    __schedule_barrier();

    unsigned attack=cro_target_Battle_stat_0903c4(actor,8);
    unsigned defense=cro_target_Battle_stat_0903c4(actor,9);
    unsigned level=cro_target_Battle_stat_0903c4(actor,15);
    Half damage=cro_target_Battle_damage_07ff84(40,attack,level,defense);
    unsigned percent=100-cro_target_Battle_random_082c00(16);
    damage=damage*percent/100;
    if(!damage)damage=1;
    unsigned amount=damage;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventwrite_08593c(59,amount);
    cro_target_Battle_eventwrite_08593c(60,0);
    cro_target_Battle_eventrun_0707f4(state,21);
    Half adjusted=cro_target_Battle_eventread_085a08(59);
    if(cro_target_Battle_eventread_085a08(60)){
        cro_target_Battle_eventend_0861c4();
        damage=adjusted;
    }else{
        __nop();cro_target_Battle_eventend_0861c4();
    }
    unsigned survival=cro_target_Battle_survival_085704(state,actor,actor,0,&damage);
    unsigned final_damage=damage;
    EffectRuleRecord copy;
    {
        EffectRuleRecord record;
        cro_target_Battle_readrule_08db38(&record,actor,6);
        copy=record;
    }
    unsigned category=cro_target_Battle_category_082004(&copy);
    unsigned slot=actor->slot;
    cro_target_Battle_message_086d44(state->messages,76,slot);
    cro_target_Battle_damage_080928(state,actor,-static_cast<int>(final_damage),2,category,1);
    cro_target_Battle_notice_08671c(state->messages,125,90,slot,0xffff0000u);
    if(survival)cro_target_Battle_survivalmessage_015b0c(state,actor,survival);
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    __nop();cro_target_Battle_eventarg_08626c(4,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,22);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    return damage;
}

extern "C" int battle_ordered_apply_condition_command(EffectState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    EffectState *state = incoming_state;
    __schedule_barrier();

    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    EffectParticipant *source=slot!=31?cro_target_Battle_actor_09003c(state->roster,slot):0;
    unsigned create=!cro_target_Battle_effectpresent_07e0cc(command+24)&&!(command[17]&2);
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[20]))return 0;
    EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,command[20]);
    if(cro_target_Battle_fainted_091660(target)&&!(command[17]&8))return 0;
    const void *data=command+8;
    if(cro_target_Battle_conditioncheck_07de14(state,target,source,field<Half>(command,4),data,command[16],0,command[21],command[17]&1,0))return 0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_conditionapply_07e0dc(state,target,source,field<Half>(command,4),data,create!=0,(command[17]>>2)&1,command+24);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return 1;
}


extern "C" int battle_capture_apply_participant_health_changes(EffectState *incoming_state, const Byte *incoming_command)
{
    EffectState *state = incoming_state;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();

    unsigned result=0;
    void *records=&field<Byte>(state,4192);
    unsigned *queue=&field<unsigned>(state,7460);
    for(unsigned i=0;i<command[4];++i){
        unsigned slot=command[7+i];
        if(!cro_target_Battle_recorded_087268(records,slot))continue;
        EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,slot);
        if(cro_target_Battle_fainted_091660(target))continue;
        unsigned reason=command[28];
        unsigned source=(field<unsigned>(command,0)>>8)&31;
        unsigned show=!command[5];
        int amount=field<int>(command,12+4*i);
        slot=target->slot;
        if(amount>0){
            cro_target_Battle_heal_08f0a4(target,static_cast<Half>(amount));
            cro_target_Battle_message_086d44(state->messages,3,slot,static_cast<Half>(amount));
        }else if(amount<0)cro_target_Battle_subtract_082b00(state,target,-amount,0,reason,source);
        if(show&&cro_target_Battle_recordgroup_085fd0(records,slot)!=4)cro_target_Battle_message_086d44(state->messages,87,slot);
        if(!command[6]&&target->item){
            unsigned saved=cro_target_Battle_extent_085184(queue);
            cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(2,target->slot);
            cro_target_Battle_eventarg_08626c(50,1);
            cro_target_Battle_eventrun_0707f4(state,175);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }
        result=1;
    }
    return result;
}


extern "C" void battle_stage_report_target_effectiveness(EffectState *incoming_state, EffectParticipant *incoming_source, unsigned incoming_count, const Byte *incoming_results, EffectParticipant **incoming_targets, unsigned incoming_detailed)
{
    const Byte *results = incoming_results;
    unsigned count = incoming_count;
    EffectState *state = incoming_state;
    EffectParticipant *source = incoming_source;
    EffectParticipant **targets = incoming_targets;
    unsigned detailed = incoming_detailed;
    __schedule_barrier();

    Byte high=0,low=0;
    for(unsigned i=0;i<count;++i){
        if(results[i]>7)++high;
        if(results[i]<7)++low;
    }
    const unsigned sentinel=0xffff0000u;
    if(detailed){
        EffectSlotList list;
        list.roster=state->roster;
        list.count=0;
        list.missing=31;
        cro_target_Battle_fill_0e2550(list.slots,31);
        if(high){
            for(unsigned i=0;i<count;++i)
                if(results[i]>7)list.append(targets[i]->slot);
            if(high==1)cro_target_Battle_notice_08671c(state->messages,126,8,list.at(0),sentinel);
            else if(high==2)cro_target_Battle_notice_08671c(state->messages,126,12,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,16,list.at(0),list.at(1),list.at(2),sentinel);
            if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
                unsigned slot=source->slot;
                cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
            }
        }
        if(low){
            list.count=0;
            list.missing=31;
            cro_target_Battle_fill_0e2550(list.slots,31);
            for(unsigned i=0;i<count;++i)
                if(results[i]<7)list.append(targets[i]->slot);
            if(low==1)cro_target_Battle_notice_08671c(state->messages,126,20,list.at(0),sentinel);
            else if(low==2)cro_target_Battle_notice_08671c(state->messages,126,24,list.at(0),list.at(1),sentinel);
            else cro_target_Battle_notice_08671c(state->messages,126,28,list.at(0),list.at(1),list.at(2),sentinel);
        }
    }else if(high){
        cro_target_Battle_notice_08671c(state->messages,125,88,sentinel);
        if(cro_target_Battle_bond_08e7cc(state->battle,source)>=150){
            unsigned slot=source->slot;
            cro_target_Battle_message_086d44(state->messages,113,slot,1,1,258,slot,0);
        }
    }else if(low)cro_target_Battle_notice_08671c(state->messages,125,89,sentinel);
}


extern "C" int battle_evaluate_if_apply_condition_command(EffectState *state,const Byte *command)
{
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    EffectParticipant *source=slot!=31?cro_target_Battle_actor_09003c(state->roster,slot):0;
    unsigned create=!cro_target_Battle_effectpresent_07e0cc(command+24)&&!(command[17]&2);
    const bool condition = (!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[20]));
    __schedule_barrier();
    if(condition)return 0;
    EffectParticipant *target=cro_target_Battle_actor_09003c(state->roster,command[20]);
    if(cro_target_Battle_fainted_091660(target)&&!(command[17]&8))return 0;
    const void *data=command+8;
    if(cro_target_Battle_conditioncheck_07de14(state,target,source,field<Half>(command,4),data,command[16],0,command[21],command[17]&1,0))return 0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_conditionapply_07e0dc(state,target,source,field<Half>(command,4),data,create!=0,(command[17]>>2)&1,command+24);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return 1;
}


extern "C" void battle_branch_order_apply_level_based_move(EffectState *state,void *context,const EffectMove *move,EffectParticipant *source,EffectTargets *targets)
{
    unsigned index=0;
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
        if (!(substitute)) {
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
        } else {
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
        }
        cro_target_Battle_impact_07e590(state,source,target,move,effect,damage,0,absorbed);
        EffectSource detail={source,move->source_move};
        cro_target_Battle_postdamage_0867d8(state,target,0,&detail);
        cro_target_Battle_followup_020e1c(state,context,move,source,targets,damage,0);
        *queue=saved;
    }
}
