#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TitleMenu_four_000378(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_TitleMenu_0017e0;
extern "C" uint32_t cro_target_TitleMenu_four_0005e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_two_0005f0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_TitleMenu_two_0005f8(uint32_t, uint32_t);

// CRO file offset 0x102c.
extern "C" uint32_t title_menu_field_access_at_00102c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x4c) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = word_3;
    return word_0;
}

// CRO file offset 0x17a0.
extern "C" uint32_t title_menu_call_and_return_at_0017a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_5 = cro_target_TitleMenu_four_000378(word_0, word_1, loaded_2, loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0) = reinterpret_cast<uintptr_t>(&cro_address_TitleMenu_0017e0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x84) = word_2;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_5), 0x94) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x98) = 0u;
    return result_5;
}

// CRO file offset 0x3108.
extern "C" uint32_t title_menu_update_renderer_and_draw_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_TitleMenu_four_0005e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_TitleMenu_two_0005f0(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_TitleMenu_two_0005f8(loaded_8, word_2);
}

// CRO file offset 0x35b4.
extern "C" void title_menu_field_access_at_0035b4_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 1u;
}
