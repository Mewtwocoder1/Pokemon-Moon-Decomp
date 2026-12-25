#include "../../leaf_fields.hpp"
#include <stddef.h>
#include "../../cro_layout_check.hpp"
#include <stdint.h>

namespace {

struct FieldMenuState {
    uint8_t unknown_00[0x74];
    uint8_t byte_74;
    uint8_t unknown_75[0xc];
    int8_t byte_81;
    uint8_t unknown_82[0xa];
    uint32_t word_8c;
};

CRO_LAYOUT_CHECK(offsetof(FieldMenuState, byte_74) == 0x74, "FieldMenu byte_74 offset");
CRO_LAYOUT_CHECK(offsetof(FieldMenuState, byte_81) == 0x81, "FieldMenu byte_81 offset");
CRO_LAYOUT_CHECK(offsetof(FieldMenuState, word_8c) == 0x8c, "FieldMenu word_8c offset");

} // namespace

// CRO file offset 0x4294.
extern "C" int32_t field_menu_get_signed_byte_81(const FieldMenuState *state)
{
    return state->byte_81;
}

// CRO file offset 0x43d0.
extern "C" uint32_t field_menu_get_byte_74(const FieldMenuState *state)
{
    return state->byte_74;
}

// CRO file offset 0x48b0.
extern "C" void field_menu_set_word_8c(FieldMenuState *state, uint32_t value)
{
    state->word_8c = value;
}

// CRO file offset 0x0fe4.
extern "C" void field_menu_set_byte_e8_at_000fe4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0xe8) = value;
}

// CRO file offset 0x2de0.
extern "C" int32_t field_menu_get_signed_byte_82_at_002de0(const void *object)
{
    return cro::field<int8_t>(object, 0x82);
}

// CRO file offset 0x4f14.
extern "C" void field_menu_empty_callback_at_004f14()
{
}

// CRO file offset 0x549c.
extern "C" int32_t field_menu_get_signed_byte_55_at_00549c(const void *object)
{
    return cro::field<int8_t>(object, 0x55);
}

// CRO file offset 0x54d0.
extern "C" uint32_t field_menu_return_1_at_0054d0()
{
    return 1;
}

// CRO file offset 0xf70c.
extern "C" uint32_t field_menu_return_0_at_00f70c()
{
    return 0;
}

// CRO file offset 0xf758.
extern "C" uint32_t field_menu_add_constant_at_00f758(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0xfd60.
extern "C" void field_menu_set_byte_64_at_00fd60(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x64) = value;
}
