#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_three_08e670(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08c274(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0885e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08d1c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_0907fc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_08db38(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_08daec(uint32_t);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_07c358(uint32_t);
extern "C" uint32_t cro_target_Battle_two_080b94(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0005b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_000e80(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_07b448(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_075b30(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_076d54(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_085a08(uint32_t);
extern "C" uint32_t cro_target_Battle_one_079874(uint32_t);
extern "C" uint32_t cro_target_Battle_two_05e888(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_07d70c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07d678(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_05d598(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0885e4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8754.
extern "C" uint32_t battle_call_sequence_at_008754_uint32(uint32_t word_0, uint32_t, uint32_t word_2)
{
    __align(4) uint8_t local_buffer[12];
    uint32_t loaded_5_0 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_2 + 4u)), 0);
    uint32_t loaded_5_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_2 + 4u)), 4);
    cro_target_Battle_three_08e670(reinterpret_cast<uintptr_t>(local_buffer), loaded_5_0, loaded_5_1);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    uint32_t loaded_10_0 = cro::field<uint32_t>(local_buffer, 0);
    uint32_t loaded_10_1 = cro::field<uint32_t>(local_buffer + 4, 0);
    cro_target_Battle_four_08c274(loaded_9, (static_cast<uint32_t>(loaded_8) & 0xffu), loaded_10_0, loaded_10_1);
    return 1u;
}

// CRO file offset 0x10d38.
extern "C" uint32_t battle_call_and_return_at_010d38_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    __align(4) uint8_t local_buffer[8];
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_2), 0x3cd);
    if (loaded_4 == 6u) {
        cro_target_Battle_four_0885e8(word_0, word_1, reinterpret_cast<uintptr_t>(local_buffer + 4), reinterpret_cast<uintptr_t>(local_buffer));
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        uint8_t loaded_12_0 = cro::field<uint8_t>(local_buffer, 0);
        cro::field<uint8_t>(reinterpret_cast<void *>(loaded_11), 0x3cd) = loaded_12_0;
        return loaded_12_0;
    } else {
        return loaded_4;
    }
}

// CRO file offset 0x2f430.
extern "C" uint32_t battle_call_sequence_at_02f430_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    __align(4) uint8_t local_buffer[16];
    uint32_t result_3 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    if (result_3 != 0u) {
        uint32_t result_7 = cro_target_Battle_two_0907fc(result_3, 0x1cu);
        if (result_7 != 0u) {
            cro_target_Battle_three_08db38(reinterpret_cast<uintptr_t>(local_buffer + 8), result_3, 0x1cu);
            uint32_t loaded_14_0 = cro::field<uint32_t>(local_buffer + 8, 0);
            uint32_t loaded_14_1 = cro::field<uint32_t>(local_buffer + 12, 0);
            cro::field<uint32_t>(local_buffer, 0) = loaded_14_0;
            cro::field<uint32_t>(local_buffer + 4, 0) = loaded_14_1;
            uint32_t result_17 = cro_target_Battle_one_08daec(reinterpret_cast<uintptr_t>(local_buffer));
            return result_17;
        } else {
            return result_7;
        }
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        return 0u;
    }
}

// CRO file offset 0x2fd8c.
extern "C" uint32_t battle_call_sequence_at_02fd8c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    __align(4) uint8_t local_buffer[16];
    uint32_t result_3 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_6 = cro_target_Battle_two_0907fc(result_3, 0x14u);
    if (result_6 != 0u) {
        cro_target_Battle_three_08db38(reinterpret_cast<uintptr_t>(local_buffer + 8), result_3, 0x14u);
        uint32_t loaded_13_0 = cro::field<uint32_t>(local_buffer + 8, 0);
        uint32_t loaded_13_1 = cro::field<uint32_t>(local_buffer + 12, 0);
        cro::field<uint32_t>(local_buffer, 0) = loaded_13_0;
        cro::field<uint32_t>(local_buffer + 4, 0) = loaded_13_1;
        uint32_t result_16 = cro_target_Battle_one_07c358(reinterpret_cast<uintptr_t>(local_buffer));
        return result_16;
    } else {
        return result_6;
    }
}

