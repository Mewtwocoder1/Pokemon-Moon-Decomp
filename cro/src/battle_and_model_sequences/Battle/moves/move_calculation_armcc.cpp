#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct CalcActor {Byte reserved[12];Half species;Byte padding[4];Half item;Byte other[5];Byte slot;};
struct CalcState {void *owner,*battle,*roster,*messages;};
struct CalcMove {Half id,source_move;Byte reserved[2],type,category;Byte padding[10],report_variant;};
struct CalcTargets {Byte reserved[44];Byte count,peak_count;};
struct CalcRecord {CalcActor *actor;unsigned descriptor[3];Byte group,consumed,pending,selected;};
struct CalcCondition {unsigned low,high;};
struct CalcReportIds {Half first,second;};
struct CalcMessages {unsigned position,reserved;};
extern "C" {
int cro_target_Battle_filtered_07efe0(CalcTargets *);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
void cro_target_Battle_eventrun_0707f4(CalcState *,unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_special_025148(CalcState *,CalcActor *,CalcTargets *);
int cro_target_Battle_substitute_01d9cc(CalcState *,CalcActor *);
unsigned cro_target_Battle_extent_085184(void *);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
CalcActor *cro_target_Battle_target_082390(CalcTargets *,unsigned);
void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
void cro_target_Battle_message_086d44(void *,unsigned,...);
CalcActor *cro_target_Battle_partyactor_08e180(void *,unsigned,unsigned);
int cro_target_Battle_conditionnotice_01c37c(CalcState *,CalcActor *);
void cro_target_Battle_advance_081294(CalcState *);
unsigned cro_target_Battle_property_000388(unsigned,unsigned);
unsigned cro_target_Battle_movecondition_0003c8(unsigned);
void cro_target_Battle_packcondition_07ea60(unsigned,CalcActor *,CalcCondition *);
void cro_target_Battle_rewind_085b8c(CalcTargets *);
CalcActor *cro_target_Battle_next_085b68(CalcTargets *);
unsigned cro_target_Battle_rank_07ebf8(CalcState *,const CalcMove *,CalcActor *,CalcActor *,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_applycondition_07e824(CalcState *,CalcActor *,CalcActor *,unsigned,unsigned,unsigned,CalcCondition,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_Battle_groupkind_0dc5e0(unsigned);
unsigned cro_target_Battle_groupindex_090864(void *,void *,unsigned);
void *cro_target_Battle_groupdata_041050(void *,unsigned,unsigned);
int cro_target_Battle_groupdetails_08c490(void *,void *);
void cro_target_Battle_setgroupdata_0b4c20(unsigned,unsigned,unsigned,const void *,unsigned);
CalcActor *cro_target_Battle_actor_09003c(void *,unsigned);
int cro_target_Battle_available_086dec(CalcActor *);
int cro_target_Battle_healblocked_08722c(CalcActor *);
int cro_target_Battle_hascondition_0907fc(CalcActor *,unsigned);
unsigned cro_target_Battle_recordgroup_085fd0(void *,unsigned);
void cro_target_Battle_health_080928(CalcState *,CalcActor *,int,unsigned,unsigned,unsigned);
void cro_target_Battle_effect_086e24(CalcState *,const void *);
int cro_target_Battle_recorded_087268(void *,unsigned);
void cro_target_Battle_setstat_08d554(CalcActor *,unsigned,unsigned);
unsigned cro_target_Battle_weatherkind_0003d0(unsigned);
unsigned cro_target_Battle_applyweather_087adc(CalcState *,unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_resetwork_084424(void *);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_effectnotice_07d70c(void *,unsigned,unsigned);
unsigned cro_target_Battle_random_082c00(unsigned);
int cro_target_Battle_battleflag_08201c(void *,unsigned);
unsigned cro_target_Battle_moveid_0803fc(CalcRecord *);
unsigned cro_target_Battle_stat_0903c4(CalcActor *,unsigned);
int cro_target_Battle_registermove_0851b4(CalcActor *,unsigned,unsigned);
void cro_target_Battle_finishmove_07fc38(CalcActor *,unsigned);
unsigned cro_target_Battle_unmodifiedstat_07f970(CalcActor *,unsigned);
unsigned cro_target_Battle_criticalstat_07d8b0(CalcActor *,unsigned);
unsigned cro_target_Battle_weather_082bac(CalcState *);
int cro_target_Battle_type_086788(CalcActor *,unsigned);
unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
void cro_target_Battle_range_082da8(unsigned,unsigned,unsigned,unsigned);
void cro_target_Battle_clearlist_084380(void *);
void cro_target_Battle_preparetargets_086070(CalcState *,CalcActor *,unsigned,unsigned,void *,float);
void cro_target_Battle_removetarget_07f41c(CalcTargets *,CalcActor *);
unsigned cro_target_Battle_multitargetdamage_0247b8(CalcState *,const CalcMove *,CalcActor *,CalcTargets *,float,CalcReportIds *,float);
unsigned cro_target_Battle_singletargetdamage_0242fc(CalcState *,const CalcMove *,CalcActor *,CalcTargets *,float,CalcReportIds *);
void cro_target_Battle_endmessage_0ad310(void *);
int cro_target_Battle_fainted_091660(CalcActor *);
unsigned cro_target_Battle_recovery_01983c(CalcState *,CalcActor *,unsigned,unsigned,Byte *);
void cro_target_Battle_effectslot_07d678(void *,unsigned);
void cro_target_Battle_applyeffect_081ebc(CalcState *,CalcActor *,unsigned,unsigned,unsigned,const void *,unsigned);
void cro_target_Battle_followup_020e1c(CalcState *,void *,const CalcMove *,CalcActor *,void *,unsigned,float);
void cro_target_Battle_report_07f4a4(CalcState *,unsigned,void *,CalcReportIds *,unsigned,unsigned);
unsigned cro_target_Battle_movenotice_01a53c(CalcState *,CalcActor *,unsigned,CalcTargets *,const CalcMove *);
void cro_target_Battle_pack_07d62c(CalcCondition *,unsigned,unsigned,unsigned);
void cro_target_Battle_setcondition_07fe74(CalcState *,CalcActor *,unsigned,const CalcCondition *);
void cro_target_Battle_status_08c4b8(CalcActor *,unsigned);
void cro_target_Battle_removecondition_085dc8(CalcState *,CalcActor *,unsigned,void *);
unsigned cro_target_Battle_targetkind_085530(CalcActor *);
void cro_target_Battle_cleartargetkind_08bc64(CalcActor *,unsigned);
int cro_target_Battle_formblocked_07d61c(CalcActor *);
void cro_target_Battle_reset_082824(CalcActor *);
void cro_target_Battle_changeform_07bcdc(CalcActor *,unsigned);
void cro_target_Battle_reset_082770(CalcActor *);
void cro_target_Battle_removeeffect_0866a0(CalcState *,CalcActor *,unsigned);
void cro_target_Battle_refresh_082608(CalcState *,CalcActor *);
void cro_target_Battle_updateform_082538(void *,CalcActor *);
void cro_target_Battle_setform_08c720(CalcActor *,unsigned,signed char);
int cro_target_Battle_speciesblocked_0b2d60(unsigned);
unsigned cro_target_Battle_types_08bb94(CalcActor *);
int cro_target_Battle_settypes_08b83c(CalcActor *,unsigned,unsigned);
int cro_target_Battle_stagevalid_08f83c(CalcActor *,unsigned,int);
CalcActor *cro_target_Battle_source_0887e8(void *,unsigned);
unsigned cro_target_Battle_moveflag_0001f0(unsigned,unsigned);
unsigned cro_target_Battle_applystage_07d484(CalcState *,unsigned,CalcActor *,unsigned,int,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,const void *,unsigned,unsigned);
}
// Batch source.
// CRO file offset 0x1deb8.
extern "C" void battle_dispatch_status_move(CalcState *state,const CalcMove *move,CalcActor *actor,CalcTargets *targets)
{
    if(cro_target_Battle_filtered_07efe0(targets)){
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventwrite_08593c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(18,move->id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,76);
        if(!cro_target_Battle_eventread_085a08(87))return cro_target_Battle_eventend_0861c4();
        cro_target_Battle_eventend_0861c4();
    }
    if(move->id==164){
        if(cro_target_Battle_substitute_01d9cc(state,actor)){
            Byte &flags=field<Byte>(field<void *>(state,3516),5);
            if(!(flags&1))flags|=3;
        }
        return;
    }
    if(move->id==285)return cro_target_Battle_special_025148(state,actor,targets);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned previous=0;
    if(cro_target_Battle_pending_0872d8(queue))previous=cro_target_Battle_flush_07fca0(queue)?2:1;
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(23,move->report_variant);
    unsigned peak=targets->peak_count,count=targets->count;
    cro_target_Battle_eventarg_08626c(5,count);
    cro_target_Battle_eventresult_085a98(87,1);
    cro_target_Battle_eventresult_085a98(69,1);
    for(Byte i=0;i<count;++i)
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),cro_target_Battle_target_082390(targets,i)->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    if(peak){
        cro_target_Battle_eventrun_0707f4(state,191);
        __nop();__nop();
    }else cro_target_Battle_eventrun_0707f4(state,192);
    Byte failed=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    bool report=false;
    if(cro_target_Battle_pending_0872d8(&field<unsigned>(state,7460))){
        cro_target_Battle_flush_07fca0(&field<unsigned>(state,7460));
        if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue))
            field<Byte>(field<void *>(state,3516),5)|=1;
        else report=true;
    }else if(previous!=2)report=true;
    if(report&&failed&&!(field<Byte>(state,3653)&32))
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
    *queue=saved;
}
struct CalcActionQueue {Byte reserved[3644];Byte count;Byte padding[47];CalcRecord records[24];CalcRecord scratch;};
extern "C" void cro_target_Battle_rotate_record_01e1f0(CalcActionQueue *,CalcRecord *,int,int);
// CRO file offset 0x1e1ac.
extern "C" void battle_move_action_record_to_end(CalcActionQueue *state,CalcRecord *record)
{
    int count=state->count;
    int index=0;
    if(count<=0)return;
    do{
        if(&state->records[index]==record){
            if(index>=0)return cro_target_Battle_rotate_record_01e1f0(state,record,index,count);
            return;
        }
        ++index;
    }while(index<count);
}
// CRO file offset 0x1e1f0.
extern "C" void battle_rotate_action_records(CalcActionQueue *state,CalcRecord *record,int index,int count)
{
    int remaining=count-index;
    state->scratch=*record;
    if(remaining-1>0){
        int i=0;
        --remaining;
        do{
            CalcRecord *current=&state->records[index+i];
            ++i;
            --remaining;
            *current=current[1];
        }while(remaining);
        index=state->count-1;
    }
    state->records[index]=state->scratch;
}
// CRO file offset 0x1e43c.
extern "C" int battle_advance_active_condition(CalcState *state)
{
    unsigned group=field<Byte>(state->battle,2686);
    __schedule_barrier();
    CalcActor *actor=cro_target_Battle_partyactor_08e180(state->roster,group,0);
    CalcMessages *messages=static_cast<CalcMessages *>(state->messages);
    messages->position=0;
    messages->reserved=0;
    if(!cro_target_Battle_conditionnotice_01c37c(state,actor))return 0;
    cro_target_Battle_advance_081294(state);
    return 1;
}
struct CalcRankState : CalcState {Byte padding[3500];void *output;Byte other[116];unsigned sequence;};
// CRO file offset 0x1e494.
extern "C" void battle_apply_move_rank_and_condition(CalcRankState *state,const CalcMove *move,CalcActor *actor,CalcTargets *targets)
{
    Half condition=cro_target_Battle_property_000388(move->id,11);
    unsigned kind=cro_target_Battle_movecondition_0003c8(move->id);
    CalcCondition data;
    cro_target_Battle_packcondition_07ea60(kind,actor,&data);
    unsigned sequence=state->sequence+1;
    state->sequence=sequence;
    if(!sequence)state->sequence=1;
    sequence=state->sequence;
    cro_target_Battle_rewind_085b8c(targets);
    while(CalcActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned changed=0;
        if(cro_target_Battle_rank_07ebf8(state,move,actor,target,sequence,1,0)){
            changed=1;
            field<Byte>(state->output,5)|=1;
        }
        if(cro_target_Battle_applycondition_07e824(state,actor,target,move->id,condition,1,data,3,sequence,1,changed))
            field<Byte>(state->output,5)|=1;
    }
}
// CRO file offset 0x1e59c.
extern "C" int battle_apply_group_condition_command(CalcState *state,Byte *command)
{
    unsigned mode=cro_target_Battle_groupkind_0dc5e0(command[4]);
    unsigned count=0;
    unsigned parameters[3];
    void *payload=command+8;
    if(mode==1){
        parameters[0]=static_cast<Half>(field<unsigned>(state,20))+((field<unsigned>(payload,0)>>16)&15);
        parameters[1]=field<Half>(payload,0);
        parameters[2]=cro_target_Battle_groupindex_090864(state->battle,state->roster,(field<unsigned>(command,0)>>8)&31);
        count=3;
    }else if(mode==2){
        parameters[0]=static_cast<signed char>(command[12]);
        count=1;
    }
    unsigned side=command[5],kind=command[4],slot=(field<unsigned>(command,0)>>8)&31;
    void *entry=cro_target_Battle_groupdata_041050(state->roster,side,kind);
    __nop();
    int result=cro_target_Battle_groupdetails_08c490(entry,payload);
    if(result){
        cro_target_Battle_setgroupdata_0b4c20(kind,side,slot,parameters,static_cast<Byte>(count));
        cro_target_Battle_message_086d44(state->messages,56,kind,side,field<unsigned>(payload,0));
        result=1;
    }
    return result;
}
// CRO file offset 0x1e6a8.
extern "C" int battle_apply_healing_command(CalcState *state,const Byte *command,unsigned argument)
{
    CalcActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[6]);
    if(!cro_target_Battle_available_086dec(target)||cro_target_Battle_healblocked_08722c(target))return 0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    const unsigned sentinel=0xffff0000u;
    int result=1;
    if(!command[7]){
        result=cro_target_Battle_hascondition_0907fc(target,15);
        if(result){
            cro_target_Battle_notice_08671c(state->messages,126,1192,target->slot,sentinel);
            field<Byte>(state,3653)|=64;
            result=1;
        }
        result^=1;
    }
    if(result){
        unsigned amount=field<Half>(command,4);
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),target->slot);
        if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,51);
        cro_target_Battle_health_080928(state,target,amount,0,31,1);
        if(field<Half>(command,10)&127)cro_target_Battle_effect_086e24(state,command+8);
        else if(argument)cro_target_Battle_notice_08671c(state->messages,126,1224,command[6],argument,sentinel);
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}
struct StatValueCommand {unsigned header;Half attack,defense,special_attack,special_defense,speed;Byte slot,flags;Byte effect[36];};
// CRO file offset 0x1e87c.
extern "C" int battle_apply_stat_value_command(CalcState *state,const StatValueCommand *command)
{
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command->slot))return 0;
    CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command->slot);
    if(command->flags&1){
        cro_target_Battle_setstat_08d554(target,8,command->attack);
        unsigned value=command->attack;
        unsigned slot=command->slot;
        void *messages=state->messages;
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,21,slot,8,value);
    }
    if(command->flags&2){
        cro_target_Battle_setstat_08d554(target,9,command->defense);
        unsigned value=command->defense;
        unsigned slot=command->slot;
        void *messages=state->messages;
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,21,slot,9,value);
    }
    if(command->flags&4){
        cro_target_Battle_setstat_08d554(target,10,command->special_attack);
        unsigned value=command->special_attack;
        unsigned slot=command->slot;
        void *messages=state->messages;
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,21,slot,10,value);
    }
    if(command->flags&8){
        cro_target_Battle_setstat_08d554(target,11,command->special_defense);
        unsigned value=command->special_defense;
        unsigned slot=command->slot;
        void *messages=state->messages;
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,21,slot,11,value);
    }
    if(command->flags&16){
        cro_target_Battle_setstat_08d554(target,12,command->speed);
        unsigned value=command->speed;
        unsigned slot=command->slot;
        void *messages=state->messages;
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,21,slot,12,value);
    }
    cro_target_Battle_effect_086e24(state,command->effect);
    return 1;
}
// CRO file offset 0x1e9dc.
extern "C" void battle_apply_weather_move(CalcState *state,const CalcMove *move,CalcActor *actor)
{
    unsigned kind=cro_target_Battle_weatherkind_0003d0(move->id);
    const unsigned sentinel=0xffff0000u;
    if(kind){
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(62,kind);
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(40,0);
        cro_target_Battle_eventrun_0707f4(state,148);
        unsigned duration=static_cast<Byte>(cro_target_Battle_eventread_085a08(40));
        cro_target_Battle_eventend_0861c4();
        unsigned result=cro_target_Battle_applyweather_087adc(state,kind,static_cast<Byte>(duration+5),duration,actor->slot);
        if(!result){
            field<Byte>(field<void *>(state,3516),5)|=1;
            return;
        }
        if(result==2){
            unsigned work[9];
            cro_target_Battle_resetwork_084424(work);
            unsigned weather=field<Byte>(field<void *>(state,28),1);
            if(weather==5)cro_target_Battle_effectnotice_07d70c(work,1,289);
            else if(weather==6)cro_target_Battle_effectnotice_07d70c(work,1,290);
            else if(weather==7)cro_target_Battle_effectnotice_07d70c(work,1,292);
            else{
                cro_target_Battle_assert_000188(0,0,0,0);
                cro_target_Battle_effectnotice_07d70c(work,1,81);
            }
            cro_target_Battle_effect_086e24(state,work);
            return;
        }
    }else{
        unsigned *queue=&field<unsigned>(state,7460);
        unsigned saved=cro_target_Battle_extent_085184(queue);
        unsigned move_id=move->id;
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(18,move_id);
        cro_target_Battle_eventrun_0707f4(state,189);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        unsigned success=cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue);
        *queue=saved;
        if(success){
            field<Byte>(field<void *>(state,3516),5)|=1;
            return;
        }
    }
    return cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
}
// CRO file offset 0x1ecec.
extern "C" unsigned battle_calculate_secondary_condition(CalcState *state,unsigned move,CalcActor *actor,CalcActor *target,CalcCondition *output)
{
    Half condition=cro_target_Battle_property_000388(move,11);
    unsigned kind=cro_target_Battle_movecondition_0003c8(move);
    int chance=cro_target_Battle_property_000388(move,12);
    CalcCondition data;
    cro_target_Battle_packcondition_07ea60(kind,actor,&data);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(34,reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventwrite_08593c(33,condition);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventwrite_08593c(42,chance);
    cro_target_Battle_eventrun_0707f4(state,123);
    condition=cro_target_Battle_eventread_085a08(33);
    chance=cro_target_Battle_eventread_085a08(42);
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    if(condition==65535)condition=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked||chance<=0||!condition)return 0;
    if(static_cast<Byte>(chance)<=cro_target_Battle_random_082c00(100)&&!cro_target_Battle_battleflag_08201c(state->battle,0))return 0;
    *output=data;
    return condition;
}
// CRO file offset 0x1ee4c.
extern "C" unsigned battle_register_intercepting_moves(CalcState *state,CalcActor *actor)
{
    for(unsigned i=0;i<field<Byte>(state,3644);++i){
        CalcRecord *record=&field<CalcRecord>(state,3692+i*sizeof(CalcRecord));
        if(record->actor!=actor&&!record->consumed){
            unsigned move=cro_target_Battle_moveid_0803fc(record);
            if(move==228){
                unsigned property=cro_target_Battle_stat_0903c4(record->actor,12);
                if(cro_target_Battle_registermove_0851b4(record->actor,move,property))record->pending=1;
            }
        }
    }
    field<Byte>(state,3651)=0;
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(6,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,105);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    for(unsigned i=0;i<field<Byte>(state,3644);++i){
        CalcRecord *record=&field<CalcRecord>(state,3692+i*sizeof(CalcRecord));
        if(record->pending){
            unsigned move=cro_target_Battle_moveid_0803fc(record);
            if(move==228)cro_target_Battle_finishmove_07fc38(record->actor,move);
            record->pending=0;
        }
    }
    return field<Byte>(state,3651);
}
// CRO file offset 0x1ef78.
extern "C" unsigned battle_calculate_event_defense_stat(CalcState *state,CalcActor *actor,CalcActor *target,const CalcMove *move,unsigned critical)
{
    unsigned category=move->category;
    unsigned stat=category==2?11:9;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(65,stat);
    cro_target_Battle_eventwrite_08593c(66,0);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,73);
    if(cro_target_Battle_eventread_085a08(66)&1){
        if(stat==9){stat=11;category=2;}
        else{stat=9;category=1;}
    }
    unsigned bypass=static_cast<Byte>(cro_target_Battle_eventread_085a08(87));
    __nop();cro_target_Battle_eventend_0861c4();
    Half defense;
    if(bypass){
        defense=cro_target_Battle_unmodifiedstat_07f970(target,stat);
        __nop();
    }else if(critical){
        defense=cro_target_Battle_criticalstat_07d8b0(target,stat);
        __nop();__nop();
    }else{
        __nop();defense=cro_target_Battle_stat_0903c4(target,stat);
    }
    if(cro_target_Battle_weather_082bac(state)==4&&cro_target_Battle_type_086788(target,5)&&stat==11)
        defense=cro_target_Battle_scale_082d6c(defense,6144);
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    cro_target_Battle_eventarg_08626c(25,move->type);
    cro_target_Battle_eventarg_08626c(30,category);
    cro_target_Battle_eventwrite_08593c(56,defense);
    cro_target_Battle_range_082da8(57,4096,410,131072);
    cro_target_Battle_eventrun_0707f4(state,75);
    __nop();defense=cro_target_Battle_eventread_085a08(56);
    unsigned scale=cro_target_Battle_eventread_085a08(57);
    __nop();cro_target_Battle_eventend_0861c4();
    return static_cast<Half>(cro_target_Battle_scale_082d6c(defense,scale));
}
// CRO file offset 0x1f18c.
extern "C" __softfp void battle_dispatch_damage_move(CalcState *state,void *context,const CalcMove *move,CalcActor *actor,CalcTargets *targets,float modifier,float scale)
{
    unsigned damage=0;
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
    cro_target_Battle_preparetargets_086070(state,actor,move->id,move->report_variant,field<void *>(state,3520),scale);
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
        if((field<Byte>(settings,3)||field<Byte>(settings,0)>1)&&targets->peak_count==1)
            damage=cro_target_Battle_singletargetdamage_0242fc(state,move,actor,targets,modifier,&reports);
        else{
            damage=cro_target_Battle_multitargetdamage_0247b8(state,move,actor,targets,modifier,&reports,scale);
            cro_target_Battle_endmessage_0ad310(state->messages);
        }
        unsigned move_id=move->id;
        unsigned slot=actor->slot;
        if(!cro_target_Battle_fainted_091660(actor)&&cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot)!=4){
            Byte bypass;
            unsigned recovery=cro_target_Battle_recovery_01983c(state,actor,move_id,damage,&bypass);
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
        cro_target_Battle_report_07f4a4(state,move->id,output,&reports,1,move->report_variant);
    }
}
// CRO file offset 0x1f738.
extern "C" unsigned battle_dispatch_two_turn_move(CalcState *state,CalcActor *actor,CalcTargets *targets,const CalcMove *move)
{
    unsigned *queue=&field<unsigned>(state,7460);
    if(!cro_target_Battle_hascondition_0907fc(actor,27)){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,actor->slot);
        unsigned move_id=move->id;
        CalcActor *target=cro_target_Battle_target_082390(targets,0);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(4,target?target->slot:31);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,177);
        if(cro_target_Battle_eventread_085a08(70)){
            cro_target_Battle_eventend_0861c4();
            cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
            return 1;
        }
        __nop();cro_target_Battle_eventend_0861c4();
        __nop();__nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(18,move_id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,178);
        __nop();
        if(cro_target_Battle_eventread_085a08(87)){
            cro_target_Battle_eventend_0861c4();
            if(!cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move))return 1;
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
            cro_target_Battle_eventrun_0707f4(state,181);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }else{
            __nop();cro_target_Battle_eventend_0861c4();
            if(cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move)){
                CalcCondition condition;
                cro_target_Battle_pack_07d62c(&condition,actor->slot,2,move_id);
                CalcCondition copy=condition;
                cro_target_Battle_setcondition_07fe74(state,actor,27,&copy);
            }
            return 2;
        }
    }
    field<Byte>(field<void *>(state,3516),4)=1;
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned count=targets->count;
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i){
        CalcActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,182);
    __nop();
    unsigned allowed;
    if(static_cast<Byte>(cro_target_Battle_eventread_085a08(70))){
        cro_target_Battle_eventend_0861c4();
        allowed=0;
    }else{
        cro_target_Battle_eventrun_0707f4(state,183);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        allowed=1;
        __nop();
    }
    *queue=saved;
    cro_target_Battle_status_08c4b8(actor,11);
    if(cro_target_Battle_hascondition_0907fc(actor,27)){
        cro_target_Battle_removecondition_085dc8(state,actor,27,0);
        cro_target_Battle_status_08c4b8(actor,11);
    }
    unsigned kind;
    while((kind=cro_target_Battle_targetkind_085530(actor))!=24){
        cro_target_Battle_cleartargetkind_08bc64(actor,kind);
        cro_target_Battle_message_086d44(state->messages,29,actor->slot,kind);
        __nop();
    }
    return allowed?4:3;
}
// CRO file offset 0x1fb2c.
extern "C" int battle_change_participant_form(CalcState *state,const Byte *command)
{
    CalcActor *actor=cro_target_Battle_actor_09003c(state->roster,command[4]);
    if(cro_target_Battle_fainted_091660(actor)||cro_target_Battle_formblocked_07d61c(actor))return 0;
    if(field<volatile Half>(actor,12)==382||field<volatile Half>(actor,12)==383){
        unsigned previous=static_cast<Byte>(cro_target_Battle_stat_0903c4(actor,16));
        cro_target_Battle_reset_082824(actor);
        cro_target_Battle_changeform_07bcdc(actor,command[5]);
        __nop();cro_target_Battle_reset_082770(actor);
        int variant=static_cast<signed char>(command[6]);
        void *messages=state->messages;
        unsigned message_slot=command[4],form=command[5];
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,105,message_slot,form,variant);
        cro_target_Battle_effect_086e24(state,command+8);
        unsigned current=static_cast<Byte>(cro_target_Battle_stat_0903c4(actor,16));
        unsigned slot=actor->slot;
        unsigned *queue=&field<unsigned>(state,7460);
        unsigned saved=cro_target_Battle_extent_085184(queue);
        __nop();cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,slot);
        cro_target_Battle_eventrun_0707f4(state,167);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        *queue=saved;
        if(!cro_target_Battle_hascondition_0907fc(actor,16)){
            if(previous==103)cro_target_Battle_removeeffect_0866a0(state,actor,7);
            else{
                if(current==82)cro_target_Battle_removeeffect_0866a0(state,actor,7);
                if(previous==127)cro_target_Battle_refresh_082608(state,actor);
            }
        }
        cro_target_Battle_updateform_082538(state->battle,actor);
        return 0;
    }
    if(command[5]!=field<Byte>(actor,569)){
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,actor->slot);
        cro_target_Battle_setform_08c720(actor,command[5],static_cast<signed char>(command[6]));
        int variant=static_cast<signed char>(command[6]);
        void *messages=state->messages;
        unsigned message_slot=command[4],form=command[5];
        __schedule_barrier();
        cro_target_Battle_message_086d44(messages,105,message_slot,form,variant);
        cro_target_Battle_effect_086e24(state,command+8);
        if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,actor->slot);
        cro_target_Battle_updateform_082538(state->battle,actor);
    }
    return 1;
}
// CRO file offset 0x1fd78.
extern "C" int battle_apply_participant_type_command(CalcState *state,const Byte *command)
{
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[7]))return 0;
    CalcActor *actor=cro_target_Battle_actor_09003c(state->roster,command[7]);
    if(cro_target_Battle_fainted_091660(actor)||cro_target_Battle_speciesblocked_0b2d60(actor->species))return 0;
    cro_target_Battle_message_086d44(state->messages,24,command[7],command[6],field<Half>(command,4));
    __nop();
    unsigned previous=cro_target_Battle_types_08bb94(actor);
    int changed=cro_target_Battle_settypes_08b83c(actor,field<Half>(command,4),command[6]);
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    if(!command[8]){
        unsigned types=field<Half>(command,4);
        unsigned sentinel=0xffff0000u;
        if((types&31)==((types>>5)&31)&&(types&31744)==18432&&types!=previous)
            cro_target_Battle_notice_08671c(state->messages,126,1204,command[7],types&31,sentinel);
        else if(command[9])cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
    }
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    return 1;
}
// CRO file offset 0x1ff00.
extern "C" int battle_apply_participant_stage_command(CalcState *state,const Byte *command,unsigned context)
{
    unsigned source_slot=(field<unsigned>(command,0)>>8)&31;
    CalcActor *source=source_slot!=31?cro_target_Battle_actor_09003c(state->roster,source_slot):0;
    unsigned any=0,result=0;
    void *records=&field<Byte>(state,4192);
    for(unsigned i=0;i<command[16];++i){
        if(!cro_target_Battle_recorded_087268(records,command[12+i]))continue;
        CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[12+i]);
        __nop();
        if(cro_target_Battle_fainted_091660(target))continue;
        if(!cro_target_Battle_stagevalid_08f83c(target,command[4],static_cast<signed char>(command[17])))continue;
        any=1;
        if((field<unsigned>(command,0)&8388608)&&source)cro_target_Battle_message_086d44(state->messages,122,source->slot);
        break;
    }
    for(unsigned i=0;i<command[16];++i){
        if(!cro_target_Battle_recorded_087268(records,command[12+i]))continue;
        CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[12+i]);
        __nop();
        if(cro_target_Battle_fainted_091660(target))continue;
        unsigned flags=command[18];
        const void *effect=flags&8?command+20:0;
        unsigned bypass=(flags>>5)&1;
        if(!bypass&&((field<unsigned>(command,0)>>8)&31)!=31){
            CalcActor *attacker=cro_target_Battle_source_0887e8(state->roster,(field<unsigned>(command,0)>>8)&31);
            unsigned move_flag=cro_target_Battle_moveflag_0001f0(0,13);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,attacker->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,0);
            cro_target_Battle_eventresult_085a98(87,move_flag);
            cro_target_Battle_eventrun_0707f4(state,5);
            __nop();bypass=cro_target_Battle_eventread_085a08(87)!=0;
            cro_target_Battle_eventend_0861c4();
        }
        flags=command[18];
        if(cro_target_Battle_applystage_07d484(state,(field<unsigned>(command,0)>>8)&31,target,command[4],static_cast<signed char>(command[17]),command[5],31,context,field<unsigned>(command,8),(flags>>1)&1,1&~flags,effect,bypass,1&~(flags>>4))){
            if(!(command[18]&8))cro_target_Battle_effect_086e24(state,command+20);
            result=1;
        }
    }
    if(any&&(field<unsigned>(command,0)&8388608)&&source)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}


