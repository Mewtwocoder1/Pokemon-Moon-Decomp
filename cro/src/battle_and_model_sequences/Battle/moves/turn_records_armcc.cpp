#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct TurnDispatchState {
    void *owner,*battle,*roster,*messages;
    Byte padding[8];
    Byte status;
};
struct DispatchActor {Byte reserved[25];Byte slot;};
struct ActionRecord {
    DispatchActor *participant;
    unsigned descriptor[2];
    unsigned priority;
    Byte group,consumed,reserved,selected;
};
struct ActionRequest {
    unsigned descriptors[4][6];
    Byte counts[4];
};
extern "C" void *cro_target_Battle_party_087aa8(void *,unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_terminator_046128(const unsigned *);
extern "C" unsigned cro_target_Battle_kind_0909e8(const unsigned *);
extern "C" DispatchActor *cro_target_Battle_entry_08e194(void *,unsigned);
extern "C" void cro_target_Battle_reset_080124(unsigned *);
extern "C" int cro_target_Battle_fainted_091660(DispatchActor *);
extern "C" int cro_target_Battle_recorded_087268(void *,unsigned);
extern "C" int cro_target_Battle_condition_0907fc(DispatchActor *,unsigned);
extern "C" unsigned cro_target_Battle_mode_090648(void *);
extern "C" int cro_target_Battle_flag_083088(DispatchActor *,unsigned);
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
extern "C" void cro_target_Battle_effect_08b7f4(DispatchActor *,unsigned,unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" unsigned cro_target_Battle_move_0909b0(unsigned *,DispatchActor *);
extern "C" void *cro_target_Battle_lookup_0df584(void *,unsigned);
extern "C" DispatchActor *cro_target_Battle_participant_09003c(void *,unsigned);
extern "C" void cro_target_Battle_effect_086e24(void *,void *);
extern "C" unsigned cro_target_Battle_extent_085184(void *);
extern "C" unsigned cro_target_Battle_selected_090978(const unsigned *);
extern "C" void cro_target_Battle_clear_08c4b8(DispatchActor *,unsigned);
extern "C" void cro_target_Battle_action_0823a4(void *,DispatchActor *);
extern "C" unsigned cro_target_Battle_actionmove_0803fc(ActionRecord *);
extern "C" unsigned cro_target_Battle_stat_0903c4(DispatchActor *,unsigned);
extern "C" unsigned cro_target_Battle_register_0851b4(DispatchActor *,unsigned,unsigned);
extern "C" void cro_target_Battle_release_085038(DispatchActor *,unsigned);
extern "C" unsigned cro_target_Battle_check_0170dc(void *,DispatchActor *);
extern "C" unsigned cro_target_Battle_argument_045a74(unsigned);
extern "C" unsigned cro_target_Battle_modifier_045a80(unsigned);
extern "C" void cro_target_Battle_execute_014088(void *,DispatchActor *,unsigned *,const unsigned *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_dispatch_02b7f8(void *,void *,DispatchActor *,unsigned,unsigned,unsigned,void *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" void cro_target_Battle_update_022580(void *,unsigned);
extern "C" void cro_target_Battle_report_02bc6c(void *,void *,void *);
extern "C" int cro_target_Battle_escape_017598(void *,DispatchActor *,unsigned,unsigned);
extern "C" void cro_target_Battle_action_019188(void *,DispatchActor *,unsigned);
extern "C" int cro_target_Battle_update_0874f4(void *);
extern "C" int cro_target_Battle_action_01c37c(void *,DispatchActor *);
extern "C" void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
extern "C" void cro_target_Battle_effect_08c4fc(DispatchActor *,unsigned);
// Batch source.
// CRO file offset 0x17800.
extern "C" unsigned battle_collect_turn_action_records(TurnDispatchState *state,const ActionRequest *request,ActionRecord *records)
{
    Byte count=0;
    for(Byte group=0;group<4;++group){
        void *party=cro_target_Battle_party_087aa8(state->owner,group);
        if(!party)continue;
        if(group>=4)cro_target_Battle_assert_000188(0,0,0,0);
        unsigned selected=0;
        unsigned entries=request->counts[group];
        for(Byte i=0;i<entries;++i){
            ActionRecord &record=records[count];
            if(group>=4)cro_target_Battle_assert_000188(0,0,0,0);
            if(i>=6)cro_target_Battle_assert_000188(0,0,0,0);
            record.descriptor[0]=request->descriptors[group][i];
            if(cro_target_Battle_terminator_046128(record.descriptor))break;
            unsigned kind=cro_target_Battle_kind_0909e8(record.descriptor);
            if(kind==3){
                record.participant=cro_target_Battle_entry_08e194(field<void *>(party,4),(record.descriptor[0]>>4)&7);
                selected=static_cast<Byte>(selected+1);
            }else if(kind==6)
                record.participant=cro_target_Battle_entry_08e194(field<void *>(party,4),(record.descriptor[0]>>4)&15);
            else{
                record.participant=cro_target_Battle_entry_08e194(field<void *>(party,4),selected);
                selected=static_cast<Byte>(selected+1);
            }
            record.group=group;
            record.consumed=0;
            record.reserved=0;
            record.selected=0;
            cro_target_Battle_reset_080124(&record.descriptor[1]);
            ++count;
        }
    }
    return count;
}
// CRO file offset 0x179c8.
extern "C" void battle_dispatch_turn_action(TurnDispatchState *state,ActionRecord *record)
{
    if(record->consumed){
        cro_target_Battle_assert_000188(0,0,0,0);
        return;
    }
    record->consumed=1;
    unsigned descriptor=record->descriptor[0];
    DispatchActor *actor=record->participant;
    if(state->status==6&&(descriptor&15)!=4)return;
    if(cro_target_Battle_fainted_091660(actor))return;
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),actor->slot))return;
    if(cro_target_Battle_condition_0907fc(actor,34)&&
       !((descriptor&15)==4&&cro_target_Battle_mode_090648(state->battle)==2)){
        if(cro_target_Battle_flag_083088(actor,3)){
            cro_target_Battle_message_086d44(state->messages,44,actor->slot,3,0);
            cro_target_Battle_effect_08b7f4(actor,3,0);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventarg_08626c(18,cro_target_Battle_move_0909b0(&descriptor,actor));
        cro_target_Battle_eventrun_0707f4(state,215);
        cro_target_Battle_eventend_0861c4();
        return;
    }
    if(record->descriptor[1]&992){
        void *effect=cro_target_Battle_lookup_0df584(&field<Byte>(state,8516),(record->descriptor[1]>>5)&31);
        if(effect){
            DispatchActor *source=cro_target_Battle_participant_09003c(state->roster,(field<unsigned>(effect,0)>>8)&31);
            if(field<unsigned>(effect,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
            cro_target_Battle_effect_086e24(state,&field<Byte>(effect,16));
            if(field<unsigned>(effect,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
        }
    }
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    unsigned move=cro_target_Battle_selected_090978(record->descriptor);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(12,record->descriptor[0]&15);
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,1);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_clear_08c4b8(actor,0);
    unsigned kind=descriptor&15;
    __schedule_barrier();
    switch(kind){
    case 6:cro_target_Battle_action_0823a4(state,actor);break;
    case 1:{
        if(!field<Byte>(state,8175)){
            extent=cro_target_Battle_extent_085184(queue);
            ActionRecord *records=&field<ActionRecord>(state,3692);
            for(unsigned i=0;i<field<Byte>(state,3644);++i){
                unsigned move=cro_target_Battle_actionmove_0803fc(&records[i]);
                if(move){
                    DispatchActor *participant=records[i].participant;
                    unsigned property=cro_target_Battle_stat_0903c4(participant,12);
                    if(cro_target_Battle_register_0851b4(participant,move,property)){
                        cro_target_Battle_eventbegin_08633c();
                        cro_target_Battle_eventwrite_08593c(2,participant->slot);
                        cro_target_Battle_eventwrite_08593c(18,move);
                        cro_target_Battle_eventrun_0707f4(state,23);
                        cro_target_Battle_eventend_0861c4();
                        cro_target_Battle_release_085038(participant,move);
                    }
                }
            }
            *queue=extent;
            field<Byte>(state,8175)=1;
        }
        field<Byte>(state,7456)=cro_target_Battle_check_0170dc(state,actor);
        unsigned modifier=cro_target_Battle_modifier_045a80(record->priority);
        unsigned argument=cro_target_Battle_argument_045a74(record->priority);
        cro_target_Battle_execute_014088(state,actor,&descriptor,&record->descriptor[1],argument,modifier);
        break;
    }
    case 2:{
        void *work=&field<Byte>(state,8156);
        void *engine=&field<Byte>(state,7364);
        unsigned result=cro_target_Battle_dispatch_02b7f8(engine,state,actor,(descriptor>>7)&65535,(descriptor>>23)&255,(descriptor>>4)&7,work);
        if(result==1){
            if(cro_target_Battle_escape_017598(state,actor,1,1))state->status=6;
        }else if(result==2){
            cro_target_Battle_update_022580(state,cro_target_Battle_group_08926c(actor->slot));
            cro_target_Battle_report_02bc6c(engine,state->messages,work);
        }
        break;
    }
    case 3:
        cro_target_Battle_action_019188(state,actor,(descriptor>>7)&7);
        cro_target_Battle_update_0874f4(state);
        break;
    case 4:
        if(cro_target_Battle_action_01c37c(state,actor))state->status=6;
        break;
    case 7:state->status=5;break;
    case 5:cro_target_Battle_notice_08671c(state->messages,126,1140,actor->slot,0xffff0000u);break;
    case 0:default:break;
    }
    kind=descriptor&15;
    if(kind==1||kind==2){
        cro_target_Battle_clear_08c4b8(actor,1);
        cro_target_Battle_effect_08c4fc(actor,0);
        cro_target_Battle_message_086d44(state->messages,28,actor->slot,0);
    }
    if(state->status==6)return;
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(12,kind);
    cro_target_Battle_eventrun_0707f4(state,2);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
}


extern "C" void battle_stage_dispatch_turn_action(TurnDispatchState *incoming_state, ActionRecord *incoming_record)
{
    TurnDispatchState *state = incoming_state;
    ActionRecord *record = incoming_record;
    __schedule_barrier();

    if(record->consumed){
        cro_target_Battle_assert_000188(0,0,0,0);
        return;
    }
    record->consumed=1;
    unsigned descriptor=record->descriptor[0];
    DispatchActor *actor=record->participant;
    if(state->status==6&&(descriptor&15)!=4)return;
    if(cro_target_Battle_fainted_091660(actor))return;
    if(!cro_target_Battle_recorded_087268(&field<Byte>(state,4192),actor->slot))return;
    if(cro_target_Battle_condition_0907fc(actor,34)&&
       !((descriptor&15)==4&&cro_target_Battle_mode_090648(state->battle)==2)){
        if(cro_target_Battle_flag_083088(actor,3)){
            cro_target_Battle_message_086d44(state->messages,44,actor->slot,3,0);
            cro_target_Battle_effect_08b7f4(actor,3,0);
        }
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,actor->slot);
        cro_target_Battle_eventarg_08626c(18,cro_target_Battle_move_0909b0(&descriptor,actor));
        cro_target_Battle_eventrun_0707f4(state,215);
        cro_target_Battle_eventend_0861c4();
        return;
    }
    if(record->descriptor[1]&992){
        void *effect=cro_target_Battle_lookup_0df584(&field<Byte>(state,8516),(record->descriptor[1]>>5)&31);
        if(effect){
            DispatchActor *source=cro_target_Battle_participant_09003c(state->roster,(field<unsigned>(effect,0)>>8)&31);
            if(field<unsigned>(effect,0)&8388608)cro_target_Battle_message_086d44(state->messages,122,source->slot);
            cro_target_Battle_effect_086e24(state,&field<Byte>(effect,16));
            if(field<unsigned>(effect,0)&8388608)cro_target_Battle_message_086d44(state->messages,123,source->slot);
        }
    }
    unsigned *queue=&field<unsigned>(state,7460);
    unsigned extent=cro_target_Battle_extent_085184(queue);
    unsigned move=cro_target_Battle_selected_090978(record->descriptor);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(12,record->descriptor[0]&15);
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventrun_0707f4(state,1);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
    cro_target_Battle_clear_08c4b8(actor,0);
    unsigned kind=descriptor&15;
    __schedule_barrier();
    switch(kind){
    case 6:cro_target_Battle_action_0823a4(state,actor);break;
    case 1:{
        if(!field<Byte>(state,8175)){
            extent=cro_target_Battle_extent_085184(queue);
            ActionRecord *records=&field<ActionRecord>(state,3692);
            for(unsigned i=0;i<field<Byte>(state,3644);++i){
                unsigned move=cro_target_Battle_actionmove_0803fc(&records[i]);
                if(move){
                    DispatchActor *participant=records[i].participant;
                    unsigned property=cro_target_Battle_stat_0903c4(participant,12);
                    if(cro_target_Battle_register_0851b4(participant,move,property)){
                        cro_target_Battle_eventbegin_08633c();
                        cro_target_Battle_eventwrite_08593c(2,participant->slot);
                        cro_target_Battle_eventwrite_08593c(18,move);
                        cro_target_Battle_eventrun_0707f4(state,23);
                        cro_target_Battle_eventend_0861c4();
                        cro_target_Battle_release_085038(participant,move);
                    }
                }
            }
            *queue=extent;
            field<Byte>(state,8175)=1;
        }
        field<Byte>(state,7456)=cro_target_Battle_check_0170dc(state,actor);
        unsigned modifier=cro_target_Battle_modifier_045a80(record->priority);
        unsigned argument=cro_target_Battle_argument_045a74(record->priority);
        cro_target_Battle_execute_014088(state,actor,&descriptor,&record->descriptor[1],argument,modifier);
        break;
    }
    case 2:{
        void *work=&field<Byte>(state,8156);
        void *engine=&field<Byte>(state,7364);
        unsigned result=cro_target_Battle_dispatch_02b7f8(engine,state,actor,(descriptor>>7)&65535,(descriptor>>23)&255,(descriptor>>4)&7,work);
        if(result==1){
            if(cro_target_Battle_escape_017598(state,actor,1,1))state->status=6;
        }else if(result==2){
            cro_target_Battle_update_022580(state,cro_target_Battle_group_08926c(actor->slot));
            cro_target_Battle_report_02bc6c(engine,state->messages,work);
        }
        break;
    }
    case 3:
        cro_target_Battle_action_019188(state,actor,(descriptor>>7)&7);
        cro_target_Battle_update_0874f4(state);
        break;
    case 4:
        if(cro_target_Battle_action_01c37c(state,actor))state->status=6;
        break;
    case 7:state->status=5;break;
    case 5:cro_target_Battle_notice_08671c(state->messages,126,1140,actor->slot,0xffff0000u);break;
    case 0:default:break;
    }
    kind=descriptor&15;
    if(kind==1||kind==2){
        cro_target_Battle_clear_08c4b8(actor,1);
        cro_target_Battle_effect_08c4fc(actor,0);
        cro_target_Battle_message_086d44(state->messages,28,actor->slot,0);
    }
    if(state->status==6)return;
    extent=cro_target_Battle_extent_085184(queue);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,actor->slot);
    cro_target_Battle_eventarg_08626c(12,kind);
    cro_target_Battle_eventrun_0707f4(state,2);
    cro_target_Battle_eventend_0861c4();
    *queue=extent;
}
