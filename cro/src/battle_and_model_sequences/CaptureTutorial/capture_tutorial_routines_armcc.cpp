#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_CaptureTutorial_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_three_000288(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_three_000290(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_four_0002f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_two_000300(uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_four_000208(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xf88.
extern "C" uint32_t capture_tutorial_call_sequence_at_000f88_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x89c);
    cro_target_CaptureTutorial_four_000270(loaded_4, word_1, loaded_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x8b0u)), 0);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b8);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b4);
    cro_target_CaptureTutorial_three_000288(loaded_8, loaded_9, loaded_6);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0xb4u)), 0);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    return cro_target_CaptureTutorial_three_000290(loaded_13, loaded_12, 0u);
}

// CRO file offset 0x131c.
extern "C" uint32_t capture_tutorial_field_access_at_00131c_uint32(uint32_t word_0)
{
    return (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0xbcu);
}

// CRO file offset 0x1338.
extern "C" uint32_t capture_tutorial_call_and_return_at_001338_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x334);
    cro_target_CaptureTutorial_four_0002f8(word_0, loaded_2, 0u, (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0x7cu));
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    return cro_target_CaptureTutorial_two_000300(loaded_7, 0u);
}

// CRO file offset 0x4044.
extern "C" uint32_t capture_tutorial_field_access_at_004044_uint32(uint32_t, uint32_t word_1)
{
    return word_1;
}

// CRO file offset 0x404c.
extern "C" uint32_t capture_tutorial_field_access_at_00404c_uint32(uint32_t, uint32_t word_1)
{
    return (static_cast<uint32_t>(word_1) & 0xffu);
}

// CRO file offset 0x4054.
extern "C" uint32_t capture_tutorial_field_access_at_004054_uint32(uint32_t, uint32_t word_1)
{
    return word_1;
}

// CRO file offset 0x4074.
extern "C" uint32_t capture_tutorial_field_access_at_004074_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) & 1u)) << 2))), 0x334);
    return loaded_2;
}

// CRO file offset 0x40f0.
extern "C" uint32_t capture_tutorial_call_and_return_at_0040f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_3 = (word_1 < 3u ? cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 < 3u ? (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2)) : word_0)), 0x888) : (word_1 < 3u ? (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2)) : word_0));
    if (word_1 < 3u) {
        return loaded_3;
    }
    cro_target_CaptureTutorial_four_000208(0u, 0u, 0u, word_3);
    return 0u;
}
