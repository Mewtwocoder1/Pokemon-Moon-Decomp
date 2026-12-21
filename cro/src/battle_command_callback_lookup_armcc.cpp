#include "battle_command_selection_armcc.cpp"

// CRO file offset 0x7c9c. Read the command key from the handler table.
extern "C" void battle_search_command_callback_table(SceneHandler *result, unsigned, unsigned command)
{
    const CommandTableEntry *table = cro_address_Battle_007d10;
    SceneHandler handler;
    if (table[0].command == command) {
        handler = table[0].handler;
    } else {
        unsigned i = 1;
        for (; i < 129; i += 2) {
            if (table[i].command == command) {
                handler = table[i].handler;
                break;
            }
            if (table[i + 1].command == command) {
                handler = table[i + 1].handler;
                break;
            }
        }
        if (i >= 129)
            handler = cro_address_Battle_007d14;
    }
    *result = handler;
}
