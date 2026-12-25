#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_LangSelect_four_002a14(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_four_000458(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe08.
extern "C" uint32_t lang_select_indirect_dispatch_value_at_000e08(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_LangSelect_four_002a14(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x20);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, 0u);
}

// CRO file offset 0x25c4.
extern "C" uint32_t lang_select_call_and_return_value_at_0025c4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_LangSelect_four_000458((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}
