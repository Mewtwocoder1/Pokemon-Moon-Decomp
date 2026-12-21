#include "battle_move_followup_armcc.cpp"

// CRO file offset 0x20a68. Preserve the recovered layout and stage its argument captures.
extern "C" int battle_prioritize_queued_move_layout_capture_020a68(FollowQueue * incoming_state, unsigned incoming_move)
{
    FollowQueue * state = incoming_state;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    FollowRecord *record=cro_target_Battle_findqueued_0217e0(state,move,0);
    unsigned result=0;
    while(record){
        int count=state->count;
        int selected=-1,first=-1;
        for(int i=0;i<count;++i){
            if(&state->records[i]==record){selected=i;break;}
        }
        for(int i=0;i<count;++i){
            if(!state->records[i].consumed){first=i;break;}
        }
        if(selected<0||first<0||selected<=first)return result;
        state->scratch=*record;
        int remaining=selected-first;
        int i=0;
        while(remaining>0){
            FollowRecord *current=&state->records[selected+i];
            --remaining;
            --i;
            *current=current[-1];
        }
        state->records[first]=state->scratch;
        if(first<0)return result;
        unsigned index=static_cast<Byte>(first+1);
        record=0;
        while(index<state->count){
            FollowRecord &candidate=state->records[index];
            if(!candidate.consumed&&cro_target_Battle_actionkind_0909e8(candidate.descriptor)==1&&cro_target_Battle_actionmove_0909b0(candidate.descriptor,candidate.actor)==move){
                record=&candidate;
                break;
            }
            ++index;
        }
        result=1;
    }
    return result;
}

// CRO file offset 0x20a68. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_prioritize_queued_move_layout_fields_020a68(FollowQueue *state,unsigned move)
{
    FollowRecord *record=cro_target_Battle_findqueued_0217e0(state,move,0);
    __schedule_barrier();
    unsigned result=0;
    __schedule_barrier();
    while(record){
        int count=state->count;
        int selected=-1,first=-1;
        for(int i=0;i<count;++i){
            if(&state->records[i]==record){selected=i;break;}
        }
        for(int i=0;i<count;++i){
            if(!state->records[i].consumed){first=i;break;}
        }
        if(selected<0||first<0||selected<=first)return result;
        state->scratch=*record;
        int remaining=selected-first;
        int i=0;
        while(remaining>0){
            FollowRecord *current=&state->records[selected+i];
            --remaining;
            --i;
            *current=current[-1];
        }
        state->records[first]=state->scratch;
        if(first<0)return result;
        unsigned index=static_cast<Byte>(first+1);
        record=0;
        while(index<state->count){
            FollowRecord &candidate=state->records[index];
            if(!candidate.consumed&&cro_target_Battle_actionkind_0909e8(candidate.descriptor)==1&&cro_target_Battle_actionmove_0909b0(candidate.descriptor,candidate.actor)==move){
                record=&candidate;
                break;
            }
            ++index;
        }
        result=1;
    }
    return result;
}

// CRO file offset 0x21be0. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_apply_group_condition_entries_layout_fields_021be0(FollowState *state,Byte *command)
{
    FollowCondition data=field<FollowCondition>(command,8);
    __schedule_barrier();
    unsigned slot=(field<unsigned>(command,0)>>8)&31;
    __schedule_barrier();
    unsigned selection=command[16],condition=command[4];
    __schedule_barrier();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2,slot);
    cro_target_Battle_eventarg_08626c(89,selection);
    cro_target_Battle_eventarg_08626c(90,condition);
    cro_target_Battle_eventwrite_08593c(34,reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventrun_0707f4(state,190);
    cro_target_Battle_eventend_0861c4();
    Byte count=0;
    Byte groups[4];
    cro_target_Battle_list_030dcc(state->battle,groups,&count,command[16]);
    unsigned result=0;
    for(Byte i=0;i<count;++i){
        unsigned group=groups[i],condition=command[4];
        if(!cro_target_Battle_groupvalid_07f708(group)){
            cro_target_Battle_assert_000188(0,0,0,0);
            __nop();__nop();
            continue;
        }
        if(cro_target_Battle_checkcondition_08b798(cro_target_Battle_conditionentry_043970(state->roster,group,condition),&data)){
            cro_target_Battle_setcondition_0bc9c4(group,condition,&data);
            void *messages=state->messages;
            unsigned first=0,second=0;
            cro_target_Battle_unpack_082d58(&data,&first,&second);
            cro_target_Battle_message_086d44(messages,60,group,condition,first,second);
            if(command[56])command[24]=groups[i];
            cro_target_Battle_effect_086e24(state,command+20);
            result=1;
        }
    }
    return result;
}
