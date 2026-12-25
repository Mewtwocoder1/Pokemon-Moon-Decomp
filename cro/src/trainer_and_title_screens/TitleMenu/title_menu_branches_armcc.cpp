#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TitleMenu_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_words_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_words_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_words_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_TitleMenu_release_000268(void *);
extern "C" uint32_t cro_target_TitleMenu_words_0004b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_words_0005c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_words_000310(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa30.
extern "C" uint32_t title_menu_update_menu_cursor_if_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_TitleMenu_words_0001f0(child, second, third, fourth);
}

// CRO file offset 0x1170.
extern "C" uint32_t title_menu_frame_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x50);
    if (child == 0) {
        return 0;
    }
    return cro_target_TitleMenu_words_0002d8(child, second, third, fourth);
}

// CRO file offset 0x140c.
extern "C" uint32_t title_menu_forward_at_00140c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_000268(first, second, third, fourth);
}

// CRO file offset 0x17e4.
extern "C" void title_menu_release_result_at_0017e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TitleMenu_release_000268(reinterpret_cast<void *>(cro_target_TitleMenu_words_000380(first, second, third, fourth)));
}

// CRO file offset 0x17f4.
extern "C" uint32_t title_menu_forward_at_0017f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_000380(first, second, third, fourth);
}

// CRO file offset 0x2458.
extern "C" uint32_t title_menu_get_view_button_manager(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_0004b0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x2fd8.
extern "C" void title_menu_release_result_at_002fd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TitleMenu_release_000268(reinterpret_cast<void *>(cro_target_TitleMenu_words_000380(first, second, third, fourth)));
}

// CRO file offset 0x2fe8.
extern "C" uint32_t title_menu_forward_at_002fe8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_000380(first, second, third, fourth);
}

// CRO file offset 0x3008.
extern "C" uint32_t title_menu_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_0005c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28), second, third, fourth);
}

// CRO file offset 0x34fc.
extern "C" uint32_t title_menu_get_view_g2d_util(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_000310(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x35f0.
extern "C" uint32_t title_menu_prepare_renderer_for_draw_from_secondary_base(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TitleMenu_words_0005c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}
