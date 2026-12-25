#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct PartyExperience {
    unsigned amount;
    Byte values[6];
    Byte message_mode,reserved;
    Byte defer;
    Byte padding[3];
};
struct ActionRecord {
    void *participant;
    unsigned descriptor[2];
    unsigned priority;
    Byte group,consumed,reserved,selected;
};
extern "C" void *cro_target_Battle_entry_08e194(void *,unsigned);
extern "C" int cro_target_Battle_ready_086dec(void *);
extern "C" int cro_target_Battle_stat_0903c4(void *,unsigned);
extern "C" unsigned cro_target_Battle_statflags_082d14(void *);
extern "C" void cro_target_Battle_increase_08ceec(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
extern "C" void cro_target_Battle_update_0dc1e0(void *);
extern "C" void cro_target_Battle_notify_087ca0(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_prepare_082c34(void *,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_apply_08fc9c(void *,unsigned *,void *);
extern "C" void cro_target_Battle_update_082c14(void *);
extern "C" void cro_target_Battle_notice_08671c(void *,unsigned,unsigned,...);
extern "C" unsigned cro_target_Battle_mode_091738(void *);
extern "C" unsigned cro_target_Battle_move_0803fc(const ActionRecord *);
extern "C" unsigned cro_target_Battle_extent_085184(void *);
extern "C" unsigned cro_target_Battle_priority_08227c(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_property_000388(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventwrite_08593c(unsigned,unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned,unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(void *,unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" unsigned cro_target_Battle_priority_08031c(unsigned,void *,const unsigned *,unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_sort_015a74(void *,ActionRecord *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_adjust_02dfd4(unsigned,unsigned);
extern "C" unsigned cro_target_Battle_random_082c00(unsigned);
extern "C" int cro_target_Battle_mode_08e780(void *);
extern "C" int cro_target_Battle_moveproperty_0001f0(unsigned,unsigned);
extern "C" void *cro_target_Battle_target_082390(void *,unsigned);
extern "C" int cro_target_Battle_groupcheck_092144(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_reset_084424(void *);
extern "C" void cro_target_Battle_effect_086e24(void *,void *);
// Batch source.
// CRO file offset 0x15450.
extern "C" int battle_grant_party_experience(void *state,void *party,const PartyExperience *awards)
{
    int awarded=0;
    int pending=0;
    void *stats=&field<Byte>(state,3612);
    for(unsigned i=0;i<6;++i){
        void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
        if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
        unsigned amount=0;
        bool defer=false;
        const PartyExperience &award=awards[i];
        if(cro_target_Battle_stat_0903c4(participant,15)<100){
            amount=award.amount;
            defer=award.defer!=0;
        }
        unsigned slot=field<Byte>(participant,25);
        unsigned old_flags=cro_target_Battle_statflags_082d14(participant);
        cro_target_Battle_increase_08ceec(participant,0,award.values[0]);
        cro_target_Battle_increase_08ceec(participant,1,award.values[1]);
        cro_target_Battle_increase_08ceec(participant,2,award.values[2]);
        cro_target_Battle_increase_08ceec(participant,3,award.values[4]);
        cro_target_Battle_increase_08ceec(participant,4,award.values[5]);
        cro_target_Battle_increase_08ceec(participant,5,award.values[3]);
        cro_target_Battle_message_086d44(field<void *>(state,12),55,field<Byte>(participant,25),
            award.values[0],award.values[1],award.values[2],award.values[4],award.values[5],award.values[3]);
        if(cro_target_Battle_statflags_082d14(participant)&~old_flags)cro_target_Battle_update_0dc1e0(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),93,slot);
        if(amount){
            if(defer)pending=1;
            else{
                cro_target_Battle_notice_08671c(field<void *>(state,12),125,award.message_mode?45:44,slot,amount,0xffff0000u);
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
            cro_target_Battle_notify_087ca0(field<void *>(state,4),23,amount);
            awarded=1;
        }
    }
    if(pending){
        cro_target_Battle_prepare_082c34(state,46,0,0);
        for(unsigned i=0;i<6;++i){
            void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
            if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
            if(cro_target_Battle_stat_0903c4(participant,15)>=100)continue;
            unsigned amount=awards[i].amount;
            if(amount&&awards[i].defer){
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
        }
    }
    return awarded;
}
// CRO file offset 0x157ac.
extern "C" void battle_order_participant_actions(void *state,ActionRecord *records,unsigned start,unsigned end,unsigned selected_only)
{
    unsigned *queue=&field<unsigned>(state,7460);
    for(unsigned i=start;i<=end;++i){
        if(selected_only&&!records[i].selected)continue;
        ActionRecord &record=records[i];
        unsigned mode=cro_target_Battle_mode_091738(field<void *>(state,4));
        unsigned move=cro_target_Battle_move_0803fc(&record);
        unsigned extent=cro_target_Battle_extent_085184(queue);
        unsigned priority=cro_target_Battle_priority_08227c(state,record.participant,1);
        *queue=extent;
        unsigned modifier=0;
        if((record.descriptor[0]&15)==1){
            extent=cro_target_Battle_extent_085184(queue);
            void *participant=record.participant;
            unsigned base=cro_target_Battle_property_000388(move,6)+7;
            unsigned type=cro_target_Battle_type_0001e0(move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,field<Byte>(participant,25));
            cro_target_Battle_eventarg_08626c(18,move);
            cro_target_Battle_eventarg_08626c(25,type);
            cro_target_Battle_eventwrite_08593c(28,base);
            cro_target_Battle_eventrun_0707f4(state,17);
            modifier=cro_target_Battle_eventread_085a08(28);
            cro_target_Battle_eventend_0861c4();
            modifier=static_cast<Byte>(modifier);
            *queue=extent;
        }
        record.priority=cro_target_Battle_priority_08031c(mode,record.participant,record.descriptor,record.group,priority,move,modifier);
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
    for(unsigned i=start;i<=end;++i){
        ActionRecord &record=records[i];
        if(selected_only&&!record.selected)continue;
        if((record.descriptor[0]&15)!=1)continue;
        unsigned extent=cro_target_Battle_extent_085184(queue);
        void *participant=record.participant;
        Byte value=field<Byte>(participant,574);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,field<Byte>(participant,25));
        cro_target_Battle_eventresult_085a98(17,value);
        cro_target_Battle_eventrun_0707f4(state,15);
        unsigned adjusted=static_cast<Byte>(cro_target_Battle_eventread_085a08(17));
        cro_target_Battle_eventend_0861c4();
        record.priority=cro_target_Battle_adjust_02dfd4(record.priority,adjusted);
        field<Byte>(record.participant,574)=adjusted;
        cro_target_Battle_message_086d44(field<void *>(state,12),69,field<Byte>(record.participant,25),1);
        *queue=extent;
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
}
// CRO file offset 0x15a74.
extern "C" void battle_sort_participant_actions(void *,ActionRecord *records,unsigned start,unsigned end)
{
    for(unsigned i=start;i<end;++i){
        for(unsigned j=i+1;j<=end;++j){
            if(records[i].priority<records[j].priority ||
               (records[i].priority==records[j].priority&&cro_target_Battle_random_082c00(2))){
                ActionRecord temporary=records[i];
                records[i]=records[j];
                records[j]=temporary;
            }
        }
    }
}
// CRO file offset 0x15bf4.
extern "C" void battle_report_prepared_move(void *state,void *actor,unsigned,unsigned move,unsigned mode,void *targets)
{
    if(cro_target_Battle_mode_08e780(field<void *>(state,4))&&(mode==2||mode==3)){
        if(cro_target_Battle_moveproperty_0001f0(move,15)||field<Byte>(targets,44)!=1)return;
        void *target=cro_target_Battle_target_082390(targets,0);
        if(!target)return;
        unsigned source=field<Byte>(actor,25);
        unsigned dest=field<Byte>(target,25);
        if(source==dest||!cro_target_Battle_groupcheck_092144(field<void *>(state,4),source,dest))return;
    }
    void *work=&field<Byte>(state,7372);
    unsigned special=field<Byte>(field<void *>(state,6808),18)!=0;
    cro_target_Battle_reset_084424(work);
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,field<Byte>(actor,25));
    cro_target_Battle_eventarg_08626c(18,move);
    cro_target_Battle_eventarg_08626c(22,special);
    cro_target_Battle_eventarg_08626c(68,reinterpret_cast<unsigned>(work));
    cro_target_Battle_eventresult_085a98(87,0);
    cro_target_Battle_eventrun_0707f4(state,29);
    if(cro_target_Battle_eventread_085a08(87)){
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_effect_086e24(state,work);
        cro_target_Battle_reset_084424(work);
    }else{
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_message_086d44(field<void *>(state,12),124,field<Byte>(actor,25),mode!=0,move);
    }
}

extern "C" void *cro_target_Battle_root_081ea8(void *);
extern "C" void cro_target_Battle_initialize_081e64(void *);
extern "C" unsigned cro_target_Battle_count_081e2c(void *,unsigned);
extern "C" void cro_target_Battle_collect_018db0(void *,void *,ActionRecord *,Byte *,Byte *,Byte *);
extern "C" int cro_target_Battle_fainted_091660(void *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);
extern "C" int cro_target_Battle_recorded_087268(void *,unsigned);
extern "C" int cro_target_Battle_remove_081b60(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_group_090864(void *,void *,unsigned);
extern "C" unsigned cro_target_Battle_lookup_081b40(void *,unsigned);
extern "C" void cro_target_Battle_decode_0885e4(void *,unsigned,Byte *,Byte *);
extern "C" void cro_target_Battle_select_087890(void *,unsigned,unsigned,unsigned);
extern "C" void *cro_target_Battle_lookup_08e180(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_clear_08c4b8(void *,unsigned);
extern "C" int cro_target_Battle_update_0874f4(void *);
extern "C" void cro_target_Battle_update_081710(void *);
extern "C" unsigned cro_target_Battle_list_0e0178(void *,unsigned,Byte *);
extern "C" void cro_target_Battle_update_0814c0(void *,unsigned);
extern "C" int cro_target_Battle_ready_08140c(void *);
extern "C" void *cro_target_Battle_lookup_08ebd8(void *,unsigned);
extern "C" void cro_target_Battle_update_08ce08(void *,void *,unsigned);
extern "C" void cro_target_Battle_update_081294(void *);
extern "C" int cro_target_Battle_ready_081140(void *);
// CRO file offset 0x15da8.
extern "C" unsigned battle_prepare_turn_actions(void *state,void *request)
{
    field<Byte>(state,24)=0;
    field<unsigned>(field<void *>(state,12),0)=0;
    field<unsigned>(field<void *>(state,12),4)=0;
    unsigned before=0;
    void *roster=&field<Byte>(state,3236);
    void *slots=&field<Byte>(state,4192);
    ActionRecord *records=&field<ActionRecord>(state,3692);
    if(!field<Byte>(state,3640)){
        cro_target_Battle_initialize_081e64(cro_target_Battle_root_081ea8(field<void *>(state,0)));
        before=cro_target_Battle_count_081e2c(roster,0);
        cro_target_Battle_collect_018db0(state,request,records,&field<Byte>(state,3644),&field<Byte>(state,3647),&field<Byte>(state,3646));
        field<Byte>(state,3645)=0;
        for(unsigned i=0;i<field<Byte>(state,3644);++i){
            ActionRecord &record=records[i];
            unsigned descriptor=record.descriptor[0];
            if((descriptor&15)!=3||(descriptor&1024)||cro_target_Battle_fainted_091660(record.participant))continue;
            unsigned action=(record.descriptor[0]>>7)&7;
            void *participant=record.participant;
            unsigned slot=field<Byte>(participant,25);
            Byte group=cro_target_Battle_group_08926c(slot);
            unsigned key=0;
            bool select=true;
            if(cro_target_Battle_recorded_087268(slots,slot)){
                unsigned current=field<Byte>(participant,25);
                cro_target_Battle_message_086d44(field<void *>(state,12),81,cro_target_Battle_group_08926c(current),current);
                if(cro_target_Battle_remove_081b60(state,participant,0))key=cro_target_Battle_group_090864(field<void *>(state,4),field<void *>(state,8),slot);
                else select=false;
            }else key=cro_target_Battle_lookup_081b40(slots,slot);
            if(select){
                if(field<Byte>(state,3688+group)<255)++field<Byte>(state,3688+group);
                Byte target=0;
                cro_target_Battle_decode_0885e4(field<void *>(state,4),key,&group,&target);
                cro_target_Battle_select_087890(state,group,target,action);
                cro_target_Battle_message_086d44(field<void *>(state,12),83,group,target,action,1);
                void *replacement=cro_target_Battle_lookup_08e180(field<void *>(state,8),group,target);
                cro_target_Battle_clear_08c4b8(replacement,18);
                cro_target_Battle_message_086d44(field<void *>(state,12),30,field<Byte>(replacement,25),18);
            }
            record.consumed=1;
        }
        for(unsigned i=0;i<field<Byte>(state,3644);++i){
            ActionRecord &record=records[i];
            unsigned descriptor=record.descriptor[0];
            if((descriptor&15)!=3||(descriptor&1024)||!cro_target_Battle_fainted_091660(record.participant))continue;
            unsigned group=record.group;
            unsigned action=(record.descriptor[0]>>7)&7;
            unsigned target=(record.descriptor[0]>>4)&7;
            cro_target_Battle_select_087890(state,group,target,action);
            cro_target_Battle_message_086d44(field<void *>(state,12),83,group,target,action,1);
            record.consumed=1;
        }
        field<Byte>(state,3640)=1;
    }
    cro_target_Battle_update_0874f4(state);
    if(field<Byte>(state,24)==1)return 1;
    cro_target_Battle_update_081710(state);
    field<Byte>(state,3626)=0;
    Byte *groups=&field<Byte>(state,3627);
    for(Byte group=0;group<4;++group){
        Byte candidates[16];
        unsigned count=cro_target_Battle_list_0e0178(slots,group,candidates);
        if(count){
            for(Byte i=0;i<count;++i)cro_target_Battle_update_0814c0(field<void *>(state,0),candidates[i]);
            groups[field<Byte>(state,3626)++]=group;
        }
    }
    unsigned result;
    if(before==cro_target_Battle_count_081e2c(roster,0))result=field<Byte>(state,24);
    else if(cro_target_Battle_ready_08140c(state))result=5;
    else{
        for(unsigned i=0;i<field<Byte>(state,3626);++i){
            void *group=cro_target_Battle_lookup_08ebd8(field<void *>(state,8),groups[i]);
            cro_target_Battle_message_086d44(field<void *>(state,12),49,groups[i]);
            cro_target_Battle_update_08ce08(field<void *>(state,4),group,groups[i]);
        }
        result=2;
    }
    unsigned status=field<Byte>(state,24);
    if(status==0||status==5||status==6||status==7){
        cro_target_Battle_update_081294(state);
        if(!result&&cro_target_Battle_ready_081140(state))result=3;
    }
    return result;
}


extern "C" unsigned battle_capture_reverse_prepare_turn_actions(void *incoming_state, void *incoming_request)
{
    void *request = incoming_request;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    field<Byte>(state,24)=0;
    field<unsigned>(field<void *>(state,12),0)=0;
    field<unsigned>(field<void *>(state,12),4)=0;
    unsigned before=0;
    void *roster=&field<Byte>(state,3236);
    void *slots=&field<Byte>(state,4192);
    ActionRecord *records=&field<ActionRecord>(state,3692);
    if(!field<Byte>(state,3640)){
        cro_target_Battle_initialize_081e64(cro_target_Battle_root_081ea8(field<void *>(state,0)));
        before=cro_target_Battle_count_081e2c(roster,0);
        cro_target_Battle_collect_018db0(state,request,records,&field<Byte>(state,3644),&field<Byte>(state,3647),&field<Byte>(state,3646));
        field<Byte>(state,3645)=0;
        for(unsigned i=0;i<field<Byte>(state,3644);++i){
            ActionRecord &record=records[i];
            unsigned descriptor=record.descriptor[0];
            if((descriptor&15)!=3||(descriptor&1024)||cro_target_Battle_fainted_091660(record.participant))continue;
            unsigned action=(record.descriptor[0]>>7)&7;
            void *participant=record.participant;
            unsigned slot=field<Byte>(participant,25);
            Byte group=cro_target_Battle_group_08926c(slot);
            unsigned key=0;
            bool select=true;
            if(cro_target_Battle_recorded_087268(slots,slot)){
                unsigned current=field<Byte>(participant,25);
                cro_target_Battle_message_086d44(field<void *>(state,12),81,cro_target_Battle_group_08926c(current),current);
                if(cro_target_Battle_remove_081b60(state,participant,0))key=cro_target_Battle_group_090864(field<void *>(state,4),field<void *>(state,8),slot);
                else select=false;
            }else key=cro_target_Battle_lookup_081b40(slots,slot);
            if(select){
                if(field<Byte>(state,3688+group)<255)++field<Byte>(state,3688+group);
                Byte target=0;
                cro_target_Battle_decode_0885e4(field<void *>(state,4),key,&group,&target);
                cro_target_Battle_select_087890(state,group,target,action);
                cro_target_Battle_message_086d44(field<void *>(state,12),83,group,target,action,1);
                void *replacement=cro_target_Battle_lookup_08e180(field<void *>(state,8),group,target);
                cro_target_Battle_clear_08c4b8(replacement,18);
                cro_target_Battle_message_086d44(field<void *>(state,12),30,field<Byte>(replacement,25),18);
            }
            record.consumed=1;
        }
        for(unsigned i=0;i<field<Byte>(state,3644);++i){
            ActionRecord &record=records[i];
            unsigned descriptor=record.descriptor[0];
            if((descriptor&15)!=3||(descriptor&1024)||!cro_target_Battle_fainted_091660(record.participant))continue;
            unsigned group=record.group;
            unsigned action=(record.descriptor[0]>>7)&7;
            unsigned target=(record.descriptor[0]>>4)&7;
            cro_target_Battle_select_087890(state,group,target,action);
            cro_target_Battle_message_086d44(field<void *>(state,12),83,group,target,action,1);
            record.consumed=1;
        }
        field<Byte>(state,3640)=1;
    }
    cro_target_Battle_update_0874f4(state);
    if(field<Byte>(state,24)==1)return 1;
    cro_target_Battle_update_081710(state);
    field<Byte>(state,3626)=0;
    Byte *groups=&field<Byte>(state,3627);
    for(Byte group=0;group<4;++group){
        Byte candidates[16];
        unsigned count=cro_target_Battle_list_0e0178(slots,group,candidates);
        if(count){
            for(Byte i=0;i<count;++i)cro_target_Battle_update_0814c0(field<void *>(state,0),candidates[i]);
            groups[field<Byte>(state,3626)++]=group;
        }
    }
    unsigned result;
    if(before==cro_target_Battle_count_081e2c(roster,0))result=field<Byte>(state,24);
    else if(cro_target_Battle_ready_08140c(state))result=5;
    else{
        for(unsigned i=0;i<field<Byte>(state,3626);++i){
            void *group=cro_target_Battle_lookup_08ebd8(field<void *>(state,8),groups[i]);
            cro_target_Battle_message_086d44(field<void *>(state,12),49,groups[i]);
            cro_target_Battle_update_08ce08(field<void *>(state,4),group,groups[i]);
        }
        result=2;
    }
    unsigned status=field<Byte>(state,24);
    if(status==0||status==5||status==6||status==7){
        cro_target_Battle_update_081294(state);
        if(!result&&cro_target_Battle_ready_081140(state))result=3;
    }
    return result;
}

extern "C" int battle_capture_reverse_grant_party_experience(void *incoming_state, void *incoming_party, const PartyExperience *incoming_awards)
{
    const PartyExperience *awards = incoming_awards;
    __schedule_barrier();
    void *party = incoming_party;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    int awarded=0;
    int pending=0;
    void *stats=&field<Byte>(state,3612);
    for(unsigned i=0;i<6;++i){
        void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
        if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
        unsigned amount=0;
        bool defer=false;
        const PartyExperience &award=awards[i];
        if(cro_target_Battle_stat_0903c4(participant,15)<100){
            amount=award.amount;
            defer=award.defer!=0;
        }
        unsigned slot=field<Byte>(participant,25);
        unsigned old_flags=cro_target_Battle_statflags_082d14(participant);
        cro_target_Battle_increase_08ceec(participant,0,award.values[0]);
        cro_target_Battle_increase_08ceec(participant,1,award.values[1]);
        cro_target_Battle_increase_08ceec(participant,2,award.values[2]);
        cro_target_Battle_increase_08ceec(participant,3,award.values[4]);
        cro_target_Battle_increase_08ceec(participant,4,award.values[5]);
        cro_target_Battle_increase_08ceec(participant,5,award.values[3]);
        cro_target_Battle_message_086d44(field<void *>(state,12),55,field<Byte>(participant,25),
            award.values[0],award.values[1],award.values[2],award.values[4],award.values[5],award.values[3]);
        if(cro_target_Battle_statflags_082d14(participant)&~old_flags)cro_target_Battle_update_0dc1e0(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),93,slot);
        if(amount){
            if(defer)pending=1;
            else{
                cro_target_Battle_notice_08671c(field<void *>(state,12),125,award.message_mode?45:44,slot,amount,0xffff0000u);
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
            cro_target_Battle_notify_087ca0(field<void *>(state,4),23,amount);
            awarded=1;
        }
    }
    if(pending){
        cro_target_Battle_prepare_082c34(state,46,0,0);
        for(unsigned i=0;i<6;++i){
            void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
            if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
            if(cro_target_Battle_stat_0903c4(participant,15)>=100)continue;
            unsigned amount=awards[i].amount;
            if(amount&&awards[i].defer){
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
        }
    }
    return awarded;
}

extern "C" void battle_capture_reverse_order_participant_actions(void *incoming_state, ActionRecord *incoming_records, unsigned incoming_start, unsigned incoming_end, unsigned incoming_selectedOnly)
{
    unsigned selected_only = incoming_selectedOnly;
    __schedule_barrier();
    unsigned end = incoming_end;
    __schedule_barrier();
    unsigned start = incoming_start;
    __schedule_barrier();
    ActionRecord *records = incoming_records;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    unsigned *queue=&field<unsigned>(state,7460);
    for(unsigned i=start;i<=end;++i){
        if(selected_only&&!records[i].selected)continue;
        ActionRecord &record=records[i];
        unsigned mode=cro_target_Battle_mode_091738(field<void *>(state,4));
        unsigned move=cro_target_Battle_move_0803fc(&record);
        unsigned extent=cro_target_Battle_extent_085184(queue);
        unsigned priority=cro_target_Battle_priority_08227c(state,record.participant,1);
        *queue=extent;
        unsigned modifier=0;
        if((record.descriptor[0]&15)==1){
            extent=cro_target_Battle_extent_085184(queue);
            void *participant=record.participant;
            unsigned base=cro_target_Battle_property_000388(move,6)+7;
            unsigned type=cro_target_Battle_type_0001e0(move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,field<Byte>(participant,25));
            cro_target_Battle_eventarg_08626c(18,move);
            cro_target_Battle_eventarg_08626c(25,type);
            cro_target_Battle_eventwrite_08593c(28,base);
            cro_target_Battle_eventrun_0707f4(state,17);
            modifier=cro_target_Battle_eventread_085a08(28);
            cro_target_Battle_eventend_0861c4();
            modifier=static_cast<Byte>(modifier);
            *queue=extent;
        }
        record.priority=cro_target_Battle_priority_08031c(mode,record.participant,record.descriptor,record.group,priority,move,modifier);
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
    for(unsigned i=start;i<=end;++i){
        ActionRecord &record=records[i];
        if(selected_only&&!record.selected)continue;
        if((record.descriptor[0]&15)!=1)continue;
        unsigned extent=cro_target_Battle_extent_085184(queue);
        void *participant=record.participant;
        Byte value=field<Byte>(participant,574);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,field<Byte>(participant,25));
        cro_target_Battle_eventresult_085a98(17,value);
        cro_target_Battle_eventrun_0707f4(state,15);
        unsigned adjusted=static_cast<Byte>(cro_target_Battle_eventread_085a08(17));
        cro_target_Battle_eventend_0861c4();
        record.priority=cro_target_Battle_adjust_02dfd4(record.priority,adjusted);
        field<Byte>(record.participant,574)=adjusted;
        cro_target_Battle_message_086d44(field<void *>(state,12),69,field<Byte>(record.participant,25),1);
        *queue=extent;
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
}


extern "C" void battle_schedule_order_participant_actions(void *incoming_state, ActionRecord *incoming_records, unsigned incoming_start, unsigned incoming_end, unsigned incoming_selectedOnly)
{
    unsigned selected_only = incoming_selectedOnly;
    unsigned start = incoming_start;
    ActionRecord *records = incoming_records;
    void *state = incoming_state;
    unsigned end = incoming_end;
    __schedule_barrier();

    unsigned *queue=&field<unsigned>(state,7460);
    for(unsigned i=start;i<=end;++i){
        if(selected_only&&!records[i].selected)continue;
        ActionRecord &record=records[i];
        unsigned mode=cro_target_Battle_mode_091738(field<void *>(state,4));
        unsigned move=cro_target_Battle_move_0803fc(&record);
        unsigned extent=cro_target_Battle_extent_085184(queue);
        unsigned priority=cro_target_Battle_priority_08227c(state,record.participant,1);
        *queue=extent;
        unsigned modifier=0;
        if((record.descriptor[0]&15)==1){
            extent=cro_target_Battle_extent_085184(queue);
            void *participant=record.participant;
            unsigned base=cro_target_Battle_property_000388(move,6)+7;
            unsigned type=cro_target_Battle_type_0001e0(move);
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(3,field<Byte>(participant,25));
            cro_target_Battle_eventarg_08626c(18,move);
            cro_target_Battle_eventarg_08626c(25,type);
            cro_target_Battle_eventwrite_08593c(28,base);
            cro_target_Battle_eventrun_0707f4(state,17);
            modifier=cro_target_Battle_eventread_085a08(28);
            cro_target_Battle_eventend_0861c4();
            modifier=static_cast<Byte>(modifier);
            *queue=extent;
        }
        record.priority=cro_target_Battle_priority_08031c(mode,record.participant,record.descriptor,record.group,priority,move,modifier);
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
    for(unsigned i=start;i<=end;++i){
        ActionRecord &record=records[i];
        if(selected_only&&!record.selected)continue;
        if((record.descriptor[0]&15)!=1)continue;
        unsigned extent=cro_target_Battle_extent_085184(queue);
        void *participant=record.participant;
        Byte value=field<Byte>(participant,574);
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2,field<Byte>(participant,25));
        cro_target_Battle_eventresult_085a98(17,value);
        cro_target_Battle_eventrun_0707f4(state,15);
        unsigned adjusted=static_cast<Byte>(cro_target_Battle_eventread_085a08(17));
        cro_target_Battle_eventend_0861c4();
        record.priority=cro_target_Battle_adjust_02dfd4(record.priority,adjusted);
        field<Byte>(record.participant,574)=adjusted;
        cro_target_Battle_message_086d44(field<void *>(state,12),69,field<Byte>(record.participant,25),1);
        *queue=extent;
    }
    cro_target_Battle_sort_015a74(state,records,start,end);
}


extern "C" int battle_branch_barrier_grant_party_experience(void *state,void *party,const PartyExperience *awards)
{
    int awarded=0;
    int pending=0;
    void *stats=&field<Byte>(state,3612);
    for(unsigned i=0;i<6;++i){
        void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
        if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
        unsigned amount=0;
        bool defer=false;
        const PartyExperience &award=awards[i];
        if(cro_target_Battle_stat_0903c4(participant,15)<100){
        __schedule_barrier();
            amount=award.amount;
            defer=award.defer!=0;
        }
        unsigned slot=field<Byte>(participant,25);
        unsigned old_flags=cro_target_Battle_statflags_082d14(participant);
        cro_target_Battle_increase_08ceec(participant,0,award.values[0]);
        cro_target_Battle_increase_08ceec(participant,1,award.values[1]);
        cro_target_Battle_increase_08ceec(participant,2,award.values[2]);
        cro_target_Battle_increase_08ceec(participant,3,award.values[4]);
        cro_target_Battle_increase_08ceec(participant,4,award.values[5]);
        cro_target_Battle_increase_08ceec(participant,5,award.values[3]);
        cro_target_Battle_message_086d44(field<void *>(state,12),55,field<Byte>(participant,25),
            award.values[0],award.values[1],award.values[2],award.values[4],award.values[5],award.values[3]);
        if(cro_target_Battle_statflags_082d14(participant)&~old_flags)cro_target_Battle_update_0dc1e0(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),93,slot);
        if(amount){
            if(defer)pending=1;
            else{
                cro_target_Battle_notice_08671c(field<void *>(state,12),125,award.message_mode?45:44,slot,amount,0xffff0000u);
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
            cro_target_Battle_notify_087ca0(field<void *>(state,4),23,amount);
            awarded=1;
        }
    }
    if(pending){
        cro_target_Battle_prepare_082c34(state,46,0,0);
        for(unsigned i=0;i<6;++i){
            void *participant=cro_target_Battle_entry_08e194(party,static_cast<Byte>(i));
            if(!participant||!cro_target_Battle_ready_086dec(participant)||!awards[i].amount)continue;
            if(cro_target_Battle_stat_0903c4(participant,15)>=100)continue;
            unsigned amount=awards[i].amount;
            if(amount&&awards[i].defer){
                unsigned remaining=amount;
                while(cro_target_Battle_apply_08fc9c(participant,&remaining,stats))cro_target_Battle_update_082c14(participant);
                cro_target_Battle_message_086d44(field<void *>(state,12),92,field<Byte>(participant,25),amount);
            }
        }
    }
    return awarded;
}
