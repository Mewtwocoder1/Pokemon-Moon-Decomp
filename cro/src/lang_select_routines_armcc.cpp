#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_LangSelect_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_three_000428(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_three_000448(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_four_000558(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_two_000560(uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_two_000568(uint32_t, uint32_t);

// CRO file offset 0x5e0.
extern "C" uint32_t lang_select_call_and_return_at_0005e0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_5 = cro_target_LangSelect_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_LangSelect_four_000190(result_5, loaded_6, word_1, word_2);
}

// CRO file offset 0x1078.
extern "C" uint32_t lang_select_field_access_at_001078_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = word_3;
    return word_0;
}

// CRO file offset 0x227c.
extern "C" uint32_t lang_select_call_and_return_at_00227c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_LangSelect_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_LangSelect_three_000428(result_4, loaded_5, word_1);
}

// CRO file offset 0x2554.
extern "C" uint32_t lang_select_call_and_return_at_002554_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_LangSelect_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_LangSelect_three_000448(result_4, loaded_5, word_1);
}

// CRO file offset 0x3974.
extern "C" uint32_t lang_select_call_sequence_at_003974_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_LangSelect_four_000558(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_LangSelect_two_000560(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_LangSelect_two_000568(loaded_8, word_2);
}

// CRO file offset 0x3d68.
extern "C" void lang_select_field_access_at_003d68_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 0xbu;
}
