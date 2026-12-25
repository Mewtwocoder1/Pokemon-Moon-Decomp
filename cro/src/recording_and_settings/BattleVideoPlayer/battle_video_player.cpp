#include "../../leaf_fields.hpp"

// CRO file offset 0x08e8.
extern "C" uint32_t battle_video_player_return_constant()
{
    return 1;
}

// CRO file offset 0x09c8.
extern "C" void battle_video_player_set_byte_54(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x54) = value;
}

// CRO file offset 0x0b74.
extern "C" uint32_t battle_video_player_get_indirect_word_9c_via_44(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x44);
    return cro::field<uint32_t>(child, 0x9c);
}

// CRO file offset 0x2d50.
extern "C" void battle_video_player_clear_fields_at_002d50(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x3924.
extern "C" void battle_video_player_clear_fields_at_003924(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint8_t>(object, 0x10) = 0;
}

// CRO file offset 0x77a8.
extern "C" uint32_t battle_video_player_test_byte_54(const void *object)
{
    return !(cro::field<uint8_t>(object, 0x54) == 5);
}

// CRO file offset 0x8348.
extern "C" void battle_video_player_set_byte_20(void *object, uint32_t, uint8_t second_value)
{
    cro::field<uint8_t>(object, 0x20) = second_value;
}

// CRO file offset 0x8b48.
extern "C" void battle_video_player_clear_fields_at_008b48(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
}

// CRO file offset 0xb3dc.
extern "C" uint32_t battle_video_player_sub_constant_at_00b3dc(uint32_t value)
{
    return value - 0x18;
}

// CRO file offset 0xb3e4.
extern "C" void battle_video_player_set_byte_8(void *object, uint32_t, uint8_t second_value)
{
    cro::field<uint8_t>(object, 8) = second_value;
}

// CRO file offset 0xb3f4.
extern "C" uint32_t battle_video_player_sub_constant_at_00b3f4(uint32_t value)
{
    return value - 0x18;
}

// CRO file offset 0x08f0.
extern "C" uint32_t battle_video_player_return_1_at_0008f0()
{
    return 1;
}

// CRO file offset 0x0900.
extern "C" void battle_video_player_empty_callback_at_000900()
{
}

// CRO file offset 0xa088.
extern "C" uint32_t battle_video_player_return_0_at_00a088()
{
    return 0;
}
