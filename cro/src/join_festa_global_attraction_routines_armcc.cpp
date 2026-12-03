#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_0003f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_one_0003f8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaGlobalAttraction_0021fc;
extern "C" unsigned char cro_address_JoinFestaGlobalAttraction_002e00;
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_one_0004b0(uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaGlobalAttraction_002e20;
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_0003d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_two_000470(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaGlobalAttraction_four_000470(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1bbc.
extern "C" uint32_t join_festa_global_attraction_call_and_return_at_001bbc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_JoinFestaGlobalAttraction_four_0003f0(word_0, word_1, word_2, word_3);
    return cro_target_JoinFestaGlobalAttraction_one_0003f8((static_cast<uint32_t>(word_0) + 0xc8u));
}

// CRO file offset 0x21cc.
extern "C" uint32_t join_festa_global_attraction_call_and_return_at_0021cc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaGlobalAttraction_four_000460(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaGlobalAttraction_0021fc);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x2de0.
extern "C" uint32_t join_festa_global_attraction_call_sequence_at_002de0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaGlobalAttraction_002e00);
    uint32_t result_3 = cro_target_JoinFestaGlobalAttraction_four_000270((word_0 + 0x22cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaGlobalAttraction_002e00), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaGlobalAttraction_one_0004b0((static_cast<uint32_t>(result_3) - 0x22cu));
    return cro_target_JoinFestaGlobalAttraction_one_000188(result_5);
}

// CRO file offset 0x2e04.
extern "C" uint32_t join_festa_global_attraction_call_and_return_at_002e04_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaGlobalAttraction_002e20);
    uint32_t result_3 = cro_target_JoinFestaGlobalAttraction_four_000270((word_0 + 0x22cu), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaGlobalAttraction_002e20), word_2, word_3);
    return cro_target_JoinFestaGlobalAttraction_one_0004b0((static_cast<uint32_t>(result_3) - 0x22cu));
}

// CRO file offset 0x3570.
extern "C" uint32_t join_festa_global_attraction_call_and_return_at_003570_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaGlobalAttraction_four_0003d8(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaGlobalAttraction_two_000470(word_1, 1u);
}

// CRO file offset 0x3674.
extern "C" uint32_t join_festa_global_attraction_call_sequence_at_003674_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaGlobalAttraction_four_000470(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaGlobalAttraction_two_000470(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaGlobalAttraction_two_000470(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaGlobalAttraction_two_000470(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaGlobalAttraction_two_000470(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    return cro_target_JoinFestaGlobalAttraction_two_000470(loaded_17, 0u);
}
