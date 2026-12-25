#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offsets 0x75594–0x7559c and 0x755a4. Publish the detail flag and return the entry value.
extern "C" unsigned battle_publish_choice_detail_flag(unsigned mode, const ChoiceFlagState *entry, volatile unsigned char *output)
{
    const unsigned detail = (static_cast<unsigned>(entry->record.detail) << 5) & 32;
    *output = mode | detail;
    return entry->record.value;
}
