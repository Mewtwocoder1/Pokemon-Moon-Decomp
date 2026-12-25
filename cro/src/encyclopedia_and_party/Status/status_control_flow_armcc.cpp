#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Status_four_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0001b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_007858(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0077f4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_007858(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_007230(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_006728(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_0004d0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_0004f0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_007a08(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_007a7c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0006a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_three_0006d0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000708(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_0009c8(uint32_t, uint32_t);

// CRO file offset 0xdd4.
extern "C" uint32_t status_call_and_return_at_000dd4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t result_7 = cro_target_Status_four_000200(loaded_1, word_1, word_2, word_3);
        if (result_7 == 0u) {
            return result_7;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x11c8.
extern "C" uint32_t status_call_and_return_at_0011c8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_1 == 0u) {
        cro_target_Status_four_0001b0(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        return cro_target_Status_four_000240(loaded_1, 3u, word_2, word_3);
    }
}

// CRO file offset 0x1a54.
extern "C" uint32_t status_bound_reference_at_001a54_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
    if (loaded_0 == word_1) {
        return word_0;
    } else {
        return cro_target_Status_four_007858(word_0, word_1, loaded_0, word_3);
    }
}

// CRO file offset 0x1dc4.
extern "C" uint32_t status_call_and_return_at_001dc4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x6c);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
        uint32_t result_8 = cro_target_Status_four_0077f4(loaded_2, loaded_7, word_2, word_3);
        return cro_target_Status_two_007858(word_0, result_8);
    }
}

// CRO file offset 0x1f2c.
extern "C" uint32_t status_call_and_return_at_001f2c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x6c);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
        uint32_t result_8 = cro_target_Status_four_007230(loaded_2, loaded_7, word_2, word_3);
        return cro_target_Status_two_007858(word_0, result_8);
    }
}

// CRO file offset 0x4f00.
extern "C" uint32_t status_lower_main_draw_update_active_and_passive_buttons(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    uint32_t result_3 = cro_target_Status_four_006728(loaded_1, word_1, word_2, word_3);
    if (word_1 == 0u) {
        return cro_target_Status_three_0004d0(result_3, 0u, 1u);
    } else {
        return cro_target_Status_three_0004f0(result_3, 0u, 1u);
    }
}

// CRO file offset 0x64e0.
extern "C" uint32_t status_bound_reference_at_0064e0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x18);
    if (loaded_0 != 0u) {
        return word_0;
    } else {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x19) = word_1;
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        return cro_target_Status_four_007a08(loaded_8, loaded_6, word_1, loaded_6);
    }
}

// CRO file offset 0x6f9c.
extern "C" uint32_t status_call_and_return_at_006f9c_uint32(uint32_t word_0)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xe5);
    if (loaded_2 == 0u) {
        return loaded_2;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
        cro_target_Status_four_007a7c(loaded_8, 0xb1u, 1u, 1u);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
        return cro_target_Status_four_007a7c(loaded_12, 0xb4u, 1u, 1u);
    }
}

// CRO file offset 0x6fe0.
extern "C" uint32_t status_bound_reference_at_006fe0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x94);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        return cro_target_Status_four_0006a0(loaded_0, 1u, word_2, word_3);
    }
}

// CRO file offset 0x7034.
extern "C" uint32_t status_call_and_return_at_007034_uint32(uint32_t word_0)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xe5);
    if (loaded_2 == 1u) {
        return loaded_2;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
        cro_target_Status_four_007a7c(loaded_8, 0xb0u, 1u, 1u);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
        return cro_target_Status_four_007a7c(loaded_12, 0xb5u, 1u, 1u);
    }
}

// CRO file offset 0x70a0.
extern "C" uint32_t status_bound_reference_at_0070a0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x94);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        return cro_target_Status_four_0006a0(loaded_0, 0u, word_2, word_3);
    }
}

// CRO file offset 0x7a08.
extern "C" uint32_t status_call_and_return_at_007a08_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_Status_four_0001b0(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_Status_four_000538(loaded_11, word_1, word_2, word_3);
        return cro_target_Status_three_0006d0(result_12, word_1, word_2);
    }
}

// CRO file offset 0x7b28.
extern "C" uint32_t status_bound_reference_at_007b28_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return cro_target_Status_four_0001b0(0u, 0u, 0u, 0u);
    } else {
        return cro_target_Status_four_000708(loaded_0, word_1, 3u, word_3);
    }
}

// CRO file offset 0xabdc.
extern "C" uint32_t status_call_sequence_at_00abdc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        cro_target_Status_four_0001b0(0u, 0u, 0u, 0u);
        return 0u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_Status_four_000538(loaded_11, word_1, word_2, word_3);
        return cro_target_Status_two_0009c8(result_12, word_1);
    }
}

// CRO file offset 0xb068.
extern "C" uint32_t status_call_and_return_at_00b068_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t result_3 = cro_target_Status_four_006728(loaded_1, word_1, word_2, word_3);
    if (word_1 == 0u) {
        return cro_target_Status_three_0004d0(result_3, 0u, 1u);
    } else {
        return cro_target_Status_three_0004f0(result_3, 0u, 1u);
    }
}