extern "C" unsigned battle_ordered_dispatch_two_turn_move(CalcState *incoming_state, CalcActor *incoming_actor, CalcTargets *incoming_targets, const CalcMove *incoming_move)
{
    const CalcMove *move = incoming_move;
    __schedule_barrier();
    CalcTargets *targets = incoming_targets;
    __schedule_barrier();
    CalcActor *actor = incoming_actor;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    unsigned *queue=&field<unsigned>(state,7460);
    if(!cro_target_Battle_hascondition_0907fc(actor,27)){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,actor->slot);
        unsigned move_id=move->id;
        CalcActor *target=cro_target_Battle_target_082390(targets,0);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(4,target?target->slot:31);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,177);
        if(cro_target_Battle_eventread_085a08(70)){
            cro_target_Battle_eventend_0861c4();
            cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
            return 1;
        }
        __nop();cro_target_Battle_eventend_0861c4();
        __nop();__nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(18,move_id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,178);
        __nop();
        if(cro_target_Battle_eventread_085a08(87)){
            cro_target_Battle_eventend_0861c4();
            if(!cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move))return 1;
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
            cro_target_Battle_eventrun_0707f4(state,181);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }else{
            __nop();cro_target_Battle_eventend_0861c4();
            if(cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move)){
                CalcCondition condition;
                cro_target_Battle_pack_07d62c(&condition,actor->slot,2,move_id);
                CalcCondition copy=condition;
                cro_target_Battle_setcondition_07fe74(state,actor,27,&copy);
            }
            return 2;
        }
    }
    field<Byte>(field<void *>(state,3516),4)=1;
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned count=targets->count;
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i){
        CalcActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,182);
    __nop();
    unsigned allowed;
    if(static_cast<Byte>(cro_target_Battle_eventread_085a08(70))){
        cro_target_Battle_eventend_0861c4();
        allowed=0;
    }else{
        cro_target_Battle_eventrun_0707f4(state,183);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        allowed=1;
        __nop();
    }
    *queue=saved;
    cro_target_Battle_status_08c4b8(actor,11);
    if(cro_target_Battle_hascondition_0907fc(actor,27)){
        cro_target_Battle_removecondition_085dc8(state,actor,27,0);
        cro_target_Battle_status_08c4b8(actor,11);
    }
    unsigned kind;
    while((kind=cro_target_Battle_targetkind_085530(actor))!=24){
        cro_target_Battle_cleartargetkind_08bc64(actor,kind);
        cro_target_Battle_message_086d44(state->messages,29,actor->slot,kind);
        __nop();
    }
    return allowed?4:3;
}

