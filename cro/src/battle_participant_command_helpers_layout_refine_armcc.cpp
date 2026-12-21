#include "battle_participant_command_helpers_armcc.cpp"

// CRO file offset 0x18c08. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_insert_queued_command_layout_staged_018c08(QueuedCommandState * incoming_state, const QueuedCommandRecord * incoming_record, unsigned incoming_start)
{
    QueuedCommandState * state = incoming_state;
    const QueuedCommandRecord * record = incoming_record;
    unsigned start = incoming_start;
    __schedule_barrier();

    unsigned count=state->count;
    __schedule_barrier();
    if(count>=24)return -1;
    unsigned insert=count;
    for(unsigned i=start;i<count;++i){
        if(!state->records[i].consumed){
            insert=i;
            break;
        }
    }
    for(int i=static_cast<int>(count)-1;i>=static_cast<int>(insert);--i)state->records[i+1]=state->records[i];
    state->records[insert]=*record;
    ++state->count;
    return insert;
}
