#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Box_four_0002e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_00067c(uint32_t);
extern "C" uint32_t cro_target_Box_four_014b9c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_014b88(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_0182a4(uint32_t);
extern "C" uint32_t cro_target_Box_two_006398(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_014f28(uint32_t);
extern "C" uint32_t cro_target_Box_four_000824(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_00081c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_000534(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_0009c4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_000534(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_00044c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_000374(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_000a54(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_00021c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_00021c(uint32_t, uint32_t);

// CRO file offset 0xad00.
extern "C" uint32_t box_call_and_return_at_00ad00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_0002e4(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9c);
    if (loaded_3 == 0u) {
        return loaded_3;
    } else {
        return cro_target_Box_one_00067c(loaded_3);
    }
}

// CRO file offset 0xba68.
extern "C" uint32_t box_call_sequence_at_00ba68_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0x88) = word_3;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Box_four_014b9c(loaded_5, 0xffffffffu, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint8_t loaded_8 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_7), 0x98);
    if (loaded_8 == 0u) {
        return loaded_7;
    } else {
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x70);
        cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0x9c) = 2u;
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_16), 0x10);
        cro_target_Box_two_014b88(loaded_17, 2u);
        uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 0x10);
        cro_target_Box_one_0182a4(loaded_20);
        uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_22), 0x10);
        cro_target_Box_two_006398(loaded_24, 1u);
        uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_26), 0x10);
        return cro_target_Box_one_014f28(loaded_27);
    }
}

// CRO file offset 0x110e8.
extern "C" uint32_t box_bound_reference_at_0110e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    if (word_1 == 7u) {
        return cro_target_Box_four_000824(loaded_4, word_2, word_3, 1u);
    } else {
        return cro_target_Box_four_00081c(loaded_4, word_2, word_3, word_3);
    }
}

// CRO file offset 0x14ec4.
extern "C" uint32_t box_indirect_dispatch_at_014ec4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb4) = word_1;
    if (word_1 == 0u) {
        return cro_target_Box_four_000534(word_0, 0u, word_2, word_3);
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
        uint32_t result_12 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_11)(word_1);
        cro_target_Box_two_0009c4(word_0, result_12);
        return cro_target_Box_two_000534(word_0, (static_cast<uint32_t>(word_0) + 0x80u));
    }
}

// CRO file offset 0x18e98.
extern "C" uint32_t box_call_and_return_at_018e98_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    if (word_1 == 0u) {
        return cro_target_Box_three_00044c(result_2, 0xfu, 0u);
    } else {
        return cro_target_Box_three_000374(result_2, 0xfu, 0u);
    }
}

// CRO file offset 0x1b0a4.
extern "C" uint32_t box_indirect_dispatch_at_01b0a4_uint32(uint32_t word_0, uint32_t word_1)
{
    if (word_1 == 0u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb4);
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0);
        reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_5)(loaded_3, 0u);
        return 0u;
    } else {
        if (word_1 == 1u) {
            uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb4);
            uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0);
            uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0);
            reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_15)(loaded_13, 7u);
            return 0u;
        } else {
            if (word_1 != 2u) {
                return 1u;
            } else {
                uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb4);
                uint32_t loaded_27 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_26), 0);
                uint32_t loaded_28 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_27), 0);
                reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_28)(loaded_26, 6u);
                return 0u;
            }
        }
    }
}

// CRO file offset 0x1c354.
extern "C" uint32_t box_bound_reference_at_01c354_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 != 0u) {
        return word_0;
    } else {
        uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x14);
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x18);
        return cro_target_Box_four_000a54(loaded_6, word_1, word_2, word_3);
    }
}

// CRO file offset 0x238c0.
extern "C" uint32_t box_call_and_return_at_0238c0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    cro_target_Box_four_00021c(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    if (loaded_5 != 0u) {
        return cro_target_Box_two_00021c(loaded_5, word_1);
    } else {
        uint8_t loaded_12 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x6d);
        if (loaded_12 == 0u) {
            uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
            return cro_target_Box_two_00021c(loaded_15, word_1);
        } else {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
            uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0x58);
            if (loaded_21 == 0u) {
                uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
                return cro_target_Box_two_00021c(loaded_24, word_1);
            } else {
                return cro_target_Box_two_00021c(loaded_21, word_1);
            }
        }
    }
}