extern "C" int battle_ordered_apply_participant_stage_command(CalcState *incoming_state, const Byte *incoming_command, unsigned incoming_context)
{
    unsigned context = incoming_context;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    unsigned source_slot=(field<unsigned>(command,0)>>8)&31;
    CalcActor *source=source_slot!=31?cro_target_Battle_actor_09003c(state->roster,source_slot):0;
    unsigned any=0,result=0;
    void *records=&field<Byte>(state,4192);
    for(unsigned i=0;i<command[16];++i){
        if(!cro_target_Battle_recorded_087268(records,command[12+i]))continue;
        CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[12+i]);
        __nop();
        if(cro_target_Battle_fainted_091660(target))continue;
        if(!cro_target_Battle_stagevalid_08f83c(target,command[4],static_cast<signed char>(command[17])))continue;
        any=1;
        if((field<unsigned>(command,0)&8388608)&&source)cro_target_Battle_message_086d44(state->messages,122,source->slot);
        break;
    }
    for(unsigned i=0;i<command[16];++i){
        if(!cro_target_Battle_recorded_087268(records,command[12+i]))continue;
        CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[12+i]);
        __nop();
        if(cro_target_Battle_fainted_091660(target))continue;
        unsigned flags=command[18];
        const void *effect=flags&8?command+20:0;
        unsigned bypass=(flags>>5)&1;
        if(!bypass&&((field<unsigned>(command,0)>>8)&31)!=31){
            CalcActor *attacker=cro_target_Battle_source_0887e8(state->roster,(field<unsigned>(command,0)>>8)&31);
            unsigned move_flag=cro_target_Battle_moveflag_0001f0(0,13);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,attacker->slot);
            __nop();cro_target_Battle_eventarg_08626c(4,target->slot);
            cro_target_Battle_eventarg_08626c(18,0);
            cro_target_Battle_eventresult_085a98(87,move_flag);
            cro_target_Battle_eventrun_0707f4(state,5);
            __nop();bypass=cro_target_Battle_eventread_085a08(87)!=0;
            cro_target_Battle_eventend_0861c4();
        }
        flags=command[18];
        if(cro_target_Battle_applystage_07d484(state,(field<unsigned>(command,0)>>8)&31,target,command[4],static_cast<signed char>(command[17]),command[5],31,context,field<unsigned>(command,8),(flags>>1)&1,1&~flags,effect,bypass,1&~(flags>>4))){
            if(!(command[18]&8))cro_target_Battle_effect_086e24(state,command+20);
            result=1;
        }
    }
    if(any&&(field<unsigned>(command,0)&8388608)&&source)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}

