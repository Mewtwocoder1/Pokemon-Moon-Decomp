#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_GTS_words_000184(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_002a0c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_GTS_release_0001bc(void *);
extern "C" uint32_t cro_target_GTS_words_0001bc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_000394(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_012bf4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_0003d4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_011a10(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_00dc4c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_00eabc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_000c0c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_000c2c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_000c34(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_00f93c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_00038c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_0126f8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xde4.
extern "C" uint32_t gts_forward_at_000de4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xe54.
extern "C" uint32_t gts_forward_at_000e54(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xea8.
extern "C" uint32_t gts_forward_at_000ea8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xecc.
extern "C" uint32_t gts_forward_at_000ecc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xed4.
extern "C" uint32_t gts_forward_at_000ed4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xefc.
extern "C" uint32_t gts_forward_at_000efc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xf40.
extern "C" uint32_t gts_forward_at_000f40(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xf58.
extern "C" uint32_t gts_forward_at_000f58(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0xf80.
extern "C" uint32_t gts_forward_at_000f80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0x29fc.
extern "C" void gts_release_result_at_0029fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_002a0c(first, second, third, fourth)));
}

// CRO file offset 0x2b28.
extern "C" uint32_t gts_forward_at_002b28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x2b30.
extern "C" uint32_t gts_one_select_menu_lower_view_hide_cursor_on_child_added(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x2bec.
extern "C" uint32_t gts_one_select_menu_lower_view_show_cursor_on_child_removed(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x2bf4.
extern "C" uint32_t gts_one_select_menu_lower_view_show_cursor_when_attached_to_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x2c74.
extern "C" uint32_t gts_one_select_menu_lower_view_hide_cursor_when_detached_from_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x3184.
extern "C" uint32_t gts_forward_at_003184(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x37a4.
extern "C" uint32_t gts_forward_at_0037a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x38d8.
extern "C" uint32_t gts_forward_at_0038d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x38e0.
extern "C" uint32_t gts_forward_at_0038e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x38e8.
extern "C" uint32_t gts_forward_at_0038e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x38f0.
extern "C" void gts_release_result_at_0038f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_0003d4(first, second, third, fourth)));
}

// CRO file offset 0x4b28.
extern "C" uint32_t gts_forward_at_004b28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x4e20.
extern "C" uint32_t gts_search_pokemon_lower_view_hide_cursor_on_child_added(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x5018.
extern "C" uint32_t gts_search_pokemon_lower_view_show_cursor_on_child_removed(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x5088.
extern "C" uint32_t gts_search_pokemon_lower_view_show_cursor_when_attached_to_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x539c.
extern "C" uint32_t gts_search_pokemon_lower_view_hide_cursor_when_detached_from_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x53e8.
extern "C" uint32_t gts_forward_at_0053e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x555c.
extern "C" uint32_t gts_forward_at_00555c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x5564.
extern "C" uint32_t gts_forward_at_005564(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x61d8.
extern "C" uint32_t gts_upload_pokemon_lower_view_hide_cursor_on_child_added(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x63ec.
extern "C" uint32_t gts_upload_pokemon_lower_view_show_cursor_on_child_removed(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x645c.
extern "C" uint32_t gts_upload_pokemon_lower_view_show_cursor_when_attached_to_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x672c.
extern "C" uint32_t gts_upload_pokemon_lower_view_hide_cursor_when_detached_from_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x6778.
extern "C" uint32_t gts_forward_at_006778(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x7304.
extern "C" uint32_t gts_forward_at_007304(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x730c.
extern "C" uint32_t gts_forward_at_00730c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x796c.
extern "C" uint32_t gts_forward_at_00796c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x9db0.
extern "C" uint32_t gts_forward_at_009db0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10(first, second, third, fourth);
}

// CRO file offset 0xa384.
extern "C" uint32_t gts_forward_at_00a384(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10(first, second, third, fourth);
}

// CRO file offset 0xaf44.
extern "C" uint32_t gts_forward_at_00af44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10(first, second, third, fourth);
}

// CRO file offset 0xb430.
extern "C" uint32_t gts_forward_at_00b430(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10(first, second, third, fourth);
}

// CRO file offset 0xc32c.
extern "C" uint32_t gts_forward_at_00c32c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10(first, second, third, fourth);
}

// CRO file offset 0xd2a0.
extern "C" uint32_t gts_forward_at_00d2a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0xdc3c.
extern "C" void gts_release_result_at_00dc3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00dc4c(first, second, third, fourth)));
}

// CRO file offset 0xde98.
extern "C" uint32_t gts_forward_at_00de98(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0xeaac.
extern "C" void gts_release_result_at_00eaac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00eabc(first, second, third, fourth)));
}

// CRO file offset 0x126f8.
extern "C" uint32_t gts_forward_at_0126f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0003d4(first, second, third, fourth);
}

// CRO file offset 0x12b08.
extern "C" uint32_t gts_forward_at_012b08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000c0c(first, second, third, fourth);
}

