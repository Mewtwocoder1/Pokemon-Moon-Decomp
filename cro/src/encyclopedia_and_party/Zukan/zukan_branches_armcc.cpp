#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Zukan_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_002140(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Zukan_release_0001f0(void *);
extern "C" uint32_t cro_target_Zukan_words_004458(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_00969c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_00a660(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_00c454(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_018a14(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_011a70(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_012af4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_000ba0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_000250(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_000ca8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_000cd0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_000d40(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_0204c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_021474(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_023074(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_0240d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_words_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1024.
extern "C" uint32_t zukan_view_bg_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000190(first, second, third, fourth);
}

// CRO file offset 0x2130.
extern "C" void zukan_release_result_at_002130(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_002140(first, second, third, fourth)));
}

// CRO file offset 0x4448.
extern "C" void zukan_release_result_at_004448(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_004458(first, second, third, fourth)));
}

// CRO file offset 0x4e48.
extern "C" uint32_t zukan_forward_at_004e48(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x64d4.
extern "C" uint32_t zukan_forward_at_0064d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x968c.
extern "C" void zukan_release_result_at_00968c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_00969c(first, second, third, fourth)));
}

// CRO file offset 0xa650.
extern "C" void zukan_release_result_at_00a650(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_00a660(first, second, third, fourth)));
}

// CRO file offset 0xc444.
extern "C" void zukan_release_result_at_00c444(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_00c454(first, second, third, fourth)));
}

// CRO file offset 0xd2ec.
extern "C" uint32_t zukan_forward_at_00d2ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0xdd5c.
extern "C" uint32_t zukan_forward_at_00dd5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0xdd74.
extern "C" uint32_t zukan_forward_at_00dd74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x11a60.
extern "C" void zukan_release_result_at_011a60(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_011a70(first, second, third, fourth)));
}

// CRO file offset 0x12ae4.
extern "C" void zukan_release_result_at_012ae4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_012af4(first, second, third, fourth)));
}

// CRO file offset 0x13434.
extern "C" uint32_t zukan_forward_at_013434(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1344c.
extern "C" uint32_t zukan_forward_at_01344c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x13460.
extern "C" uint32_t zukan_forward_at_013460(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x19bf4.
extern "C" uint32_t zukan_delete_layout_work(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000ba0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18), second, third, fourth);
}

// CRO file offset 0x1a198.
extern "C" uint32_t zukan_forward_adjusted_at_01a198(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_Zukan_words_000250((first + 0x18u), second, 0x54u, fourth);
}

// CRO file offset 0x1c098.
extern "C" uint32_t zukan_release_button_manager(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000ca8(first, second, third, fourth);
}

// CRO file offset 0x1ca30.
extern "C" uint32_t zukan_check_button_visible(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000cd0(first, second, third, fourth);
}

// CRO file offset 0x1d290.
extern "C" uint32_t zukan_forward_at_01d290(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1d370.
extern "C" uint32_t zukan_forward_at_01d370(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1d95c.
extern "C" uint32_t zukan_frame_poke_put_cell_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000d40(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x40), second, third, fourth);
}

// CRO file offset 0x1dcbc.
extern "C" uint32_t zukan_forward_at_01dcbc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x1df08.
extern "C" uint32_t zukan_forward_at_01df08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1e438.
extern "C" uint32_t zukan_forward_at_01e438(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x1e8cc.
extern "C" uint32_t zukan_frame_poke_name_cell_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000d40(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x40), second, third, fourth);
}

// CRO file offset 0x1ed4c.
extern "C" uint32_t zukan_forward_at_01ed4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x1ed60.
extern "C" uint32_t zukan_forward_at_01ed60(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x1ed74.
extern "C" uint32_t zukan_forward_at_01ed74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x1ed98.
extern "C" uint32_t zukan_forward_at_01ed98(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1efc4.
extern "C" uint32_t zukan_forward_at_01efc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1f028.
extern "C" uint32_t zukan_forward_at_01f028(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1fdf8.
extern "C" uint32_t zukan_forward_at_01fdf8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x1feb4.
extern "C" uint32_t zukan_forward_at_01feb4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x204b0.
extern "C" void zukan_release_result_at_0204b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_0204c0(first, second, third, fourth)));
}

// CRO file offset 0x20648.
extern "C" uint32_t zukan_forward_at_020648(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x20650.
extern "C" uint32_t zukan_forward_at_020650(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x20ee4.
extern "C" uint32_t zukan_forward_at_020ee4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x2131c.
extern "C" uint32_t zukan_forward_at_02131c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x21464.
extern "C" void zukan_release_result_at_021464(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_021474(first, second, third, fourth)));
}

// CRO file offset 0x216d0.
extern "C" uint32_t zukan_forward_at_0216d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x216e0.
extern "C" uint32_t zukan_forward_at_0216e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x216e8.
extern "C" uint32_t zukan_forward_at_0216e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x216f0.
extern "C" uint32_t zukan_forward_at_0216f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x21708.
extern "C" uint32_t zukan_forward_at_021708(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_018a14(first, second, third, fourth);
}

// CRO file offset 0x21730.
extern "C" uint32_t zukan_forward_at_021730(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x21738.
extern "C" uint32_t zukan_forward_at_021738(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x217ec.
extern "C" uint32_t zukan_forward_at_0217ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x217f4.
extern "C" uint32_t zukan_forward_at_0217f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x2181c.
extern "C" uint32_t zukan_forward_at_02181c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x21824.
extern "C" uint32_t zukan_forward_at_021824(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x218b0.
extern "C" uint32_t zukan_forward_at_0218b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x218ec.
extern "C" uint32_t zukan_forward_at_0218ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x218f4.
extern "C" uint32_t zukan_forward_at_0218f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x21944.
extern "C" uint32_t zukan_forward_at_021944(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x219c4.
extern "C" uint32_t zukan_forward_at_0219c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x219cc.
extern "C" uint32_t zukan_forward_at_0219cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x23064.
extern "C" void zukan_release_result_at_023064(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_023074(first, second, third, fourth)));
}

// CRO file offset 0x23e3c.
extern "C" uint32_t zukan_forward_at_023e3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001f0(first, second, third, fourth);
}

// CRO file offset 0x240c8.
extern "C" void zukan_release_result_at_0240c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(cro_target_Zukan_words_0240d8(first, second, third, fourth)));
}

// CRO file offset 0x24b90.
extern "C" uint32_t zukan_forward_at_024b90(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_0001d8(first, second, third, fourth);
}

// CRO file offset 0x24b98.
extern "C" uint32_t zukan_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Zukan_words_000190(first, second, third, fourth);
}
