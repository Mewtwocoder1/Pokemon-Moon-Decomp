#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Resort_four_015f1c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_014f58(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000758(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000760(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_two_0001c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_three_000d88(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000638(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_0002f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_two_000230(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000958(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_012760(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_015350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_three_015388(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_three_015350(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x7ae4.
extern "C" uint32_t resort_bound_reference_at_007ae4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        return cro_target_Resort_four_015f1c(loaded_0, 2u, word_2, word_3);
    }
}

// CRO file offset 0x9244.
extern "C" uint32_t resort_bound_reference_at_009244_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        if (word_1 == 0u) {
            return cro_target_Resort_four_014f58(loaded_0, 4u, word_2, word_3);
        } else {
            return cro_target_Resort_four_014f58(loaded_0, 0u, word_2, word_3);
        }
    }
}

// CRO file offset 0xfcd0.
extern "C" uint32_t resort_bound_reference_at_00fcd0_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (word_1 == 0u) {
        return cro_target_Resort_four_000758(loaded_1, 0u, 0u, 0u);
    } else {
        cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + 0x5600u)) + 0xebu)), 0) = 5u;
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        return cro_target_Resort_four_000760(loaded_13, 5u, word_0, word_3);
    }
}

// CRO file offset 0xfdd0.
extern "C" uint32_t resort_indirect_dispatch_at_00fdd0_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 8);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_2, 1u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x328);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x18);
    uint32_t result_10 = cro_target_Resort_two_0001c8(loaded_9, 4u);
    if (result_10 != 0u) {
        return result_10;
    } else {
        uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
        uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0);
        uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 0);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_18)(loaded_15, 0xdu, 0u);
    }
}

// CRO file offset 0x152a4.
extern "C" uint32_t resort_call_and_return_at_0152a4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_Resort_four_0001d8(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_Resort_four_000188(loaded_11, word_1, word_2, word_3);
        return cro_target_Resort_three_000d88(result_12, word_1, word_2);
    }
}

// CRO file offset 0x1709c.
extern "C" uint32_t resort_call_and_return_at_01709c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    if (loaded_2 == 0u) {
        return 1u;
    } else {
        uint32_t result_8 = cro_target_Resort_four_000638(loaded_2, word_1, word_2, word_3);
        uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1d);
        if (loaded_9 != result_8) {
            return 0u;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x1a58c.
extern "C" uint32_t resort_call_sequence_at_01a58c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Resort_four_0002f8(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_Resort_two_000230(result_2, 1u);
    if (result_4 == 0u) {
        return 1u;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        if (loaded_10 == 0u) {
            return loaded_10;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x1b4fc.
extern "C" uint32_t resort_call_and_return_at_01b4fc_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) << 2))), 0x664);
    if (loaded_4 == 0u) {
        return 1u;
    } else {
        uint32_t result_12 = cro_target_Resort_four_000958(loaded_4, 0u, 0x1fu, word_3);
        if (result_12 == 0u) {
            return result_12;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x1cef0.
extern "C" uint32_t resort_bound_reference_at_01cef0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 > 0xeu) {
        return word_0;
    } else {
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc8);
        if (loaded_4 == 0u) {
            return loaded_4;
        } else {
            return cro_target_Resort_four_012760(loaded_4, 0u, word_2, word_3);
        }
    }
}

// CRO file offset 0x1eb20.
extern "C" uint32_t resort_call_sequence_at_01eb20_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_5 = cro_target_Resort_four_015350(loaded_2, 0xd1u, 0u, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc8) = result_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_10 = cro_target_Resort_three_015388(loaded_7, 0xf4u, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xcc) = result_10;
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_15 = cro_target_Resort_three_015350(loaded_12, 0xf0u, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd0) = result_15;
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_20 = cro_target_Resort_three_015350(loaded_17, 0xdbu, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd4) = result_20;
    uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_25 = cro_target_Resort_three_015350(loaded_22, 0xeau, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd8) = result_25;
    uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    uint32_t result_30 = cro_target_Resort_three_015350(loaded_27, 0xecu, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xdc) = result_30;
    return result_30;
}

// CRO file offset 0x1f5e4.
extern "C" uint32_t resort_bound_reference_at_01f5e4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 > 7u) {
        return word_0;
    } else {
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
        if (loaded_4 == 0u) {
            return loaded_4;
        } else {
            return cro_target_Resort_four_012760(loaded_4, 0u, word_2, word_3);
        }
    }
}

// CRO file offset 0x224d4.
extern "C" uint32_t resort_bound_reference_at_0224d4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x88);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        return cro_target_Resort_four_015f1c(loaded_0, 2u, word_2, word_3);
    }
}

// CRO file offset 0x225ec.
extern "C" uint32_t resort_bound_reference_at_0225ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    if (loaded_0 == 0u) {
        return loaded_0;
    } else {
        if (word_1 == 0u) {
            return cro_target_Resort_four_014f58(loaded_0, 4u, word_2, word_3);
        } else {
            return cro_target_Resort_four_014f58(loaded_0, 0u, word_2, word_3);
        }
    }
}
