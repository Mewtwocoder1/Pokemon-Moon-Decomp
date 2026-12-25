#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct ParticipantCommand {
    unsigned header;
    __forceinline unsigned actor() const {return (header>>8)&31;}
};
struct CommandRequest {
    void *participant;
    unsigned condition;
    unsigned payload;
    unsigned result;
    Byte group,flags,status;
};
extern "C" unsigned cro_target_Battle_context_0e06d0(void *);
extern "C" int cro_target_Battle_active_0872d8(void *);
extern "C" int cro_target_Battle_ready_0e06e0(void *);
extern "C" void *cro_target_Battle_lookup_0887e8(void *,unsigned);
extern "C" void *cro_target_Battle_participant_09003c(void *,unsigned);
extern "C" int cro_target_Battle_fainted_091660(void *);
extern "C" int cro_target_Battle_hasrecordedslot_087268(void *,unsigned);
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
extern "C" void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
extern "C" int cro_target_Battle_fullhp_08722c(void *);
extern "C" int cro_target_Battle_apply_01946c(void *,void *);
extern "C" int cro_target_Battle_apply_0870b4(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_086e24(void *,const void *);
extern "C" int cro_target_Battle_condition_086dec(void *);
extern "C" int cro_target_Battle_stageblocked_0ddecc(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_increase_08cfe0(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_decrease_08f028(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_effect_08c5a8(void *);
extern "C" void cro_target_Battle_effect_08d610(void *);
extern "C" int cro_target_Battle_effect_08c520(void *);
extern "C" void cro_target_Battle_action_0867d8(void *,void *,unsigned,unsigned);
extern "C" int cro_target_Battle_condition_086788(void *,unsigned);
extern "C" void cro_target_Battle_effect_08d04c(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_hasnotice_0474c8(const void *);
extern "C" void cro_target_Battle_effect_08c4b8(void *,unsigned);
extern "C" void cro_target_Battle_effect_08bc44(void *,unsigned);
extern "C" void cro_target_Battle_effect_08c4fc(void *,unsigned);
extern "C" void cro_target_Battle_effect_08bc64(void *,unsigned);
extern "C" void cro_target_Battle_effect_08c4d8(void *,unsigned);
extern "C" void cro_target_Battle_list_030dcc(void *,Byte *,Byte *,unsigned);
extern "C" int cro_target_Battle_clear_0bcbb8(unsigned,unsigned);
extern "C" int cro_target_Battle_set_0bcc14(unsigned,unsigned);
extern "C" int cro_target_Battle_valid_08c08c(void *,unsigned);
extern "C" void cro_target_Battle_apply_018ee0(void *,unsigned);
extern "C" void cro_target_Battle_effect_0866a0(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_lookup_000378(unsigned);
extern "C" void cro_target_Battle_apply_086494(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_apply_0863c8(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_08b070(void *,unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_08b7f4(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_condition_0863a0(void *);
extern "C" int cro_target_Battle_hascondition_0907fc(void *,unsigned);
extern "C" int cro_target_Battle_apply_0192e4(void *,void *,unsigned,int);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_086260(void *,unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_effect_08d06c(void *,void *);
extern "C" int cro_target_Battle_hassubstitute_08605c(void *);
extern "C" unsigned cro_target_Battle_findslot_085fd0(void *,unsigned);
extern "C" int cro_target_Battle_apply_019a8c(void *,void *,unsigned);
extern "C" void cro_target_Battle_effect_08f0a4(void *,unsigned);
extern "C" void cro_target_Battle_effect_085fbc(void *);
extern "C" void cro_target_Battle_effect_085f38(void *,unsigned);
extern "C" unsigned cro_target_Battle_lookup_090864(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" unsigned cro_target_Battle_slot_08ed2c(void *,unsigned);
extern "C" void cro_target_Battle_apply_087890(void *,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_update_0874f4(void *);
extern "C" void cro_target_Battle_effect_08d540(void *,unsigned);
extern "C" int cro_target_Battle_apply_018820(void *,void *,void *,unsigned,void *,unsigned,unsigned,const void *);
extern "C" void *cro_target_Battle_findmove_085eac(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_apply_016ec4(void *,void *,unsigned);
extern "C" int cro_target_Battle_apply_020a68(void *,unsigned);
extern "C" void cro_target_Battle_apply_01e1ac(void *,void *);
extern "C" int cro_target_Battle_condition_085e9c(void *);
extern "C" void cro_target_Battle_apply_08c318(void *);
extern "C" int cro_target_Battle_eligible_08dba8(void *,unsigned);
extern "C" void cro_target_Battle_effect_085dc8(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_effect_085cec(void *,unsigned);
extern "C" void cro_target_Battle_apply_085bd0(void *,unsigned,unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_insert_049dd4(void *,const ParticipantCommand *);
extern "C" void cro_target_Battle_pack_0909f4(unsigned *,unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_prepare_0205dc(void *,CommandRequest *);
extern "C" int cro_target_Battle_apply_018c08(void *,CommandRequest *,unsigned);
extern "C" void cro_target_Battle_clear_085b98(void *,unsigned);
extern "C" void cro_target_Battle_setresult_0dc27c(void *,unsigned);
extern "C" int cro_target_Battle_dispatch_01e6a8(void *,const ParticipantCommand *,unsigned);
extern "C" int cro_target_Battle_dispatch_019ed0(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01bfa0(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_020708(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01d27c(void *,const ParticipantCommand *,unsigned);
extern "C" int cro_target_Battle_dispatch_01ba90(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01ff00(void *,const ParticipantCommand *,unsigned);
extern "C" int cro_target_Battle_dispatch_01be88(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01e87c(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_018680(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01fd78(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_021be0(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_023e70(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_022954(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_021868(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01e59c(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_021d7c(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01bc2c(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_019d44(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01d50c(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_023934(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_021374(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01d718(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01a0a8(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_0214dc(void *,const ParticipantCommand *);
extern "C" int cro_target_Battle_dispatch_01fb2c(void *,const ParticipantCommand *);
static __forceinline void *participant_at(void *state,unsigned slot)
{
    return cro_target_Battle_participant_09003c(field<void *>(state,8),slot);
}
static __forceinline bool recorded_slot(void *state,unsigned slot)
{
    return cro_target_Battle_hasrecordedslot_087268(&field<Byte>(state,4192),slot)!=0;
}
// Batch source.
// CRO file offset 0x12aac.
extern "C" void battle_dispatch_participant_command(void *state,const ParticipantCommand *command)
{
    void *queue=&field<Byte>(state,7460);
    unsigned context=cro_target_Battle_context_0e06d0(queue);
    int result=1;
    if(cro_target_Battle_active_0872d8(queue))result=cro_target_Battle_ready_0e06e0(queue);
    if((command->header&0x01000000)&&!result)return;
    if((command->header&0x02000000)&&cro_target_Battle_fainted_091660(cro_target_Battle_lookup_0887e8(field<void *>(state,8),command->actor())))return;
    unsigned operation=command->header&255;
    __schedule_barrier();
    switch(operation){
    case 1:{
        if(!recorded_slot(state,command->actor())){result=0;break;}
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 2:{
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 0:{
        void *participant=participant_at(state,command->actor());
        if(cro_target_Battle_fainted_091660(participant)&&!(field<unsigned>(command,4)&2)){result=0;break;}
        if((field<unsigned>(command,4)&1)&&cro_target_Battle_fullhp_08722c(participant)){result=0;break;}
        result=cro_target_Battle_apply_01946c(state,participant);
        break;
    }
    case 4:result=cro_target_Battle_dispatch_01e6a8(state,command,context);break;
    case 5:{
        void *source=0;
        if(field<Byte>(command,7)!=31)source=participant_at(state,field<Byte>(command,7));
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *target=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(target)){result=0;break;}
        if(!cro_target_Battle_apply_0870b4(state,target,source,field<Half>(command,4),field<Byte>(command,8)!=0)){result=0;break;}
        if(field<Half>(command,14)&127)cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    }
    case 6:result=cro_target_Battle_dispatch_019ed0(state,command);break;
    case 7:result=cro_target_Battle_dispatch_01bfa0(state,command);break;
    case 8:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(!cro_target_Battle_condition_086dec(participant)&&!(field<Byte>(command,7)&2)){result=0;break;}
        unsigned increase=1&~field<Byte>(command,7);
        if(cro_target_Battle_stageblocked_0ddecc(participant,field<Byte>(command,6),increase)){result=0;break;}
        unsigned stage=field<Byte>(command,6);
        unsigned amount=field<Byte>(command,4);
        unsigned slot=field<Byte>(participant,25);
        if(increase){
            cro_target_Battle_increase_08cfe0(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),9,slot,stage,amount);
        }else{
            cro_target_Battle_decrease_08f028(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),8,slot,stage,amount);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 9:result=cro_target_Battle_dispatch_020708(state,command);break;
    case 10:result=cro_target_Battle_dispatch_01d27c(state,command,context);break;
    case 11:result=cro_target_Battle_dispatch_01ba90(state,command);break;
    case 13:result=cro_target_Battle_dispatch_01ff00(state,command,context);break;
    case 14:result=cro_target_Battle_dispatch_01be88(state,command);break;
    case 18:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),13,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c5a8(participant);
        break;
    }
    case 15:{
        result=0;
        for(unsigned i=0;i<field<Byte>(command,4);++i){
            const Byte *slot=&field<Byte>(command,5+i);
            void *participant=participant_at(state,*slot);
            if(!cro_target_Battle_fainted_091660(participant)){
                cro_target_Battle_message_086d44(field<void *>(state,12),15,*slot);
                cro_target_Battle_effect_08d610(participant);
                result=1;
            }
        }
        break;
    }
    case 16:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),14,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c520(participant);
        break;
    }
    case 17:result=cro_target_Battle_dispatch_01e87c(state,command);break;
    case 19:result=cro_target_Battle_dispatch_018680(state,command);break;
    case 20:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_action_0867d8(state,participant,0,0);
        result=1;
        break;
    }
    case 21:result=cro_target_Battle_dispatch_01fd78(state,command);break;
    case 22:{
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(participant)||cro_target_Battle_condition_086788(participant,field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),25,field<Byte>(command,6),field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_effect_08d04c(participant,field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_notice_08671c(field<void *>(state,12),126,1208,field<Byte>(command,6),field<Byte>(command,4),0xffff0000u);
        result=1;
        break;
    }
    case 3:{
        void *participant=0;
        if(command->actor()!=31)participant=participant_at(state,command->actor());
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,4));
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        if(cro_target_Battle_hasnotice_0474c8(&field<Byte>(command,4)))field<Byte>(state,3653)|=32;
        result=1;
        break;
    }
    case 23:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08c4b8(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 24:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08bc44(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 25:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4fc(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),28,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 26:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 27:{
        void *participant=participant_at(state,field<Byte>(command,5));
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4d8(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),32,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 28:result=cro_target_Battle_dispatch_021be0(state,command);break;
    case 29:result=cro_target_Battle_dispatch_023e70(state,command);break;
    case 30:{
        Byte count=0;
        Byte slots[20];
        int changed=0;
        cro_target_Battle_list_030dcc(field<void *>(state,4),slots,&count,field<Byte>(command,8));
        for(Byte i=0;i<count;++i){
            bool slot_changed=false;
            unsigned clear=field<Byte>(command,9)!=0;
            unsigned slot=slots[i];
            const Byte *bits=&field<Byte>(command,4);
            for(unsigned condition=0;condition<19;++condition){
                Byte index=1+(condition>>3);
                if(bits[0]<=index||!(bits[index]&(1<<(condition&7))))continue;
                if(clear){
                    if(cro_target_Battle_clear_0bcbb8(slot,static_cast<Byte>(condition)))slot_changed=true;
                }else if(cro_target_Battle_set_0bcc14(slot,static_cast<Byte>(condition)))slot_changed=true;
            }
            if(slot_changed)changed=1;
        }
        result=changed;
        break;
    }
    case 31:result=cro_target_Battle_dispatch_022954(state,command);break;
    case 33:result=cro_target_Battle_dispatch_021868(state,command);break;
    case 32:
        if(!cro_target_Battle_valid_08c08c(field<void *>(state,28),field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_apply_018ee0(state,field<Byte>(command,4));
        result=1;
        break;
    case 34:result=cro_target_Battle_dispatch_01e59c(state,command);break;
    case 35:result=cro_target_Battle_dispatch_021d7c(state,command);break;
    case 36:result=cro_target_Battle_dispatch_01bc2c(state,command);break;
    case 37:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_0866a0(state,participant,field<Byte>(command,5));
        result=1;
        break;
    }
    case 38:result=cro_target_Battle_dispatch_019d44(state,command);break;
    case 39:{
        void *participant=participant_at(state,command->actor());
        Half item=field<Half>(participant,18);
        if(!field<Byte>(command,4)){
            unsigned name=cro_target_Battle_lookup_000378(field<Half>(participant,18));
            cro_target_Battle_message_086d44(field<void *>(state,12),88,field<Byte>(participant,25),name);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        cro_target_Battle_apply_086494(state,participant,0,1);
        cro_target_Battle_apply_0863c8(state,participant,item,field<Byte>(command,5)==0);
        result=1;
        break;
    }
    case 40:result=cro_target_Battle_dispatch_01d50c(state,command);break;
    case 41:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_message_086d44(field<void *>(state,12),37,field<Byte>(command,4),field<Byte>(command,5),field<Byte>(command,6),field<Byte>(command,7),field<Half>(command,8));
        cro_target_Battle_effect_08b070(participant,field<Byte>(command,5),field<Half>(command,8),field<Byte>(command,6),field<Byte>(command,7)!=0);
        result=1;
        break;
    }
    case 42:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned first=field<Byte>(command,5),second=field<Byte>(command,6);
        cro_target_Battle_message_086d44(field<void *>(state,12),44,field<Byte>(participant,25),first,second);
        cro_target_Battle_effect_08b7f4(participant,first,second);
        result=1;
        break;
    }
    case 43:result=cro_target_Battle_dispatch_023934(state,command);break;
    case 44:{
        result=0;
        void *participant=participant_at(state,command->actor());
        unsigned slot=command->actor();
        if(cro_target_Battle_condition_0863a0(participant_at(state,slot)))break;
        if(cro_target_Battle_hascondition_0907fc(participant_at(state,slot),34))break;
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        if(cro_target_Battle_apply_0192e4(state,participant,1,field<signed char>(command,4))){
            field<Byte>(state,24)=6;
            field<Byte>(state,3653)|=1;
            result=1;
        }
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        break;
    }
    case 45:result=cro_target_Battle_dispatch_021374(state,command);break;
    case 46:{
        void *first=participant_at(state,field<Byte>(command,4));
        void *second=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_hascondition_0907fc(first,16)){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,field<Byte>(second,25));
            cro_target_Battle_eventrun_086260(state,129);
            cro_target_Battle_eventend_0861c4();
        }
        cro_target_Battle_effect_08d06c(second,first);
        cro_target_Battle_message_086d44(field<void *>(state,12),46,field<Byte>(command,4),field<Byte>(command,5));
        if(cro_target_Battle_hassubstitute_08605c(second)){
            unsigned slot=cro_target_Battle_findslot_085fd0(&field<Byte>(state,4192),field<Byte>(command,5));
            cro_target_Battle_message_086d44(field<void *>(state,12),106,slot);
        }
        result=1;
        break;
    }
    case 47:{
        void *participant=participant_at(state,field<Byte>(command,4));
        result=cro_target_Battle_apply_019a8c(state,participant,field<Byte>(command,5));
        break;
    }
    case 48:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08f0a4(participant,field<Half>(command,6));
        cro_target_Battle_effect_085fbc(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),3,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_085f38(&field<Byte>(state,3236),field<Byte>(command,4));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        unsigned group_slot=cro_target_Battle_lookup_090864(field<void *>(state,4),field<void *>(state,8),field<Byte>(command,4));
        if(group_slot!=4){
            unsigned group=cro_target_Battle_group_08926c(field<Byte>(command,4));
            unsigned slot=cro_target_Battle_slot_08ed2c(field<void *>(state,4),group_slot);
            cro_target_Battle_apply_087890(state,group,slot,slot);
            cro_target_Battle_message_086d44(field<void *>(state,12),83,group,slot,slot,1);
            cro_target_Battle_update_0874f4(state);
        }
        result=1;
        break;
    }
    case 49:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08d540(participant,field<Half>(command,6));
        cro_target_Battle_message_086d44(field<void *>(state,12),22,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 50:{
        void *other=participant_at(state,field<Byte>(command,6));
        void *participant=participant_at(state,command->actor());
        unsigned scratch[2];
        result=cro_target_Battle_apply_018820(state,participant,other,(field<Byte>(command,7)&15)!=0,scratch,field<Half>(command,4),(field<Byte>(command,7)&240)!=0,&field<Byte>(command,8));
        break;
    }
    case 51:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)||cro_target_Battle_apply_016ec4(state,move,0)<0){result=0;break;}
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 52:result=cro_target_Battle_apply_020a68(state,field<Half>(command,4));break;
    case 53:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)){result=0;break;}
        cro_target_Battle_apply_01e1ac(state,move);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 54:result=cro_target_Battle_dispatch_01d718(state,command);break;
    case 55:result=cro_target_Battle_dispatch_01a0a8(state,command);break;
    case 56:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        const Byte *effect=&field<Byte>(command,8);
        if(!cro_target_Battle_condition_085e9c(participant)){result=0;break;}
        cro_target_Battle_apply_08c318(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),63,field<Byte>(participant,25));
        cro_target_Battle_message_086d44(field<void *>(state,12),99,field<Byte>(participant,25));
        if(effect&&(field<Half>(effect,2)&127))cro_target_Battle_effect_086e24(state,effect);
        else cro_target_Battle_notice_08671c(field<void *>(state,12),126,638,field<Byte>(participant,25),0xffff0000u);
        result=1;
        break;
    }
    case 57:result=cro_target_Battle_dispatch_0214dc(state,command);break;
    case 58:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,5);
        if(!cro_target_Battle_eligible_08dba8(participant,value)){result=0;break;}
        unsigned slot=field<Byte>(participant,25);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        if(cro_target_Battle_hascondition_0907fc(participant,27))cro_target_Battle_effect_085dc8(state,participant,27,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),71,slot,0);
        cro_target_Battle_effect_085cec(state,slot);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 59:
        if(field<Byte>(command,11))cro_target_Battle_message_086d44(field<void *>(state,12),111,0);
        cro_target_Battle_apply_085bd0(state,field<Half>(command,4),field<Byte>(command,6),field<Byte>(command,7),field<Byte>(command,10)!=0,field<Half>(command,8));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    case 60:cro_target_Battle_message_086d44(field<void *>(state,12),111,0);result=1;break;
    case 61:result=cro_target_Battle_dispatch_01fb2c(state,command);break;
    case 62:field<Byte>(field<void *>(state,3516),4)=field<Byte>(command,4);result=1;break;
    case 63:field<Byte>(field<void *>(state,3516),5)|=1;result=1;break;
    case 65:
        if(((field<Half>(command,10)>>7)&127)>2)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),113,field<Byte>(command,4),field<Byte>(command,5),field<Half>(command,10)&127,field<Half>(command,8),field<Half>(command,12),field<Half>(command,16));
        result=1;
        break;
    case 66:{
        void *table=&field<Byte>(state,8516);
        unsigned index=cro_target_Battle_insert_049dd4(table,command);
        CommandRequest request;
        unsigned slot=field<Byte>(command,8);
        cro_target_Battle_pack_0909f4(&request.condition,field<Half>(command,10),field<Byte>(command,12),0);
        request.participant=participant_at(state,slot);
        request.group=cro_target_Battle_group_08926c(slot);
        request.flags=0;
        request.status=0;
        request.payload=(field<unsigned>(command,4)&~992)|((index<<5)&992);
        request.result=cro_target_Battle_prepare_0205dc(state,&request);
        if(cro_target_Battle_apply_018c08(state,&request,0)<0){
            cro_target_Battle_clear_085b98(table,index);
            result=0;
        }else result=1;
        break;
    }
    case 67:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned value=field<Byte>(command,5);
        field<Byte>(participant,464)=value;
        cro_target_Battle_message_086d44(field<void *>(state,12),67,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 12:case 64:default:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
    cro_target_Battle_setresult_0dc27c(queue,result!=0);
}


extern "C" void battle_ordered_dispatch_participant_command(void *incoming_state, const ParticipantCommand *incoming_command)
{
    const ParticipantCommand *command = incoming_command;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    void *queue=&field<Byte>(state,7460);
    unsigned context=cro_target_Battle_context_0e06d0(queue);
    int result=1;
    if(cro_target_Battle_active_0872d8(queue))result=cro_target_Battle_ready_0e06e0(queue);
    if((command->header&0x01000000)&&!result)return;
    if((command->header&0x02000000)&&cro_target_Battle_fainted_091660(cro_target_Battle_lookup_0887e8(field<void *>(state,8),command->actor())))return;
    unsigned operation=command->header&255;
    __schedule_barrier();
    switch(operation){
    case 1:{
        if(!recorded_slot(state,command->actor())){result=0;break;}
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 2:{
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 0:{
        void *participant=participant_at(state,command->actor());
        if(cro_target_Battle_fainted_091660(participant)&&!(field<unsigned>(command,4)&2)){result=0;break;}
        if((field<unsigned>(command,4)&1)&&cro_target_Battle_fullhp_08722c(participant)){result=0;break;}
        result=cro_target_Battle_apply_01946c(state,participant);
        break;
    }
    case 4:result=cro_target_Battle_dispatch_01e6a8(state,command,context);break;
    case 5:{
        void *source=0;
        if(field<Byte>(command,7)!=31)source=participant_at(state,field<Byte>(command,7));
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *target=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(target)){result=0;break;}
        if(!cro_target_Battle_apply_0870b4(state,target,source,field<Half>(command,4),field<Byte>(command,8)!=0)){result=0;break;}
        if(field<Half>(command,14)&127)cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    }
    case 6:result=cro_target_Battle_dispatch_019ed0(state,command);break;
    case 7:result=cro_target_Battle_dispatch_01bfa0(state,command);break;
    case 8:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(!cro_target_Battle_condition_086dec(participant)&&!(field<Byte>(command,7)&2)){result=0;break;}
        unsigned increase=1&~field<Byte>(command,7);
        if(cro_target_Battle_stageblocked_0ddecc(participant,field<Byte>(command,6),increase)){result=0;break;}
        unsigned stage=field<Byte>(command,6);
        unsigned amount=field<Byte>(command,4);
        unsigned slot=field<Byte>(participant,25);
        if(increase){
            cro_target_Battle_increase_08cfe0(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),9,slot,stage,amount);
        }else{
            cro_target_Battle_decrease_08f028(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),8,slot,stage,amount);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 9:result=cro_target_Battle_dispatch_020708(state,command);break;
    case 10:result=cro_target_Battle_dispatch_01d27c(state,command,context);break;
    case 11:result=cro_target_Battle_dispatch_01ba90(state,command);break;
    case 13:result=cro_target_Battle_dispatch_01ff00(state,command,context);break;
    case 14:result=cro_target_Battle_dispatch_01be88(state,command);break;
    case 18:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),13,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c5a8(participant);
        break;
    }
    case 15:{
        result=0;
        for(unsigned i=0;i<field<Byte>(command,4);++i){
            const Byte *slot=&field<Byte>(command,5+i);
            void *participant=participant_at(state,*slot);
            if(!cro_target_Battle_fainted_091660(participant)){
                cro_target_Battle_message_086d44(field<void *>(state,12),15,*slot);
                cro_target_Battle_effect_08d610(participant);
                result=1;
            }
        }
        break;
    }
    case 16:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),14,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c520(participant);
        break;
    }
    case 17:result=cro_target_Battle_dispatch_01e87c(state,command);break;
    case 19:result=cro_target_Battle_dispatch_018680(state,command);break;
    case 20:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_action_0867d8(state,participant,0,0);
        result=1;
        break;
    }
    case 21:result=cro_target_Battle_dispatch_01fd78(state,command);break;
    case 22:{
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(participant)||cro_target_Battle_condition_086788(participant,field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),25,field<Byte>(command,6),field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_effect_08d04c(participant,field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_notice_08671c(field<void *>(state,12),126,1208,field<Byte>(command,6),field<Byte>(command,4),0xffff0000u);
        result=1;
        break;
    }
    case 3:{
        void *participant=0;
        if(command->actor()!=31)participant=participant_at(state,command->actor());
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,4));
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        if(cro_target_Battle_hasnotice_0474c8(&field<Byte>(command,4)))field<Byte>(state,3653)|=32;
        result=1;
        break;
    }
    case 23:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08c4b8(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 24:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08bc44(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 25:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4fc(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),28,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 26:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 27:{
        void *participant=participant_at(state,field<Byte>(command,5));
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4d8(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),32,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 28:result=cro_target_Battle_dispatch_021be0(state,command);break;
    case 29:result=cro_target_Battle_dispatch_023e70(state,command);break;
    case 30:{
        Byte count=0;
        Byte slots[20];
        int changed=0;
        cro_target_Battle_list_030dcc(field<void *>(state,4),slots,&count,field<Byte>(command,8));
        for(Byte i=0;i<count;++i){
            bool slot_changed=false;
            unsigned clear=field<Byte>(command,9)!=0;
            unsigned slot=slots[i];
            const Byte *bits=&field<Byte>(command,4);
            for(unsigned condition=0;condition<19;++condition){
                Byte index=1+(condition>>3);
                if(bits[0]<=index||!(bits[index]&(1<<(condition&7))))continue;
                if(clear){
                    if(cro_target_Battle_clear_0bcbb8(slot,static_cast<Byte>(condition)))slot_changed=true;
                }else if(cro_target_Battle_set_0bcc14(slot,static_cast<Byte>(condition)))slot_changed=true;
            }
            if(slot_changed)changed=1;
        }
        result=changed;
        break;
    }
    case 31:result=cro_target_Battle_dispatch_022954(state,command);break;
    case 33:result=cro_target_Battle_dispatch_021868(state,command);break;
    case 32:
        if(!cro_target_Battle_valid_08c08c(field<void *>(state,28),field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_apply_018ee0(state,field<Byte>(command,4));
        result=1;
        break;
    case 34:result=cro_target_Battle_dispatch_01e59c(state,command);break;
    case 35:result=cro_target_Battle_dispatch_021d7c(state,command);break;
    case 36:result=cro_target_Battle_dispatch_01bc2c(state,command);break;
    case 37:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_0866a0(state,participant,field<Byte>(command,5));
        result=1;
        break;
    }
    case 38:result=cro_target_Battle_dispatch_019d44(state,command);break;
    case 39:{
        void *participant=participant_at(state,command->actor());
        Half item=field<Half>(participant,18);
        if(!field<Byte>(command,4)){
            unsigned name=cro_target_Battle_lookup_000378(field<Half>(participant,18));
            cro_target_Battle_message_086d44(field<void *>(state,12),88,field<Byte>(participant,25),name);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        cro_target_Battle_apply_086494(state,participant,0,1);
        cro_target_Battle_apply_0863c8(state,participant,item,field<Byte>(command,5)==0);
        result=1;
        break;
    }
    case 40:result=cro_target_Battle_dispatch_01d50c(state,command);break;
    case 41:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_message_086d44(field<void *>(state,12),37,field<Byte>(command,4),field<Byte>(command,5),field<Byte>(command,6),field<Byte>(command,7),field<Half>(command,8));
        cro_target_Battle_effect_08b070(participant,field<Byte>(command,5),field<Half>(command,8),field<Byte>(command,6),field<Byte>(command,7)!=0);
        result=1;
        break;
    }
    case 42:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned first=field<Byte>(command,5),second=field<Byte>(command,6);
        cro_target_Battle_message_086d44(field<void *>(state,12),44,field<Byte>(participant,25),first,second);
        cro_target_Battle_effect_08b7f4(participant,first,second);
        result=1;
        break;
    }
    case 43:result=cro_target_Battle_dispatch_023934(state,command);break;
    case 44:{
        result=0;
        void *participant=participant_at(state,command->actor());
        unsigned slot=command->actor();
        if(cro_target_Battle_condition_0863a0(participant_at(state,slot)))break;
        if(cro_target_Battle_hascondition_0907fc(participant_at(state,slot),34))break;
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        if(cro_target_Battle_apply_0192e4(state,participant,1,field<signed char>(command,4))){
            field<Byte>(state,24)=6;
            field<Byte>(state,3653)|=1;
            result=1;
        }
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        break;
    }
    case 45:result=cro_target_Battle_dispatch_021374(state,command);break;
    case 46:{
        void *first=participant_at(state,field<Byte>(command,4));
        void *second=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_hascondition_0907fc(first,16)){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,field<Byte>(second,25));
            cro_target_Battle_eventrun_086260(state,129);
            cro_target_Battle_eventend_0861c4();
        }
        cro_target_Battle_effect_08d06c(second,first);
        cro_target_Battle_message_086d44(field<void *>(state,12),46,field<Byte>(command,4),field<Byte>(command,5));
        if(cro_target_Battle_hassubstitute_08605c(second)){
            unsigned slot=cro_target_Battle_findslot_085fd0(&field<Byte>(state,4192),field<Byte>(command,5));
            cro_target_Battle_message_086d44(field<void *>(state,12),106,slot);
        }
        result=1;
        break;
    }
    case 47:{
        void *participant=participant_at(state,field<Byte>(command,4));
        result=cro_target_Battle_apply_019a8c(state,participant,field<Byte>(command,5));
        break;
    }
    case 48:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08f0a4(participant,field<Half>(command,6));
        cro_target_Battle_effect_085fbc(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),3,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_085f38(&field<Byte>(state,3236),field<Byte>(command,4));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        unsigned group_slot=cro_target_Battle_lookup_090864(field<void *>(state,4),field<void *>(state,8),field<Byte>(command,4));
        if(group_slot!=4){
            unsigned group=cro_target_Battle_group_08926c(field<Byte>(command,4));
            unsigned slot=cro_target_Battle_slot_08ed2c(field<void *>(state,4),group_slot);
            cro_target_Battle_apply_087890(state,group,slot,slot);
            cro_target_Battle_message_086d44(field<void *>(state,12),83,group,slot,slot,1);
            cro_target_Battle_update_0874f4(state);
        }
        result=1;
        break;
    }
    case 49:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08d540(participant,field<Half>(command,6));
        cro_target_Battle_message_086d44(field<void *>(state,12),22,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 50:{
        void *other=participant_at(state,field<Byte>(command,6));
        void *participant=participant_at(state,command->actor());
        unsigned scratch[2];
        result=cro_target_Battle_apply_018820(state,participant,other,(field<Byte>(command,7)&15)!=0,scratch,field<Half>(command,4),(field<Byte>(command,7)&240)!=0,&field<Byte>(command,8));
        break;
    }
    case 51:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)||cro_target_Battle_apply_016ec4(state,move,0)<0){result=0;break;}
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 52:result=cro_target_Battle_apply_020a68(state,field<Half>(command,4));break;
    case 53:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)){result=0;break;}
        cro_target_Battle_apply_01e1ac(state,move);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 54:result=cro_target_Battle_dispatch_01d718(state,command);break;
    case 55:result=cro_target_Battle_dispatch_01a0a8(state,command);break;
    case 56:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        const Byte *effect=&field<Byte>(command,8);
        if(!cro_target_Battle_condition_085e9c(participant)){result=0;break;}
        cro_target_Battle_apply_08c318(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),63,field<Byte>(participant,25));
        cro_target_Battle_message_086d44(field<void *>(state,12),99,field<Byte>(participant,25));
        if(effect&&(field<Half>(effect,2)&127))cro_target_Battle_effect_086e24(state,effect);
        else cro_target_Battle_notice_08671c(field<void *>(state,12),126,638,field<Byte>(participant,25),0xffff0000u);
        result=1;
        break;
    }
    case 57:result=cro_target_Battle_dispatch_0214dc(state,command);break;
    case 58:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,5);
        if(!cro_target_Battle_eligible_08dba8(participant,value)){result=0;break;}
        unsigned slot=field<Byte>(participant,25);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        if(cro_target_Battle_hascondition_0907fc(participant,27))cro_target_Battle_effect_085dc8(state,participant,27,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),71,slot,0);
        cro_target_Battle_effect_085cec(state,slot);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 59:
        if(field<Byte>(command,11))cro_target_Battle_message_086d44(field<void *>(state,12),111,0);
        cro_target_Battle_apply_085bd0(state,field<Half>(command,4),field<Byte>(command,6),field<Byte>(command,7),field<Byte>(command,10)!=0,field<Half>(command,8));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    case 60:cro_target_Battle_message_086d44(field<void *>(state,12),111,0);result=1;break;
    case 61:result=cro_target_Battle_dispatch_01fb2c(state,command);break;
    case 62:field<Byte>(field<void *>(state,3516),4)=field<Byte>(command,4);result=1;break;
    case 63:field<Byte>(field<void *>(state,3516),5)|=1;result=1;break;
    case 65:
        if(((field<Half>(command,10)>>7)&127)>2)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),113,field<Byte>(command,4),field<Byte>(command,5),field<Half>(command,10)&127,field<Half>(command,8),field<Half>(command,12),field<Half>(command,16));
        result=1;
        break;
    case 66:{
        void *table=&field<Byte>(state,8516);
        unsigned index=cro_target_Battle_insert_049dd4(table,command);
        CommandRequest request;
        unsigned slot=field<Byte>(command,8);
        cro_target_Battle_pack_0909f4(&request.condition,field<Half>(command,10),field<Byte>(command,12),0);
        request.participant=participant_at(state,slot);
        request.group=cro_target_Battle_group_08926c(slot);
        request.flags=0;
        request.status=0;
        request.payload=(field<unsigned>(command,4)&~992)|((index<<5)&992);
        request.result=cro_target_Battle_prepare_0205dc(state,&request);
        if(cro_target_Battle_apply_018c08(state,&request,0)<0){
            cro_target_Battle_clear_085b98(table,index);
            result=0;
        }else result=1;
        break;
    }
    case 67:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned value=field<Byte>(command,5);
        field<Byte>(participant,464)=value;
        cro_target_Battle_message_086d44(field<void *>(state,12),67,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 12:case 64:default:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
    cro_target_Battle_setresult_0dc27c(queue,result!=0);
}


extern "C" void battle_capture_dispatch_participant_command(void *incoming_state, const ParticipantCommand *incoming_command)
{
    void *state = incoming_state;
    __schedule_barrier();
    const ParticipantCommand *command = incoming_command;
    __schedule_barrier();

    void *queue=&field<Byte>(state,7460);
    unsigned context=cro_target_Battle_context_0e06d0(queue);
    int result=1;
    if(cro_target_Battle_active_0872d8(queue))result=cro_target_Battle_ready_0e06e0(queue);
    if((command->header&0x01000000)&&!result)return;
    if((command->header&0x02000000)&&cro_target_Battle_fainted_091660(cro_target_Battle_lookup_0887e8(field<void *>(state,8),command->actor())))return;
    unsigned operation=command->header&255;
    __schedule_barrier();
    switch(operation){
    case 1:{
        if(!recorded_slot(state,command->actor())){result=0;break;}
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 2:{
        void *participant=participant_at(state,command->actor());
        cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        result=1;
        break;
    }
    case 0:{
        void *participant=participant_at(state,command->actor());
        if(cro_target_Battle_fainted_091660(participant)&&!(field<unsigned>(command,4)&2)){result=0;break;}
        if((field<unsigned>(command,4)&1)&&cro_target_Battle_fullhp_08722c(participant)){result=0;break;}
        result=cro_target_Battle_apply_01946c(state,participant);
        break;
    }
    case 4:result=cro_target_Battle_dispatch_01e6a8(state,command,context);break;
    case 5:{
        void *source=0;
        if(field<Byte>(command,7)!=31)source=participant_at(state,field<Byte>(command,7));
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *target=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(target)){result=0;break;}
        if(!cro_target_Battle_apply_0870b4(state,target,source,field<Half>(command,4),field<Byte>(command,8)!=0)){result=0;break;}
        if(field<Half>(command,14)&127)cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    }
    case 6:result=cro_target_Battle_dispatch_019ed0(state,command);break;
    case 7:result=cro_target_Battle_dispatch_01bfa0(state,command);break;
    case 8:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(!cro_target_Battle_condition_086dec(participant)&&!(field<Byte>(command,7)&2)){result=0;break;}
        unsigned increase=1&~field<Byte>(command,7);
        if(cro_target_Battle_stageblocked_0ddecc(participant,field<Byte>(command,6),increase)){result=0;break;}
        unsigned stage=field<Byte>(command,6);
        unsigned amount=field<Byte>(command,4);
        unsigned slot=field<Byte>(participant,25);
        if(increase){
            cro_target_Battle_increase_08cfe0(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),9,slot,stage,amount);
        }else{
            cro_target_Battle_decrease_08f028(participant,stage,amount);
            cro_target_Battle_message_086d44(field<void *>(state,12),8,slot,stage,amount);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 9:result=cro_target_Battle_dispatch_020708(state,command);break;
    case 10:result=cro_target_Battle_dispatch_01d27c(state,command,context);break;
    case 11:result=cro_target_Battle_dispatch_01ba90(state,command);break;
    case 13:result=cro_target_Battle_dispatch_01ff00(state,command,context);break;
    case 14:result=cro_target_Battle_dispatch_01be88(state,command);break;
    case 18:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),13,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c5a8(participant);
        break;
    }
    case 15:{
        result=0;
        for(unsigned i=0;i<field<Byte>(command,4);++i){
            const Byte *slot=&field<Byte>(command,5+i);
            void *participant=participant_at(state,*slot);
            if(!cro_target_Battle_fainted_091660(participant)){
                cro_target_Battle_message_086d44(field<void *>(state,12),15,*slot);
                cro_target_Battle_effect_08d610(participant);
                result=1;
            }
        }
        break;
    }
    case 16:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),14,field<Byte>(command,4));
        result=cro_target_Battle_effect_08c520(participant);
        break;
    }
    case 17:result=cro_target_Battle_dispatch_01e87c(state,command);break;
    case 19:result=cro_target_Battle_dispatch_018680(state,command);break;
    case 20:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_action_0867d8(state,participant,0,0);
        result=1;
        break;
    }
    case 21:result=cro_target_Battle_dispatch_01fd78(state,command);break;
    case 22:{
        if(!recorded_slot(state,field<Byte>(command,6))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,6));
        if(cro_target_Battle_fainted_091660(participant)||cro_target_Battle_condition_086788(participant,field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_message_086d44(field<void *>(state,12),25,field<Byte>(command,6),field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_effect_08d04c(participant,field<Byte>(command,4),field<Byte>(command,5));
        cro_target_Battle_notice_08671c(field<void *>(state,12),126,1208,field<Byte>(command,6),field<Byte>(command,4),0xffff0000u);
        result=1;
        break;
    }
    case 3:{
        void *participant=0;
        if(command->actor()!=31)participant=participant_at(state,command->actor());
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,4));
        if((command->header&0x00800000)&&participant)
            cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        if(cro_target_Battle_hasnotice_0474c8(&field<Byte>(command,4)))field<Byte>(state,3653)|=32;
        result=1;
        break;
    }
    case 23:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08c4b8(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 24:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        cro_target_Battle_effect_08bc44(participant,field<Byte>(command,4));
        result=1;
        break;
    }
    case 25:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4fc(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),28,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 26:{
        void *participant=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 27:{
        void *participant=participant_at(state,field<Byte>(command,5));
        unsigned value=field<Byte>(command,4);
        cro_target_Battle_effect_08c4d8(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),32,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 28:result=cro_target_Battle_dispatch_021be0(state,command);break;
    case 29:result=cro_target_Battle_dispatch_023e70(state,command);break;
    case 30:{
        Byte count=0;
        Byte slots[20];
        int changed=0;
        cro_target_Battle_list_030dcc(field<void *>(state,4),slots,&count,field<Byte>(command,8));
        for(Byte i=0;i<count;++i){
            bool slot_changed=false;
            unsigned clear=field<Byte>(command,9)!=0;
            unsigned slot=slots[i];
            const Byte *bits=&field<Byte>(command,4);
            for(unsigned condition=0;condition<19;++condition){
                Byte index=1+(condition>>3);
                if(bits[0]<=index||!(bits[index]&(1<<(condition&7))))continue;
                if(clear){
                    if(cro_target_Battle_clear_0bcbb8(slot,static_cast<Byte>(condition)))slot_changed=true;
                }else if(cro_target_Battle_set_0bcc14(slot,static_cast<Byte>(condition)))slot_changed=true;
            }
            if(slot_changed)changed=1;
        }
        result=changed;
        break;
    }
    case 31:result=cro_target_Battle_dispatch_022954(state,command);break;
    case 33:result=cro_target_Battle_dispatch_021868(state,command);break;
    case 32:
        if(!cro_target_Battle_valid_08c08c(field<void *>(state,28),field<Byte>(command,4))){result=0;break;}
        cro_target_Battle_apply_018ee0(state,field<Byte>(command,4));
        result=1;
        break;
    case 34:result=cro_target_Battle_dispatch_01e59c(state,command);break;
    case 35:result=cro_target_Battle_dispatch_021d7c(state,command);break;
    case 36:result=cro_target_Battle_dispatch_01bc2c(state,command);break;
    case 37:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_0866a0(state,participant,field<Byte>(command,5));
        result=1;
        break;
    }
    case 38:result=cro_target_Battle_dispatch_019d44(state,command);break;
    case 39:{
        void *participant=participant_at(state,command->actor());
        Half item=field<Half>(participant,18);
        if(!field<Byte>(command,4)){
            unsigned name=cro_target_Battle_lookup_000378(field<Half>(participant,18));
            cro_target_Battle_message_086d44(field<void *>(state,12),88,field<Byte>(participant,25),name);
        }
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        cro_target_Battle_apply_086494(state,participant,0,1);
        cro_target_Battle_apply_0863c8(state,participant,item,field<Byte>(command,5)==0);
        result=1;
        break;
    }
    case 40:result=cro_target_Battle_dispatch_01d50c(state,command);break;
    case 41:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_message_086d44(field<void *>(state,12),37,field<Byte>(command,4),field<Byte>(command,5),field<Byte>(command,6),field<Byte>(command,7),field<Half>(command,8));
        cro_target_Battle_effect_08b070(participant,field<Byte>(command,5),field<Half>(command,8),field<Byte>(command,6),field<Byte>(command,7)!=0);
        result=1;
        break;
    }
    case 42:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned first=field<Byte>(command,5),second=field<Byte>(command,6);
        cro_target_Battle_message_086d44(field<void *>(state,12),44,field<Byte>(participant,25),first,second);
        cro_target_Battle_effect_08b7f4(participant,first,second);
        result=1;
        break;
    }
    case 43:result=cro_target_Battle_dispatch_023934(state,command);break;
    case 44:{
        result=0;
        void *participant=participant_at(state,command->actor());
        unsigned slot=command->actor();
        if(cro_target_Battle_condition_0863a0(participant_at(state,slot)))break;
        if(cro_target_Battle_hascondition_0907fc(participant_at(state,slot),34))break;
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),122,field<Byte>(participant,25));
        if(cro_target_Battle_apply_0192e4(state,participant,1,field<signed char>(command,4))){
            field<Byte>(state,24)=6;
            field<Byte>(state,3653)|=1;
            result=1;
        }
        if(command->header&0x00800000)cro_target_Battle_message_086d44(field<void *>(state,12),123,field<Byte>(participant,25));
        break;
    }
    case 45:result=cro_target_Battle_dispatch_021374(state,command);break;
    case 46:{
        void *first=participant_at(state,field<Byte>(command,4));
        void *second=participant_at(state,field<Byte>(command,5));
        if(cro_target_Battle_hascondition_0907fc(first,16)){
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2,field<Byte>(second,25));
            cro_target_Battle_eventrun_086260(state,129);
            cro_target_Battle_eventend_0861c4();
        }
        cro_target_Battle_effect_08d06c(second,first);
        cro_target_Battle_message_086d44(field<void *>(state,12),46,field<Byte>(command,4),field<Byte>(command,5));
        if(cro_target_Battle_hassubstitute_08605c(second)){
            unsigned slot=cro_target_Battle_findslot_085fd0(&field<Byte>(state,4192),field<Byte>(command,5));
            cro_target_Battle_message_086d44(field<void *>(state,12),106,slot);
        }
        result=1;
        break;
    }
    case 47:{
        void *participant=participant_at(state,field<Byte>(command,4));
        result=cro_target_Battle_apply_019a8c(state,participant,field<Byte>(command,5));
        break;
    }
    case 48:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08f0a4(participant,field<Half>(command,6));
        cro_target_Battle_effect_085fbc(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),3,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_085f38(&field<Byte>(state,3236),field<Byte>(command,4));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        unsigned group_slot=cro_target_Battle_lookup_090864(field<void *>(state,4),field<void *>(state,8),field<Byte>(command,4));
        if(group_slot!=4){
            unsigned group=cro_target_Battle_group_08926c(field<Byte>(command,4));
            unsigned slot=cro_target_Battle_slot_08ed2c(field<void *>(state,4),group_slot);
            cro_target_Battle_apply_087890(state,group,slot,slot);
            cro_target_Battle_message_086d44(field<void *>(state,12),83,group,slot,slot,1);
            cro_target_Battle_update_0874f4(state);
        }
        result=1;
        break;
    }
    case 49:{
        void *participant=participant_at(state,field<Byte>(command,4));
        cro_target_Battle_effect_08d540(participant,field<Half>(command,6));
        cro_target_Battle_message_086d44(field<void *>(state,12),22,field<Byte>(command,4),field<Half>(command,6));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 50:{
        void *other=participant_at(state,field<Byte>(command,6));
        void *participant=participant_at(state,command->actor());
        unsigned scratch[2];
        result=cro_target_Battle_apply_018820(state,participant,other,(field<Byte>(command,7)&15)!=0,scratch,field<Half>(command,4),(field<Byte>(command,7)&240)!=0,&field<Byte>(command,8));
        break;
    }
    case 51:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)||cro_target_Battle_apply_016ec4(state,move,0)<0){result=0;break;}
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 52:result=cro_target_Battle_apply_020a68(state,field<Half>(command,4));break;
    case 53:{
        void *move=cro_target_Battle_findmove_085eac(state,field<Byte>(command,4),1);
        if(!move||field<Byte>(move,17)){result=0;break;}
        cro_target_Battle_apply_01e1ac(state,move);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 54:result=cro_target_Battle_dispatch_01d718(state,command);break;
    case 55:result=cro_target_Battle_dispatch_01a0a8(state,command);break;
    case 56:{
        if(!recorded_slot(state,field<Byte>(command,4))){result=0;break;}
        void *participant=participant_at(state,field<Byte>(command,4));
        const Byte *effect=&field<Byte>(command,8);
        if(!cro_target_Battle_condition_085e9c(participant)){result=0;break;}
        cro_target_Battle_apply_08c318(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),63,field<Byte>(participant,25));
        cro_target_Battle_message_086d44(field<void *>(state,12),99,field<Byte>(participant,25));
        if(effect&&(field<Half>(effect,2)&127))cro_target_Battle_effect_086e24(state,effect);
        else cro_target_Battle_notice_08671c(field<void *>(state,12),126,638,field<Byte>(participant,25),0xffff0000u);
        result=1;
        break;
    }
    case 57:result=cro_target_Battle_dispatch_0214dc(state,command);break;
    case 58:{
        void *participant=participant_at(state,field<Byte>(command,4));
        if(cro_target_Battle_fainted_091660(participant)){result=0;break;}
        unsigned value=field<Byte>(command,5);
        if(!cro_target_Battle_eligible_08dba8(participant,value)){result=0;break;}
        unsigned slot=field<Byte>(participant,25);
        cro_target_Battle_effect_08bc64(participant,value);
        cro_target_Battle_message_086d44(field<void *>(state,12),29,field<Byte>(participant,25),value);
        if(cro_target_Battle_hascondition_0907fc(participant,27))cro_target_Battle_effect_085dc8(state,participant,27,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),71,slot,0);
        cro_target_Battle_effect_085cec(state,slot);
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,8));
        result=1;
        break;
    }
    case 59:
        if(field<Byte>(command,11))cro_target_Battle_message_086d44(field<void *>(state,12),111,0);
        cro_target_Battle_apply_085bd0(state,field<Half>(command,4),field<Byte>(command,6),field<Byte>(command,7),field<Byte>(command,10)!=0,field<Half>(command,8));
        cro_target_Battle_effect_086e24(state,&field<Byte>(command,12));
        result=1;
        break;
    case 60:cro_target_Battle_message_086d44(field<void *>(state,12),111,0);result=1;break;
    case 61:result=cro_target_Battle_dispatch_01fb2c(state,command);break;
    case 62:field<Byte>(field<void *>(state,3516),4)=field<Byte>(command,4);result=1;break;
    case 63:field<Byte>(field<void *>(state,3516),5)|=1;result=1;break;
    case 65:
        if(((field<Half>(command,10)>>7)&127)>2)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_message_086d44(field<void *>(state,12),113,field<Byte>(command,4),field<Byte>(command,5),field<Half>(command,10)&127,field<Half>(command,8),field<Half>(command,12),field<Half>(command,16));
        result=1;
        break;
    case 66:{
        void *table=&field<Byte>(state,8516);
        unsigned index=cro_target_Battle_insert_049dd4(table,command);
        CommandRequest request;
        unsigned slot=field<Byte>(command,8);
        cro_target_Battle_pack_0909f4(&request.condition,field<Half>(command,10),field<Byte>(command,12),0);
        request.participant=participant_at(state,slot);
        request.group=cro_target_Battle_group_08926c(slot);
        request.flags=0;
        request.status=0;
        request.payload=(field<unsigned>(command,4)&~992)|((index<<5)&992);
        request.result=cro_target_Battle_prepare_0205dc(state,&request);
        if(cro_target_Battle_apply_018c08(state,&request,0)<0){
            cro_target_Battle_clear_085b98(table,index);
            result=0;
        }else result=1;
        break;
    }
    case 67:{
        void *participant=participant_at(state,field<Byte>(command,4));
        unsigned value=field<Byte>(command,5);
        field<Byte>(participant,464)=value;
        cro_target_Battle_message_086d44(field<void *>(state,12),67,field<Byte>(participant,25),value);
        result=1;
        break;
    }
    case 12:case 64:default:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
    cro_target_Battle_setresult_0dc27c(queue,result!=0);
}
