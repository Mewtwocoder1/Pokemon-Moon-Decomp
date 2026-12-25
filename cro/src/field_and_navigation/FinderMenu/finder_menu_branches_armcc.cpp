#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FinderMenu_words_004738(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_000260(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_0002a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FinderMenu_release_000248(void *);
extern "C" uint32_t cro_target_FinderMenu_words_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_0004d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FinderMenu_words_0005e0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xd80.
extern "C" uint32_t finder_menu_forward_present_member_at_000d80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x40);
    if (child == 0) {
        return 0;
    }
    return cro_target_FinderMenu_words_004738(child, second, third, fourth);
}

// CRO file offset 0x10a4.
extern "C" uint32_t finder_menu_frame_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x40);
    if (child == 0) {
        return 0;
    }
    return cro_target_FinderMenu_words_000260(child, second, third, fourth);
}

// CRO file offset 0x15a0.
extern "C" uint32_t finder_menu_forward_at_0015a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_000248(first, second, third, fourth);
}

// CRO file offset 0x174c.
extern "C" uint32_t finder_menu_bg_draw_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002a0(first, second, third, fourth);
}

// CRO file offset 0x1790.
extern "C" void finder_menu_release_result_at_001790(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x17a0.
extern "C" uint32_t finder_menu_forward_at_0017a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x251c.
extern "C" void finder_menu_release_result_at_00251c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x252c.
extern "C" uint32_t finder_menu_forward_at_00252c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x2860.
extern "C" void finder_menu_release_result_at_002860(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x2870.
extern "C" uint32_t finder_menu_forward_at_002870(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x32a4.
extern "C" void finder_menu_release_result_at_0032a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x32b4.
extern "C" uint32_t finder_menu_forward_at_0032b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x3920.
extern "C" uint32_t finder_menu_update_menu_cursor_if_present(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_FinderMenu_words_0001b8(child, second, third, fourth);
}

// CRO file offset 0x3fb0.
extern "C" uint32_t finder_menu_get_view_button_manager(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0004d8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x4fb8.
extern "C" void finder_menu_release_result_at_004fb8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x4fc8.
extern "C" uint32_t finder_menu_forward_at_004fc8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x5d84.
extern "C" void finder_menu_release_result_at_005d84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x5d94.
extern "C" uint32_t finder_menu_forward_at_005d94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x6168.
extern "C" void finder_menu_release_result_at_006168(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FinderMenu_release_000248(reinterpret_cast<void *>(cro_target_FinderMenu_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x6178.
extern "C" uint32_t finder_menu_forward_at_006178(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0x62b4.
extern "C" uint32_t finder_menu_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0005e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28), second, third, fourth);
}

// CRO file offset 0x6bfc.
extern "C" uint32_t finder_menu_forward_present_member_at_006bfc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28);
    if (child == 0) {
        return 0;
    }
    return cro_target_FinderMenu_words_004738(child, second, third, fourth);
}

// CRO file offset 0x6cf4.
extern "C" uint32_t finder_menu_prepare_renderer_for_draw_from_secondary_base(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FinderMenu_words_0005e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}
