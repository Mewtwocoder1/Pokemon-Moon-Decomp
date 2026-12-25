#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct ActionActor {Byte reserved[18];Half item;Byte padding[5];Byte slot;};
struct ActionState {void *owner,*battle,*roster,*messages;};
struct ActionRecord {ActionActor *actor;unsigned descriptor[2];unsigned priority;Byte group,consumed,reserved,selected;};
struct ActionSource {ActionActor *actor;Half move;};
extern "C" {
int cro_target_Battle_recorded_087268(void *,unsigned);
ActionActor *cro_target_Battle_actor_09003c(void *,unsigned);
ActionActor *cro_target_Battle_source_0887e8(void *,unsigned);
int cro_target_Battle_fainted_091660(ActionActor *);
void cro_target_Battle_effect_086e24(ActionState *,const void *);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(ActionState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_reset_08f094(ActionActor *);
void cro_target_Battle_message_086d44(void *,unsigned,...);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
void cro_target_Battle_faint_080de0(ActionActor *,unsigned,unsigned);
void cro_target_Battle_postdamage_0867d8(ActionState *,ActionActor *,unsigned,ActionSource *);
ActionActor *cro_target_Battle_select_08d1c4(ActionState *,void *);
unsigned cro_target_Battle_count_018d1c(void *,ActionActor *,unsigned);
unsigned cro_target_Battle_collect_017800(ActionState *,void *,ActionRecord *);
void cro_target_Battle_sort_0157ac(ActionState *,ActionRecord *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_group_08926c(unsigned);
unsigned cro_target_Battle_key_090864(void *,void *,unsigned);
unsigned cro_target_Battle_key_081b40(void *,unsigned);
int cro_target_Battle_canreplace_081b60(ActionState *,ActionActor *,unsigned);
void cro_target_Battle_decode_0885e4(void *,unsigned,Byte *,Byte *);
void cro_target_Battle_replace_087890(ActionState *,unsigned,unsigned,unsigned);
ActionActor *cro_target_Battle_partyactor_08e180(void *,unsigned,unsigned);
void cro_target_Battle_status_08c4b8(ActionActor *,unsigned);
unsigned cro_target_Battle_extent_085184(void *);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_handle_07f938(void *,unsigned);
unsigned cro_target_Battle_itemqueue_0dc234(void *,unsigned);
unsigned cro_target_Battle_itemname_000378(unsigned);
void cro_target_Battle_itemmessage_080ca8(void *,unsigned,unsigned,unsigned,unsigned);
int cro_target_Battle_itemproperty_0914b8(unsigned,unsigned);
void cro_target_Battle_clearitem_086494(ActionState *,ActionActor *,unsigned,unsigned);
void cro_target_Battle_itemeffect_0863c8(ActionState *,ActionActor *,unsigned,unsigned);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_category_0003b8(unsigned);
unsigned cro_target_Battle_stat_0903c4(ActionActor *,unsigned);
int cro_target_Battle_scaled_07f744(unsigned,unsigned);
ActionActor *cro_target_Battle_target_082390(void *,unsigned);
unsigned cro_target_Battle_recordgroup_085fd0(void *,unsigned);
void *cro_target_Battle_resource_0bb820(ActionActor *,unsigned);
void cro_target_Battle_itemevent_086260(ActionState *,unsigned);
void cro_target_Battle_release_0b4d60(void *);
void cro_target_Battle_setitem_08c4d8(ActionActor *,unsigned);
int cro_target_Battle_protected_0915e4(ActionActor *);
int cro_target_Battle_apply_02498c(ActionState *,ActionActor *,unsigned,unsigned);
void cro_target_Battle_queue_085bd0(ActionState *,unsigned,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_applyeffect_081ebc(ActionState *,ActionActor *,unsigned,unsigned,unsigned,const void *,unsigned);
int cro_target_Battle_restricted_085e9c(ActionActor *);
int cro_target_Battle_exchange_08e834(ActionActor *,ActionActor *);
void cro_target_Battle_update_0be4e4(ActionActor *);
void cro_target_Battle_reset_082824(ActionActor *);
void cro_target_Battle_reset_082770(ActionActor *);
int cro_target_Battle_checkstatus_0907fc(ActionActor *,unsigned);
void cro_target_Battle_removeeffect_0866a0(ActionState *,ActionActor *,unsigned);
void cro_target_Battle_refresh_082608(ActionState *,ActionActor *);
}
// Batch source.
// CRO file offset 0x18680.
extern "C" int battle_apply_damage_command(ActionState *state,const Byte *command)
{
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[4]))return 0;
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_fainted_091660(target)&&!(command[5]&1))return 0;
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    ActionActor *source=0;
    if(slot!=31&&field<Half>(command,6))source=cro_target_Battle_source_0887e8(state->roster,slot);
    ActionSource info={source,field<Half>(command,6)};
    cro_target_Battle_effect_086e24(state,command+12);
    slot=(field<unsigned>(command,0)>>8)&31;
    unsigned flags=command[8];
    ActionSource *details=source?&info:0;
    unsigned process=1&~(command[5]>>1);
    unsigned target_slot=target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(4,target_slot);
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventrun_0707f4(state,202);
    cro_target_Battle_eventend_0861c4();
    target_slot=target->slot;
    cro_target_Battle_reset_08f094(target);
    cro_target_Battle_message_086d44(state->messages,4,target_slot);
    cro_target_Battle_message_086d44(state->messages,90,target_slot,0);
    if(cro_target_Battle_fainted_091660(target))cro_target_Battle_faint_080de0(target,flags,slot);
    if(process)cro_target_Battle_postdamage_0867d8(state,target,0,details);
    return 1;
}
// CRO file offset 0x18cf0.
extern "C" unsigned battle_count_selected_actor_actions(ActionState *state,void *request)
{
    ActionActor *actor=cro_target_Battle_select_08d1c4(state,field<void *>(request,0));
    return cro_target_Battle_count_018d1c(state->roster,actor,1);
}
// CRO file offset 0x18db0.
extern "C" void battle_prepare_participant_action_records(ActionState *state,void *request,ActionRecord *records,Byte *count,Byte *selected,Byte *start)
{
    unsigned size=cro_target_Battle_collect_017800(state,request,records);
    *count=size;
    if(size)cro_target_Battle_sort_0157ac(state,records,0,static_cast<Byte>(size-1),0);
    unsigned length=*count;
    for(unsigned i=0;i<length;++i){
        if((records[i].descriptor[0]&15)==6){
            unsigned slot=records[i].actor->slot;
            for(unsigned j=0;j<length;++j)
                if(records[j].actor->slot==slot&&(records[j].descriptor[0]&15)==1)records[j].selected=1;
        }
    }
    for(unsigned i=0;i<*count;++i){
        unsigned kind=records[i].descriptor[0]&15;
        if(kind==1||kind==5){*start=i;*selected=1;return;}
    }
    *selected=0;
}
// CRO file offset 0x19188.
extern "C" void battle_replace_participant(ActionState *state,ActionActor *actor,unsigned amount)
{
    unsigned slot=actor->slot;
    Byte group=cro_target_Battle_group_08926c(slot);
    unsigned key;
    void *records=&field<Byte>(state,4192);
    if(cro_target_Battle_recorded_087268(records,slot)){
        unsigned current_slot=actor->slot;
        unsigned current_group=cro_target_Battle_group_08926c(current_slot);
        cro_target_Battle_message_086d44(state->messages,81,current_group,current_slot);
        if(!cro_target_Battle_canreplace_081b60(state,actor,0))return;
        key=cro_target_Battle_key_090864(state->battle,state->roster,slot);
    }else key=cro_target_Battle_key_081b40(records,slot);
    Byte &counter=field<Byte>(state,3688+group);
    if(counter!=255)++counter;
    Byte position=0;
    cro_target_Battle_decode_0885e4(state->battle,key,&group,&position);
    unsigned replacement_group=group,replacement_position=position;
    cro_target_Battle_replace_087890(state,replacement_group,replacement_position,amount);
    cro_target_Battle_message_086d44(state->messages,83,replacement_group,replacement_position,amount,1);
    ActionActor *replacement=cro_target_Battle_partyactor_08e180(state->roster,replacement_group,replacement_position);
    cro_target_Battle_status_08c4b8(replacement,18);
    cro_target_Battle_message_086d44(state->messages,30,replacement->slot,18);
}
// CRO file offset 0x1946c.
extern "C" int battle_trigger_held_item(ActionState *state,ActionActor *actor)
{
    unsigned item=actor->item;
    int result=0;
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),actor->slot))return result;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(49,static_cast<Half>(item));
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,173);
    result=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    result^=1;
    if(result){
        unsigned slot=actor->slot;
        unsigned current=0;
        if(slot>=24)cro_target_Battle_assert_000188(0,0,0,0);
        else current=static_cast<Byte>(field<Half>(state,10040+slot*2));
        unsigned handle=cro_target_Battle_handle_07f938(state->messages,88);
        unsigned saved=cro_target_Battle_itemqueue_0dc234(queue,static_cast<Half>(item));
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventrun_0707f4(state,138);
        cro_target_Battle_eventend_0861c4();
        if(!cro_target_Battle_pending_0872d8(queue)||!cro_target_Battle_flush_07fca0(queue))result=0;
        *queue=saved;
        if(result){
            unsigned name=cro_target_Battle_itemname_000378(static_cast<Half>(item));
            cro_target_Battle_itemmessage_080ca8(state->messages,handle,88,actor->slot,name);
            if(cro_target_Battle_itemproperty_0914b8(static_cast<Half>(item),17)){
                slot=actor->slot;
                unsigned updated=0;
                if(slot>=24)cro_target_Battle_assert_000188(0,0,0,0);
                else updated=static_cast<Byte>(field<Half>(state,10040+slot*2));
                if(updated==current)cro_target_Battle_clearitem_086494(state,actor,0,1);
                cro_target_Battle_itemeffect_0863c8(state,actor,static_cast<Half>(item),1);
            }
        }
    }
    *queue=extent;
    return result;
}
// CRO file offset 0x196d0.
extern "C" void battle_record_replacement_slot(ActionState *state,unsigned slot)
{
    unsigned count=field<Byte>(state,3651);
    if(count<4){
        Byte *slots=&field<Byte>(state,3660);
        field<Byte>(state,3651)=count+1;
        slots[count]=slot;
    }
}
struct ActionCounterState {unsigned reserved[909];unsigned value;};
extern "C" unsigned cro_target_Battle_sequence_result_0197b4(ActionCounterState *,unsigned);
// CRO file offset 0x197a4.
extern "C" unsigned battle_advance_action_sequence(ActionCounterState *state,unsigned value)
{
    state->value=++value;
    if(!value)state->value=++value;
    return cro_target_Battle_sequence_result_0197b4(state,value);
}
// CRO file offset 0x197c8.
extern "C" int battle_other_participant_actions_consumed(ActionState *state,unsigned slot)
{
    unsigned consumed=0,total=0;
    for(unsigned i=0;i<field<Byte>(state,3644);++i){
        ActionRecord &record=field<ActionRecord>(state,3692+i*sizeof(ActionRecord));
        if(record.actor->slot!=slot){
            ++total;
            if(record.consumed)++consumed;
        }
    }
    return total==consumed;
}
// CRO file offset 0x1983c.
extern "C" unsigned battle_calculate_move_recovery(ActionState *state,ActionActor *actor,unsigned move,unsigned value,Byte *output)
{
    unsigned slot=actor->slot;
    unsigned percent=static_cast<Byte>(cro_target_Battle_property_000388(move,29));
    unsigned mode=percent?1:0;
    *output=0;
    if(!percent){
        percent=static_cast<Byte>(cro_target_Battle_property_000388(move,30));
        if(percent)mode=2;
    }
    if(cro_target_Battle_category_0003b8(move)==8)return 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventwrite_08593c(57,percent);
    cro_target_Battle_eventwrite_08593c(58,0);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,102);
    unsigned base=static_cast<Byte>(cro_target_Battle_eventread_085a08(57));
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    unsigned override=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    unsigned bonus=static_cast<Byte>(cro_target_Battle_eventread_085a08(58));
    cro_target_Battle_eventend_0861c4();
    if(!override&&blocked)return 0;
    unsigned sum=static_cast<Byte>(base+bonus);
    if(!sum)return 0;
    if(mode==2){
        int result=cro_target_Battle_scaled_07f744(cro_target_Battle_stat_0903c4(actor,14),sum);
        value=result>=1?result:1;
    }else if(value){
        int result=cro_target_Battle_scaled_07f744(value,sum);
        value=result>=1?result:1;
    }
    *output=override!=0;
    return value;
}
// CRO file offset 0x19bf8.
extern "C" int battle_resolve_move_target(ActionState *state,ActionActor *actor,unsigned move,unsigned special,void *targets,Byte *output)
{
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
// CRO file offset 0x19d44.
extern "C" int battle_consume_item_command(ActionState *state,const Byte *command)
{
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_fainted_091660(target))return 0;
    void *resource=cro_target_Battle_resource_0bb820(target,field<Half>(command,6));
    if(!resource)return 0;
    unsigned handle=cro_target_Battle_handle_07f938(state->messages,88);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    unsigned source_slot=(field<unsigned>(command,0)>>8)&31;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventwrite_08593c(2,target->slot);
    cro_target_Battle_eventwrite_08593c(3,source_slot);
    cro_target_Battle_itemevent_086260(state,139);
    cro_target_Battle_eventend_0861c4();
    int result=0;
    if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue)){
        result=1;
        cro_target_Battle_itemmessage_080ca8(state->messages,handle,88,command[4],cro_target_Battle_itemname_000378(field<Half>(command,6)));
    }
    *queue=extent;
    cro_target_Battle_release_0b4d60(resource);
    if(command[5]&&cro_target_Battle_itemname_000378(field<Half>(command,6))){
        cro_target_Battle_setitem_08c4d8(target,0);
        cro_target_Battle_message_086d44(state->messages,32,target->slot,0);
    }
    if(result)cro_target_Battle_itemeffect_0863c8(state,target,field<Half>(command,6),1);
    return 1;
}
// CRO file offset 0x19ed0.
extern "C" int battle_apply_status_command(ActionState *state,const Byte *command)
{
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[8]))return 0;
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[8]);
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    ActionActor *source=slot!=31?cro_target_Battle_actor_09003c(state->roster,slot):0;
    if(cro_target_Battle_fainted_091660(target)||((command[10]&1)&&cro_target_Battle_protected_0915e4(target)))return 0;
    int result=cro_target_Battle_apply_02498c(state,target,field<Half>(command,6),command[4]);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    if(result){
        if(command[10]&2)cro_target_Battle_queue_085bd0(state,field<Half>(command,12),command[14],command[15],0,0);
        cro_target_Battle_applyeffect_081ebc(state,target,field<Half>(command,6),command[4],command[9],command+16,1&~(command[10]>>2));
    }else{
        unsigned status=command[4],detail=command[9];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(102,status);
        cro_target_Battle_eventarg_08626c(103,detail);
        cro_target_Battle_eventrun_0707f4(state,155);
        cro_target_Battle_eventend_0861c4();
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}
// CRO file offset 0x1a0a8.
extern "C" int battle_exchange_participant_status(ActionState *state,const Byte *command)
{
    ActionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_restricted_085e9c(source)||cro_target_Battle_restricted_085e9c(target)||cro_target_Battle_protected_0915e4(source))return 0;
    unsigned previous=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,16));
    if(!cro_target_Battle_exchange_08e834(source,target))return 0;
    unsigned source_slot=source->slot,target_slot=target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,204);
    cro_target_Battle_eventend_0861c4();
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_update_0be4e4(source);
    cro_target_Battle_reset_082824(source);
    cro_target_Battle_reset_082770(source);
    cro_target_Battle_message_086d44(state->messages,108,source_slot,target_slot);
    cro_target_Battle_effect_086e24(state,command+8);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    unsigned updated=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,17));
    if(updated==previous)return 1;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,167);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    if(!cro_target_Battle_checkstatus_0907fc(source,16)){
        if(previous==103||updated==82)cro_target_Battle_removeeffect_0866a0(state,source,7);
        if(previous==127)cro_target_Battle_refresh_082608(state,source);
    }
    return 1;
}
extern "C" {
int cro_target_Battle_battleflag_090634(void *,unsigned);
int cro_target_Battle_battlemode_091738(void *);
int cro_target_Battle_switchblocked_0863a0(ActionActor *);
void cro_target_Battle_switchcheck_05c8a0(ActionState *,ActionActor *);
void *cro_target_Battle_party_087aa8(void *,unsigned);
unsigned cro_target_Battle_partybegin_08cc14(void *,unsigned);
ActionActor *cro_target_Battle_member_091690(void *,unsigned);
int cro_target_Battle_available_086dec(ActionActor *);
unsigned cro_target_Battle_random_082c00(unsigned);
void cro_target_Battle_unregister_0b3ec8(ActionState *,ActionActor *,unsigned);
void cro_target_Battle_refresh_0874f4(ActionState *);
void cro_target_Battle_selectside_080130(void *,unsigned);
void cro_target_Battle_noticevalue_07fa30(void *,unsigned);
int cro_target_Battle_noticecheck_08c274(void *,unsigned,unsigned,unsigned);
void cro_target_Battle_noticedecode_082d58(void *,unsigned *,unsigned *);
void cro_target_Battle_clearlist_084380(void *);
void cro_target_Battle_beginactors_080878(ActionState *,void *);
int cro_target_Battle_nextactor_080764(ActionState *,void *,ActionActor **);
void cro_target_Battle_appendactor_080684(void *,ActionActor *);
void cro_target_Battle_sortactors_08059c(void *,ActionState *);
void cro_target_Battle_rewind_085b8c(void *);
ActionActor *cro_target_Battle_iterate_085b68(void *);
void cro_target_Battle_selectposition_0b4044(void *,void *,unsigned);
unsigned cro_target_Battle_position_08ed2c(void *,unsigned);
unsigned cro_target_Battle_team_089270(unsigned);
int cro_target_Battle_targetposition_07e7bc(void *,unsigned,unsigned);
void cro_target_Battle_resetparty_0b3910(void *);
ActionActor *cro_target_Battle_selectedactor_082050(void *,unsigned);
void cro_target_Battle_recordslot_085f38(void *,unsigned);
void cro_target_Battle_refreshactor_085fbc(ActionActor *);
void cro_target_Battle_resetview_02ab78(void *);
void cro_target_Battle_notify_089e20(void *,unsigned);
}
// CRO file offset 0x18820.
extern "C" int battle_force_participant_switch(ActionState *state,ActionActor *source,ActionActor *target,unsigned force,Byte *output,unsigned argument,unsigned skip_level,const void *effect)
{
    unsigned random=0;
    *output=0;
    if(force)random=1;
    else{
        if(cro_target_Battle_battleflag_090634(state->battle,16384)||cro_target_Battle_battleflag_090634(state->battle,32768))return 0;
        unsigned mode=field<Byte>(state->battle,2660);
        if(cro_target_Battle_battlemode_091738(state->battle)||mode)random=1;
    }
    unsigned key=cro_target_Battle_key_090864(state->battle,state->roster,target->slot);
    if(key==4||cro_target_Battle_fainted_091660(target))return 0;
    if(cro_target_Battle_checkstatus_0907fc(target,34)||cro_target_Battle_switchblocked_0863a0(target))return 0;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventrun_0707f4(state,168);
    cro_target_Battle_switchcheck_05c8a0(state,target);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked&&cro_target_Battle_pending_0872d8(queue)){
        cro_target_Battle_flush_07fca0(queue);
        *output=1;
    }
    *queue=extent;
    if(blocked)return 0;
    Byte side,position;
    cro_target_Battle_decode_0885e4(state->battle,key,&side,&position);
    if(random==1){
        void *party=cro_target_Battle_party_087aa8(state->owner,side);
        unsigned length=field<Byte>(field<void *>(party,4),24);
        unsigned first=cro_target_Battle_partybegin_08cc14(state->battle,field<Byte>(party,8));
        Byte eligible[8];
        unsigned count=0;
        int index=-1;
        if(first<length){
            for(unsigned i=first;i<length;++i){
                if(cro_target_Battle_available_086dec(cro_target_Battle_member_091690(field<void *>(party,4),static_cast<Byte>(i))))eligible[count++]=i;
            }
            if(!count)return 0;
            index=eligible[cro_target_Battle_random_082c00(count)];
        }
        if(index<0)return 0;
        unsigned slot=cro_target_Battle_partyactor_08e180(state->roster,side,static_cast<Byte>(index))->slot;
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        if(effect)cro_target_Battle_effect_086e24(state,effect);
        unsigned group=side,location=position,next=static_cast<Byte>(index);
        cro_target_Battle_replace_087890(state,group,location,next);
        cro_target_Battle_message_086d44(state->messages,83,group,location,next,0);
        ActionActor *replacement=cro_target_Battle_partyactor_08e180(state->roster,group,location);
        cro_target_Battle_status_08c4b8(replacement,18);
        cro_target_Battle_message_086d44(state->messages,30,replacement->slot,18);
        cro_target_Battle_notice_08671c(state->messages,126,1136,slot,0xffff0000u);
        cro_target_Battle_refresh_0874f4(state);
    }else{
        side=cro_target_Battle_group_08926c(source->slot);
        if(!skip_level){
            unsigned level=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,15));
            if(static_cast<Byte>(cro_target_Battle_stat_0903c4(target,15))>level)return 0;
        }
        cro_target_Battle_selectside_080130(&field<Byte>(state,3532),side);
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        field<Byte>(state,24)=6;
    }
    return 1;
}
// CRO file offset 0x18ee0.
extern "C" void battle_dispatch_field_notice(ActionState *state,unsigned code)
{
    int notice=-1;
    switch(code){
    case 0:break;
    case 1:notice=129;break;
    case 2:notice=131;break;
    case 3:break;
    case 4:notice=126;break;
    case 5:notice=128;break;
    case 6:notice=196;break;
    case 7:notice=198;break;
    case 8:break;
    case 9:break;
    case 10:{
        unsigned kind=field<Byte>(field<void *>(state,28),18);
        if(kind==1)notice=219;
        else if(kind==2)notice=221;
        else if(kind==3)notice=223;
        else if(kind==4)notice=343;
        break;
    }
    }
    if(notice>=0)cro_target_Battle_notice_08671c(state->messages,125,notice,0xffff0000u);
    cro_target_Battle_message_086d44(state->messages,43,code);
    if(code==7){
        void *list=field<void *>(state,4264);
        cro_target_Battle_clearlist_084380(list);
        unsigned cursor[4];
        ActionActor *actor;
        cro_target_Battle_beginactors_080878(state,cursor);
        while(cro_target_Battle_nextactor_080764(state,cursor,&actor))cro_target_Battle_appendactor_080684(list,actor);
        cro_target_Battle_sortactors_08059c(list,state);
        cro_target_Battle_rewind_085b8c(field<void *>(state,4264));
        unsigned *queue=&field<unsigned>(state,7460);
        while((actor=cro_target_Battle_iterate_085b68(field<void *>(state,4264)))!=0){
            if(cro_target_Battle_available_086dec(actor)&&actor->item){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
        }
    }else if(code==10){
        unsigned slot=field<Byte>(field<void *>(state,28),17);
        struct NoticeValue {unsigned words[2];} value;
        cro_target_Battle_noticevalue_07fa30(&value,31);
        NoticeValue copy=value;
        if(cro_target_Battle_noticecheck_08c274(field<void *>(state,28),slot,copy.words[0],copy.words[1])){
            void *messages=state->messages;
            unsigned low=0,high=0;
            cro_target_Battle_noticedecode_082d58(&copy,&low,&high);
            cro_target_Battle_message_086d44(messages,41,slot,low,high);
        }
        cro_target_Battle_message_086d44(state->messages,103,0);
    }
}
// CRO file offset 0x1a2ec.
extern "C" void battle_finalize_participant_selection(ActionState *state)
{
    field<unsigned>(state->messages,0)=0;
    field<unsigned>(state->messages,4)=0;
    cro_target_Battle_selectposition_0b4044(&field<Byte>(state,4192),state->battle,field<Byte>(state,3603));
    unsigned position=cro_target_Battle_position_08ed2c(state->battle,field<Byte>(state,3603));
    void *roster=state->roster;
    unsigned slot=field<Byte>(roster,824);
    int next=-1;
    if(slot==31)cro_target_Battle_assert_000188(0,0,0,0);
    else next=cro_target_Battle_targetposition_07e7bc(roster,cro_target_Battle_team_089270(slot),slot);
    if(next<0){
        cro_target_Battle_assert_000188(0,0,0,0);
        next=position;
    }
    cro_target_Battle_resetparty_0b3910(state->roster);
    cro_target_Battle_replace_087890(state,field<Byte>(state,3600),position,static_cast<Byte>(next));
    cro_target_Battle_message_086d44(state->messages,119,field<Byte>(state,3602),field<Byte>(state,3603));
    cro_target_Battle_refresh_0874f4(state);
    ActionActor *actor=cro_target_Battle_selectedactor_082050(state->roster,field<Byte>(state,3603));
    cro_target_Battle_recordslot_085f38(&field<Byte>(state,3236),actor->slot);
    cro_target_Battle_refreshactor_085fbc(actor);
    if(field<void *>(state,3584)){
        cro_target_Battle_resetview_02ab78(field<void *>(state,3584));
        cro_target_Battle_notify_089e20(state->battle,135);
    }
}


extern "C" int battle_ordered_trigger_held_item(ActionState *incoming_state, ActionActor *incoming_actor)
{
    ActionActor *actor = incoming_actor;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    unsigned item=actor->item;
    int result=0;
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),actor->slot))return result;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(49,static_cast<Half>(item));
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventrun_0707f4(state,173);
    result=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    result^=1;
    if(result){
        unsigned slot=actor->slot;
        unsigned current=0;
        if(slot>=24)cro_target_Battle_assert_000188(0,0,0,0);
        else current=static_cast<Byte>(field<Half>(state,10040+slot*2));
        unsigned handle=cro_target_Battle_handle_07f938(state->messages,88);
        unsigned saved=cro_target_Battle_itemqueue_0dc234(queue,static_cast<Half>(item));
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventrun_0707f4(state,138);
        cro_target_Battle_eventend_0861c4();
        if(!cro_target_Battle_pending_0872d8(queue)||!cro_target_Battle_flush_07fca0(queue))result=0;
        *queue=saved;
        if(result){
            unsigned name=cro_target_Battle_itemname_000378(static_cast<Half>(item));
            cro_target_Battle_itemmessage_080ca8(state->messages,handle,88,actor->slot,name);
            if(cro_target_Battle_itemproperty_0914b8(static_cast<Half>(item),17)){
                slot=actor->slot;
                unsigned updated=0;
                if(slot>=24)cro_target_Battle_assert_000188(0,0,0,0);
                else updated=static_cast<Byte>(field<Half>(state,10040+slot*2));
                if(updated==current)cro_target_Battle_clearitem_086494(state,actor,0,1);
                cro_target_Battle_itemeffect_0863c8(state,actor,static_cast<Half>(item),1);
            }
        }
    }
    *queue=extent;
    return result;
}

