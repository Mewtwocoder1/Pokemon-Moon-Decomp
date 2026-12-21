#include "../notifications/event_argument_refine_armcc.cpp"
struct MessageOperandScan { unsigned index; const unsigned *arguments; unsigned *destination; };

// CRO file offset 0x86d88.
extern "C" __value_in_regs MessageOperandScan battle_get_message_operand_scan(unsigned count, unsigned index, const unsigned *arguments)
{
    MessageOperandScan scan;
    scan.index = index;
    scan.arguments = arguments;
    scan.destination = 0;
    if (count > index)
        scan.destination = cro_address_Battle_086de8;
    return scan;
}
