#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_StrInput_four_000518(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_four_000590(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_two_000598(uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_two_0005a0(uint32_t, uint32_t);

// CRO file offset 0x4374.
extern "C" void str_input_field_access_at_004374_void(uint32_t, uint32_t word_1)
{
    uint16_t loaded_0 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 0);
    if (loaded_0 == 0u) {
        cro::field<uint16_t>(reinterpret_cast<void *>(word_1), 0) = 0x3000u;
    }
    uint16_t loaded_4 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 2);
    if (loaded_4 == 0u) {
        cro::field<uint16_t>(reinterpret_cast<void *>(word_1), 2) = 0x3000u;
    }
    uint16_t loaded_7 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_1), 4);
    if (loaded_7 == 0u) {
        cro::field<uint16_t>(reinterpret_cast<void *>(word_1), 4) = 0x3000u;
    }
}

// CRO file offset 0x45c8.
extern "C" uint32_t str_input_field_access_at_0045c8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    uint32_t loaded_1 = (word_1 == 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + (static_cast<uint32_t>(word_2) << 2))), 0) : word_0);
    uint32_t loaded_4 = (word_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_1 + (static_cast<uint32_t>((word_1 != 0u ? (static_cast<uint32_t>(word_2) + word_3) : word_1)) << 2))), 0) : loaded_1);
    return (static_cast<uint32_t>((static_cast<uint32_t>(loaded_4) + (static_cast<uint32_t>(word_4) << 1))) + 4u);
}

// CRO file offset 0x6888.
extern "C" uint32_t str_input_bound_reference_at_006888_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    return cro_target_StrInput_four_000518(loaded_0, (static_cast<uint32_t>(word_1) & 0xffu), word_2, word_3);
}

// CRO file offset 0x70b8.
extern "C" uint32_t str_input_update_renderer_and_draw_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_StrInput_four_000590(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_StrInput_two_000598(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_StrInput_two_0005a0(loaded_8, word_2);
}