extern "C" void battle_ordered_dispatch_field_notice(ActionState *incoming_state, unsigned incoming_code)
{
    unsigned code = incoming_code;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    int notice=-1;
    switch(code){
    case 0:break;
    case 1:notice=129;break;
    case 2:notice=131;break;
    case 3:break;
    case 4:notice=126;break;
    case 5:notice=128;break;
    case 6:notice=196;break;
    case 7:notice=198;break;
    case 8:break;
    case 9:break;
    case 10:{
        unsigned kind=field<Byte>(field<void *>(state,28),18);
        if(kind==1)notice=219;
        else if(kind==2)notice=221;
        else if(kind==3)notice=223;
        else if(kind==4)notice=343;
        break;
    }
    }
    if(notice>=0)cro_target_Battle_notice_08671c(state->messages,125,notice,0xffff0000u);
    cro_target_Battle_message_086d44(state->messages,43,code);
    if(code==7){
        void *list=field<void *>(state,4264);
        cro_target_Battle_clearlist_084380(list);
        unsigned cursor[4];
        ActionActor *actor;
        cro_target_Battle_beginactors_080878(state,cursor);
        while(cro_target_Battle_nextactor_080764(state,cursor,&actor))cro_target_Battle_appendactor_080684(list,actor);
        cro_target_Battle_sortactors_08059c(list,state);
        cro_target_Battle_rewind_085b8c(field<void *>(state,4264));
        unsigned *queue=&field<unsigned>(state,7460);
        while((actor=cro_target_Battle_iterate_085b68(field<void *>(state,4264)))!=0){
            if(cro_target_Battle_available_086dec(actor)&&actor->item){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
        }
    }else if(code==10){
        unsigned slot=field<Byte>(field<void *>(state,28),17);
        struct NoticeValue {unsigned words[2];} value;
        cro_target_Battle_noticevalue_07fa30(&value,31);
        NoticeValue copy=value;
        if(cro_target_Battle_noticecheck_08c274(field<void *>(state,28),slot,copy.words[0],copy.words[1])){
            void *messages=state->messages;
            unsigned low=0,high=0;
            cro_target_Battle_noticedecode_082d58(&copy,&low,&high);
            cro_target_Battle_message_086d44(messages,41,slot,low,high);
        }
        cro_target_Battle_message_086d44(state->messages,103,0);
    }
}

extern "C" unsigned battle_ordered_calculate_move_recovery(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_move, unsigned incoming_value, Byte *incoming_output)
{
    Byte *output = incoming_output;
    __schedule_barrier();
    unsigned value = incoming_value;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    ActionActor *actor = incoming_actor;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    unsigned slot=actor->slot;
    unsigned percent=static_cast<Byte>(cro_target_Battle_property_000388(move,29));
    unsigned mode=percent?1:0;
    *output=0;
    if(!percent){
        percent=static_cast<Byte>(cro_target_Battle_property_000388(move,30));
        if(percent)mode=2;
    }
    if(cro_target_Battle_category_0003b8(move)==8)return 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventwrite_08593c(57,percent);
    cro_target_Battle_eventwrite_08593c(58,0);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,102);
    unsigned base=static_cast<Byte>(cro_target_Battle_eventread_085a08(57));
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    unsigned override=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    unsigned bonus=static_cast<Byte>(cro_target_Battle_eventread_085a08(58));
    cro_target_Battle_eventend_0861c4();
    if(!override&&blocked)return 0;
    unsigned sum=static_cast<Byte>(base+bonus);
    if(!sum)return 0;
    if(mode==2){
        int result=cro_target_Battle_scaled_07f744(cro_target_Battle_stat_0903c4(actor,14),sum);
        value=result>=1?result:1;
    }else if(value){
        int result=cro_target_Battle_scaled_07f744(value,sum);
        value=result>=1?result:1;
    }
    *output=override!=0;
    return value;
}

