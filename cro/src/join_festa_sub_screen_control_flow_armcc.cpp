#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_0010f4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000348(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000290(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000298(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000238(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000350(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000350(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_005f84(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_0003f0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_0003f8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_three_005ed0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_0060f4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000570(uint32_t);

// CRO file offset 0xb38.
extern "C" uint32_t join_festa_sub_screen_call_and_return_at_000b38_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    if (loaded_1 == 0u) {
        return 1u;
    } else {
        uint32_t result_7 = cro_target_JoinFestaSubScreen_four_0010f4(loaded_1, word_1, word_2, word_3);
        if (result_7 == 0u) {
            return result_7;
        } else {
            return 1u;
        }
    }
}

// CRO file offset 0x1d64.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_001d64_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xdbu, 0u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 1u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 1u);
    }
}

// CRO file offset 0x1db4.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_001db4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000238(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_JoinFestaSubScreen_one_000350(result_2);
    int8_t loaded_4 = cro::field<int8_t>(reinterpret_cast<const void *>(word_0), 0xc8);
    if (result_3 == static_cast<uint32_t>(loaded_4)) {
        return result_3;
    } else {
        uint32_t result_9 = cro_target_JoinFestaSubScreen_two_000350(result_3, static_cast<uint32_t>(loaded_4));
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc8) = result_9;
        return cro_target_JoinFestaSubScreen_one_005f84(word_0);
    }
}

// CRO file offset 0x1de8.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_001de8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xdbu, 1u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 0u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 0u);
    }
}

// CRO file offset 0x2b7c.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_002b7c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xeeu, 0u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 1u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return cro_target_JoinFestaSubScreen_two_0003f0((static_cast<uint32_t>(word_0) + 0xb4u), 0u);
    } else {
        uint32_t result_20 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        cro_target_JoinFestaSubScreen_two_000298(result_20, 1u);
        return cro_target_JoinFestaSubScreen_two_0003f0((static_cast<uint32_t>(word_0) + 0xb4u), 0u);
    }
}

// CRO file offset 0x2bd4.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_002bd4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_JoinFestaSubScreen_four_000238(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x40);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 == 0u) {
        return result_6;
    } else {
        return cro_target_JoinFestaSubScreen_one_0003f8((static_cast<uint32_t>(word_0) + 0xb4u));
    }
}

// CRO file offset 0x2c08.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_002c08_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xeeu, 1u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 0u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return cro_target_JoinFestaSubScreen_two_0003f0((static_cast<uint32_t>(word_0) + 0xb4u), 1u);
    } else {
        uint32_t result_20 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        cro_target_JoinFestaSubScreen_two_000298(result_20, 0u);
        return cro_target_JoinFestaSubScreen_two_0003f0((static_cast<uint32_t>(word_0) + 0xb4u), 1u);
    }
}

// CRO file offset 0x313c.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_00313c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0x8bu, 0u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 1u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 1u);
    }
}

// CRO file offset 0x32fc.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_0032fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0x8bu, 1u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 0u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 0u);
    }
}

// CRO file offset 0x3818.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_003818_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xc0u, 0u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 1u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 1u);
    }
}

// CRO file offset 0x38ec.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_0038ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_four_000340(result_2, 0u, 0xc0u, 1u);
    cro_target_JoinFestaSubScreen_two_000348(word_0, 0u);
    uint32_t result_11 = cro_target_JoinFestaSubScreen_one_000290(word_0);
    if (result_11 == 0u) {
        return result_11;
    } else {
        uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(word_0);
        return cro_target_JoinFestaSubScreen_two_000298(result_17, 0u);
    }
}

// CRO file offset 0x403c.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_00403c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000548(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_JoinFestaSubScreen_one_000350(result_2);
    if (result_4 == 0u) {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
        cro_target_JoinFestaSubScreen_three_005ed0(loaded_7, 0x49u, 0u);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_13)(word_0, 3u);
    } else {
        if (result_2 == 0u) {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
            cro_target_JoinFestaSubScreen_three_005ed0(loaded_20, 0x4au, 0u);
            uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
            uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_24), 0x24);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_26)(word_0, 3u);
        } else {
            uint32_t loaded_31 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
            uint32_t loaded_33 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_31), 0x24);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_33)(word_0, 1u);
        }
    }
}

// CRO file offset 0x40c8.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_0040c8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000350(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
        cro_target_JoinFestaSubScreen_three_005ed0(loaded_5, 0x49u, 0u);
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(word_0, 3u);
    } else {
        uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_16), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_18)(word_0, 0u);
    }
}

// CRO file offset 0x431c.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_00431c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x58);
    if (loaded_3 != 0x49u) {
        return loaded_3;
    } else {
        uint32_t result_8 = cro_target_JoinFestaSubScreen_four_000350(loaded_3, word_1, word_2, word_3);
        if (result_8 == 0u) {
            return result_8;
        } else {
            uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
            uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0x24);
            return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_15)(word_0, 0u);
        }
    }
}

// CRO file offset 0x4944.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_004944_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t result_3 = cro_target_JoinFestaSubScreen_four_0060f4(loaded_2, word_1, word_2, word_3);
    if (result_3 != 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_10)(word_0, 0u);
    }
}

// CRO file offset 0x4c60.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_004c60_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_0001a0(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_JoinFestaSubScreen_one_000570(result_2);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x24);
        return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_10)(word_0, 0u);
    }
}

// CRO file offset 0x4d28.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_004d28_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_5)(loaded_3, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x14);
    cro_target_JoinFestaSubScreen_two_000348(loaded_10, 0u);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x14);
    uint32_t result_14 = cro_target_JoinFestaSubScreen_one_000290(loaded_13);
    cro_target_JoinFestaSubScreen_two_000298(result_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_17), 0xc);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_20)(loaded_18, 1u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint8_t loaded_24 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_23), 0x24);
    if (loaded_24 != 0u) {
        return loaded_24;
    } else {
        uint32_t loaded_29 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        uint32_t loaded_31 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_29), 0xc);
        cro_target_JoinFestaSubScreen_two_000348(loaded_31, 1u);
        uint32_t loaded_33 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        uint32_t loaded_34 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_33), 0xc);
        uint32_t result_35 = cro_target_JoinFestaSubScreen_one_000290(loaded_34);
        return cro_target_JoinFestaSubScreen_two_000298(result_35, 1u);
    }
}
