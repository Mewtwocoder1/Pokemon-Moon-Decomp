#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x6c830.
extern "C" unsigned battle_find_handoff_button_index(unsigned index, unsigned count, unsigned requested, const ChoiceHandoffButtonList *buttons)
{
    const unsigned *entries;
    if (count > index)
        entries = buttons->entries;
    __schedule_barrier();
    for (; index < count; ++index) {
        if ((entries[index] & 1023u) == requested)
            return index;
    }
    return 0;
}