extern "C" int battle_ordered_apply_status_command(ActionState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[8]))return 0;
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[8]);
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    ActionActor *source=slot!=31?cro_target_Battle_actor_09003c(state->roster,slot):0;
    if(cro_target_Battle_fainted_091660(target)||((command[10]&1)&&cro_target_Battle_protected_0915e4(target)))return 0;
    int result=cro_target_Battle_apply_02498c(state,target,field<Half>(command,6),command[4]);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    if(result){
        if(command[10]&2)cro_target_Battle_queue_085bd0(state,field<Half>(command,12),command[14],command[15],0,0);
        cro_target_Battle_applyeffect_081ebc(state,target,field<Half>(command,6),command[4],command[9],command+16,1&~(command[10]>>2));
    }else{
        unsigned status=command[4],detail=command[9];
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(4,target->slot);
        cro_target_Battle_eventarg_08626c(102,status);
        cro_target_Battle_eventarg_08626c(103,detail);
        cro_target_Battle_eventrun_0707f4(state,155);
        cro_target_Battle_eventend_0861c4();
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}

extern "C" int battle_ordered_consume_item_command(ActionState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_fainted_091660(target))return 0;
    void *resource=cro_target_Battle_resource_0bb820(target,field<Half>(command,6));
    if(!resource)return 0;
    unsigned handle=cro_target_Battle_handle_07f938(state->messages,88);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    unsigned source_slot=(field<unsigned>(command,0)>>8)&31;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventwrite_08593c(2,target->slot);
    cro_target_Battle_eventwrite_08593c(3,source_slot);
    cro_target_Battle_itemevent_086260(state,139);
    cro_target_Battle_eventend_0861c4();
    int result=0;
    if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue)){
        result=1;
        cro_target_Battle_itemmessage_080ca8(state->messages,handle,88,command[4],cro_target_Battle_itemname_000378(field<Half>(command,6)));
    }
    *queue=extent;
    cro_target_Battle_release_0b4d60(resource);
    if(command[5]&&cro_target_Battle_itemname_000378(field<Half>(command,6))){
        cro_target_Battle_setitem_08c4d8(target,0);
        cro_target_Battle_message_086d44(state->messages,32,target->slot,0);
    }
    if(result)cro_target_Battle_itemeffect_0863c8(state,target,field<Half>(command,6),1);
    return 1;
}

