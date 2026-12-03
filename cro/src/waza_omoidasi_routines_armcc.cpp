#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_WazaOmoidasi_four_000598(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_two_0005a0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_four_002220(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2af8.
extern "C" uint32_t waza_omoidasi_call_and_return_at_002af8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_WazaOmoidasi_four_000598(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    return cro_target_WazaOmoidasi_two_0005a0(loaded_6, word_2);
}

// CRO file offset 0x4388.
extern "C" uint32_t waza_omoidasi_bound_reference_at_004388_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    return cro_target_WazaOmoidasi_four_002220((static_cast<uint32_t>(word_0) - 0x84u), word_4, word_2, word_3);
}
