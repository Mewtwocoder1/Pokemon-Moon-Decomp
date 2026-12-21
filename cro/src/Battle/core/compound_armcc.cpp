#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_08d04c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_041050(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_08c080(uint32_t);
extern "C" uint32_t cro_target_Battle_four_039ea4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_039258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08b83c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_043970(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_08b034(uint32_t);
extern "C" uint32_t cro_target_Battle_one_0414e8(uint32_t);
extern "C" uint32_t cro_target_Battle_one_000c90(uint32_t);
extern "C" uint32_t cro_target_Battle_four_067c34(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_06e564(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0612d8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_085a08(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_07d70c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07d678(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_05e648(uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_080f58(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_080b94(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_088774(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_07c358(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x7278.
extern "C" uint32_t battle_call_sequence_at_007278_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_Battle_four_09003c(loaded_2, (static_cast<uint32_t>(loaded_1) & 0xffu), word_2, word_3);
    uint32_t loaded_7_0 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_2) + 4u)), 0);
    uint32_t loaded_7_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_2) + 4u)), 4);
    cro_target_Battle_three_08d04c(result_5, (static_cast<uint32_t>(loaded_7_0) & 0xffu), (static_cast<uint32_t>(loaded_7_1) & 0xffu));
    return 1u;
}

// CRO file offset 0x881c.
extern "C" uint32_t battle_call_sequence_at_00881c_uint32(uint32_t word_0, uint32_t, uint32_t word_2)
{
    uint32_t loaded_1_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_1_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_Battle_four_041050(loaded_2, (static_cast<uint32_t>(loaded_1_1) & 0xffu), (static_cast<uint32_t>(loaded_1_0) & 0xffu), loaded_1_1);
    cro_target_Battle_one_08c080(result_5);
    return 1u;
}

// CRO file offset 0xa02c.
extern "C" uint32_t battle_call_sequence_at_00a02c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    if (loaded_2 == 0u) {
        uint32_t loaded_5_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
        uint32_t loaded_5_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb00);
        cro_target_Battle_four_039ea4(loaded_6, (static_cast<uint32_t>(loaded_5_0) & 0xffu), (static_cast<uint32_t>(loaded_5_1) & 0xffu), word_3);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = (static_cast<uint32_t>(loaded_10) + 1u);
        return 0u;
    } else {
        if (loaded_2 == 1u) {
            uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb00);
            uint32_t result_19 = cro_target_Battle_four_039258(loaded_18, loaded_2, word_2, word_3);
            return (result_19 != 0u ? 1u : result_19);
        } else {
            cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
            return 1u;
        }
    }
}

// CRO file offset 0xa0a0.
extern "C" uint32_t battle_call_sequence_at_00a0a0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_Battle_four_09003c(loaded_2, (static_cast<uint32_t>(loaded_1) & 0xffu), word_2, word_3);
    uint32_t loaded_7_0 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_2) + 4u)), 0);
    uint32_t loaded_7_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_2) + 4u)), 4);
    cro_target_Battle_four_08b83c(result_5, static_cast<uint32_t>(static_cast<uint16_t>(loaded_7_1)), (static_cast<uint32_t>(loaded_7_0) & 0xffu), loaded_7_1);
    return 1u;
}

// CRO file offset 0xb20c.
extern "C" uint32_t battle_call_sequence_at_00b20c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_1_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_Battle_four_043970(loaded_2, (static_cast<uint32_t>(loaded_1_0) & 0xffu), (static_cast<uint32_t>(loaded_1_1) & 0xffu), word_3);
    cro_target_Battle_one_08b034(result_5);
    return 1u;
}

// CRO file offset 0xc17c.
extern "C" uint32_t battle_call_sequence_at_00c17c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_1_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_Battle_four_043970(loaded_2, (static_cast<uint32_t>(loaded_1_0) & 0xffu), (static_cast<uint32_t>(loaded_1_1) & 0xffu), word_3);
    cro_target_Battle_one_0414e8(result_5);
    return 1u;
}

// CRO file offset 0x464e8.
extern "C" uint32_t battle_indirect_dispatch_at_0464e8_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xa0);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    uint32_t loaded_7 = (result_5 != 0u ? cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xea) : result_5);
    if ((!(result_5 != 0u) || (loaded_7 == 0u))) {
        return loaded_7;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
        uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0x64);
        return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_14)(loaded_12);
    }
}

