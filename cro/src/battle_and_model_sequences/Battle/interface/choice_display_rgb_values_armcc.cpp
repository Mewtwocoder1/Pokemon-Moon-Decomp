#include "../../../Battle/records/local_records_armcc.cpp"

struct ChoiceDisplayComponents { unsigned first, second, third; };

// CRO file offset 0x6d6d0. Read the third display-option byte.
extern "C" __value_in_regs ChoiceDisplayComponents battle_read_choice_display_components(const ChoiceSelectionChannel *channel)
{
    const volatile unsigned char *bytes = reinterpret_cast<const volatile unsigned char *>(&channel->display_options);
    const unsigned first = bytes[0];
    const unsigned second = bytes[1];
    const unsigned third = bytes[2];
    ChoiceDisplayComponents result = {first, second, third};
    return result;
}
