#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_08926c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07e768(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0894d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0916f0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0887e8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_08926c(uint32_t);
extern "C" uint32_t cro_target_Battle_one_078664(uint32_t);
extern "C" uint32_t cro_target_Battle_two_0782a8(uint32_t, uint32_t);

// CRO file offset 0x1cb70.
extern "C" uint32_t battle_call_sequence_at_01cb70_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Battle_four_08926c(word_1, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_7 = cro_target_Battle_two_07e768(loaded_4, result_3);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_11 = cro_target_Battle_two_0894d0(loaded_9, result_7);
    if (result_11 != 0u) {
        uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        return cro_target_Battle_two_0916f0(loaded_14, result_7);
    } else {
        return result_11;
    }
}

// CRO file offset 0x26fb4.
extern "C" uint32_t battle_call_sequence_at_026fb4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x36) = word_2;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x3c) = word_4;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x34) = word_3;
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint32_t result_10 = cro_target_Battle_two_0887e8(loaded_8, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = result_10;
    uint32_t result_13 = cro_target_Battle_one_08926c(word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x35) = result_13;
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x94) = loaded_15;
    return loaded_15;
}

// CRO file offset 0x3ab54.
extern "C" uint32_t battle_indirect_dispatch_at_03ab54_uint32(uint32_t word_0, uint32_t word_1)
{
    cro_target_Battle_one_078664(word_0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x168);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x216) = result_8;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24c) = 0u;
    return cro_target_Battle_two_0782a8(word_0, 0x41du);
}

// CRO file offset 0x8b960.
extern "C" uint32_t battle_indirect_dispatch_at_08b960_uint32(uint32_t word_0, uint32_t word_1)
{
    cro_target_Battle_one_078664(word_0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x168);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x216) = result_8;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24c) = 0u;
    return result_8;
}
