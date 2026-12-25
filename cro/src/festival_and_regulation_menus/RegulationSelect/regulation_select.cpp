#include "../../leaf_fields.hpp"

// CRO file offset 0x0770.
extern "C" uint32_t regulation_select_return_constant()
{
    return 1;
}

// CRO file offset 0x0b04.
extern "C" void regulation_select_set_word_24(void *object)
{
    cro::field<uint32_t>(object, 0x24) = 0;
}

// CRO file offset 0x0c80.
extern "C" void regulation_select_set_word_1c_at_000c80(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 4;
}

// CRO file offset 0x12b4.
extern "C" uint32_t regulation_select_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x7e08.
extern "C" void regulation_select_set_word_1c_at_007e08(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 0;
}

// CRO file offset 0x7e1c.
extern "C" uint32_t regulation_select_sub_constant(uint32_t value)
{
    return value - 8;
}

// CRO file offset 0xc390.
extern "C" void regulation_select_clear_fields_at_00c390(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0xc3a8.
extern "C" void regulation_select_clear_fields_at_00c3a8(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 9) = 0;
}

// CRO file offset 0xc3c0.
extern "C" void regulation_select_clear_fields_at_00c3c0(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0xc3d8.
extern "C" void regulation_select_clear_fields_at_00c3d8(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xa) = 0;
}

// CRO file offset 0x0778.
extern "C" uint32_t regulation_select_return_1_at_000778()
{
    return 1;
}

// CRO file offset 0x0798.
extern "C" void regulation_select_empty_callback_at_000798()
{
}

// CRO file offset 0x12f8.
extern "C" uint32_t regulation_select_return_0_at_0012f8()
{
    return 0;
}

// CRO file offset 0x1300.
extern "C" uint32_t regulation_select_return_2_at_001300()
{
    return 2;
}

// CRO file offset 0x1308.
extern "C" uint32_t regulation_select_return_6_at_001308()
{
    return 6;
}

// CRO file offset 0x3484.
extern "C" void regulation_select_set_indirect_byte_94_via_24_at_003484(void *object)
{
    void *child = cro::field<void *>(object, 0x24);
    cro::field<uint8_t>(child, 0x94) = 1;
}
