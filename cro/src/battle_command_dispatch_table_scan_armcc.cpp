#include "battle_command_selection_armcc.cpp"
struct CommandDispatchScan { unsigned index; unsigned command; const CommandDispatchRecord *records; };

// CRO file offset 0x46e4.
extern "C" __value_in_regs CommandDispatchScan battle_get_active_command_dispatch_scan(unsigned command)
{
    CommandDispatchScan scan;
    scan.index = 0;
    scan.command = command;
    scan.records = 0;
    if (command != 0)
        scan.records = cro_address_Battle_004834;
    return scan;
}
