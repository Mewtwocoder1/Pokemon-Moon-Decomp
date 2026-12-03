#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_WazaOshie_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_0004b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_000490(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_three_000550(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_0005c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_three_0005d0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_two_0025f0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_two_0005d8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_000638(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2e44.
extern "C" uint32_t waza_oshie_bound_reference_at_002e44_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return cro_target_WazaOshie_four_0001a8(0u, 0u, 0u, 0u);
    } else {
        return cro_target_WazaOshie_four_0004b0(loaded_0, word_1, 3u, word_3);
    }
}

// CRO file offset 0x3430.
extern "C" uint32_t waza_oshie_call_and_return_at_003430_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_WazaOshie_four_0001a8(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_WazaOshie_four_000490(loaded_11, word_1, word_2, word_3);
        return cro_target_WazaOshie_three_000550(result_12, word_1, word_2);
    }
}

// CRO file offset 0x3818.
extern "C" uint32_t waza_oshie_call_sequence_at_003818_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb0) = loaded_2;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x9c) = loaded_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa0) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x98) = loaded_9;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x18);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa4) = loaded_11;
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xa8) = loaded_13;
    uint8_t loaded_15 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_1), 0x1c);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xac) = loaded_15;
    cro_target_WazaOshie_four_0005c8(word_0, 0x10000u, word_2, word_3);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x88);
    cro_target_WazaOshie_three_0005d0(word_0, loaded_20, 0u);
    uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    cro_target_WazaOshie_two_0025f0(word_0, loaded_24);
    cro_target_WazaOshie_two_0005d8(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xb4) = 1u;
    return 1u;
}

// CRO file offset 0x3ecc.
extern "C" uint32_t waza_oshie_call_and_return_at_003ecc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t result_7 = cro_target_WazaOshie_four_000638(loaded_1, word_1, word_2, word_3);
        if (result_7 == 0u) {
            return result_7;
        } else {
            return 1u;
        }
    }
}
