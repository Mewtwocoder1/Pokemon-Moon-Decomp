#include "../participants/participant_command_helpers_armcc.cpp"

struct QueuedCommandPrefix5 { unsigned words[5]; };

// CRO file offset 0x18cb0. Load the first four words of the incoming record.
extern "C" int battle_insert_queued_record_with_count(QueuedCommandState *state,const QueuedCommandRecord *record,unsigned start)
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
    const int difference = static_cast<int>(count)-static_cast<int>(insert);
    for(int k=0;k<difference;++k) {
        int i = static_cast<int>(count) - 1 - k;
        state->records[i + 1] = state->records[i];
    }
    state->records[insert]=*record;
    ++state->count;
    return insert;
}

// CRO file offset 0x1e234. Address the next record in the forward shift.
extern "C" void battle_shift_queued_record_to_end(QueuedCommandState *state,QueuedCommandRecord *record)
{
    int index=0;
    int count=state->count;
    for(;index<count;++index){
        if(&state->records[index]==record)break;
    }
    if(index>=count)return;
    field<QueuedCommandPrefix5>(&(state->scratch),0) = field<QueuedCommandPrefix5>(&(*record),0);
    for(int i=index;i<count-1;++i)state->records[i]=state->records[i+1];
    state->records[state->count-1]=state->scratch;
}
