#include "../../leaf_fields.hpp"

// CRO file offset 0x0d78.
extern "C" void hero_select_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 1;
}

// CRO file offset 0x2654.
extern "C" void hero_select_set_word_4c(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x4c) = value;
}

// CRO file offset 0x2690.
extern "C" uint32_t hero_select_return_constant()
{
    return 0;
}

// CRO file offset 0x2bf8.
extern "C" uint32_t hero_select_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x1164.
extern "C" void hero_select_empty_callback_at_001164()
{
}

// CRO file offset 0x2b14.
extern "C" uint32_t hero_select_return_1_at_002b14()
{
    return 1;
}

// CRO file offset 0x2bf0.
extern "C" uint32_t hero_select_return_0_at_002bf0()
{
    return 0;
}
