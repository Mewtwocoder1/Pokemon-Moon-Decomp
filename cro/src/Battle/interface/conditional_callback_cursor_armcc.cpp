#include "../commands/command_selection_armcc.cpp"

struct CallbackLookupCursor {
    SceneHandler *output;
    union {
        unsigned index;
        const void *function;
    };
    union {
        unsigned command;
        unsigned parameter;
    };
    const void *table;
};

// CRO file offsets 0x7c78 and 0x7c80-0x7c94. Prepare the lookup cursor or initial handler.
extern "C" __value_in_regs CallbackLookupCursor battle_begin_callback_lookup(SceneHandler *output, unsigned, unsigned command)
{
    const CommandTableEntry *table = cro_address_Battle_007d10;
    CallbackLookupCursor cursor;
    cursor.output = output;
    if (table->command == command) {
        const SceneHandler *handler = &table->handler;
        cursor.table = handler;
        cursor.function = handler->function;
        cursor.parameter = handler->parameter;
    } else {
        cursor.table = table;
        cursor.index = 1;
        cursor.command = command;
    }
    return cursor;
}