extern "C" void battle_ordered_dispatch_status_move(CalcState *incoming_state, const CalcMove *incoming_move, CalcActor *incoming_actor, CalcTargets *incoming_targets)
{
    CalcTargets *targets = incoming_targets;
    __schedule_barrier();
    CalcActor *actor = incoming_actor;
    __schedule_barrier();
    const CalcMove *move = incoming_move;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    if(cro_target_Battle_filtered_07efe0(targets)){
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventwrite_08593c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(18,move->id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,76);
        if(!cro_target_Battle_eventread_085a08(87))return cro_target_Battle_eventend_0861c4();
        cro_target_Battle_eventend_0861c4();
    }
    if(move->id==164){
        if(cro_target_Battle_substitute_01d9cc(state,actor)){
            Byte &flags=field<Byte>(field<void *>(state,3516),5);
            if(!(flags&1))flags|=3;
        }
        return;
    }
    if(move->id==285)return cro_target_Battle_special_025148(state,actor,targets);
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned previous=0;
    if(cro_target_Battle_pending_0872d8(queue))previous=cro_target_Battle_flush_07fca0(queue)?2:1;
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(23,move->report_variant);
    unsigned peak=targets->peak_count,count=targets->count;
    cro_target_Battle_eventarg_08626c(5,count);
    cro_target_Battle_eventresult_085a98(87,1);
    cro_target_Battle_eventresult_085a98(69,1);
    for(Byte i=0;i<count;++i)
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),cro_target_Battle_target_082390(targets,i)->slot);
    cro_target_Battle_eventarg_08626c(18,move->id);
    if(peak){
        cro_target_Battle_eventrun_0707f4(state,191);
        __nop();__nop();
    }else cro_target_Battle_eventrun_0707f4(state,192);
    Byte failed=cro_target_Battle_eventread_085a08(87)!=0;
    cro_target_Battle_eventend_0861c4();
    bool report=false;
    if(cro_target_Battle_pending_0872d8(&field<unsigned>(state,7460))){
        cro_target_Battle_flush_07fca0(&field<unsigned>(state,7460));
        if(cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue))
            field<Byte>(field<void *>(state,3516),5)|=1;
        else report=true;
    }else if(previous!=2)report=true;
    if(report&&failed&&!(field<Byte>(state,3653)&32))
        cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
    *queue=saved;
}

