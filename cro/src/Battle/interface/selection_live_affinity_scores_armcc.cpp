__global_reg(8) int *scores;
__global_reg(4) unsigned slot;
struct AffinityArguments { int score; int previous; };
struct SortAffinityArguments { unsigned left; unsigned right; int left_score; int right_score; };

// CRO file offsets 0x9424 and 0x95e8.
extern "C" void battle_selection_store_live_affinity_score(int score)
{
    scores[slot]=score;
}

extern "C" void battle_selection_store_live_affinity_result(unsigned,int score)
{
    scores[slot]=score;
}

extern "C" __value_in_regs AffinityArguments battle_selection_capture_live_previous_score(int score)
{
    AffinityArguments args={score,scores[slot]};
    return args;
}

extern "C" __value_in_regs SortAffinityArguments battle_selection_capture_sort_scores(unsigned left,unsigned right,int left_score)
{
    SortAffinityArguments args={left,right,left_score,scores[right]};
    return args;
}

// CRO file offset 0x9624.
extern "C" void battle_selection_store_reordered_score(unsigned,unsigned right,int score)
{
    scores[right]=score;
}

extern "C" void battle_selection_store_conditional_score(int score,unsigned eligible)
{
    if(eligible) scores[slot]=score;
}
