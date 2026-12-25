#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_CaptureTutorial_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_three_000288(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_three_000290(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_four_0003d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_CaptureTutorial_002018;
extern "C" unsigned char cro_address_CaptureTutorial_00201c;
extern "C" uint32_t cro_target_CaptureTutorial_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_one_0003e0(uint32_t);

// CRO file offset 0x138c.
extern "C" uint32_t capture_tutorial_call_sequence_at_00138c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8a4);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b0);
        cro_target_CaptureTutorial_four_000270(loaded_2, word_1, loaded_7, word_3);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x8b0u)), 0);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b8);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x8b4);
        cro_target_CaptureTutorial_three_000288(loaded_12, loaded_13, loaded_11);
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x800u)) + 0xb4u)), 0);
        uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
        return cro_target_CaptureTutorial_three_000290(loaded_17, loaded_16, 0u);
    }
}

// CRO file offset 0x1f6c.
extern "C" uint32_t capture_tutorial_call_sequence_at_001f6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_CaptureTutorial_four_0003d8(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(&cro_address_CaptureTutorial_002018);
    uint32_t result_7 = cro_target_CaptureTutorial_four_000180((result_1 + 0x3d0u), reinterpret_cast<uintptr_t>(&cro_address_CaptureTutorial_00201c), 0x90u, 4u);
    uint32_t result_10 = cro_target_CaptureTutorial_one_0003e0((static_cast<uint32_t>((static_cast<uint32_t>(result_7) + 0x400u)) + 0xecu));
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x318) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x880) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x89c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8a0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8a4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8a8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8ac) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8b0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8b4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8b8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x894) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x898) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x884) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x31c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x320) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x324) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x328) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x32c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x330) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x334) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x338) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x33c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x340) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8d4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x8d0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x888) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x88c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu)), 0x890) = 0u;
    return (static_cast<uint32_t>((static_cast<uint32_t>(result_10) - 0x800u)) - 0xbcu);
}