extern "C" int battle_ordered_apply_healing_command(CalcState *incoming_state, const Byte *incoming_command, unsigned incoming_argument)
{
    unsigned argument = incoming_argument;
    __schedule_barrier();
    const Byte *command = incoming_command;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    CalcActor *source=cro_target_Battle_actor_09003c(state->roster,(field<unsigned>(command,0)>>8)&31);
    CalcActor *target=cro_target_Battle_actor_09003c(state->roster,command[6]);
    if(!cro_target_Battle_available_086dec(target)||cro_target_Battle_healblocked_08722c(target))return 0;
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
    const unsigned sentinel=0xffff0000u;
    int result=1;
    if(!command[7]){
        result=cro_target_Battle_hascondition_0907fc(target,15);
        if(result){
            cro_target_Battle_notice_08671c(state->messages,126,1192,target->slot,sentinel);
            field<Byte>(state,3653)|=64;
            result=1;
        }
        result^=1;
    }
    if(result){
        unsigned amount=field<Half>(command,4);
        unsigned group=cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),target->slot);
        if(group!=4)cro_target_Battle_message_086d44(state->messages,101,group,51);
        cro_target_Battle_health_080928(state,target,amount,0,31,1);
        if(field<Half>(command,10)&127)cro_target_Battle_effect_086e24(state,command+8);
        else if(argument)cro_target_Battle_notice_08671c(state->messages,126,1224,command[6],argument,sentinel);
    }
    if(field<unsigned>(command,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
    return result;
}

extern "C" void battle_ordered_apply_weather_move(CalcState *incoming_state, const CalcMove *incoming_move, CalcActor *incoming_actor)
{
    CalcActor *actor = incoming_actor;
    __schedule_barrier();
    const CalcMove *move = incoming_move;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    unsigned kind=cro_target_Battle_weatherkind_0003d0(move->id);
    const unsigned sentinel=0xffff0000u;
    if(kind){
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(62,kind);
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(40,0);
        cro_target_Battle_eventrun_0707f4(state,148);
        unsigned duration=static_cast<Byte>(cro_target_Battle_eventread_085a08(40));
        cro_target_Battle_eventend_0861c4();
        unsigned result=cro_target_Battle_applyweather_087adc(state,kind,static_cast<Byte>(duration+5),duration,actor->slot);
        if(!result){
            field<Byte>(field<void *>(state,3516),5)|=1;
            return;
        }
        if(result==2){
            unsigned work[9];
            cro_target_Battle_resetwork_084424(work);
            unsigned weather=field<Byte>(field<void *>(state,28),1);
            if(weather==5)cro_target_Battle_effectnotice_07d70c(work,1,289);
            else if(weather==6)cro_target_Battle_effectnotice_07d70c(work,1,290);
            else if(weather==7)cro_target_Battle_effectnotice_07d70c(work,1,292);
            else{
                cro_target_Battle_assert_000188(0,0,0,0);
                cro_target_Battle_effectnotice_07d70c(work,1,81);
            }
            cro_target_Battle_effect_086e24(state,work);
            return;
        }
    }else{
        unsigned *queue=&field<unsigned>(state,7460);
        unsigned saved=cro_target_Battle_extent_085184(queue);
        unsigned move_id=move->id;
        cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventwrite_08593c(3,actor->slot);
        cro_target_Battle_eventwrite_08593c(18,move_id);
        cro_target_Battle_eventrun_0707f4(state,189);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        unsigned success=cro_target_Battle_pending_0872d8(queue)&&cro_target_Battle_flush_07fca0(queue);
        *queue=saved;
        if(success){
            field<Byte>(field<void *>(state,3516),5)|=1;
            return;
        }
    }
    return cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
}

extern "C" void battle_ordered_apply_move_rank_and_condition(CalcRankState *incoming_state, const CalcMove *incoming_move, CalcActor *incoming_actor, CalcTargets *incoming_targets)
{
    CalcTargets *targets = incoming_targets;
    __schedule_barrier();
    CalcActor *actor = incoming_actor;
    __schedule_barrier();
    const CalcMove *move = incoming_move;
    __schedule_barrier();
    CalcRankState *state = incoming_state;
    __schedule_barrier();

    Half condition=cro_target_Battle_property_000388(move->id,11);
    unsigned kind=cro_target_Battle_movecondition_0003c8(move->id);
    CalcCondition data;
    cro_target_Battle_packcondition_07ea60(kind,actor,&data);
    unsigned sequence=state->sequence+1;
    state->sequence=sequence;
    if(!sequence)state->sequence=1;
    sequence=state->sequence;
    cro_target_Battle_rewind_085b8c(targets);
    while(CalcActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned changed=0;
        if(cro_target_Battle_rank_07ebf8(state,move,actor,target,sequence,1,0)){
            changed=1;
            field<Byte>(state->output,5)|=1;
        }
        if(cro_target_Battle_applycondition_07e824(state,actor,target,move->id,condition,1,data,3,sequence,1,changed))
            field<Byte>(state->output,5)|=1;
    }
}

extern "C" int battle_ordered_apply_participant_type_command(CalcState *incoming_state, const Byte *incoming_command)
{
    const Byte *command = incoming_command;
    __schedule_barrier();
    CalcState *state = incoming_state;
    __schedule_barrier();

    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[7]))return 0;
    CalcActor *actor=cro_target_Battle_actor_09003c(state->roster,command[7]);
    if(cro_target_Battle_fainted_091660(actor)||cro_target_Battle_speciesblocked_0b2d60(actor->species))return 0;
    cro_target_Battle_message_086d44(state->messages,24,command[7],command[6],field<Half>(command,4));
    __nop();
    unsigned previous=cro_target_Battle_types_08bb94(actor);
    int changed=cro_target_Battle_settypes_08b83c(actor,field<Half>(command,4),command[6]);
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    if(!command[8]){
        unsigned types=field<Half>(command,4);
        unsigned sentinel=0xffff0000u;
        if((types&31)==((types>>5)&31)&&(types&31744)==18432&&types!=previous)
            cro_target_Battle_notice_08671c(state->messages,126,1204,command[7],types&31,sentinel);
        else if(command[9])cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
    }
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    return 1;
}