extern "C" void battle_ordered_replace_participant(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_amount)
{
    unsigned amount = incoming_amount;
    __schedule_barrier();
    ActionActor *actor = incoming_actor;
    __schedule_barrier();
    ActionState *state = incoming_state;
    __schedule_barrier();

    unsigned slot=actor->slot;
    Byte group=cro_target_Battle_group_08926c(slot);
    unsigned key;
    void *records=&field<Byte>(state,4192);
    if(cro_target_Battle_recorded_087268(records,slot)){
        unsigned current_slot=actor->slot;
        unsigned current_group=cro_target_Battle_group_08926c(current_slot);
        cro_target_Battle_message_086d44(state->messages,81,current_group,current_slot);
        if(!cro_target_Battle_canreplace_081b60(state,actor,0))return;
        key=cro_target_Battle_key_090864(state->battle,state->roster,slot);
    }else key=cro_target_Battle_key_081b40(records,slot);
    Byte &counter=field<Byte>(state,3688+group);
    if(counter!=255)++counter;
    Byte position=0;
    cro_target_Battle_decode_0885e4(state->battle,key,&group,&position);
    unsigned replacement_group=group,replacement_position=position;
    cro_target_Battle_replace_087890(state,replacement_group,replacement_position,amount);
    cro_target_Battle_message_086d44(state->messages,83,replacement_group,replacement_position,amount,1);
    ActionActor *replacement=cro_target_Battle_partyactor_08e180(state->roster,replacement_group,replacement_position);
    cro_target_Battle_status_08c4b8(replacement,18);
    cro_target_Battle_message_086d44(state->messages,30,replacement->slot,18);
}

