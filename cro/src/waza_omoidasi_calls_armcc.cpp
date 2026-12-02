#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_WazaOmoidasi_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_five_000188(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_one_002618(uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_two_000298(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_three_0005d8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_four_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_one_000550(uint32_t);

// CRO file offset 0x820.
extern "C" uint32_t waza_omoidasi_call_sequence_value_at_000820(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_WazaOmoidasi_four_000180(word_0, word_1, word_2, word_3);
    uint32_t result_6 = cro_target_WazaOmoidasi_five_000188(result_1, 1u, 0xafu, 1u, 1u);
    return result_6;
}

// CRO file offset 0x884.
extern "C" uint32_t waza_omoidasi_call_sequence_value_at_000884(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t result_5 = cro_target_WazaOmoidasi_four_0001b0(word_1, 0x80u, 0u, word_3);
    if (result_5 == 0u) {
        return (result_5 == 0u ? 1u : result_5);
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xdc);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xdc) = (loaded_9 ^ 1u);
    cro_target_WazaOmoidasi_one_002618(word_0);
    return 0u;
}

// CRO file offset 0x1f8c.
extern "C" uint32_t waza_omoidasi_call_sequence_value_at_001f8c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_WazaOmoidasi_four_000180(word_0, word_1, word_2, word_3);
    uint32_t result_5 = cro_target_WazaOmoidasi_two_000298(result_2, 0u);
    cro_target_WazaOmoidasi_three_0005d8(result_2, result_5, word_1);
    return result_5;
}

// CRO file offset 0x1fc0.
extern "C" uint32_t waza_omoidasi_call_sequence_value_at_001fc0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_WazaOmoidasi_four_000180(word_0, word_1, word_2, word_3);
    uint32_t result_6 = cro_target_WazaOmoidasi_five_000188(result_1, 1u, 0xaeu, 1u, 1u);
    return result_6;
}

// CRO file offset 0x2914.
extern "C" uint32_t waza_omoidasi_call_sequence_value_at_002914(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t result_3 = cro_target_WazaOmoidasi_four_000548(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return (result_3 == 0u ? 1u : result_3);
    }
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro_target_WazaOmoidasi_one_000550(loaded_7);
    return 0u;
}
