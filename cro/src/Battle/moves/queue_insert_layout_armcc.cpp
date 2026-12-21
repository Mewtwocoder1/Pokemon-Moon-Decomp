#include "../participants/participant_command_helpers_armcc.cpp"

struct QueuedCommandPrefix4 { unsigned words[4]; };
struct QueuedCommandPrefix5 { unsigned words[5]; };

// CRO file offset 0x18c84. Locate the record to move backward through the queue.
extern "C" int battle_shift_queued_records_from_saved_state(unsigned, unsigned start, const QueuedCommandRecord *record, QueuedCommandState *state)
{
    unsigned count=state->count;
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

// CRO file offset 0x18cb4. Compute the selected entry index.
extern "C" int battle_insert_queued_record_at_index(unsigned start, QueuedCommandState *state, const QueuedCommandRecord *record)
{
    unsigned count=state->count;
    if(count>=24)return -1;
    unsigned insert=count;
    for(unsigned i=start;i<count;++i){
        if(!state->records[i].consumed){
            insert=i;
            break;
        }
    }
    for(int i=static_cast<int>(count)-1;i>=static_cast<int>(insert);--i) { field<QueuedCommandPrefix5>(&(state->records[i+1]),0) = field<QueuedCommandPrefix5>(&(state->records[i]),0); }
    state->records[insert]=*record;
    ++state->count;
    return insert;
}

// CRO file offset 0x18c5c. Compute the number of entries to shift.
extern "C" int battle_insert_queued_record_split_tail(unsigned start, QueuedCommandState *state, const QueuedCommandRecord *record)
{
    unsigned count=state->count;
    if(count>=24)return -1;
    unsigned insert=count;
    for(unsigned i=start;i<count;++i){
        if(!state->records[i].consumed){
            insert=i;
            break;
        }
    }
    for(int i=static_cast<int>(count)-1;i>=static_cast<int>(insert);--i)state->records[i+1]=state->records[i];
    const QueuedCommandPrefix4 prefix = field<QueuedCommandPrefix4>(&(*record),0);
    const unsigned suffix = field<unsigned>(&(*record),16);
    __schedule_barrier();
    field<unsigned>(&(state->records[insert]),16) = suffix;
    field<QueuedCommandPrefix4>(&(state->records[insert]),0) = prefix;
    ++state->count;
    return insert;
}