extern "C" int battle_ordered_resolve_move_target(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_move, unsigned incoming_special, void *incoming_targets, Byte *incoming_output)
{
    Byte *output = incoming_output;
    __schedule_barrier();
    void *targets = incoming_targets;
    __schedule_barrier();
    unsigned special = incoming_special;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    ActionActor *actor = incoming_actor;
    __schedule_barrier();
    ActionState *state = incoming_state;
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


extern "C" int battle_capture_exchange_participant_status(ActionState *incoming_state, const Byte *incoming_command)
{
    ActionState *state = incoming_state;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();

    ActionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_restricted_085e9c(source)||cro_target_Battle_restricted_085e9c(target)||cro_target_Battle_protected_0915e4(source))return 0;
    unsigned previous=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,16));
    if(!cro_target_Battle_exchange_08e834(source,target))return 0;
    unsigned source_slot=source->slot,target_slot=target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,204);
    cro_target_Battle_eventend_0861c4();
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_update_0be4e4(source);
    cro_target_Battle_reset_082824(source);
    cro_target_Battle_reset_082770(source);
    cro_target_Battle_message_086d44(state->messages,108,source_slot,target_slot);
    cro_target_Battle_effect_086e24(state,command+8);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    unsigned updated=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,17));
    if(updated==previous)return 1;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,167);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    if(!cro_target_Battle_checkstatus_0907fc(source,16)){
        if(previous==103||updated==82)cro_target_Battle_removeeffect_0866a0(state,source,7);
        if(previous==127)cro_target_Battle_refresh_082608(state,source);
    }
    return 1;
}

