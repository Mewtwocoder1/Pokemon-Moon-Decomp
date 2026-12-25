#include "../../../leaf_fields.hpp"

struct Message {
    unsigned short id;
    unsigned short format : 7;
    unsigned short count : 7;
    unsigned short flags : 2;
    unsigned arguments[8];
};

typedef unsigned char Byte;

struct QueueHeader {
    unsigned prefix : 10;
    unsigned used_bytes : 9;
    unsigned saved_used_bytes : 9;
    unsigned state : 3;
    unsigned preserved_flag : 1;
};


struct CommandCursor {
    void *entries[11];
    Byte count;
    Byte reserved;
    Byte index;
};

struct CommandContext {
    Byte reserved[103];
    Byte enabled;
};

struct CommandOwner {
    unsigned unknown[3];
    CommandContext *context;
    Byte reserved[2668];
    Byte result;
    Byte gap;
    Byte index;
    Byte reserved2[17];
    void *entries[4];
};

extern "C" unsigned cro_target_Battle_one_0dcf30(void *);
extern "C" void cro_target_Battle_two_02dea8(Byte *, const unsigned short *);

extern "C" void cro_target_Battle_two_089ac4(Byte *, const unsigned short *);
extern "C" void cro_target_Battle_expand_000d88(void *, void *, const void *);
extern "C" const Byte cro_address_Battle_0ac0ec[];

// CRO file offset 0xac0d4.
extern "C" void battle_expand_text_at_0ac0d4(void *output, const void *input)
{
    void *words = cro::field<void *>(cro_address_Battle_0ac0ec, 8);
    cro_target_Battle_expand_000d88(words, output, input);
}

// CRO file offset 0x2dea8.
extern "C" void battle_forward_copy_command_at_02dea8(Byte *destination, const unsigned short *source)
{
    cro_target_Battle_two_089ac4(destination, source);
}

// CRO file offset 0x7d678.
extern "C" void battle_append_message_argument_at_07d678(Message *message, unsigned value)
{
    if (message->count < 8)
        message->arguments[message->count++] = value;
}

// CRO file offset 0x85184.
extern "C" QueueHeader battle_save_queue_extent_at_085184(QueueHeader *queue)
{
    const QueueHeader previous = *queue;
    QueueHeader header = previous;
    header.prefix = 0;
    header.saved_used_bytes = header.used_bytes;
    header.state = 0;
    *queue = header;
    return previous;
}

// CRO file offset 0x85b68.
extern "C" void *battle_next_buffered_command_at_085b68(CommandCursor *cursor)
{
    if (cursor->index >= cursor->count)
        return 0;
    // Preserve the early exit before updating the cursor.
    __schedule_barrier();
    return cursor->entries[cursor->index++];
}

// CRO file offset 0x89c40.
extern "C" unsigned battle_query_selected_command_at_089c40(CommandOwner *owner)
{
    if (owner->context->enabled != 1)
        return 0;
    const unsigned result = cro_target_Battle_one_0dcf30(owner->entries[owner->index]);
    if (result)
        owner->result = 2;
    return result;
}

// CRO file offset 0x89cb0.
extern "C" void battle_forward_command_fields_at_089cb0(Byte *state, const unsigned short *values)
{
    cro_target_Battle_two_02dea8(state + 3540, values);
}