// CRO file offset 0x5a2f4.
extern "C" uint32_t battle_call_sequence_at_05a2f4_uint32(uint32_t word_0)
{
    __align(4) uint8_t local_buffer[16];
    uint32_t result_4 = cro_target_Battle_two_0907fc(word_0, 0x25u);
    if (result_4 != 0u) {
        cro_target_Battle_three_08db38(reinterpret_cast<uintptr_t>(local_buffer + 8), word_0, 0x25u);
        uint32_t loaded_11_0 = cro::field<uint32_t>(local_buffer + 8, 0);
        uint32_t loaded_11_1 = cro::field<uint32_t>(local_buffer + 12, 0);
        cro::field<uint32_t>(local_buffer, 0) = loaded_11_0;
        cro::field<uint32_t>(local_buffer + 4, 0) = loaded_11_1;
        uint32_t result_14 = cro_target_Battle_one_08daec(reinterpret_cast<uintptr_t>(local_buffer));
        uint32_t result_17 = cro_target_Battle_two_080b94(0x19u, result_14);
        return result_17;
    } else {
        return result_4;
    }
}

// CRO file offset 0x5c3f8.
extern "C" uint32_t battle_call_sequence_at_05c3f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    __align(4) uint8_t local_buffer[12];
    cro_target_Battle_four_0005b0(word_0, reinterpret_cast<uintptr_t>(local_buffer), 1u, word_3);
    cro_target_Battle_three_000e80(word_0, reinterpret_cast<uintptr_t>(local_buffer + 4), 1u);
    uint32_t loaded_11_0 = cro::field<uint32_t>(local_buffer, 0);
    uint32_t result_14 = cro_target_Battle_three_07b448(word_1, loaded_11_0, 0u);
    int8_t loaded_16_0 = cro::field<int8_t>(local_buffer + 4, 0);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 + (result_14 << 2))), 0xf0);
    uint32_t result_18 = cro_target_Battle_two_075b30(loaded_17, loaded_16_0);
    return result_18;
}

// CRO file offset 0x8ed2c.
extern "C" uint32_t battle_call_and_return_at_08ed2c_uint32(uint32_t word_0, uint32_t word_1)
{
    __align(4) uint8_t local_buffer[12];
    cro_target_Battle_four_0885e8(word_0, word_1, reinterpret_cast<uintptr_t>(local_buffer + 4), reinterpret_cast<uintptr_t>(local_buffer));
    uint8_t loaded_5_0 = cro::field<uint8_t>(local_buffer, 0);
    return loaded_5_0;
}

// CRO file offset 0x96384.
extern "C" uint32_t battle_call_sequence_at_096384_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    __align(4) uint8_t local_buffer[12];
    cro_target_Battle_four_0005b0(word_0, reinterpret_cast<uintptr_t>(local_buffer), 1u, word_3);
    cro_target_Battle_three_000e80(word_0, reinterpret_cast<uintptr_t>(local_buffer + 4), 1u);
    uint32_t loaded_11_0 = cro::field<uint32_t>(local_buffer, 0);
    uint32_t result_14 = cro_target_Battle_three_07b448(word_1, loaded_11_0, 0u);
    int8_t loaded_16_0 = cro::field<int8_t>(local_buffer + 4, 0);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 + (result_14 << 2))), 0xf0);
    uint32_t result_18 = cro_target_Battle_two_076d54(loaded_17, loaded_16_0);
    return result_18;
}