extern "C" unsigned battle_capture_calculate_move_recovery(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_move, unsigned incoming_value, Byte *incoming_output)
{
    ActionState *state = incoming_state;
    __schedule_barrier();
    ActionActor *actor = incoming_actor;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned value = incoming_value;
    __schedule_barrier();
    Byte *output = incoming_output;
    __schedule_barrier();

    unsigned slot=actor->slot;
    unsigned percent=static_cast<Byte>(cro_target_Battle_property_000388(move,29));
    unsigned mode=percent?1:0;
    *output=0;
    if(!percent){
        percent=static_cast<Byte>(cro_target_Battle_property_000388(move,30));
        if(percent)mode=2;
    }
    if(cro_target_Battle_category_0003b8(move)==8)return 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventwrite_08593c(57,percent);
    cro_target_Battle_eventwrite_08593c(58,0);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,102);
    unsigned base=static_cast<Byte>(cro_target_Battle_eventread_085a08(57));
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    unsigned override=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    unsigned bonus=static_cast<Byte>(cro_target_Battle_eventread_085a08(58));
    cro_target_Battle_eventend_0861c4();
    if(!override&&blocked)return 0;
    unsigned sum=static_cast<Byte>(base+bonus);
    if(!sum)return 0;
    if(mode==2){
        int result=cro_target_Battle_scaled_07f744(cro_target_Battle_stat_0903c4(actor,14),sum);
        value=result>=1?result:1;
    }else if(value){
        int result=cro_target_Battle_scaled_07f744(value,sum);
        value=result>=1?result:1;
    }
    *output=override!=0;
    return value;
}


extern "C" unsigned battle_stage_calculate_move_recovery(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_move, unsigned incoming_value, Byte *incoming_output)
{
    unsigned value = incoming_value;
    unsigned move = incoming_move;
    ActionState *state = incoming_state;
    ActionActor *actor = incoming_actor;
    Byte *output = incoming_output;
    __schedule_barrier();

    unsigned slot=actor->slot;
    unsigned percent=static_cast<Byte>(cro_target_Battle_property_000388(move,29));
    unsigned mode=percent?1:0;
    *output=0;
    if(!percent){
        percent=static_cast<Byte>(cro_target_Battle_property_000388(move,30));
        if(percent)mode=2;
    }
    if(cro_target_Battle_category_0003b8(move)==8)return 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventwrite_08593c(57,percent);
    cro_target_Battle_eventwrite_08593c(58,0);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,102);
    unsigned base=static_cast<Byte>(cro_target_Battle_eventread_085a08(57));
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    unsigned override=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    unsigned bonus=static_cast<Byte>(cro_target_Battle_eventread_085a08(58));
    cro_target_Battle_eventend_0861c4();
    if(!override&&blocked)return 0;
    unsigned sum=static_cast<Byte>(base+bonus);
    if(!sum)return 0;
    if(mode==2){
        int result=cro_target_Battle_scaled_07f744(cro_target_Battle_stat_0903c4(actor,14),sum);
        value=result>=1?result:1;
    }else if(value){
        int result=cro_target_Battle_scaled_07f744(value,sum);
        value=result>=1?result:1;
    }
    *output=override!=0;
    return value;
}


