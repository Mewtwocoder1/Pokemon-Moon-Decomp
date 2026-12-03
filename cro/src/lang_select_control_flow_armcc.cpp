#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_LangSelect_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_four_000440(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_three_000470(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x252c.
extern "C" uint32_t lang_select_bound_reference_at_00252c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return cro_target_LangSelect_four_0001a0(0u, 0u, 0u, 0u);
    } else {
        return cro_target_LangSelect_four_000440(loaded_0, word_1, 3u, word_3);
    }
}

// CRO file offset 0x263c.
extern "C" uint32_t lang_select_call_and_return_at_00263c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_LangSelect_four_0001a0(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_LangSelect_four_000188(loaded_11, word_1, word_2, word_3);
        return cro_target_LangSelect_three_000470(result_12, word_1, word_2);
    }
}
