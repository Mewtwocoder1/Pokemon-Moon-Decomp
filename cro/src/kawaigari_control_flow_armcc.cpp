#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Kawaigari_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_0001d0(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_two_000410(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000588(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000428(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_016598(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000578(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_five_000580(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_two_010bdc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_one_000690(uint32_t);
extern "C" uint32_t cro_target_Kawaigari_three_000698(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_three_0006a0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_two_0006b8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000518(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1cf0.
extern "C" uint32_t kawaigari_bound_reference_at_001cf0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    if (loaded_1 == 0u) {
        return loaded_1;
    } else {
        return cro_target_Kawaigari_four_0001b8(loaded_1, word_1, word_2, word_3);
    }
}

// CRO file offset 0x21f0.
extern "C" uint32_t kawaigari_bound_reference_at_0021f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    if (loaded_1 == 0u) {
        return loaded_1;
    } else {
        return cro_target_Kawaigari_four_0003a8(loaded_1, (static_cast<uint32_t>(word_1) & 0xffu), word_2, word_3);
    }
}

// CRO file offset 0x4038.
extern "C" float kawaigari_float_fields_at_004038_float(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x2c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x34) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x3c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x40) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x44) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x48) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x4c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x50) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x54) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x58) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x5c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x60) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x64) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x68) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x6c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x74) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x78) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x7c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x80) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x84) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x88) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x8c) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xa0) = 0.05000000074505806f;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x9c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x98) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x70) = 1.0f;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x94) = 0u;
    return 0.05000000074505806f;
}

// CRO file offset 0x4d14.
extern "C" uint32_t kawaigari_field_access_at_004d14_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_0 == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        if (loaded_3 == 1u) {
            return loaded_3;
        } else {
            return 0u;
        }
    } else {
        if (loaded_0 == 7u) {
            return 1u;
        } else {
            return 0u;
        }
    }
}

// CRO file offset 0xe960.
extern "C" uint32_t kawaigari_call_sequence_at_00e960_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000188(word_0, word_1, word_2, word_3);
    uint32_t result_2 = cro_target_Kawaigari_one_0001d0(result_1);
    uint32_t result_4 = cro_target_Kawaigari_two_000410(result_2, 0u);
    uint32_t result_6 = cro_target_Kawaigari_one_000588(result_4);
    if (result_6 != 0u) {
        return 0u;
    } else {
        return cro_target_Kawaigari_one_000428(result_4);
    }
}

// CRO file offset 0xfee8.
extern "C" uint32_t kawaigari_bound_reference_at_00fee8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    if (word_1 == 0u) {
        return word_0;
    } else {
        return cro_target_Kawaigari_four_016598(word_0, word_1, 0u, word_3);
    }
}

// CRO file offset 0x11c8c.
extern "C" uint32_t kawaigari_call_sequence_at_011c8c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Kawaigari_four_000188(word_0, word_1, word_2, word_3);
    uint32_t result_2 = cro_target_Kawaigari_one_0001d0(result_1);
    uint32_t result_4 = cro_target_Kawaigari_two_000410(result_2, 0u);
    uint32_t result_6 = cro_target_Kawaigari_one_000588(result_4);
    if (result_6 != 0u) {
        return 0u;
    } else {
        return cro_target_Kawaigari_one_000428(result_4);
    }
}

// CRO file offset 0x11ebc.
extern "C" uint32_t kawaigari_call_sequence_at_011ebc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Kawaigari_four_000578(word_0, word_1, word_2, word_3);
    cro_target_Kawaigari_five_000580(result_2, 0u, 6u, 1u, 1u);
    cro_target_Kawaigari_two_010bdc(word_0, 1u);
    uint32_t result_13 = cro_target_Kawaigari_one_000690(word_0);
    cro_target_Kawaigari_three_000698(result_13, 2u, 0u);
    cro_target_Kawaigari_three_0006a0(result_13, 2u, 1u);
    uint32_t result_23 = cro_target_Kawaigari_one_000690(word_0);
    cro_target_Kawaigari_three_000698(result_23, 3u, 0u);
    cro_target_Kawaigari_three_0006a0(result_23, 3u, 1u);
    return cro_target_Kawaigari_two_0006b8(word_0, 0u);
}

// CRO file offset 0x2198c.
extern "C" uint32_t kawaigari_bound_reference_at_02198c_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return word_1;
    } else {
        return cro_target_Kawaigari_four_000518(word_1, word_1, word_2, word_3);
    }
}
