#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TitleMenu_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_four_000238(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_four_000310(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_three_000500(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6f4.
extern "C" uint32_t title_menu_bound_reference_at_0006f4_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return cro_target_TitleMenu_four_000190(0u, 0u, 0u, 0u);
    } else {
        return cro_target_TitleMenu_four_000198(loaded_0, word_1, 3u, word_3);
    }
}

// CRO file offset 0xb54.
extern "C" uint32_t title_menu_bound_reference_at_000b54_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_0 == 0u) {
        return 1u;
    } else {
        return cro_target_TitleMenu_four_000238(loaded_0, word_1, word_2, word_3);
    }
}

// CRO file offset 0x25b8.
extern "C" uint32_t title_menu_call_and_return_at_0025b8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_TitleMenu_four_000190(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_TitleMenu_four_000310(loaded_11, word_1, word_2, word_3);
        return cro_target_TitleMenu_three_000500(result_12, word_1, word_2);
    }
}
