#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_EggHatching_four_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_one_000200(uint32_t);
extern "C" unsigned char cro_address_EggHatching_000d20;
extern "C" uint32_t cro_target_EggHatching_four_000280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_one_000288(uint32_t);
extern "C" uint32_t cro_target_EggHatching_one_000188(uint32_t);
extern "C" unsigned char cro_address_EggHatching_000d40;
extern "C" unsigned char cro_address_EggHatching_001664;
extern "C" uint32_t cro_target_EggHatching_four_000250(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EggHatching_one_000258(uint32_t);
extern "C" unsigned char cro_address_EggHatching_00168c;

// CRO file offset 0x8a0.
extern "C" uint32_t egg_hatching_call_and_return_at_0008a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_EggHatching_four_0001f8(word_0, word_1, word_2, word_3);
    return cro_target_EggHatching_one_000200((static_cast<uint32_t>(word_0) + 0xa8u));
}

// CRO file offset 0xd00.
extern "C" uint32_t egg_hatching_call_sequence_at_000d00_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_EggHatching_000d20);
    uint32_t result_3 = cro_target_EggHatching_four_000280((word_0 + 0x44u), reinterpret_cast<uintptr_t>(&cro_address_EggHatching_000d20), word_2, word_3);
    uint32_t result_5 = cro_target_EggHatching_one_000288((static_cast<uint32_t>(result_3) - 0x44u));
    return cro_target_EggHatching_one_000188(result_5);
}

// CRO file offset 0xd24.
extern "C" uint32_t egg_hatching_call_and_return_at_000d24_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_EggHatching_000d40);
    uint32_t result_3 = cro_target_EggHatching_four_000280((word_0 + 0x44u), reinterpret_cast<uintptr_t>(&cro_address_EggHatching_000d40), word_2, word_3);
    return cro_target_EggHatching_one_000288((static_cast<uint32_t>(result_3) - 0x44u));
}

// CRO file offset 0x163c.
extern "C" uint32_t egg_hatching_call_sequence_at_00163c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0xa0u), 0) = reinterpret_cast<uintptr_t>(&cro_address_EggHatching_001664);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_EggHatching_001664)) + 0x64u);
    uint32_t result_5 = cro_target_EggHatching_four_000250((word_0 + 8u), reinterpret_cast<uintptr_t>(&cro_address_EggHatching_001664), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_EggHatching_001664)) + 0x64u), word_3);
    uint32_t result_7 = cro_target_EggHatching_one_000258((static_cast<uint32_t>(result_5) - 0xa8u));
    return cro_target_EggHatching_one_000188(result_7);
}

// CRO file offset 0x1668.
extern "C" uint32_t egg_hatching_call_and_return_at_001668_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0xa0u), 0) = reinterpret_cast<uintptr_t>(&cro_address_EggHatching_00168c);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_EggHatching_00168c)) + 0x64u);
    uint32_t result_5 = cro_target_EggHatching_four_000250((word_0 + 8u), reinterpret_cast<uintptr_t>(&cro_address_EggHatching_00168c), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_EggHatching_00168c)) + 0x64u), word_3);
    return cro_target_EggHatching_one_000258((static_cast<uint32_t>(result_5) - 0xa8u));
}
