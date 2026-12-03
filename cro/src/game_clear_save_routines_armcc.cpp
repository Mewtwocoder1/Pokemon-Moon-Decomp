#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_GameClearSave_0013d0;
extern "C" uint32_t cro_target_GameClearSave_four_0003d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_one_0003d8(uint32_t);
extern "C" uint32_t cro_target_GameClearSave_one_0001d0(uint32_t);
extern "C" unsigned char cro_address_GameClearSave_0013f0;
extern "C" uint32_t cro_target_GameClearSave_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x13b0.
extern "C" uint32_t game_clear_save_call_sequence_at_0013b0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_GameClearSave_0013d0);
    uint32_t result_3 = cro_target_GameClearSave_four_0003d0((word_0 + 0x94u), reinterpret_cast<uintptr_t>(&cro_address_GameClearSave_0013d0), word_2, word_3);
    uint32_t result_5 = cro_target_GameClearSave_one_0003d8((static_cast<uint32_t>(result_3) - 0x94u));
    return cro_target_GameClearSave_one_0001d0(result_5);
}

// CRO file offset 0x13d4.
extern "C" uint32_t game_clear_save_call_and_return_at_0013d4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_GameClearSave_0013f0);
    uint32_t result_3 = cro_target_GameClearSave_four_0003d0((word_0 + 0x94u), reinterpret_cast<uintptr_t>(&cro_address_GameClearSave_0013f0), word_2, word_3);
    return cro_target_GameClearSave_one_0003d8((static_cast<uint32_t>(result_3) - 0x94u));
}

// CRO file offset 0x1548.
extern "C" uint32_t game_clear_save_call_and_return_at_001548_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_GameClearSave_four_0001c8((static_cast<uint32_t>(word_0) - 0x80u), word_1, word_2, word_3);
    return cro_target_GameClearSave_one_0001d0(result_2);
}