extern "C" unsigned battle_capture_calculate_secondary_condition(CalcState *incoming_state, unsigned incoming_move, CalcActor *incoming_actor, CalcActor *incoming_target, CalcCondition *incoming_output)
{
    CalcState *state = incoming_state;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    CalcActor *actor = incoming_actor;
    __schedule_barrier();
    CalcActor *target = incoming_target;
    __schedule_barrier();
    CalcCondition *output = incoming_output;
    __schedule_barrier();

    Half condition=cro_target_Battle_property_000388(move,11);
    unsigned kind=cro_target_Battle_movecondition_0003c8(move);
    int chance=cro_target_Battle_property_000388(move,12);
    CalcCondition data;
    cro_target_Battle_packcondition_07ea60(kind,actor,&data);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(34,reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventwrite_08593c(33,condition);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventwrite_08593c(42,chance);
    cro_target_Battle_eventrun_0707f4(state,123);
    condition=cro_target_Battle_eventread_085a08(33);
    chance=cro_target_Battle_eventread_085a08(42);
    unsigned blocked=static_cast<Byte>(cro_target_Battle_eventread_085a08(70));
    if(condition==65535)condition=0;
    cro_target_Battle_eventend_0861c4();
    if(blocked||chance<=0||!condition)return 0;
    if(static_cast<Byte>(chance)<=cro_target_Battle_random_082c00(100)&&!cro_target_Battle_battleflag_08201c(state->battle,0))return 0;
    *output=data;
    return condition;
}


extern "C" unsigned battle_stage_dispatch_two_turn_move(CalcState *incoming_state, CalcActor *incoming_actor, CalcTargets *incoming_targets, const CalcMove *incoming_move)
{
    CalcState *state = incoming_state;
    CalcActor *actor = incoming_actor;
    CalcTargets *targets = incoming_targets;
    const CalcMove *move = incoming_move;
    __schedule_barrier();

    unsigned *queue=&field<unsigned>(state,7460);
    if(!cro_target_Battle_hascondition_0907fc(actor,27)){
        unsigned group=cro_target_Battle_groupindex_090864(state->battle,state->roster,actor->slot);
        unsigned move_id=move->id;
        CalcActor *target=cro_target_Battle_target_082390(targets,0);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(4,target?target->slot:31);
        cro_target_Battle_eventresult_085a98(70,0);
        cro_target_Battle_eventrun_0707f4(state,177);
        if(cro_target_Battle_eventread_085a08(70)){
            cro_target_Battle_eventend_0861c4();
            cro_target_Battle_notice_08671c(state->messages,125,81,0xffff0000u);
            return 1;
        }
        __nop();cro_target_Battle_eventend_0861c4();
        __nop();__nop();cro_target_Battle_eventbegin_08633c();
        __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
        cro_target_Battle_eventarg_08626c(18,move_id);
        cro_target_Battle_eventresult_085a98(87,0);
        cro_target_Battle_eventrun_0707f4(state,178);
        __nop();
        if(cro_target_Battle_eventread_085a08(87)){
            cro_target_Battle_eventend_0861c4();
            if(!cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move))return 1;
            unsigned saved=cro_target_Battle_extent_085184(queue);
            __nop();cro_target_Battle_eventbegin_08633c();
            __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
            cro_target_Battle_eventrun_0707f4(state,181);
            __nop();__nop();cro_target_Battle_eventend_0861c4();
            *queue=saved;
        }else{
            __nop();cro_target_Battle_eventend_0861c4();
            if(cro_target_Battle_movenotice_01a53c(state,actor,group,targets,move)){
                CalcCondition condition;
                cro_target_Battle_pack_07d62c(&condition,actor->slot,2,move_id);
                CalcCondition copy=condition;
                cro_target_Battle_setcondition_07fe74(state,actor,27,&copy);
            }
            return 2;
        }
    }
    field<Byte>(field<void *>(state,3516),4)=1;
    unsigned saved=cro_target_Battle_extent_085184(queue);
    unsigned count=targets->count;
    __nop();cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventresult_085a98(70,0);
    cro_target_Battle_eventarg_08626c(5,count);
    for(unsigned i=0;i<count;++i){
        CalcActor *target=cro_target_Battle_target_082390(targets,i);
        __nop();__nop();
        cro_target_Battle_eventarg_08626c(static_cast<Byte>(i+6),target->slot);
    }
    cro_target_Battle_eventrun_0707f4(state,182);
    __nop();
    unsigned allowed;
    if(static_cast<Byte>(cro_target_Battle_eventread_085a08(70))){
        cro_target_Battle_eventend_0861c4();
        allowed=0;
    }else{
        cro_target_Battle_eventrun_0707f4(state,183);
        __nop();__nop();cro_target_Battle_eventend_0861c4();
        allowed=1;
        __nop();
    }
    *queue=saved;
    cro_target_Battle_status_08c4b8(actor,11);
    if(cro_target_Battle_hascondition_0907fc(actor,27)){
        cro_target_Battle_removecondition_085dc8(state,actor,27,0);
        cro_target_Battle_status_08c4b8(actor,11);
    }
    unsigned kind;
    while((kind=cro_target_Battle_targetkind_085530(actor))!=24){
        cro_target_Battle_cleartargetkind_08bc64(actor,kind);
        cro_target_Battle_message_086d44(state->messages,29,actor->slot,kind);
        __nop();
    }
    return allowed?4:3;
}