// CRO file offset 0x5f53c.
extern "C" uint32_t battle_field_access_at_05f53c_uint32(uint32_t word_0)
{
    int8_t loaded_1 = cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xea);
    uint32_t loaded_3 = (static_cast<int32_t>(static_cast<uint32_t>(loaded_1)) >= static_cast<int32_t>(6u) ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xeb)) : static_cast<uint32_t>(loaded_1));
    if ((!(static_cast<int32_t>(static_cast<uint32_t>(loaded_1)) >= static_cast<int32_t>(6u)) || (static_cast<int32_t>(loaded_3) < static_cast<int32_t>(6u)))) {
        return 1u;
    } else {
        int8_t loaded_9 = cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xec);
        uint32_t loaded_11 = (static_cast<int32_t>(static_cast<uint32_t>(loaded_9)) >= static_cast<int32_t>(6u) ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xed)) : static_cast<uint32_t>(loaded_9));
        if ((!(static_cast<int32_t>(static_cast<uint32_t>(loaded_9)) >= static_cast<int32_t>(6u)) || (static_cast<int32_t>(loaded_11) < static_cast<int32_t>(6u)))) {
            return 1u;
        } else {
            int8_t loaded_17 = cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xee);
            uint32_t loaded_19 = (static_cast<int32_t>(static_cast<uint32_t>(loaded_17)) >= static_cast<int32_t>(6u) ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xef)) : static_cast<uint32_t>(loaded_17));
            if ((!(static_cast<int32_t>(static_cast<uint32_t>(loaded_17)) >= static_cast<int32_t>(6u)) || (static_cast<int32_t>(loaded_19) < static_cast<int32_t>(6u)))) {
                return 1u;
            } else {
                int8_t loaded_25 = cro::field<int8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x100u)), 0xf0);
                if (static_cast<int32_t>(static_cast<uint32_t>(loaded_25)) >= static_cast<int32_t>(6u)) {
                    return (static_cast<int32_t>(static_cast<uint32_t>(loaded_25)) >= static_cast<int32_t>(6u) ? 0u : static_cast<uint32_t>(loaded_25));
                } else {
                    return 1u;
                }
            }
        }
    }
}

// CRO file offset 0x69674.
extern "C" uint32_t battle_indirect_dispatch_at_069674_uint32(uint32_t word_0)
{
    uint32_t loaded_3_0 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x308u)), 0);
    uint32_t loaded_3_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + 0x308u)), 4);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xb4);
    uint32_t result_7 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(loaded_3_0, (static_cast<uint32_t>(loaded_3_1) & 0xffu));
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x308);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x5c);
    uint32_t result_12 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(loaded_9, result_7);
    if (result_12 == 0u) {
        return result_12;
    } else {
        return cro_target_Battle_one_000c90(result_12);
    }
}

// CRO file offset 0x7c358.
extern "C" uint32_t battle_field_access_at_07c358_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    return ((((static_cast<uint32_t>(loaded_0) & 7u) != 2u) && ((static_cast<uint32_t>(loaded_0) & 7u) != 4u)) ? 0u : ((!((static_cast<uint32_t>(loaded_0) & 7u) != 2u) || ((static_cast<uint32_t>(loaded_0) & 7u) == 4u)) ? (static_cast<uint32_t>(((!((static_cast<uint32_t>(loaded_0) & 7u) != 2u) || ((static_cast<uint32_t>(loaded_0) & 7u) == 4u)) ? (static_cast<uint32_t>(loaded_0) << 18) : loaded_0)) >> 26) : ((!((static_cast<uint32_t>(loaded_0) & 7u) != 2u) || ((static_cast<uint32_t>(loaded_0) & 7u) == 4u)) ? (static_cast<uint32_t>(loaded_0) << 18) : loaded_0)));
}

// CRO file offset 0x7d9a0.
extern "C" uint32_t battle_field_access_at_07d9a0_uint32(uint32_t word_0)
{
    return (((word_0 != 1u) && (word_0 != 6u)) ? 0u : ((!(word_0 != 1u) || (word_0 == 6u)) ? 1u : word_0));
}

// CRO file offset 0x7fcb0.
extern "C" uint32_t battle_field_access_at_07fcb0_uint32(uint32_t word_0)
{
    return (((word_0 != 2u) && (word_0 != 5u)) ? 0u : ((!(word_0 != 2u) || (word_0 == 5u)) ? 1u : word_0));
}

// CRO file offset 0x8a2a0.
extern "C" uint32_t battle_field_access_at_08a2a0_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0);
    return (((loaded_1 != 0u) && (loaded_1 != 1u)) ? 0u : ((!(loaded_1 != 0u) || (loaded_1 == 1u)) ? 1u : loaded_1));
}

// CRO file offset 0x8a2bc.
extern "C" void battle_bound_reference_at_08a2bc_void(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (((word_1 < 4u) && (word_2 < 4u))) {
            cro::field<uint8_t>(reinterpret_cast<void *>((((word_1 < 4u) && (word_2 < 4u)) ? (static_cast<uint32_t>(word_0) + word_1) : word_0)), 4) = word_2;
    }
    if (((word_1 < 4u) && (word_2 < 4u))) {
    } else {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
    }
}

