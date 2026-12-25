#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_WazaOshie_four_002e44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_two_000478(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_0005f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_WazaOshie_003d30;
extern "C" uint32_t cro_target_WazaOshie_four_0006a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_two_0006a8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_two_0006b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_four_000610(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_one_000198(uint32_t);

// CRO file offset 0x3a00.
extern "C" uint32_t waza_oshie_lower_draw_update_view_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xcc);
    cro_target_WazaOshie_four_002e44(loaded_2, 1u, word_2, word_3);
    return cro_target_WazaOshie_two_000478(word_0, 1u);
}

// CRO file offset 0x3cfc.
extern "C" uint32_t waza_oshie_call_and_return_at_003cfc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x10);
    uint32_t loaded_3_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_4 = cro_target_WazaOshie_four_0005f8(word_0, word_1, loaded_3, loaded_3_next);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0) = reinterpret_cast<uintptr_t>(&cro_address_WazaOshie_003d30);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x84) = word_2;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_4), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x90) = 0u;
    return result_4;
}

// CRO file offset 0x44e8.
extern "C" uint32_t waza_oshie_update_renderer_and_draw_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_WazaOshie_four_0006a0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_WazaOshie_two_0006a8(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_WazaOshie_two_0006b0(loaded_8, word_2);
}

// CRO file offset 0x48bc.
extern "C" uint32_t waza_oshie_call_and_return_at_0048bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_WazaOshie_four_000610((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_WazaOshie_one_000198(result_2);
}

// CRO file offset 0x48d8.
extern "C" void waza_oshie_field_access_at_0048d8_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 1u;
}
