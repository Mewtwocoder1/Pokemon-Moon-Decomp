#include "battle_turn_records_armcc.cpp"

// CRO file offset 0x17800. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_collect_turn_action_records_layout_staged_017800(TurnDispatchState * incoming_state, const ActionRequest * incoming_request, ActionRecord * incoming_records)
{
    ActionRecord * records = incoming_records;
    TurnDispatchState * state = incoming_state;
    const ActionRequest * request = incoming_request;
    __schedule_barrier();

    Byte count=0;
    __schedule_barrier();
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
