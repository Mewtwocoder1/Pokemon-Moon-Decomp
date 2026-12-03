#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FinderMenu_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_three_000588(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_four_0004c0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x3e50.
extern "C" uint32_t finder_menu_bound_reference_at_003e50_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return cro_target_FinderMenu_four_000198(0u, 0u, 0u, 0u);
    } else {
        return cro_target_FinderMenu_four_0004d0(loaded_0, word_1, 3u, word_3);
    }
}

// CRO file offset 0x4344.
extern "C" uint32_t finder_menu_bound_reference_at_004344_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (word_1 != 0u) {
            cro::field<uint8_t>(reinterpret_cast<void *>(word_1), 0x45) = word_2;
    }
    if (word_1 != 0u) {
        return word_0;
    } else {
        return cro_target_FinderMenu_four_000198(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x49dc.
extern "C" uint32_t finder_menu_call_and_return_at_0049dc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_FinderMenu_four_000198(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_FinderMenu_four_000188(loaded_11, word_1, word_2, word_3);
        return cro_target_FinderMenu_three_000588(result_12, word_1, word_2);
    }
}

// CRO file offset 0x6768.
extern "C" uint32_t finder_menu_call_and_return_at_006768_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_1 == 0u) {
        cro_target_FinderMenu_four_000198(0u, 0u, 0u, 0u);
        return 1u;
    } else {
        return cro_target_FinderMenu_four_0004c0(loaded_1, word_1, word_2, word_3);
    }
}
