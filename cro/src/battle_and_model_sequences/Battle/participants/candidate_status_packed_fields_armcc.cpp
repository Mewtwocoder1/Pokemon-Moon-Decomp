#include "../../../Battle/moves/move_queries_armcc.cpp"

union CandidateStatusWord {
    unsigned long long value;
    struct {
        unsigned long long kind:3;
        unsigned long long selectors:11;
        unsigned long long parameter:16;
        unsigned long long remainder:34;
    } fields;
};

// CRO file offset 0xddea0.
extern "C" unsigned battle_candidate_status_word(const BattleCandidateStatusState *state)
{
    CandidateStatusWord word;
    word.value=state->effects[26].low;
    const unsigned long long kind=word.fields.kind;
    if(kind==1 || kind==2)
        return word.fields.parameter;
    return 0;
}

// CRO file offset 0xde310.
extern "C" unsigned battle_count_candidate_move_pair_flags(const BattleCandidateMoveList *list)
{
    const unsigned count=list->count;
    unsigned char first_count=0,second_count=0;
    unsigned index=0;
    if(count&1) {
        if(list->moves[0].flags&15) first_count=1;
        index=1;
    }
    for(unsigned remaining=count>>1;remaining;--remaining) {
        const BattleCandidateMoveList *row=reinterpret_cast<const BattleCandidateMoveList *>(reinterpret_cast<const unsigned char *>(list)+sizeof(BattleCandidateMoveRecord)*index);
        const unsigned char first=row->moves[0].flags;
        const unsigned char second=row->moves[1].flags;
        index+=2;
        __schedule_barrier();
        if(first&15) ++first_count;
        if(second&15) ++second_count;
    }
    return static_cast<unsigned char>(first_count+second_count);
}
