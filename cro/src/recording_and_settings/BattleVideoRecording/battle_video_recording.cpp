#include "../../leaf_fields.hpp"

// CRO file offset 0x0460.
extern "C" uint32_t battle_video_recording_return_constant()
{
    return 1;
}

// CRO file offset 0x1864.
extern "C" void battle_video_recording_set_byte_25(void *object, uint32_t, uint8_t second_value)
{
    cro::field<uint8_t>(object, 0x25) = second_value;
}

// CRO file offset 0x261c.
extern "C" void battle_video_recording_set_byte_d(void *object, uint32_t, uint8_t second_value)
{
    cro::field<uint8_t>(object, 0xd) = second_value;
}

// CRO file offset 0x262c.
extern "C" uint32_t battle_video_recording_sub_constant(uint32_t value)
{
    return value - 0x18;
}

// CRO file offset 0x0468.
extern "C" uint32_t battle_video_recording_return_1_at_000468()
{
    return 1;
}

// CRO file offset 0x0478.
extern "C" void battle_video_recording_empty_callback_at_000478()
{
}

// CRO file offset 0x1278.
extern "C" uint32_t battle_video_recording_return_2_at_001278()
{
    return 2;
}

// CRO file offset 0x24b8.
extern "C" uint32_t battle_video_recording_return_0_at_0024b8()
{
    return 0;
}
