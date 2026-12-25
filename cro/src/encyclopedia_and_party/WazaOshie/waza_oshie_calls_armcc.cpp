#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_WazaOshie_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_one_000198(uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_0004a8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x7a0.
extern "C" uint32_t waza_oshie_call_sequence_value_at_0007a0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_WazaOshie_four_000190(loaded_2, word_1, word_2, word_3);
    cro_target_WazaOshie_one_000198(result_5);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    return 0u;
}

// CRO file offset 0x2e30.
extern "C" uint32_t waza_oshie_call_and_return_value_at_002e30(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_WazaOshie_four_0004a8((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}