// CRO file offset 0xac65c.
extern "C" void battle_call_sequence_at_0ac65c_void(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    __align(4) uint8_t local_buffer[12];
    cro_target_Battle_four_0005b0(word_0, reinterpret_cast<uintptr_t>(local_buffer), 1u, word_3);
    cro_target_Battle_three_000e80(word_0, reinterpret_cast<uintptr_t>(local_buffer + 4), 1u);
    uint32_t loaded_11_0 = cro::field<uint32_t>(local_buffer, 0);
    uint32_t result_14 = cro_target_Battle_three_07b448(word_1, loaded_11_0, 0u);
    uint8_t loaded_16_0 = cro::field<uint8_t>(local_buffer + 4, 0);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 + (result_14 << 2))), 0xf0);
    if (loaded_16_0 != 0u) {
        uint8_t loaded_20 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_17), 0xe0);
        if (loaded_20 != 0u) {
            cro_target_Battle_two_076d54(loaded_17, 1u);
            cro::field<uint8_t>(reinterpret_cast<void *>(loaded_17), 0xe0) = 0u;
        } else {
        }
    } else {
        uint8_t loaded_35 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_17), 0xdb);
        if (loaded_35 != 0u) {
            cro_target_Battle_two_076d54(loaded_17, 0u);
            cro::field<uint8_t>(reinterpret_cast<void *>(loaded_17), 0xe0) = 1u;
        } else {
        }
    }
}

// CRO file offset 0xce810.
extern "C" uint32_t battle_call_sequence_at_0ce810_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    __align(4) uint8_t local_buffer[12];
    uint32_t result_5 = cro_target_Battle_one_085a08(2u);
    if (result_5 == word_2) {
        uint32_t result_9 = cro_target_Battle_one_079874(word_1);
        cro_target_Battle_two_05e888(reinterpret_cast<uintptr_t>(local_buffer), result_9);
        uint16_t loaded_13_0 = cro::field<uint16_t>(local_buffer + 2, 0);
        cro_target_Battle_two_080b94(0x15u, loaded_13_0);
        uint8_t loaded_16_0 = cro::field<uint8_t>(local_buffer + 4, 0);
        uint32_t result_18 = cro_target_Battle_two_080b94(0x17u, loaded_16_0);
        return result_18;
    } else {
        return result_5;
    }
}

// CRO file offset 0xcead0.
extern "C" uint32_t battle_call_sequence_at_0cead0_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    __align(4) uint8_t local_buffer[12];
    uint32_t result_5 = cro_target_Battle_one_085a08(2u);
    if (result_5 == word_2) {
        uint32_t result_9 = cro_target_Battle_one_085a08(0x14u);
        if ((static_cast<uint32_t>((result_9 - 0x100u)) - 0x37u) == 0u) {
            uint32_t result_14 = cro_target_Battle_one_085a08(0x16u);
            if (result_14 != 0u) {
                uint32_t result_18 = cro_target_Battle_one_079874(word_1);
                uint32_t result_21 = cro_target_Battle_two_05e888(reinterpret_cast<uintptr_t>(local_buffer), result_18);
                if (result_21 != 0u) {
                    uint32_t result_27 = cro_target_Battle_three_0855a8(word_1, 3u, word_2);
                    cro_target_Battle_three_07d70c((result_27 + 4u), 1u, 0x12bu);
                    cro_target_Battle_two_07d678((result_27 + 4u), 0x26fu);
                    uint32_t result_37 = cro_target_Battle_one_085a08(0x12u);
                    cro_target_Battle_two_07d678((result_27 + 4u), result_37);
                    uint32_t result_43 = cro_target_Battle_two_07ac90(word_1, result_27);
                    return result_43;
                } else {
                    return result_21;
                }
            } else {
                return result_14;
            }
        } else {
            return result_9;
        }
    } else {
        return result_5;
    }
}

// CRO file offset 0xdea40.
extern "C" uint32_t battle_call_sequence_at_0dea40_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    __align(4) uint8_t local_buffer[8];
    if (loaded_2 != 0u) {
        uint32_t result_7 = cro_target_Battle_two_05d598((loaded_2 == 0u ? (word_1 & 1u) : loaded_2), word_1);
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        cro_target_Battle_four_0885e4(loaded_8, result_7, reinterpret_cast<uintptr_t>(local_buffer + 4), reinterpret_cast<uintptr_t>(local_buffer));
        uint8_t loaded_14_0 = cro::field<uint8_t>(local_buffer, 0);
        return loaded_14_0;
    } else {
        return (loaded_2 == 0u ? (word_1 & 1u) : loaded_2);
    }
}
