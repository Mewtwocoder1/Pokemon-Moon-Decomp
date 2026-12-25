#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_QuickMatch_four_000298(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_one_0002a0(uint32_t);
extern "C" uint32_t cro_target_QuickMatch_four_000388(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_one_000460(uint32_t);
extern "C" uint32_t cro_target_QuickMatch_four_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_four_000488(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_two_000488(uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_four_002b50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_one_000188(uint32_t);

// CRO file offset 0xe50.
extern "C" uint32_t quick_match_lower_view_update(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_QuickMatch_four_000298(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xac);
    return cro_target_QuickMatch_one_0002a0(loaded_3);
}

// CRO file offset 0x2408.
extern "C" uint32_t quick_match_battle_tree_frame_set_input_enabled(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x30) = 1u;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_3), 5) = 1u;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    return cro_target_QuickMatch_four_000388(loaded_5, 0u, loaded_3, word_3);
}

// CRO file offset 0x2af0.
extern "C" uint32_t quick_match_field_access_at_002af0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    if (loaded_0 == 0u) {
        return word_0;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 1) = word_1;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_4), 2) = word_2;
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_6), 3) = word_3;
    return loaded_6;
}

// CRO file offset 0x3020.
extern "C" uint32_t quick_match_field_access_at_003020_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x3c);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_1), 4);
    return (loaded_2 != 0u ? 4u : loaded_2);
}

// CRO file offset 0x325c.
extern "C" uint32_t quick_match_application_system_update_view_tree(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_QuickMatch_four_000460(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    return cro_target_QuickMatch_one_000460(loaded_4);
}

// CRO file offset 0x3314.
extern "C" uint32_t quick_match_store_context_and_build_application(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = word_1;
    return cro_target_QuickMatch_four_000480(word_0, word_2, word_2, word_3);
}

// CRO file offset 0x3320.
extern "C" uint32_t quick_match_application_system_draw_view_tree(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_QuickMatch_four_000488(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    return cro_target_QuickMatch_two_000488(loaded_5, word_1);
}

// CRO file offset 0x35a0.
extern "C" uint32_t quick_match_call_and_return_at_0035a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QuickMatch_four_002b50((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_QuickMatch_one_000188(result_2);
}

// CRO file offset 0x35d4.
extern "C" uint32_t quick_match_bound_reference_at_0035d4_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 1u;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_3), 5) = 1u;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_QuickMatch_four_000388(loaded_5, 0u, loaded_3, word_3);
}
