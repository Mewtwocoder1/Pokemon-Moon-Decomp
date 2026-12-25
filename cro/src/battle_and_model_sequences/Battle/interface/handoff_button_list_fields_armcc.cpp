#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x6c830.
extern "C" unsigned battle_find_handoff_button_index(unsigned index, unsigned count, unsigned requested, const ChoiceHandoffButtonList *buttons)
{
    const unsigned *entries;
    if (count > index)
        entries = buttons->entries;
    else
        return 0;
    __schedule_barrier();
    for (; count > index; ++index) {
        if ((entries[index] & 1023u) == requested)
            return index;
    }
    return 0;
}