// CRO file offset 0x8c030.
extern "C" uint32_t battle_field_access_at_08c030_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x67);
    uint32_t loaded_3 = (loaded_1 == 2u ? cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x2d0) : loaded_0);
    return (((loaded_1 == 2u) && (loaded_3 == 0u)) ? 1u : ((!(loaded_1 == 2u) || (loaded_3 != 0u)) ? 0u : loaded_3));
}

// CRO file offset 0x90648.
extern "C" uint32_t battle_field_access_at_090648_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    if (loaded_0 == 2u) {
        return 1u;
    } else {
        uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
        uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_6), 0);
        if ((!(loaded_7 != 0u) || (loaded_7 == 1u))) {
            return loaded_7;
        } else {
            if (loaded_7 == 2u) {
                return loaded_7;
            } else {
                if (loaded_7 == 3u) {
                    return (loaded_7 == 3u ? 2u : loaded_7);
                } else {
                    return 1u;
                }
            }
        }
    }
}

// CRO file offset 0x9bb20.
extern "C" uint32_t battle_call_sequence_at_09bb20_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xa9) = (static_cast<uint32_t>(word_1) & 0xffu);
    if ((!((static_cast<uint32_t>(word_1) & 0xffu) != 0u) || ((static_cast<uint32_t>(word_1) & 0xffu) == 1u))) {
        cro_target_Battle_four_067c34(word_0, 1u, word_2, word_3);
        return 0u;
    } else {
        if ((static_cast<uint32_t>(word_1) & 0xffu) != 2u) {
            return ((static_cast<uint32_t>(word_1) & 0xffu) != 2u ? 1u : word_0);
        } else {
            cro_target_Battle_four_067c34(((static_cast<uint32_t>(word_1) & 0xffu) != 2u ? 1u : word_0), 1u, word_2, word_3);
            return 0u;
        }
    }
}

// CRO file offset 0x9d0cc.
extern "C" uint32_t battle_field_access_at_09d0cc_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xd9);
    if (loaded_0 == 1u) {
        return loaded_0;
    } else {
        return (((loaded_0 != 2u) && (loaded_0 != 3u)) ? 0u : ((!(loaded_0 != 2u) || (loaded_0 == 3u)) ? 1u : loaded_0));
    }
}

// CRO file offset 0xb058c.
extern "C" uint32_t battle_call_sequence_at_0b058c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    if (loaded_1 == 0u) {
        return 0u;
    } else {
        uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x38);
        if (loaded_7 == 1u) {
            uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x428);
            cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(loaded_12) + 0x14000u)), 0x194) = 0u;
            return 3u;
        } else {
            if (loaded_7 == 4u) {
                uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x428);
                cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(loaded_21) + 0x14000u)), 0x194) = 3u;
                return 5u;
            } else {
                if (loaded_7 == 3u) {
                    uint32_t loaded_32 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x428);
                    cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(loaded_32) + 0x14000u)), 0x194) = 2u;
                    uint32_t loaded_36 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x400u)) + 0x28u)), 0);
                    uint32_t result_37 = cro_target_Battle_four_06e564(loaded_36, 2u, (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x400u)) + 0x28u), word_3);
                    cro_target_Battle_three_0612d8((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x400u)) + 0x3cu), 0u, result_37);
                    return 4u;
                } else {
                    if (loaded_7 == 2u) {
                        uint32_t loaded_47 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x428);
                        cro::field<uint32_t>(reinterpret_cast<void *>((static_cast<uint32_t>(loaded_47) + 0x14000u)), 0x194) = 1u;
                        return 6u;
                    } else {
                        if (loaded_7 == 5u) {
                            uint32_t loaded_56 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x428);
                            uint32_t result_57 = cro_target_Battle_four_06e564(loaded_56, loaded_7, (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x400u)) + 0x28u), word_3);
                            cro_target_Battle_three_0612d8((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x400u)) + 0x3cu), 1u, result_57);
                            return 4u;
                        } else {
                            return 0u;
                        }
                    }
                }
            }
        }
    }
}

// CRO file offset 0xb7908.
extern "C" void battle_call_and_return_at_0b7908_void(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_4 = cro_target_Battle_four_085a08(3u, word_1, word_2, word_3);
    uint32_t loaded_6 = (result_4 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0) : result_4);
    if (((result_4 == word_2) && (loaded_6 == 1u))) {
            cro::field<uint32_t>(reinterpret_cast<void *>(word_3), 0) = (((result_4 == word_2) && (loaded_6 == 1u)) ? 2u : loaded_6);
    }
    if ((!(result_4 == word_2) || (loaded_6 != 1u))) {
    } else {
    }
}

