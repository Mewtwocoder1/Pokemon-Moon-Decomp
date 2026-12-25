#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FinderMenu_four_0001e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_two_000240(uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_two_0002c0(uint32_t, uint32_t);

// CRO file offset 0xbf4.
extern "C" uint32_t finder_menu_call_sequence_value_at_000bf4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FinderMenu_four_0001e8(word_0, word_1, word_2, word_3);
    cro_target_FinderMenu_two_000240(result_2, 4u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 1u;
    return 1u;
}

// CRO file offset 0x4368.
extern "C" uint32_t finder_menu_call_and_return_value_at_004368(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_FinderMenu_four_000420((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}

// CRO file offset 0x44d0.
extern "C" uint32_t finder_menu_indirect_dispatch_value_at_0044d0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 0u);
    cro_target_FinderMenu_two_0002c0(word_0, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa4) = 4u;
    return 4u;
}

// CRO file offset 0x4704.
extern "C" uint32_t finder_menu_indirect_dispatch_value_at_004704(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 0u);
    cro_target_FinderMenu_two_0002c0(word_0, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x9c) = 3u;
    return 3u;
}

// CRO file offset 0x4938.
extern "C" uint32_t finder_menu_indirect_dispatch_value_at_004938(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 0u);
    cro_target_FinderMenu_two_0002c0(word_0, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xb0) = 6u;
    return 6u;
}
