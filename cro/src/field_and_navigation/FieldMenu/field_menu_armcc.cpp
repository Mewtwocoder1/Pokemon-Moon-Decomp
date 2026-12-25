#include "../../leaf_fields.hpp"

// CRO file offset 0x1e94.
extern "C" uint32_t field_menu_test_byte_e8_at_001e94(const void *object)
{
    return (cro::field<uint8_t>(object, 0xe8) == 1) ? 1 : 0;
}

// CRO file offset 0x2de8.
extern "C" void field_menu_set_byte_49_at_002de8(void *object)
{
    cro::field<uint8_t>(object, 0x49) = 0;
}

// CRO file offset 0x847c.
extern "C" uint32_t field_menu_and_halfword_b6_at_00847c(const void *object)
{
    return cro::field<uint16_t>(object, 0xb6) & 0xff;
}

// CRO file offset 0xbd5c.
extern "C" void field_menu_set_byte_cc_at_00bd5c(void *object)
{
    cro::field<uint8_t>(object, 0xcc) = 0;
}

// CRO file offset 0xf6dc.
extern "C" void field_menu_clear_fields_at_00f6dc(void *object)
{
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint32_t>(object, 0x20) = 0;
}
