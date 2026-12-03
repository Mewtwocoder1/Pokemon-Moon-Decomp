#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_NumberInput_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_three_000190(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_four_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x3f0.
extern "C" uint32_t number_input_call_sequence_at_0003f0_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_NumberInput_four_000190(loaded_2, 1u, 7u, word_3);
    if (result_5 == 0u) {
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        uint32_t result_14 = cro_target_NumberInput_three_000190(loaded_11, 1u, 8u);
        if (result_14 != 0u) {
            return 0u;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x538.
extern "C" uint32_t number_input_bound_reference_at_000538_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_0 != 0u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        return cro_target_NumberInput_four_0001d0(loaded_5, loaded_0, word_2, word_3);
    }
}

// CRO file offset 0x10fc.
extern "C" uint32_t number_input_bound_reference_at_0010fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0x54);
    if ((word_2 + 1u) == 0u) {
        return cro_target_NumberInput_four_0001b0(loaded_1, loaded_2, 0x28u, word_3);
    } else {
        return cro_target_NumberInput_four_0001b0(loaded_1, loaded_2, (static_cast<uint32_t>(word_2) + 2u), word_3);
    }
}