extern "C" int battle_schedule_force_participant_switch(ActionState *incoming_state, ActionActor *incoming_source, ActionActor *incoming_target, unsigned incoming_force, Byte *incoming_output, unsigned incoming_argument, unsigned incoming_skipLevel, const void *incoming_effect)
{
    const void *effect = incoming_effect;
    unsigned skip_level = incoming_skipLevel;
    unsigned argument = incoming_argument;
    Byte *output = incoming_output;
    unsigned force = incoming_force;
    ActionActor *target = incoming_target;
    ActionActor *source = incoming_source;
    ActionState *state = incoming_state;
    __schedule_barrier();

    unsigned random=0;
    *output=0;
    if(force)random=1;
    else{
        if(cro_target_Battle_battleflag_090634(state->battle,16384)||cro_target_Battle_battleflag_090634(state->battle,32768))return 0;
        unsigned mode=field<Byte>(state->battle,2660);
        if(cro_target_Battle_battlemode_091738(state->battle)||mode)random=1;
    }
    unsigned key=cro_target_Battle_key_090864(state->battle,state->roster,target->slot);
    if(key==4||cro_target_Battle_fainted_091660(target))return 0;
    if(cro_target_Battle_checkstatus_0907fc(target,34)||cro_target_Battle_switchblocked_0863a0(target))return 0;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventrun_0707f4(state,168);
    cro_target_Battle_switchcheck_05c8a0(state,target);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked&&cro_target_Battle_pending_0872d8(queue)){
        cro_target_Battle_flush_07fca0(queue);
        *output=1;
    }
    *queue=extent;
    if(blocked)return 0;
    Byte side,position;
    cro_target_Battle_decode_0885e4(state->battle,key,&side,&position);
    if(random==1){
        void *party=cro_target_Battle_party_087aa8(state->owner,side);
        unsigned length=field<Byte>(field<void *>(party,4),24);
        unsigned first=cro_target_Battle_partybegin_08cc14(state->battle,field<Byte>(party,8));
        Byte eligible[8];
        unsigned count=0;
        int index=-1;
        if(first<length){
            for(unsigned i=first;i<length;++i){
                if(cro_target_Battle_available_086dec(cro_target_Battle_member_091690(field<void *>(party,4),static_cast<Byte>(i))))eligible[count++]=i;
            }
            if(!count)return 0;
            index=eligible[cro_target_Battle_random_082c00(count)];
        }
        if(index<0)return 0;
        unsigned slot=cro_target_Battle_partyactor_08e180(state->roster,side,static_cast<Byte>(index))->slot;
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        if(effect)cro_target_Battle_effect_086e24(state,effect);
        unsigned group=side,location=position,next=static_cast<Byte>(index);
        cro_target_Battle_replace_087890(state,group,location,next);
        cro_target_Battle_message_086d44(state->messages,83,group,location,next,0);
        ActionActor *replacement=cro_target_Battle_partyactor_08e180(state->roster,group,location);
        cro_target_Battle_status_08c4b8(replacement,18);
        cro_target_Battle_message_086d44(state->messages,30,replacement->slot,18);
        cro_target_Battle_notice_08671c(state->messages,126,1136,slot,0xffff0000u);
        cro_target_Battle_refresh_0874f4(state);
    }else{
        side=cro_target_Battle_group_08926c(source->slot);
        if(!skip_level){
            unsigned level=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,15));
            if(static_cast<Byte>(cro_target_Battle_stat_0903c4(target,15))>level)return 0;
        }
        cro_target_Battle_selectside_080130(&field<Byte>(state,3532),side);
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        field<Byte>(state,24)=6;
    }
    return 1;
}

extern "C" unsigned battle_schedule_calculate_move_recovery(ActionState *incoming_state, ActionActor *incoming_actor, unsigned incoming_move, unsigned incoming_value, Byte *incoming_output)
{
    Byte *output = incoming_output;
    ActionActor *actor = incoming_actor;
    ActionState *state = incoming_state;
    unsigned move = incoming_move;
    unsigned value = incoming_value;
    __schedule_barrier();

    unsigned slot=actor->slot;
    unsigned percent=static_cast<Byte>(cro_target_Battle_property_000388(move,29));
    unsigned mode=percent?1:0;
    *output=0;
    if(!percent){
        percent=static_cast<Byte>(cro_target_Battle_property_000388(move,30));
        if(percent)mode=2;
    }
    if(cro_target_Battle_category_0003b8(move)==8)return 0;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,slot);
    cro_target_Battle_eventwrite_08593c(57,percent);
    cro_target_Battle_eventwrite_08593c(58,0);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,102);
    unsigned base=static_cast<Byte>(cro_target_Battle_eventread_085a08(57));
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    unsigned override=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    unsigned bonus=static_cast<Byte>(cro_target_Battle_eventread_085a08(58));
    cro_target_Battle_eventend_0861c4();
    if(!override&&blocked)return 0;
    unsigned sum=static_cast<Byte>(base+bonus);
    if(!sum)return 0;
    if(mode==2){
        int result=cro_target_Battle_scaled_07f744(cro_target_Battle_stat_0903c4(actor,14),sum);
        value=result>=1?result:1;
    }else if(value){
        int result=cro_target_Battle_scaled_07f744(value,sum);
        value=result>=1?result:1;
    }
    *output=override!=0;
    return value;
}

extern "C" int battle_evaluate_if_exchange_participant_status(ActionState *state,const Byte *command)
{
    ActionActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    ActionActor *target=cro_target_Battle_actor_09003c(state->roster,command[4]);
    const bool condition = (cro_target_Battle_restricted_085e9c(source)||cro_target_Battle_restricted_085e9c(target)||cro_target_Battle_protected_0915e4(source));
    __schedule_barrier();
    if(condition)return 0;
    unsigned previous=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,16));
    if(!cro_target_Battle_exchange_08e834(source,target))return 0;
    unsigned source_slot=source->slot,target_slot=target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,204);
    cro_target_Battle_eventend_0861c4();
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    cro_target_Battle_update_0be4e4(source);
    cro_target_Battle_reset_082824(source);
    cro_target_Battle_reset_082770(source);
    cro_target_Battle_message_086d44(state->messages,108,source_slot,target_slot);
    cro_target_Battle_effect_086e24(state,command+8);
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    unsigned updated=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,17));
    if(updated==previous)return 1;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,source->slot);
    cro_target_Battle_eventrun_0707f4(state,167);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    if(!cro_target_Battle_checkstatus_0907fc(source,16)){
        if(previous==103||updated==82)cro_target_Battle_removeeffect_0866a0(state,source,7);
        if(previous==127)cro_target_Battle_refresh_082608(state,source);
    }
    return 1;
}