extern "C" int battle_stage_apply_group_condition_command(CalcState *incoming_state, Byte *incoming_command)
{
    Byte *command = incoming_command;
    CalcState *state = incoming_state;
    __schedule_barrier();

    unsigned mode=cro_target_Battle_groupkind_0dc5e0(command[4]);
    unsigned count=0;
    unsigned parameters[3];
    void *payload=command+8;
    if(mode==1){
        parameters[0]=static_cast<Half>(field<unsigned>(state,20))+((field<unsigned>(payload,0)>>16)&15);
        parameters[1]=field<Half>(payload,0);
        parameters[2]=cro_target_Battle_groupindex_090864(state->battle,state->roster,(field<unsigned>(command,0)>>8)&31);
        count=3;
    }else if(mode==2){
        parameters[0]=static_cast<signed char>(command[12]);
        count=1;
    }
    unsigned side=command[5],kind=command[4],slot=(field<unsigned>(command,0)>>8)&31;
    void *entry=cro_target_Battle_groupdata_041050(state->roster,side,kind);
    __nop();
    int result=cro_target_Battle_groupdetails_08c490(entry,payload);
    if(result){
        cro_target_Battle_setgroupdata_0b4c20(kind,side,slot,parameters,static_cast<Byte>(count));
        cro_target_Battle_message_086d44(state->messages,56,kind,side,field<unsigned>(payload,0));
        result=1;
    }
    return result;
}

