#include "../../../battle_imports.hpp"

struct ByteRecord {
    const void *methods;
    unsigned char first;
    unsigned char second;
    unsigned char flag;
    unsigned state;
};

extern "C" const unsigned char cro_address_Battle_0311c4[];

// CRO file offset 0x311a4.
extern "C" void battle_initialize_byte_record_at_0311a4(volatile ByteRecord *record, unsigned char first, unsigned char second)
{
    record->methods = cro_address_Battle_0311c4;
    record->flag = 0;
    record->state = 0;
    record->first = first;
    record->second = second;
}

struct MethodBytes {
    const void *methods;
    unsigned char first;
    unsigned char second;
    unsigned char third;
};

extern "C" const unsigned char cro_address_Battle_050464[];

// CRO file offset 0x50448.
extern "C" void battle_initialize_method_bytes_at_050448(MethodBytes *record)
{
    record->methods = cro_address_Battle_050464;
    record->first = 0;
    record->second = 0;
    record->third = 0;
}

struct SceneCommandNode {
    const void *methods;
    void *owner;
    unsigned char enabled;
    unsigned state;
};

extern "C" const unsigned char cro_address_Battle_0298bc[];

// CRO file offset 0x298a0.
extern "C" SceneCommandNode *battle_initialize_scene_command_node_at_0298a0(
    SceneCommandNode *node, void *owner)
{
    node->owner = owner;
    node->enabled = 0;
    node->methods = cro_address_Battle_0298bc;
    node->state = 0;
    return node;
}

extern "C" const unsigned char cro_address_Battle_045a68[];

// CRO file offset 0x45a4c.
extern "C" MethodBytes *battle_initialize_zenryoku_waza_status(
    MethodBytes *record, const unsigned char *choice)
{
    const unsigned char *const methods = cro_address_Battle_045a68;
    unsigned char cleared = 0;
    record->methods = methods;
    unsigned char value = *choice;
    record->first = value;
    record->second = cleared;
    return record;
}

struct SlotTable {
    const void *methods;
    void *owner;
    unsigned slots[4];
};

extern "C" const unsigned char cro_address_Battle_049f30[];

// CRO file offsets 0x49f04 and 0x49f18.
extern "C" SlotTable *battle_initialize_slot_table_at_049f04(SlotTable *table, void *owner)
{
    unsigned slot = 0;
    const unsigned fill = slot;
    table->owner = owner;
    table->methods = cro_address_Battle_049f30;
    do {
        unsigned *destination = &table->slots[slot];
        // Keep the slot address separate from incrementing the loop index.
        __schedule_barrier();
        ++slot;
        *destination = fill;
    } while (slot < 4);
    return table;
}
