#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_000280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_00eebc[];

// CRO file offset 0xee84.
extern "C" uint32_t battle_call_and_return_at_00ee84_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Battle_four_000280(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_00eebc);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = loaded_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = loaded_9;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x34) = loaded_11;
    return result_2;
}