extern "C" void battle_stage_apply_move_rank_and_condition(CalcRankState *incoming_state, const CalcMove *incoming_move, CalcActor *incoming_actor, CalcTargets *incoming_targets)
{
    const CalcMove *move = incoming_move;
    CalcRankState *state = incoming_state;
    CalcActor *actor = incoming_actor;
    CalcTargets *targets = incoming_targets;
    __schedule_barrier();

    Half condition=cro_target_Battle_property_000388(move->id,11);
    unsigned kind=cro_target_Battle_movecondition_0003c8(move->id);
    CalcCondition data;
    cro_target_Battle_packcondition_07ea60(kind,actor,&data);
    unsigned sequence=state->sequence+1;
    state->sequence=sequence;
    if(!sequence)state->sequence=1;
    sequence=state->sequence;
    cro_target_Battle_rewind_085b8c(targets);
    while(CalcActor *target=cro_target_Battle_next_085b68(targets)){
        unsigned changed=0;
        if(cro_target_Battle_rank_07ebf8(state,move,actor,target,sequence,1,0)){
            changed=1;
            field<Byte>(state->output,5)|=1;
        }
        if(cro_target_Battle_applycondition_07e824(state,actor,target,move->id,condition,1,data,3,sequence,1,changed))
            field<Byte>(state->output,5)|=1;
    }
}


extern "C" __softfp void battle_schedule_dispatch_damage_move(CalcState *incoming_state, void *incoming_context, const CalcMove *incoming_move, CalcActor *incoming_actor, CalcTargets *incoming_targets, float incoming_modifier, float incoming_scale)
{
    float scale = incoming_scale;
    float modifier = incoming_modifier;
    CalcTargets *targets = incoming_targets;
    void *context = incoming_context;
    CalcActor *actor = incoming_actor;
    const CalcMove *move = incoming_move;
    CalcState *state = incoming_state;
    __schedule_barrier();

    unsigned damage=0;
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
    cro_target_Battle_preparetargets_086070(state,actor,move->id,move->report_variant,field<void *>(state,3520),scale);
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
        if((field<Byte>(settings,3)||field<Byte>(settings,0)>1)&&targets->peak_count==1)
            damage=cro_target_Battle_singletargetdamage_0242fc(state,move,actor,targets,modifier,&reports);
        else{
            damage=cro_target_Battle_multitargetdamage_0247b8(state,move,actor,targets,modifier,&reports,scale);
            cro_target_Battle_endmessage_0ad310(state->messages);
        }
        unsigned move_id=move->id;
        unsigned slot=actor->slot;
        if(!cro_target_Battle_fainted_091660(actor)&&cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot)!=4){
            Byte bypass;
            unsigned recovery=cro_target_Battle_recovery_01983c(state,actor,move_id,damage,&bypass);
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
        cro_target_Battle_report_07f4a4(state,move->id,output,&reports,1,move->report_variant);
    }
}


extern "C" __softfp void battle_volatile_repeated_dispatch_damage_move(CalcState *state,void *context,const CalcMove *move,CalcActor *actor,CalcTargets *targets,float modifier,float scale)
{
    unsigned damage=0;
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
    cro_target_Battle_preparetargets_086070(state,actor,move->id,move->report_variant,field<void * volatile>(state,3520),scale);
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
            field<Byte>(field<void * volatile>(state,3516),5)|=1;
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
        void *settings=field<void * volatile>(state,3520);
        if((field<Byte>(settings,3)||field<Byte>(settings,0)>1)&&targets->peak_count==1)
            damage=cro_target_Battle_singletargetdamage_0242fc(state,move,actor,targets,modifier,&reports);
        else{
            damage=cro_target_Battle_multitargetdamage_0247b8(state,move,actor,targets,modifier,&reports,scale);
            cro_target_Battle_endmessage_0ad310(state->messages);
        }
        unsigned move_id=move->id;
        unsigned slot=actor->slot;
        if(!cro_target_Battle_fainted_091660(actor)&&cro_target_Battle_recordgroup_085fd0(&field<Byte>(state,4192),slot)!=4){
            Byte bypass;
            unsigned recovery=cro_target_Battle_recovery_01983c(state,actor,move_id,damage,&bypass);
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
        void *output=field<void * volatile>(state,3516);
        if(!(field<Byte volatile>(output,5)&1))field<Byte volatile>(output,5)|=3;
        cro_target_Battle_report_07f4a4(state,move->id,output,&reports,1,move->report_variant);
    }
}

extern "C" unsigned battle_volatile_fields_register_intercepting_moves(CalcState *state,CalcActor *actor)
{
    for(unsigned i=0;i<field<Byte volatile>(state,3644);++i){
        CalcRecord *record=&field<CalcRecord>(state,3692+i*sizeof(CalcRecord));
        if(record->actor!=actor&&!record->consumed){
            unsigned move=cro_target_Battle_moveid_0803fc(record);
            if(move==228){
                unsigned property=cro_target_Battle_stat_0903c4(record->actor,12);
                if(cro_target_Battle_registermove_0851b4(record->actor,move,property))record->pending=1;
            }
        }
    }
    field<Byte volatile>(state,3651)=0;
    cro_target_Battle_eventbegin_08633c();
    __nop();cro_target_Battle_eventarg_08626c(6,actor->slot);
    cro_target_Battle_eventrun_0707f4(state,105);
    __nop();__nop();cro_target_Battle_eventend_0861c4();
    for(unsigned i=0;i<field<Byte volatile>(state,3644);++i){
        CalcRecord *record=&field<CalcRecord>(state,3692+i*sizeof(CalcRecord));
        if(record->pending){
            unsigned move=cro_target_Battle_moveid_0803fc(record);
            if(move==228)cro_target_Battle_finishmove_07fc38(record->actor,move);
            record->pending=0;
        }
    }
    return field<Byte volatile>(state,3651);
}

extern "C" int battle_volatile_repeated_apply_participant_type_command(CalcState *state,const Byte *command)
{
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),command[7]))return 0;
    CalcActor *actor=cro_target_Battle_actor_09003c(state->roster,command[7]);
    if(cro_target_Battle_fainted_091660(actor)||cro_target_Battle_speciesblocked_0b2d60(actor->species))return 0;
    cro_target_Battle_message_086d44(state->messages,24,command[7],command[6],field<Half volatile>(command,4));
    __nop();
    unsigned previous=cro_target_Battle_types_08bb94(actor);
    int changed=cro_target_Battle_settypes_08b83c(actor,field<Half volatile>(command,4),command[6]);
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,122,actor->slot);
    if(!command[8]){
        unsigned types=field<Half volatile>(command,4);
        unsigned sentinel=0xffff0000u;
        if((types&31)==((types>>5)&31)&&(types&31744)==18432&&types!=previous)
            cro_target_Battle_notice_08671c(state->messages,126,1204,command[7],types&31,sentinel);
        else if(command[9])cro_target_Battle_notice_08671c(state->messages,125,81,sentinel);
    }
    if(changed&&(field<unsigned>(command,0)&8388608))cro_target_Battle_message_086d44(state->messages,123,actor->slot);
    return 1;
}
