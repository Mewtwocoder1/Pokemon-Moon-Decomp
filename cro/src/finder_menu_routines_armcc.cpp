#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FinderMenu_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_three_0005a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_000600(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_two_000608(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_two_000610(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_three_000678(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6f8.
extern "C" uint32_t finder_menu_call_and_return_at_0006f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_5 = cro_target_FinderMenu_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_FinderMenu_four_0001a0(result_5, loaded_6, word_1, word_2);
}

// CRO file offset 0xe30.
extern "C" uint32_t finder_menu_field_access_at_000e30_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = word_3;
    return word_0;
}

// CRO file offset 0x4bbc.
extern "C" uint32_t finder_menu_call_and_return_at_004bbc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_FinderMenu_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_FinderMenu_three_0005a8(result_4, loaded_5, word_1);
}

// CRO file offset 0x6390.
extern "C" uint32_t finder_menu_call_sequence_at_006390_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_FinderMenu_four_000600(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_FinderMenu_two_000608(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_FinderMenu_two_000610(loaded_8, word_2);
}

// CRO file offset 0x6744.
extern "C" uint32_t finder_menu_call_and_return_at_006744_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_4 = cro_target_FinderMenu_four_000188(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_FinderMenu_three_000678(result_4, loaded_5, word_1);
}
