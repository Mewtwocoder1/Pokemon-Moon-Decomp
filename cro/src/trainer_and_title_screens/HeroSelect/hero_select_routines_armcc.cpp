#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_HeroSelect_four_000320(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_HeroSelect_0013d8;
extern "C" uint32_t cro_target_HeroSelect_four_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_HeroSelect_two_0004d8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_HeroSelect_two_0004e0(uint32_t, uint32_t);

// CRO file offset 0x1398.
extern "C" uint32_t hero_select_call_and_return_at_001398_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_5 = cro_target_HeroSelect_four_000320(word_0, word_1, loaded_2, loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0) = reinterpret_cast<uintptr_t>(&cro_address_HeroSelect_0013d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x94) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x84) = word_2;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_5), 0x98) = 0u;
    return result_5;
}

// CRO file offset 0x1db8.
extern "C" uint32_t hero_select_field_access_at_001db8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x44) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = word_3;
    return word_0;
}

// CRO file offset 0x276c.
extern "C" uint32_t hero_select_update_renderer_and_draw_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_HeroSelect_four_0004d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_HeroSelect_two_0004d8(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_HeroSelect_two_0004e0(loaded_8, word_2);
}

// CRO file offset 0x2c18.
extern "C" void hero_select_field_access_at_002c18_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 1u;
}
