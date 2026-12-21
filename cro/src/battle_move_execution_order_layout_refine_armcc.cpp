#include "battle_move_execution_order_armcc.cpp"

// CRO file offset 0x15da8. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_prepare_turn_actions_layout_fields_015da8(void *state,void *request)
{
    field<Byte>(state,24)=0;
    __schedule_barrier();
    field<unsigned>(field<void *>(state,12),0)=0;
    __schedule_barrier();
    field<unsigned>(field<void *>(state,12),4)=0;
    __schedule_barrier();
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

// CRO file offset 0x15450. Preserve the recovered layout and stage its argument captures.
extern "C" int battle_grant_party_experience_layout_capture_015450(void * incoming_state, void * incoming_party, const PartyExperience * incoming_awards)
{
    void * party = incoming_party;
    __schedule_barrier();
    const PartyExperience * awards = incoming_awards;
    __schedule_barrier();
    void * state = incoming_state;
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
        unsigned oldFlags=cro_target_Battle_statflags_082d14(participant);
        cro_target_Battle_increase_08ceec(participant,0,award.values[0]);
        cro_target_Battle_increase_08ceec(participant,1,award.values[1]);
        cro_target_Battle_increase_08ceec(participant,2,award.values[2]);
        cro_target_Battle_increase_08ceec(participant,3,award.values[4]);
        cro_target_Battle_increase_08ceec(participant,4,award.values[5]);
        cro_target_Battle_increase_08ceec(participant,5,award.values[3]);
        cro_target_Battle_message_086d44(field<void *>(state,12),55,field<Byte>(participant,25),
            award.values[0],award.values[1],award.values[2],award.values[4],award.values[5],award.values[3]);
        if(cro_target_Battle_statflags_082d14(participant)&~oldFlags)cro_target_Battle_update_0dc1e0(participant);
        cro_target_Battle_message_086d44(field<void *>(state,12),93,slot);
        if(amount){
            if(defer)pending=1;
            else{
                cro_target_Battle_notice_08671c(field<void *>(state,12),125,award.messageMode?45:44,slot,amount,0xffff0000u);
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

// CRO file offset 0x157ac. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_order_participant_actions_layout_fields_0157ac(void *state,ActionRecord *records,unsigned start,unsigned end,unsigned selectedOnly)
{
    unsigned *queue=&field<unsigned>(state,7460);
    __schedule_barrier();
    for(unsigned i=start;i<=end;++i){
        if(selectedOnly&&!records[i].selected)continue;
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
        if(selectedOnly&&!record.selected)continue;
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
