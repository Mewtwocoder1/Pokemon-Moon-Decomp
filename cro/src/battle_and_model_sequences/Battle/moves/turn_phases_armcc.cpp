#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct TurnState {
    void *owner,*battle,*roster,*messages;
    unsigned reserved[2];
    Byte status;
    Byte reserved_status[3];
    void *conditions;
    Byte padding[3610];
    Byte phase;
    Byte target_group,record_count,action_index,selected_start,resort;
    Byte reserved_flags[5];
    Byte flags;
};
struct TurnParticipant {Byte reserved[25];Byte slot;};
struct TargetCursor {Byte side,position,exhausted;};
struct EndTurnScratch {TargetCursor cursor; Byte reserved; void *participant;};
struct ActionRecord {void *participant;unsigned descriptor[2];unsigned priority;Byte group,consumed,reserved,selected;};
extern "C" int cro_target_Battle_skip_081054(TurnState *,TurnParticipant *,TurnParticipant *);
extern "C" unsigned cro_target_Battle_accuracyflag_000398(unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" int cro_target_Battle_condition_0907fc(TurnParticipant *,unsigned);
extern "C" unsigned cro_target_Battle_property_000388(unsigned,unsigned);
extern "C" void cro_target_Battle_range_082da8(unsigned,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_scale_082d6c(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_stat_0903c4(TurnParticipant *,unsigned);
extern "C" unsigned cro_target_Battle_flag_083048(TurnParticipant *,unsigned);
extern "C" void cro_target_Battle_scale_080f58(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_accuracy_0acb30(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_relationship_08e7cc(void *,TurnParticipant *);
extern "C" int cro_target_Battle_override_08201c(void *,unsigned);
extern "C" unsigned cro_target_Battle_random_082c00(unsigned);
extern "C" void cro_target_Battle_reset_084380(void *);
extern "C" void cro_target_Battle_begin_080878(TurnState *,TargetCursor *);
extern "C" int cro_target_Battle_next_080764(TurnState *,TargetCursor *,void **);
extern "C" void cro_target_Battle_append_080684(void *,void *);
extern "C" void cro_target_Battle_sort_08059c(void *,TurnState *);
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
extern "C" int cro_target_Battle_update_020210(TurnState *,void *);
extern "C" int cro_target_Battle_ready_08140c(TurnState *);
extern "C" int cro_target_Battle_mode_08058c(unsigned);
extern "C" int cro_target_Battle_ready_080574(void *);
extern "C" void cro_target_Battle_update_024f8c(TurnState *,void *);
extern "C" int cro_target_Battle_update_08041c(TurnState *,void *,unsigned);
extern "C" int cro_target_Battle_update_01c73c(TurnState *,void *);
extern "C" void cro_target_Battle_update_01c8e8(TurnState *);
extern "C" void cro_target_Battle_update_08b698(void *,TurnState *);
extern "C" void cro_target_Battle_rewind_085b8c(void *);
extern "C" TurnParticipant *cro_target_Battle_next_085b68(void *);
extern "C" void cro_target_Battle_update_08d4e8(TurnParticipant *);
extern "C" void cro_target_Battle_update_08d4c4(TurnParticipant *);
extern "C" void cro_target_Battle_reset_057228();
extern "C" void cro_target_Battle_order_0157ac(TurnState *,ActionRecord *,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_action_080248(TurnState *,ActionRecord *);
extern "C" int cro_target_Battle_update_081710(TurnState *);
extern "C" int cro_target_Battle_phase_01658c(TurnState *);
extern "C" unsigned cro_target_Battle_count_081e2c(void *,unsigned);
extern "C" unsigned cro_target_Battle_count_0dfd58(void *,void *);
extern "C" unsigned cro_target_Battle_list_0e0178(void *,unsigned,Byte *);
extern "C" void cro_target_Battle_update_0814c0(void *,unsigned);
extern "C" void *cro_target_Battle_lookup_08ebd8(void *,unsigned);
extern "C" void cro_target_Battle_update_08ce08(void *,void *,unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
static __forceinline void collect_end_turn_targets(TurnState *state,void *targets,EndTurnScratch &scratch,Byte *phase)
{
    cro_target_Battle_reset_084380(targets);
    cro_target_Battle_begin_080878(state,&scratch.cursor);
    while(cro_target_Battle_next_080764(state,&scratch.cursor,&scratch.participant))cro_target_Battle_append_080684(targets,scratch.participant);
    cro_target_Battle_sort_08059c(targets,state);
    *phase=state->phase+1;
}
static __forceinline bool should_finish_turn(TurnState *state)
{
    return cro_target_Battle_ready_08140c(state)&&cro_target_Battle_mode_08058c(field<Byte>(state->battle,2660));
}
// Batch source.
// CRO file offset 0x16234.
extern "C" int battle_check_move_accuracy(TurnState *state,TurnParticipant *actor,TurnParticipant *target,const void *move,Byte *reduced)
{
    if(reduced)*reduced=0;
    if(cro_target_Battle_skip_081054(state,actor,target))return 1;
    if(cro_target_Battle_accuracyflag_000398(field<Half>(move,0)))return 1;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,63);
    if(cro_target_Battle_eventread_085a08(87)){
        cro_target_Battle_eventend_0861c4();
        return 1;
    }
    cro_target_Battle_eventend_0861c4();
    if(cro_target_Battle_condition_0907fc(target,33))return 1;
    unsigned accuracy=cro_target_Battle_property_000388(field<Half>(move,0),4);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventarg_08626c(18,field<Half>(move,0));
    cro_target_Battle_eventarg_08626c(30,field<Byte>(move,7));
    cro_target_Battle_eventresult_085a98(47,accuracy);
    cro_target_Battle_range_082da8(57,4096,410,131072);
    cro_target_Battle_eventrun_0707f4(state,65);
    unsigned base=cro_target_Battle_eventread_085a08(47);
    unsigned multiplier=cro_target_Battle_eventread_085a08(57);
    cro_target_Battle_eventend_0861c4();
    accuracy=cro_target_Battle_scale_082d6c(base,multiplier);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3,actor->slot);
    cro_target_Battle_eventarg_08626c(4,target->slot);
    cro_target_Battle_eventresult_085a98(80,0);
    cro_target_Battle_eventwrite_08593c(43,cro_target_Battle_stat_0903c4(actor,6));
    cro_target_Battle_eventwrite_08593c(44,cro_target_Battle_stat_0903c4(target,7));
    cro_target_Battle_range_082da8(57,4096,41,131072);
    cro_target_Battle_eventrun_0707f4(state,64);
    int actor_stage=static_cast<signed char>(cro_target_Battle_eventread_085a08(43));
    int target_stage=static_cast<signed char>(cro_target_Battle_eventread_085a08(44));
    Byte ignore=cro_target_Battle_eventread_085a08(80);
    if((cro_target_Battle_condition_0907fc(target,17)&&static_cast<unsigned>(target_stage)>6)||ignore)target_stage=6;
    if(cro_target_Battle_flag_083048(actor,14))cro_target_Battle_scale_080f58(57,4915);
    multiplier=cro_target_Battle_eventread_085a08(57);
    cro_target_Battle_eventend_0861c4();
    int stage=actor_stage-target_stage+6;
    if(stage<0)stage=0;
    else if(stage>12)stage=12;
    accuracy=cro_target_Battle_scale_082d6c(cro_target_Battle_accuracy_0acb30(static_cast<Byte>(accuracy),static_cast<Byte>(stage)),multiplier);
    if(accuracy>100)accuracy=100;
    if(cro_target_Battle_relationship_08e7cc(state->battle,target)>=200){
        accuracy=accuracy>10?accuracy-10:0;
        if(reduced)*reduced=1;
    }
    if(cro_target_Battle_override_08201c(state->battle,7))accuracy=100;
    return cro_target_Battle_random_082c00(100)<static_cast<Byte>(accuracy);
}
// CRO file offset 0x1658c.
extern "C" int battle_process_end_turn_phases(TurnState *state)
{
    Byte *phase_field=&state->phase;
    void *targets=field<void *>(state,4244);
    EndTurnScratch scratch;
    unsigned phase=state->phase;
    __schedule_barrier();
    switch(phase){
    case 0:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 1:
        *phase_field=state->phase+1;
        cro_target_Battle_message_086d44(state->messages,111,0);
        if(cro_target_Battle_update_020210(state,targets))return 1;
    case 2:
        *phase_field=state->phase+1;
        if(should_finish_turn(state))return 0;
        if(state->flags&1)return 3;
    case 3:
        *phase_field=state->phase+1;
        if(cro_target_Battle_ready_080574(state->owner))return 2;
    case 4:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 5:
        *phase_field=state->phase+1;
        cro_target_Battle_update_024f8c(state,targets);
    case 6:
        *phase_field=state->phase+1;
        if(cro_target_Battle_update_08041c(state,targets,142))return 1;
    case 7:
        *phase_field=state->phase+1;
        if(should_finish_turn(state))return 0;
        if(state->flags&1)return 3;
    case 8:
        *phase_field=state->phase+1;
        if(cro_target_Battle_ready_080574(state->owner))return 2;
    case 9:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 10:
        *phase_field=state->phase+1;
        if(cro_target_Battle_update_01c73c(state,targets))return 1;
    case 11:
        *phase_field=state->phase+1;
        if(should_finish_turn(state))return 0;
        if(state->flags&1)return 3;
    case 12:
        *phase_field=state->phase+1;
        if(cro_target_Battle_ready_080574(state->owner))return 2;
    case 13:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 14:
        cro_target_Battle_update_01c8e8(state);
        *phase_field=state->phase+1;
    case 15:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 16:
        cro_target_Battle_update_08b698(state->conditions,state);
        cro_target_Battle_message_086d44(state->messages,54,0);
        *phase_field=state->phase+1;
    case 17:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 18:
        *phase_field=state->phase+1;
        if(cro_target_Battle_update_08041c(state,targets,143))return 1;
    case 19:
        *phase_field=state->phase+1;
        if(should_finish_turn(state))return 0;
        if(state->flags&1)return 3;
    case 20:
        *phase_field=state->phase+1;
        if(cro_target_Battle_ready_080574(state->owner))return 2;
    case 21:collect_end_turn_targets(state,targets,scratch,phase_field);
    case 22:{
        cro_target_Battle_update_08041c(state,targets,144);
        *phase_field=state->phase+1;
        cro_target_Battle_rewind_085b8c(targets);
        while(TurnParticipant *target=cro_target_Battle_next_085b68(targets)){
            cro_target_Battle_update_08d4e8(target);
            cro_target_Battle_update_08d4c4(target);
            cro_target_Battle_message_086d44(state->messages,53,target->slot);
        }
        cro_target_Battle_reset_057228();
        state->phase=0;
        field<unsigned>(state,3632)=0;
        break;
    }
    default:break;
    }
    return 0;
}
// CRO file offset 0x16c14.
extern "C" unsigned battle_process_turn_queue(TurnState *state,unsigned index)
{
    ActionRecord *records=&field<ActionRecord>(state,3692);
    for(;index<state->record_count;++index){
        if(state->resort&&state->selected_start==index)
            cro_target_Battle_order_0157ac(state,records,index,static_cast<Byte>(state->record_count-1),1);
        cro_target_Battle_action_080248(state,&records[index]);
        int pending=cro_target_Battle_update_081710(state);
        if(should_finish_turn(state)){
            state->status=5;
            return index+1;
        }
        unsigned status=state->status;
        if(status==7||status==1)return index+1;
        if(pending){
            state->status=4;
            return index+1;
        }
        if(status!=6&&status!=0)cro_target_Battle_assert_000188(0,0,0,0);
    }
    if(state->status)return state->record_count;
    unsigned phase=cro_target_Battle_phase_01658c(state);
    if(cro_target_Battle_ready_08140c(state)){
        state->status=5;
        return state->record_count;
    }
    if(phase==1){
        state->status=4;
        return state->record_count;
    }
    if(phase==2){
        state->status=1;
        return state->record_count;
    }
    if(phase==3){
        state->status=6;
        return state->record_count;
    }
    void *roster=&field<Byte>(state,3236);
    void *slots=&field<Byte>(state,4192);
    unsigned count=cro_target_Battle_count_081e2c(roster,0);
    if(!(cro_target_Battle_count_0dfd58(roster,slots)|count)){
        state->status=0;
        return state->record_count;
    }
    field<Byte>(state,3626)=0;
    Byte *groups=&field<Byte>(state,3627);
    for(Byte group=0;group<4;++group){
        Byte candidates[12];
        unsigned count=cro_target_Battle_list_0e0178(slots,group,candidates);
        if(count){
            for(Byte i=0;i<count;++i)cro_target_Battle_update_0814c0(state->owner,candidates[i]);
            groups[field<Byte>(state,3626)++]=group;
        }
    }
    for(unsigned i=0;i<field<Byte>(state,3626);++i){
        void *group=cro_target_Battle_lookup_08ebd8(state->roster,groups[i]);
        cro_target_Battle_message_086d44(state->messages,49,groups[i]);
        cro_target_Battle_update_08ce08(state->battle,group,groups[i]);
    }
    state->status=2;
    return state->record_count;
}


extern "C" unsigned battle_sequence_process_turn_queue(TurnState *incoming_state, unsigned incoming_index)
{
    TurnState *state = incoming_state;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();

    ActionRecord *records=&field<ActionRecord>(state,3692);
    for(;index<state->record_count;++index){
        if(state->resort&&state->selected_start==index)
            cro_target_Battle_order_0157ac(state,records,index,static_cast<Byte>(state->record_count-1),1);
        cro_target_Battle_action_080248(state,&records[index]);
        int pending=cro_target_Battle_update_081710(state);
        if(should_finish_turn(state)){
            state->status=5;
            return index+1;
        }
        unsigned status=state->status;
        if(status==7||status==1)return index+1;
        if(pending){
            state->status=4;
            return index+1;
        }
        if(status!=6&&status!=0)cro_target_Battle_assert_000188(0,0,0,0);
    }
    if(state->status)return state->record_count;
    unsigned phase=cro_target_Battle_phase_01658c(state);
    if(cro_target_Battle_ready_08140c(state)){
        state->status=5;
        return state->record_count;
    }
    if(phase==1){
        state->status=4;
        return state->record_count;
    }
    if(phase==2){
        state->status=1;
        return state->record_count;
    }
    if(phase==3){
        state->status=6;
        return state->record_count;
    }
    void *roster=&field<Byte>(state,3236);
    void *slots=&field<Byte>(state,4192);
    unsigned count=cro_target_Battle_count_081e2c(roster,0);
    if(!(cro_target_Battle_count_0dfd58(roster,slots)|count)){
        state->status=0;
        return state->record_count;
    }
    field<Byte>(state,3626)=0;
    Byte *groups=&field<Byte>(state,3627);
    for(Byte group=0;group<4;++group){
        Byte candidates[12];
        unsigned count=cro_target_Battle_list_0e0178(slots,group,candidates);
        if(count){
            for(Byte i=0;i<count;++i)cro_target_Battle_update_0814c0(state->owner,candidates[i]);
            groups[field<Byte>(state,3626)++]=group;
        }
    }
    for(unsigned i=0;i<field<Byte>(state,3626);++i){
        void *group=cro_target_Battle_lookup_08ebd8(state->roster,groups[i]);
        cro_target_Battle_message_086d44(state->messages,49,groups[i]);
        cro_target_Battle_update_08ce08(state->battle,group,groups[i]);
    }
    state->status=2;
    return state->record_count;
}


extern "C" unsigned battle_volatile_repeated_process_turn_queue(TurnState *state,unsigned index)
{
    ActionRecord *records=&field<ActionRecord>(state,3692);
    for(;index<state->record_count;++index){
        if(state->resort&&state->selected_start==index)
            cro_target_Battle_order_0157ac(state,records,index,static_cast<Byte>(state->record_count-1),1);
        cro_target_Battle_action_080248(state,&records[index]);
        int pending=cro_target_Battle_update_081710(state);
        if(should_finish_turn(state)){
            state->status=5;
            return index+1;
        }
        unsigned status=state->status;
        if(status==7||status==1)return index+1;
        if(pending){
            state->status=4;
            return index+1;
        }
        if(status!=6&&status!=0)cro_target_Battle_assert_000188(0,0,0,0);
    }
    if(state->status)return state->record_count;
    unsigned phase=cro_target_Battle_phase_01658c(state);
    if(cro_target_Battle_ready_08140c(state)){
        state->status=5;
        return state->record_count;
    }
    if(phase==1){
        state->status=4;
        return state->record_count;
    }
    if(phase==2){
        state->status=1;
        return state->record_count;
    }
    if(phase==3){
        state->status=6;
        return state->record_count;
    }
    void *roster=&field<Byte>(state,3236);
    void *slots=&field<Byte>(state,4192);
    unsigned count=cro_target_Battle_count_081e2c(roster,0);
    if(!(cro_target_Battle_count_0dfd58(roster,slots)|count)){
        state->status=0;
        return state->record_count;
    }
    field<Byte volatile>(state,3626)=0;
    Byte *groups=&field<Byte>(state,3627);
    for(Byte group=0;group<4;++group){
        Byte candidates[12];
        unsigned count=cro_target_Battle_list_0e0178(slots,group,candidates);
        if(count){
            for(Byte i=0;i<count;++i)cro_target_Battle_update_0814c0(state->owner,candidates[i]);
            groups[field<Byte volatile>(state,3626)++]=group;
        }
    }
    for(unsigned i=0;i<field<Byte volatile>(state,3626);++i){
        void *group=cro_target_Battle_lookup_08ebd8(state->roster,groups[i]);
        cro_target_Battle_message_086d44(state->messages,49,groups[i]);
        cro_target_Battle_update_08ce08(state->battle,group,groups[i]);
    }
    state->status=2;
    return state->record_count;
}