extern "C" int battle_branch_order_force_participant_switch(ActionState *state,ActionActor *source,ActionActor *target,unsigned force,Byte *output,unsigned argument,unsigned skip_level,const void *effect)
{
    unsigned random=0;
    *output=0;
    if(force)random=1;
    else{
        if(cro_target_Battle_battleflag_090634(state->battle,16384)||cro_target_Battle_battleflag_090634(state->battle,32768))return 0;
        unsigned mode=field<Byte>(state->battle,2660);
        if(cro_target_Battle_battlemode_091738(state->battle)||mode)random=1;
    }
    unsigned key=cro_target_Battle_key_090864(state->battle,state->roster,target->slot);
    if(key==4||cro_target_Battle_fainted_091660(target))return 0;
    if(cro_target_Battle_checkstatus_0907fc(target,34)||cro_target_Battle_switchblocked_0863a0(target))return 0;
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventrun_0707f4(state,168);
    cro_target_Battle_switchcheck_05c8a0(state,target);
    unsigned blocked=cro_target_Battle_eventread_085a08(70)!=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked&&cro_target_Battle_pending_0872d8(queue)){
        cro_target_Battle_flush_07fca0(queue);
        *output=1;
    }
    *queue=extent;
    if(blocked)return 0;
    Byte side,position;
    cro_target_Battle_decode_0885e4(state->battle,key,&side,&position);
    if (!(random==1)) {
        side=cro_target_Battle_group_08926c(source->slot);
        if(!skip_level){
            unsigned level=static_cast<Byte>(cro_target_Battle_stat_0903c4(source,15));
            if(static_cast<Byte>(cro_target_Battle_stat_0903c4(target,15))>level)return 0;
        }
        cro_target_Battle_selectside_080130(&field<Byte>(state,3532),side);
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        field<Byte>(state,24)=6;
    } else {
        void *party=cro_target_Battle_party_087aa8(state->owner,side);
        unsigned length=field<Byte>(field<void *>(party,4),24);
        unsigned first=cro_target_Battle_partybegin_08cc14(state->battle,field<Byte>(party,8));
        Byte eligible[8];
        unsigned count=0;
        int index=-1;
        if(first<length){
            for(unsigned i=first;i<length;++i){
                if(cro_target_Battle_available_086dec(cro_target_Battle_member_091690(field<void *>(party,4),static_cast<Byte>(i))))eligible[count++]=i;
            }
            if(!count)return 0;
            index=eligible[cro_target_Battle_random_082c00(count)];
        }
        if(index<0)return 0;
        unsigned slot=cro_target_Battle_partyactor_08e180(state->roster,side,static_cast<Byte>(index))->slot;
        cro_target_Battle_unregister_0b3ec8(state,target,argument);
        if(effect)cro_target_Battle_effect_086e24(state,effect);
        unsigned group=side,location=position,next=static_cast<Byte>(index);
        cro_target_Battle_replace_087890(state,group,location,next);
        cro_target_Battle_message_086d44(state->messages,83,group,location,next,0);
        ActionActor *replacement=cro_target_Battle_partyactor_08e180(state->roster,group,location);
        cro_target_Battle_status_08c4b8(replacement,18);
        cro_target_Battle_message_086d44(state->messages,30,replacement->slot,18);
        cro_target_Battle_notice_08671c(state->messages,126,1136,slot,0xffff0000u);
        cro_target_Battle_refresh_0874f4(state);
    }
    return 1;
}


extern "C" void battle_volatile_fields_dispatch_field_notice(ActionState *state,unsigned code)
{
    int notice=-1;
    switch(code){
    case 0:break;
    case 1:notice=129;break;
    case 2:notice=131;break;
    case 3:break;
    case 4:notice=126;break;
    case 5:notice=128;break;
    case 6:notice=196;break;
    case 7:notice=198;break;
    case 8:break;
    case 9:break;
    case 10:{
        unsigned kind=field<Byte>(field<void * volatile>(state,28),18);
        if(kind==1)notice=219;
        else if(kind==2)notice=221;
        else if(kind==3)notice=223;
        else if(kind==4)notice=343;
        break;
    }
    }
    if(notice>=0)cro_target_Battle_notice_08671c(state->messages,125,notice,0xffff0000u);
    cro_target_Battle_message_086d44(state->messages,43,code);
    if(code==7){
        void *list=field<void * volatile>(state,4264);
        cro_target_Battle_clearlist_084380(list);
        unsigned cursor[4];
        ActionActor *actor;
        cro_target_Battle_beginactors_080878(state,cursor);
        while(cro_target_Battle_nextactor_080764(state,cursor,&actor))cro_target_Battle_appendactor_080684(list,actor);
        cro_target_Battle_sortactors_08059c(list,state);
        cro_target_Battle_rewind_085b8c(field<void * volatile>(state,4264));
        unsigned *queue=&field<unsigned>(state,7460);
        while((actor=cro_target_Battle_iterate_085b68(field<void * volatile>(state,4264)))!=0){
            if(cro_target_Battle_available_086dec(actor)&&actor->item){
                unsigned extent=cro_target_Battle_extent_085184(queue);
                cro_target_Battle_eventbegin_08633c();
                cro_target_Battle_eventarg_08626c(2,actor->slot);
                cro_target_Battle_eventarg_08626c(50,7);
                cro_target_Battle_eventrun_0707f4(state,175);
                cro_target_Battle_eventend_0861c4();
                *queue=extent;
            }
        }
    }else if(code==10){
        unsigned slot=field<Byte>(field<void * volatile>(state,28),17);
        struct NoticeValue {unsigned words[2];} value;
        cro_target_Battle_noticevalue_07fa30(&value,31);
        NoticeValue copy=value;
        if(cro_target_Battle_noticecheck_08c274(field<void * volatile>(state,28),slot,copy.words[0],copy.words[1])){
            void *messages=state->messages;
            unsigned low=0,high=0;
            cro_target_Battle_noticedecode_082d58(&copy,&low,&high);
            cro_target_Battle_message_086d44(messages,41,slot,low,high);
        }
        cro_target_Battle_message_086d44(state->messages,103,0);
    }
}
