#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_RegulationSelect_words_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_0011c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_RegulationSelect_release_000188(void *);
extern "C" uint32_t cro_target_RegulationSelect_words_001588(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000388(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_0004e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_005ff8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000560(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_0059c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_words_000668(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8ac.
extern "C" uint32_t regulation_select_cancel_request(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_0001b8(first, second, third, fourth);
}

// CRO file offset 0xe48.
extern "C" uint32_t regulation_select_forward_at_000e48(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x11b4.
extern "C" void regulation_select_release_result_at_0011b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_0011c4(first, second, third, fourth)));
}

// CRO file offset 0x13c8.
extern "C" uint32_t regulation_select_forward_at_0013c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1578.
extern "C" void regulation_select_release_result_at_001578(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_001588(first, second, third, fourth)));
}

// CRO file offset 0x164c.
extern "C" uint32_t regulation_select_forward_at_00164c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1fb4.
extern "C" void regulation_select_release_result_at_001fb4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_000350(first, second, third, fourth)));
}

// CRO file offset 0x2084.
extern "C" void regulation_select_release_result_at_002084(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_000380(first, second, third, fourth)));
}

// CRO file offset 0x2094.
extern "C" uint32_t regulation_select_forward_at_002094(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000380(first, second, third, fourth);
}

// CRO file offset 0x2128.
extern "C" void regulation_select_release_result_at_002128(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_000380(first, second, third, fourth)));
}

// CRO file offset 0x2138.
extern "C" uint32_t regulation_select_forward_at_002138(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000380(first, second, third, fourth);
}

// CRO file offset 0x2628.
extern "C" uint32_t regulation_select_main_lower_view_show_cursor(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000388(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xf0), 0x1u, 0x3u, fourth);
}

// CRO file offset 0x288c.
extern "C" uint32_t regulation_select_main_lower_view_hide_cursor(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000388(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xf0), 0x0u, 0x3u, fourth);
}

// CRO file offset 0x2d18.
extern "C" uint32_t regulation_select_reset_regulation_draw_info(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_0004e8((first + 0xa4u), second, third, fourth);
}

// CRO file offset 0x33e4.
extern "C" uint32_t regulation_select_forward_at_0033e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x33ec.
extern "C" uint32_t regulation_select_forward_at_0033ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x3aa8.
extern "C" uint32_t regulation_select_forward_loaded_at_003aa8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_005ff8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x3c), second, third, fourth);
}

// CRO file offset 0x3ab0.
extern "C" uint32_t regulation_select_regulation_detail_frame_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000560((first + 0x40u), second, third, fourth);
}

// CRO file offset 0x48dc.
extern "C" void regulation_select_release_result_at_0048dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_0059c0(first, second, third, fourth)));
}

// CRO file offset 0x5b00.
extern "C" uint32_t regulation_select_set_regulation_draw_info(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000668((first + 0xa4u), second, cro::field<uint8_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0)), 0x44), fourth);
}

// CRO file offset 0x5c18.
extern "C" uint32_t regulation_select_forward_at_005c18(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000350(first, second, third, fourth);
}

// CRO file offset 0x753c.
extern "C" void regulation_select_release_result_at_00753c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(cro_target_RegulationSelect_words_000380(first, second, third, fourth)));
}

// CRO file offset 0x754c.
extern "C" uint32_t regulation_select_forward_at_00754c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000380(first, second, third, fourth);
}

// CRO file offset 0x7e14.
extern "C" uint32_t regulation_select_forward_adjusted_at_007e14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RegulationSelect_words_000188((first - 8u), second, third, fourth);
}
