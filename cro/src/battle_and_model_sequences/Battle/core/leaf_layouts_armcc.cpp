#include "../../../leaf_fields.hpp"

#include <string.h>

typedef unsigned char Byte;

struct PackedFlags {
    Byte reserved[4];
    unsigned result;
    Byte gap[20];
    unsigned short flags;
    Byte padding[408];
    Byte slot;
};

struct StatePathSignal {
    Byte unknown[1128];
    Byte flags;
};

struct StatePathReceiver {
    Byte reserved[31096];
    StatePathSignal *signal;
};

struct StatePath {
    Byte unknown[12];
    Byte enabled;
    Byte padding[7];
    StatePathReceiver *receiver;
};

struct Pair {
    unsigned first;
    unsigned second;
};

struct ObjectDefaults {
    Byte active;
    Byte padding[3];
    unsigned size;
    unsigned first;
    unsigned limit;
    unsigned second;
    unsigned third;
    Byte state;
};

struct Choice {
    const Byte *values;
    unsigned length;
    Byte fallback;
};

struct InlineChoice {
    Byte reserved[36];
    Choice choice;
};

struct PackedLimit {
    unsigned reserved[2];
    unsigned argument;
    unsigned padding;
    unsigned limit;
};

struct WordTail {
    unsigned word;
    Byte tail;
};

// CRO file offset 0x201c.
extern "C" void battle_initialize_object_defaults_at_00201c(ObjectDefaults *state)
{
    state->active = 0;
    state->first = 4;
    state->size = 32;
    state->limit = 16;
    state->second = 4;
    state->third = 4;
    state->state = 0;
}

// CRO file offset 0x39844.
extern "C" bool battle_state_flag_is_clear_at_039844(const void *state)
{
    switch (cro::field<Byte>(state, 565)) {
    case 0:
        return true;
    default:
        return false;
    }
}

// CRO file offset 0x612c4.
extern "C" bool battle_check_state_mode_at_0612c4(const void *state)
{
    if (cro::field<Byte>(state, 40) == 3)
        return false;
    return true;
}

// CRO file offset 0x7fa30.
extern "C" void battle_initialize_argument_at_07fa30(Pair *pair, unsigned participant)
{
    const unsigned participant_bits = participant << 3;
    const unsigned fields = (participant_bits & 248u) | 1;
    const Pair initial = {fields, 0};
    *pair = initial;
}

// CRO file offset 0x8058c.
extern "C" bool battle_check_mode_at_08058c(unsigned mode)
{
    if (mode == 2)
        return false;
    return true;
}

// CRO file offset 0x80c84.
extern "C" unsigned battle_round_nonzero_product_at_080c84(unsigned first, unsigned second)
{
    const unsigned product = first * second;
    const unsigned fraction = product % 4096;
    unsigned integer = product / 4096;
    if (fraction > 2048)
        ++integer;
    return integer ? integer : 1;
}

// CRO file offset 0x81b40.
extern "C" unsigned battle_read_inline_choice_at_081b40(const InlineChoice *state, unsigned index)
{
    const Choice *choice = &state->choice;
    const Byte *values = choice->values;
    const Byte *selected = values && choice->length > index ? values + index : &choice->fallback;
    return *selected;
}

// CRO file offset 0x8c318.
extern "C" void battle_clear_result_flags_at_08c318(PackedFlags *state)
{
    const unsigned short flags = state->flags;
    __schedule_barrier();
    state->result = 0;
    state->slot = 31;
    state->flags = flags & ~64u;
}

// CRO file offset 0x8ca34.
extern "C" unsigned battle_read_slot_halfword_at_08ca34(const Byte *base, unsigned slot)
{
    const unsigned stride = 11 * slot;
    const Byte *target = base + stride * 4;
    const Byte *table = target + 2752;
    return cro::field<unsigned short>(table, 22);
}

// CRO file offset 0xaacec.
extern "C" void battle_set_path_enabled_at_0aacec(StatePath *path)
{
    path->enabled = 1;
    StatePathReceiver *receiver = path->receiver;
    __schedule_barrier();
    receiver->signal->flags |= 16;
}

// CRO file offset 0xdd564.
extern "C" bool battle_child_flag_is_clear_at_0dd564(const void *state)
{
    const void *child = cro::field<const void *>(state, 12);
    switch (cro::field<Byte>(child, 811)) {
    case 0:
        return true;
    default:
        return false;
    }
}

// CRO file offset 0xdf38c.
extern "C" bool battle_check_packed_limit_at_0df38c(const PackedLimit *state)
{
    const unsigned bits = state->argument;
    const unsigned limit = state->limit;
    const unsigned field = (bits >> 8) & 63u;
    return field <= limit ? 1 : 0;
}

// CRO file offset 0xe2550.
extern "C" void battle_fill_word_and_tail_at_0e2550(WordTail *output, unsigned value)
{
    memset(&output->word, value, 4);
    output->tail = static_cast<Byte>(output->word);
}
