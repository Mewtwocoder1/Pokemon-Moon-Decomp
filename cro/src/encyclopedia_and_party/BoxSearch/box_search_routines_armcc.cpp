#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BoxSearch_four_0003c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_one_0003d0(uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_000448(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_BoxSearch_003dc4;
extern "C" unsigned char cro_address_BoxSearch_004358;
extern "C" uint32_t cro_target_BoxSearch_four_000470(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_two_000478(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_two_000480(uint32_t, uint32_t);

// CRO file offset 0x1940.
extern "C" uint32_t box_search_field_access_at_001940_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_0 != 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0xa) = word_1;
    }
    return loaded_0;
}

// CRO file offset 0x1f6c.
extern "C" uint32_t box_search_field_access_at_001f6c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_0 != 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x16) = word_1;
    }
    return loaded_0;
}

// CRO file offset 0x2240.
extern "C" uint32_t box_search_field_access_at_002240_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    if (loaded_0 != 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0xb) = word_1;
    }
    return loaded_0;
}

// CRO file offset 0x2844.
extern "C" uint32_t box_search_field_access_at_002844_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x28) = word_3;
    return word_0;
}

// CRO file offset 0x3510.
extern "C" uint32_t box_search_lower_draw_setup_numeric_layout_font(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x88);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 8);
    uint32_t result_4 = cro_target_BoxSearch_four_0003c8(loaded_2, loaded_2, word_2, word_3);
    return cro_target_BoxSearch_one_0003d0(result_4);
}

// CRO file offset 0x3d88.
extern "C" uint32_t box_search_call_and_return_at_003d88_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_5 = cro_target_BoxSearch_four_000448(word_0, word_1, loaded_2, loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0) = reinterpret_cast<uintptr_t>(&cro_address_BoxSearch_003dc4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x84) = word_2;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_5), 0x94) = 0u;
    return result_5;
}

// CRO file offset 0x4330.
extern "C" uint32_t box_search_call_and_return_at_004330_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x14);
    uint32_t result_5 = cro_target_BoxSearch_four_000448(word_0, word_1, loaded_2, loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0) = reinterpret_cast<uintptr_t>(&cro_address_BoxSearch_004358);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x80) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_5), 0x84) = word_2;
    return result_5;
}

// CRO file offset 0x4450.
extern "C" uint32_t box_search_field_access_at_004450_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    uint16_t loaded_2 = cro::field<uint16_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(loaded_0) + (static_cast<uint32_t>(word_1) << 1))), 0);
    return loaded_2;
}

// CRO file offset 0x44a8.
extern "C" uint32_t box_search_field_access_at_0044a8_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>((loaded_0 + word_1)), 0);
    return loaded_1;
}

// CRO file offset 0x4c74.
extern "C" uint32_t box_search_update_renderer_and_draw_frame(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_BoxSearch_four_000470(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_BoxSearch_two_000478(loaded_5, word_2);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    return cro_target_BoxSearch_two_000480(loaded_8, word_2);
}

// CRO file offset 0x5ce4.
extern "C" uint32_t box_search_float_fields_at_005ce4_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xc) = 0.0f;
    return word_0;
}

// CRO file offset 0x6d6c.
extern "C" void box_search_field_access_at_006d6c_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x14u), 0) = 1u;
}
