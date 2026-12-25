#include "../../leaf_fields.hpp"

// CRO file offset 0x0804.
extern "C" uint32_t team_select_return_constant()
{
    return 1;
}

// CRO file offset 0x6ae4.
extern "C" void team_select_set_word_1c(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 0;
}

// CRO file offset 0x6bf8.
extern "C" void team_select_set_byte_10(void *object)
{
    cro::field<uint8_t>(object, 0x10) = 1;
}

// CRO file offset 0x7e6c.
extern "C" uint32_t team_select_sub_constant(uint32_t value)
{
    return value - 0x18;
}

// CRO file offset 0x07f0.
extern "C" void team_select_empty_callback_at_0007f0()
{
}

// CRO file offset 0x080c.
extern "C" uint32_t team_select_return_1_at_00080c()
{
    return 1;
}

// CRO file offset 0x2f38.
extern "C" uint32_t team_select_return_2_at_002f38()
{
    return 2;
}

// CRO file offset 0x377c.
extern "C" uint32_t team_select_return_0_at_00377c()
{
    return 0;
}

// CRO file offset 0x4334.
extern "C" void team_select_clear_fields_at_004334(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint32_t>(object, 0x18) = 0;
    cro::field<uint32_t>(object, 0x1c) = 0;
}

// CRO file offset 0x7f78.
extern "C" void team_select_set_indirect_byte_18_via_4_at_007f78(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint8_t>(child, 0x18) = 1;
}

// CRO file offset 0x7fbc.
extern "C" void team_select_set_indirect_byte_18_via_4_at_007fbc(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint8_t>(child, 0x18) = 3;
}

// CRO file offset 0x7fcc.
extern "C" void team_select_set_indirect_byte_18_via_4_at_007fcc(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint8_t>(child, 0x18) = 4;
}
