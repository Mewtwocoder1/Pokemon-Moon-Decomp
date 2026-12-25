#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Box_words_00021c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_01968c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Box_release_000234(void *);
extern "C" uint32_t cro_target_Box_words_000554(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_0002e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_000234(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_018f64(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_019708(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_000cc4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_000274(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_000e7c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_words_016a20(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x10e8.
extern "C" uint32_t box_exit_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x12d4.
extern "C" void box_release_result_at_0012d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x2264.
extern "C" uint32_t box_item_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x2a78.
extern "C" void box_release_result_at_002a78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x2a88.
extern "C" uint32_t box_forward_at_002a88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x71bc.
extern "C" void box_release_result_at_0071bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0x71cc.
extern "C" uint32_t box_forward_at_0071cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0x7574.
extern "C" uint32_t box_mark_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x7750.
extern "C" void box_release_result_at_007750(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x7760.
extern "C" uint32_t box_forward_at_007760(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x779c.
extern "C" uint32_t box_upp_bg_draw_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_0002e4(first, second, third, fourth);
}

// CRO file offset 0x7860.
extern "C" void box_release_result_at_007860(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0x7870.
extern "C" uint32_t box_forward_at_007870(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0x9d18.
extern "C" uint32_t box_forward_at_009d18(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000234(first, second, third, fourth);
}

// CRO file offset 0x9f94.
extern "C" uint32_t box_low_bg_frame_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x4c), second, third, fourth);
}

// CRO file offset 0xad84.
extern "C" void box_release_result_at_00ad84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0xad94.
extern "C" uint32_t box_forward_at_00ad94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0xbea0.
extern "C" uint32_t box_all_box_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x70), second, third, fourth);
}

// CRO file offset 0xc378.
extern "C" void box_release_result_at_00c378(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0xc388.
extern "C" uint32_t box_forward_at_00c388(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0xc68c.
extern "C" uint32_t box_escape_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0xcb88.
extern "C" void box_release_result_at_00cb88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0xcb98.
extern "C" uint32_t box_forward_at_00cb98(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0xd6c0.
extern "C" uint32_t box_forward_loaded_at_00d6c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_018f64(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 0x10), second, third, fourth);
}

// CRO file offset 0xda54.
extern "C" uint32_t box_normal_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0xe3dc.
extern "C" void box_release_result_at_00e3dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0xe3ec.
extern "C" uint32_t box_forward_at_00e3ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0xf018.
extern "C" uint32_t box_forward_loaded_at_00f018(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_018f64(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 0x10), second, third, fourth);
}

// CRO file offset 0xf460.
extern "C" uint32_t box_resort_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0xfdc4.
extern "C" void box_release_result_at_00fdc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0xfdd4.
extern "C" uint32_t box_forward_at_00fdd4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x10d08.
extern "C" void box_release_result_at_010d08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0x10d18.
extern "C" uint32_t box_forward_at_010d18(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0x145f0.
extern "C" uint32_t box_forward_at_0145f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_019708(first, second, third, fourth);
}

// CRO file offset 0x1b768.
extern "C" void box_release_result_at_01b768(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0x1b778.
extern "C" uint32_t box_forward_at_01b778(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0x1cc78.
extern "C" void box_release_result_at_01cc78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x1cc88.
extern "C" uint32_t box_forward_at_01cc88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x1cd58.
extern "C" uint32_t box_team_name_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x1cf18.
extern "C" void box_release_result_at_01cf18(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x1cf28.
extern "C" uint32_t box_forward_at_01cf28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x1d69c.
extern "C" void box_release_result_at_01d69c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000554(first, second, third, fourth)));
}

// CRO file offset 0x1d6ac.
extern "C" uint32_t box_forward_at_01d6ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000554(first, second, third, fourth);
}

// CRO file offset 0x1f0ac.
extern "C" uint32_t box_wallpaper_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x1f228.
extern "C" void box_release_result_at_01f228(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x1f238.
extern "C" uint32_t box_forward_at_01f238(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x1fcb8.
extern "C" uint32_t box_forward_loaded_at_01fcb8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_018f64(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 0x10), second, third, fourth);
}

// CRO file offset 0x205ec.
extern "C" uint32_t box_battle_team_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x20b84.
extern "C" void box_release_result_at_020b84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x20b94.
extern "C" uint32_t box_forward_at_020b94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x23f58.
extern "C" uint32_t box_forward_at_023f58(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000234(first, second, third, fourth);
}

// CRO file offset 0x25d64.
extern "C" uint32_t box_forward_at_025d64(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000234(first, second, third, fourth);
}

// CRO file offset 0x25e94.
extern "C" uint32_t box_warrning_message_state_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x25f0c.
extern "C" void box_release_result_at_025f0c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_01968c(first, second, third, fourth)));
}

// CRO file offset 0x25f1c.
extern "C" uint32_t box_forward_at_025f1c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c(first, second, third, fourth);
}

// CRO file offset 0x2614c.
extern "C" uint32_t box_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000cc4(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}

// CRO file offset 0x2649c.
extern "C" uint32_t box_forward_at_02649c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000234(first, second, third, fourth);
}

// CRO file offset 0x274bc.
extern "C" uint32_t box_forward_arguments_at_0274bc(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_Box_words_000274(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x274d0.
extern "C" uint32_t box_forward_arguments_at_0274d0(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_Box_words_000274(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x274e4.
extern "C" void box_release_result_at_0274e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Box_release_000234(reinterpret_cast<void *>(cro_target_Box_words_000e7c(first, second, third, fourth)));
}

// CRO file offset 0x274f4.
extern "C" uint32_t box_forward_at_0274f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_000e7c(first, second, third, fourth);
}

// CRO file offset 0x2785c.
extern "C" uint32_t box_forward_loaded_at_02785c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_016a20(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x34), second, third, fourth);
}

// CRO file offset 0x278d4.
extern "C" uint32_t box_forward_adjusted_at_0278d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27a00.
extern "C" uint32_t box_forward_adjusted_at_027a00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27ad8.
extern "C" uint32_t box_forward_adjusted_at_027ad8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27b70.
extern "C" uint32_t box_draw_member_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_00021c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x34), second, third, fourth);
}

// CRO file offset 0x27be8.
extern "C" uint32_t box_forward_adjusted_at_027be8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27d04.
extern "C" uint32_t box_forward_adjusted_at_027d04(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27e20.
extern "C" uint32_t box_forward_adjusted_at_027e20(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x27f3c.
extern "C" uint32_t box_forward_adjusted_at_027f3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x280ac.
extern "C" uint32_t box_forward_adjusted_at_0280ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x28124.
extern "C" uint32_t box_forward_adjusted_at_028124(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x28210.
extern "C" uint32_t box_forward_adjusted_at_028210(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x28340.
extern "C" uint32_t box_forward_adjusted_at_028340(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x283d0.
extern "C" uint32_t box_forward_adjusted_at_0283d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Box_words_01968c((first - 0x3cu), second, third, fourth);
}