// CRO file offset 0xc2ccc.
extern "C" uint32_t battle_call_sequence_at_0c2ccc_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_5 = cro_target_Battle_four_085a08(3u, word_1, word_2, word_3);
    uint32_t loaded_7 = (result_5 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0x18) : result_5);
    if ((!(result_5 == word_2) || (loaded_7 != 0u))) {
        return loaded_7;
    } else {
        uint32_t result_15 = cro_target_Battle_three_0855a8(word_1, 3u, word_2);
        cro_target_Battle_three_07d70c((static_cast<uint32_t>(result_15) + 4u), 2u, 0x3fau);
        cro_target_Battle_two_07d678((static_cast<uint32_t>(result_15) + 4u), word_2);
        cro_target_Battle_two_07ac90(word_1, result_15);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_3), 0x18) = 1u;
        return 1u;
    }
}

// CRO file offset 0xd573c.
extern "C" uint32_t battle_call_sequence_at_0d573c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_5 = cro_target_Battle_four_085a08(2u, word_1, word_2, word_3);
    uint32_t loaded_7 = (result_5 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0) : result_5);
    if ((!(result_5 == word_2) || (loaded_7 != 1u))) {
        return loaded_7;
    } else {
        cro_target_Battle_one_05e648(word_0);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_3), 0) = 0u;
        return 0u;
    }
}

// CRO file offset 0xd62c4.
extern "C" uint32_t battle_call_sequence_at_0d62c4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_5 = cro_target_Battle_four_085a08(2u, word_1, word_2, word_3);
    uint32_t loaded_7 = (result_5 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0) : result_5);
    if ((!(result_5 == word_2) || (loaded_7 != 1u))) {
        return loaded_7;
    } else {
        cro_target_Battle_one_05e648(word_0);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_3), 0) = 0u;
        return 0u;
    }
}

// CRO file offset 0xd6d8c.
extern "C" uint32_t battle_call_sequence_at_0d6d8c_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_5 = cro_target_Battle_four_085a08(2u, word_1, word_2, word_3);
    uint32_t loaded_7 = (result_5 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0) : result_5);
    if ((!(result_5 == word_2) || (loaded_7 != 1u))) {
        return loaded_7;
    } else {
        uint32_t result_14 = cro_target_Battle_two_090034(word_1, word_2);
        uint16_t loaded_15 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_14), 0x12);
        if (loaded_15 != 0u) {
            return loaded_15;
        } else {
            return cro_target_Battle_two_080f58(0x39u, 0x2000u);
        }
    }
}

// CRO file offset 0xd84d0.
extern "C" uint32_t battle_field_access_at_0d84d0_uint32(uint32_t, uint32_t, uint32_t word_2, uint32_t, uint32_t word_4)
{
    return (((word_2 == 4u) && (word_4 == 0x6au)) ? 1u : ((!(word_2 == 4u) || (word_4 != 0x6au)) ? 0u : word_4));
}

// CRO file offset 0xd9c08.
extern "C" void battle_call_and_return_at_0d9c08_void(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_4 = cro_target_Battle_four_085a08(2u, word_1, word_2, word_3);
    uint32_t loaded_6 = (result_4 == word_2 ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_3), 0) : result_4);
    if ((!(result_4 == word_2) || (loaded_6 != 1u))) {
    } else {
        cro_target_Battle_two_080b94(0x6au, 1u);
    }
}

// CRO file offset 0xdd478.
extern "C" uint32_t battle_field_access_at_0dd478_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x3d0);
    uint32_t loaded_3 = (loaded_1 != 0u ? cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x67) : loaded_0);
    return (((loaded_1 != 0u) && (loaded_3 != 1u)) ? 1u : ((!(loaded_1 != 0u) || (loaded_3 == 1u)) ? 0u : loaded_3));
}

// CRO file offset 0xddb90.
extern "C" uint32_t battle_call_sequence_at_0ddb90_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa7e);
    uint32_t result_3 = cro_target_Battle_four_088774(word_0, loaded_2, word_1, word_3);
    if ((!(result_3 != 0u) || (result_3 == 1u))) {
        return result_3;
    } else {
        if ((!(result_3 != 2u) || (result_3 == 3u))) {
            return result_3;
        } else {
            cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
            return 0xffu;
        }
    }
}

// CRO file offset 0xddd80.
extern "C" uint32_t battle_call_and_return_at_0ddd80_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc0);
    uint32_t result_4 = cro_target_Battle_four_07c358((static_cast<uint32_t>(word_0) + 0x90u), word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc0);
    return (static_cast<uint32_t>((((result_4 != 0u) ? (result_4 > loaded_5) : (result_4 > 0u)) ? (static_cast<uint32_t>((((result_4 != 0u) ? (result_4 <= loaded_5) : (result_4 <= 0u)) ? 0u : result_4)) - loaded_5) : (((result_4 != 0u) ? (result_4 <= loaded_5) : (result_4 <= 0u)) ? 0u : result_4))) + loaded_2);
}
