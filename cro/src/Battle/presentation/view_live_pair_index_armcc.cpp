struct ChoiceViewPair { unsigned words[4]; };
__global_reg(6) ChoiceViewPair *choice_pair_base;

// CRO file offsets 0x6aa2c, 0x6aad0 and 0x6ac88.
extern "C" ChoiceViewPair *battle_view_capture_live_pair_record(unsigned index)
{
    return choice_pair_base+index;
}
