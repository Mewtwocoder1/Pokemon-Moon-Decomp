#include "../../sequence_player_imports.hpp"

#include "../../leaf_fields.hpp"

// CRO file offset 0x0e08.
extern "C" void sequence_player_set_word_4(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 4) = value;
}

// CRO file offset 0x0ff0.
extern "C" int32_t sequence_player_get_signed_byte_294_at_000ff0(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0x0ffc.
extern "C" int32_t sequence_player_get_signed_byte_294_at_000ffc(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0x1018.
extern "C" int32_t sequence_player_get_signed_byte_12c(const void *object)
{
    return cro::field<int8_t>(object, 0x12c);
}

// CRO file offset 0x11fc.
extern "C" void sequence_player_set_byte_4d(void *object)
{
    cro::field<uint8_t>(object, 0x4d) = 0;
}

// CRO file offset 0x4bb8.
extern "C" void sequence_player_set_word_5e4(void *object)
{
    cro::field<uint32_t>(object, 0x5e4) = 0;
}

// CRO file offset 0x55c8.
extern "C" uint32_t sequence_player_is_state_four(const void *object)
{
    return (cro::field<uint32_t>(object, 4) == 4);
}

// CRO file offset 0x8b5c.
extern "C" uint32_t sequence_player_set_byte_164(void *object)
{
    cro::field<uint8_t>(object, 0x164) = 0;
    return 1;
}

// CRO file offset 0xfbdc.
extern "C" uint32_t sequence_player_get_optional_word_c_via_8(const void *object)
{
    const void *child = cro::field<const void *>(object, 8);
    return child ? cro::field<uint32_t>(child, 0xc) : 0;
}

// CRO file offset 0x13068.
extern "C" uint32_t sequence_player_set_word_88(void *object)
{
    cro::field<uint32_t>(object, 0x88) = 0;
    return 1;
}

// CRO file offset 0x1ab50.
extern "C" void sequence_player_set_word_0_and_halfword_4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 4) = 0;
}

// CRO file offset 0x1cc44.
extern "C" void sequence_player_clear_fields_at_01cc44(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x0e64.
extern "C" void sequence_player_empty_callback_at_000e64()
{
}

// CRO file offset 0x0ebc.
extern "C" uint32_t sequence_player_return_0_at_000ebc()
{
    return 0;
}

// CRO file offset 0x0fc8.
extern "C" uint32_t sequence_player_get_word_68_at_000fc8(const void *object)
{
    return cro::field<uint32_t>(object, 0x68);
}

// CRO file offset 0x0fd8.
extern "C" uint32_t sequence_player_return_1_at_000fd8()
{
    return 1;
}

// CRO file offset 0x0fe8.
extern "C" int32_t sequence_player_get_signed_byte_a4_at_000fe8(const void *object)
{
    return cro::field<int8_t>(object, 0xa4);
}

// CRO file offset 0x1008.
extern "C" int32_t sequence_player_get_signed_byte_94_at_001008(const void *object)
{
    return cro::field<int8_t>(object, 0x94);
}

// CRO file offset 0x1010.
extern "C" int32_t sequence_player_get_signed_byte_b1_at_001010(const void *object)
{
    return cro::field<int8_t>(object, 0xb1);
}

// CRO file offset 0x103c.
extern "C" void sequence_player_set_byte_4f_at_00103c(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4f) = value;
}

// CRO file offset 0x1048.
extern "C" void sequence_player_set_byte_4e_at_001048(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4e) = value;
}

// CRO file offset 0x1050.
extern "C" void sequence_player_set_byte_4d_at_001050(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4d) = value;
}

// CRO file offset 0x1100.
extern "C" uint32_t sequence_player_add_constant_at_001100(uint32_t value)
{
    return value + 0x40;
}

// CRO file offset 0x11a8.
extern "C" uint32_t sequence_player_add_constant_at_0011a8(uint32_t value)
{
    return value + 0x28;
}

// CRO file offset 0x11ec.
extern "C" void sequence_player_set_byte_4c_at_0011ec(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4c) = value;
}

// CRO file offset 0x12dc.
extern "C" void sequence_player_set_byte_50_at_0012dc(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x50) = value;
}

// CRO file offset 0x169c.
extern "C" uint32_t sequence_player_get_word_b0_at_00169c(const void *object)
{
    return cro::field<uint32_t>(object, 0xb0);
}

