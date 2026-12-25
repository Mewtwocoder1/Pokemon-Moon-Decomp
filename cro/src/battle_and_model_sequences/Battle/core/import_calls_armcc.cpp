#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" void cro_target_Battle_two_000718(void *view, uint32_t display);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_000d90(uint32_t);
extern "C" uint32_t cro_target_Battle_three_0004c0(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_0a20a8[];
extern "C" uint32_t cro_target_Battle_one_001448(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001450(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001460(uint32_t);

// The UIView::DrawTree import takes the original display word.
template<unsigned ViewOffset>
static inline void draw_view_for_display(const void *state, uint32_t display)
{
    if (static_cast<uint8_t>(display) == 2) {
        void *view = cro::field<void *>(state, ViewOffset);
        if (view)
            cro_target_Battle_two_000718(view, display);
    }
}

// CRO file offset 0x30858.
extern "C" void battle_ui_bg_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x44758.
extern "C" void battle_ui_yes_no_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x49400.
extern "C" void battle_ui_poke_list_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x4b220.
extern "C" void battle_ui_act_select_frame_draw_view_tree(const void *state, uint32_t display)
{
    if (static_cast<uint8_t>(display) == 2) {
        void *owner = cro::field<void *>(state, 0x24);
        if (owner)
            cro_target_Battle_two_000718(cro::field<void *>(owner, 0x84), display);
    }
}

// CRO file offset 0x4fc7c.
extern "C" void battle_ui_poke_status_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x34>(state, display);
}

// CRO file offset 0x51aa8.
extern "C" void battle_ui_item_confirm_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x527e0.
extern "C" void battle_ui_skill_select_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x30>(state, display);
}

// CRO file offset 0x52dd8.
extern "C" void battle_ui_skill_status_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x38>(state, display);
}

// CRO file offset 0x559f8.
extern "C" void battle_ui_target_select_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x5a908.
extern "C" void battle_ui_poke_entry_confirm_frame_draw_view_tree(const void *state, uint32_t display)
{
    draw_view_for_display<0x28>(state, display);
}

// CRO file offset 0x9b284.
extern "C" uint32_t battle_call_sequence_at_09b284_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    if (loaded_2 == 0u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        uint32_t result_12 = cro_target_Battle_one_000d90(word_0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        return cro_target_Battle_three_0004c0(result_12, loaded_13, word_1);
    } else {
        uint32_t result_19 = cro_target_Battle_one_000d90(word_0);
        uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        return cro_target_Battle_three_0004c0(result_19, loaded_20, word_1);
    }
}

// CRO file offset 0x9f648.
extern "C" uint32_t battle_call_and_return_at_09f648_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t result_3 = cro_target_Battle_one_000d90(word_0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc8);
    return cro_target_Battle_three_0004c0(result_3, loaded_4, word_1);
}

// CRO file offset 0xa2074.
extern "C" uint32_t battle_call_sequence_at_0a2074_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0a20a8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x80) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_Battle_0a20a8)) + 0x64u);
    cro_target_Battle_one_001448(word_0);
    cro_target_Battle_one_001450(word_0);
    return cro_target_Battle_one_001460(word_0);
}
