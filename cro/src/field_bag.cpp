#include "leaf_fields.hpp"
#include <stddef.h>
#include <stdint.h>

namespace {

struct FieldBagState {
    uint8_t unknown_00[0x20];
    uint32_t word_20;
    uint8_t unknown_24[0x70];
    uint32_t word_94;
    uint32_t word_98;
    uint8_t unknown_9c;
    uint8_t byte_9d;
};

static_assert(offsetof(FieldBagState, word_20) == 0x20, "FieldBag word_20 offset");
static_assert(offsetof(FieldBagState, word_94) == 0x94, "FieldBag word_94 offset");
static_assert(offsetof(FieldBagState, word_98) == 0x98, "FieldBag word_98 offset");
static_assert(offsetof(FieldBagState, byte_9d) == 0x9d, "FieldBag byte_9d offset");

} // namespace

#ifdef NON_MATCHING
// CRO file offset 0x0ba0. GCC emits CLZ/LSR where the original uses CMP/MOVcc.
extern "C" bool field_bag_is_byte_9d_clear(const FieldBagState *state)
{
    return state->byte_9d == 0;
}
#endif

// CRO file offset 0x1e84.
extern "C" uint32_t field_bag_get_word_98(const FieldBagState *state)
{
    return state->word_98;
}

// CRO file offset 0x1f34.
extern "C" uint32_t field_bag_get_word_94(const FieldBagState *state)
{
    return state->word_94;
}

// CRO file offset 0x2154.
extern "C" void field_bag_set_word_20(FieldBagState *state, uint32_t value)
{
    state->word_20 = value;
}

// CRO file offset 0x04c0.
extern "C" uint32_t field_bag_return_1_at_0004c0()
{
    return 1;
}

// CRO file offset 0x04d8.
extern "C" void field_bag_empty_callback_at_0004d8()
{
}

// CRO file offset 0x1f7c.
extern "C" uint32_t field_bag_get_byte_9c_at_001f7c(const void *object)
{
    return cro::field<uint8_t>(object, 0x9c);
}