// CRO file offset 0x16a4.
extern "C" uint32_t sequence_player_get_word_a4_at_0016a4(const void *object)
{
    return cro::field<uint32_t>(object, 0xa4);
}

// CRO file offset 0x16ac.
extern "C" uint32_t sequence_player_get_word_a0_at_0016ac(const void *object)
{
    return cro::field<uint32_t>(object, 0xa0);
}

// CRO file offset 0x3a6c.
extern "C" uint32_t sequence_player_get_word_ac_at_003a6c(const void *object)
{
    return cro::field<uint32_t>(object, 0xac);
}

// CRO file offset 0x3a74.
extern "C" uint32_t sequence_player_get_word_a8_at_003a74(const void *object)
{
    return cro::field<uint32_t>(object, 0xa8);
}

// CRO file offset 0x9240.
extern "C" uint32_t sequence_player_get_word_6c_at_009240(const void *object)
{
    return cro::field<uint32_t>(object, 0x6c);
}

// CRO file offset 0xbf6c.
extern "C" uint32_t sequence_player_get_word_c_at_00bf6c(const void *object)
{
    return cro::field<uint32_t>(object, 0xc);
}

// CRO file offset 0x12654.
extern "C" uint32_t sequence_player_get_word_1f4_at_012654(const void *object)
{
    return cro::field<uint32_t>(object, 0x1f4);
}

// CRO file offset 0x12984.
extern "C" uint32_t sequence_player_add_constant_at_012984(uint32_t value)
{
    return value + 0x274;
}

// CRO file offset 0x14ff8.
extern "C" void sequence_player_set_indirect_byte_5be_via_4_at_014ff8(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint8_t>(child, 0x5be) = 1;
}

// CRO file offset 0x1a624.
extern "C" uint32_t sequence_player_get_word_4_at_01a624(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x1a62c.
extern "C" uint32_t sequence_player_add_constant_at_01a62c(uint32_t value)
{
    return value + 0x24;
}

// CRO file offset 0x1a634.
extern "C" float sequence_player_get_float_20_at_01a634(const void *object)
{
    return cro::field<float>(object, 0x20);
}

// CRO file offset 0x1a63c.
extern "C" int32_t sequence_player_get_signed_byte_4f_at_01a63c(const void *object)
{
    return cro::field<int8_t>(object, 0x4f);
}

// CRO file offset 0x1a644.
extern "C" uint32_t sequence_player_add_constant_at_01a644(uint32_t value)
{
    return value + 4;
}

// CRO file offset 0x1a64c.
extern "C" uint32_t sequence_player_get_byte_4c_at_01a64c(const void *object)
{
    return cro::field<uint8_t>(object, 0x4c);
}

// CRO file offset 0x1a654.
extern "C" uint32_t sequence_player_add_constant_at_01a654(uint32_t value)
{
    return value + 0x34;
}

// CRO file offset 0x1a65c.
extern "C" int32_t sequence_player_get_signed_byte_4e_at_01a65c(const void *object)
{
    return cro::field<int8_t>(object, 0x4e);
}

// CRO file offset 0x1a664.
extern "C" int32_t sequence_player_get_signed_byte_4d_at_01a664(const void *object)
{
    return cro::field<int8_t>(object, 0x4d);
}

// CRO file offset 0x1a66c.
extern "C" int32_t sequence_player_get_signed_byte_50_at_01a66c(const void *object)
{
    return cro::field<int8_t>(object, 0x50);
}

// CRO file offset 0x1a674.
extern "C" uint32_t sequence_player_add_constant_at_01a674(uint32_t value)
{
    return value + 0x10;
}

// CRO file offset 0x1a67c.
extern "C" uint32_t sequence_player_add_constant_at_01a67c(uint32_t value)
{
    return value + 0x1c;
}

// CRO file offset 0x1a684.
extern "C" uint32_t sequence_player_get_word_174_at_01a684(const void *object)
{
    return cro::field<uint32_t>(object, 0x174);
}

// CRO file offset 0x1a68c.
extern "C" uint32_t sequence_player_add_constant_at_01a68c(uint32_t value)
{
    return value + 0x1f4;
}

// CRO file offset 0x1d0dc.
extern "C" uint32_t sequence_player_add_constant_at_01d0dc(uint32_t value)
{
    return value + 0x14;
}

// CRO file offset 0x1d0f4.
extern "C" uint32_t sequence_player_add_constant_at_01d0f4(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x1d104.
extern "C" uint32_t sequence_player_add_constant_at_01d104(uint32_t value)
{
    return value + 0xc;
}
