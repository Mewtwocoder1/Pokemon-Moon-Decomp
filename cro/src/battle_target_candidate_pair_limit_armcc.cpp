#include "battle_target_event_dispatch_armcc.cpp"

// Check one pair of entries in the six-entry search.
// CRO file offset 0x2ce24. Check the second entry of the six-entry candidate search.
extern "C" bool battle_check_target_pair_in_range(unsigned index, const TargetEventCandidate *candidate)
{
    if (candidate[0].words[0] || candidate[1].words[0])
        return index < 6;
    return false;
}
