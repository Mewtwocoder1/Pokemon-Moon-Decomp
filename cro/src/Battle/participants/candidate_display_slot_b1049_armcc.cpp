// CRO file offset 0x0de9d0. Only the flag-setting copy for the candidate display slot
// is placed. The guard keeps the zero path separate on b1049.
extern "C" unsigned battle_candidate_display_slot_presence(unsigned enabled, unsigned slot)
{
    if (!enabled)
        return 0;
    return slot != 0;
}
