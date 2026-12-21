#include "../moves/move_queries_armcc.cpp"

// CRO file offset 0xde9d0. Test the slot when no battle is attached.
extern "C" unsigned battle_candidate_display_slot_presence(BattleCandidateDisplayOwner *owner, unsigned slot)
{
    if (owner->battle) {
        const unsigned mode = owner->battle->mode;
        const unsigned mapped = owner->methods->map_slot(owner, slot);
        return cro_target_Battle_checkmappedcandidateslot_031138(mode, mapped);
    }
    return slot != 0;
}