// CRO file offset 0x12bf4.
extern "C" uint32_t gts_slc_lower_view_base_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000c2c(first, second, third, fourth);
}

// CRO file offset 0x12c3c.
extern "C" uint32_t gts_slc_lower_view_base_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000c34(first, second, third, fourth);
}

// CRO file offset 0x14f28.
extern "C" uint32_t gts_forward_arguments_at_014f28(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00f93c(first, fourth, third, fourth);
}

// CRO file offset 0x14f94.
extern "C" uint32_t gts_forward_loaded_at_014f94(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00f93c(first, cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x144), third, fourth);
}

// CRO file offset 0x151fc.
extern "C" uint32_t gts_forward_at_0151fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x15e88.
extern "C" uint32_t gts_trade_person_refine_search_lower_view_hide_cursor_on_child_added(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x16008.
extern "C" uint32_t gts_trade_person_refine_search_lower_view_show_cursor_on_child_removed(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x16010.
extern "C" uint32_t gts_trade_person_refine_search_lower_view_show_cursor_when_attached_to_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x1u, third, fourth);
}

// CRO file offset 0x16270.
extern "C" uint32_t gts_trade_person_refine_search_lower_view_hide_cursor_when_detached_from_parent(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000394(first, 0x0u, third, fourth);
}

// CRO file offset 0x162bc.
extern "C" uint32_t gts_forward_at_0162bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x163ec.
extern "C" uint32_t gts_forward_at_0163ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x184cc.
extern "C" void gts_release_result_at_0184cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00038c(first, second, third, fourth)));
}

// CRO file offset 0x184dc.
extern "C" uint32_t gts_forward_at_0184dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00038c(first, second, third, fourth);
}

// CRO file offset 0x18888.
extern "C" void gts_release_result_at_018888(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00038c(first, second, third, fourth)));
}

// CRO file offset 0x18898.
extern "C" uint32_t gts_forward_at_018898(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00038c(first, second, third, fourth);
}

// CRO file offset 0x1891c.
extern "C" void gts_release_result_at_01891c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00038c(first, second, third, fourth)));
}

// CRO file offset 0x1892c.
extern "C" uint32_t gts_forward_at_01892c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00038c(first, second, third, fourth);
}

// CRO file offset 0x18930.
extern "C" uint32_t gts_forward_at_018930(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x19058.
extern "C" uint32_t gts_forward_at_019058(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_012bf4(first, second, third, fourth);
}

// CRO file offset 0x192b0.
extern "C" uint32_t gts_forward_at_0192b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc(first, second, third, fourth);
}

// CRO file offset 0x192b8.
extern "C" void gts_release_result_at_0192b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_000c0c(first, second, third, fourth)));
}

// CRO file offset 0x19630.
extern "C" void gts_release_result_at_019630(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_0126f8(first, second, third, fourth)));
}

// CRO file offset 0x19648.
extern "C" uint32_t gts_forward_at_019648(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000184(first, second, third, fourth);
}

// CRO file offset 0x19688.
extern "C" void gts_release_result_at_019688(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(cro_target_GTS_words_00038c(first, second, third, fourth)));
}

// CRO file offset 0x19698.
extern "C" uint32_t gts_forward_at_019698(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_00038c(first, second, third, fourth);
}

// CRO file offset 0x1a47c.
extern "C" uint32_t gts_forward_adjusted_at_01a47c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    first -= 0xa4u;
    __schedule_barrier();
    second = fourth;
    return cro_target_GTS_words_00f93c(first, second, third, fourth);
}

// CRO file offset 0x1a604.
extern "C" uint32_t gts_forward_adjusted_at_01a604(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_000c0c((first - 0xa4u), second, third, fourth);
}

// CRO file offset 0x1b070.
extern "C" uint32_t gts_forward_adjusted_at_01b070(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_0001bc((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b118.
extern "C" uint32_t gts_forward_adjusted_at_01b118(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b1d8.
extern "C" uint32_t gts_forward_adjusted_at_01b1d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b278.
extern "C" uint32_t gts_forward_adjusted_at_01b278(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b2a0.
extern "C" uint32_t gts_forward_adjusted_at_01b2a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b2c8.
extern "C" uint32_t gts_forward_adjusted_at_01b2c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}

// CRO file offset 0x1b39c.
extern "C" uint32_t gts_forward_adjusted_at_01b39c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GTS_words_011a10((first - 8u), second, third, fourth);
}
