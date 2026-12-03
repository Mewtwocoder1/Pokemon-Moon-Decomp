#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_RegulationSelect_four_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_0002e0(uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_000318(uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_000488(uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_002dcc;
extern "C" uint32_t cro_target_RegulationSelect_four_0004c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_0004f8(uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_000380(uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_005f78(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_000538(uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_005ff8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_000328(uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_005f4c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_005f20(uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_three_005eb4(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_005e98(uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000560(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_000590(uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_0054b4;
extern "C" uint32_t cro_target_RegulationSelect_four_000628(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_005c18(uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_0055dc;
extern "C" uint32_t cro_target_RegulationSelect_four_000638(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_000628(uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_one_0004c0(uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_00732c;
extern "C" uint32_t cro_target_RegulationSelect_one_000188(uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_00752c;
extern "C" uint32_t cro_target_RegulationSelect_four_0059c0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x16ac.
extern "C" uint32_t regulation_select_field_access_at_0016ac_uint32(uint32_t word_0, uint32_t, uint32_t word_2)
{
    return (word_2 == 0u ? 3u : word_0);
}

// CRO file offset 0x174c.
extern "C" uint32_t regulation_select_call_and_return_at_00174c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    cro_target_RegulationSelect_four_0002e0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    return cro_target_RegulationSelect_one_0002e0(loaded_4);
}

// CRO file offset 0x1b1c.
extern "C" uint32_t regulation_select_call_and_return_at_001b1c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    cro_target_RegulationSelect_four_000318(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    return cro_target_RegulationSelect_two_000318(loaded_5, word_1);
}

// CRO file offset 0x29b0.
extern "C" uint32_t regulation_select_call_and_return_at_0029b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_RegulationSelect_four_000480(word_0, word_1, word_2, word_3);
    return cro_target_RegulationSelect_one_000488((static_cast<uint32_t>(word_0) + 0xe8u));
}

// CRO file offset 0x2da0.
extern "C" uint32_t regulation_select_call_sequence_at_002da0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_002dcc);
    cro_target_RegulationSelect_four_0004c0((static_cast<uint32_t>(word_0) + 0xa4u), word_1, word_2, word_3);
    uint32_t result_7 = cro_target_RegulationSelect_one_0004f8((static_cast<uint32_t>(word_0) + 0xa4u));
    return cro_target_RegulationSelect_one_000380((static_cast<uint32_t>(result_7) - 0xa4u));
}

// CRO file offset 0x3444.
extern "C" uint32_t regulation_select_call_and_return_at_003444_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_RegulationSelect_four_005f78(loaded_5, 1u, 0u, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x10);
    return cro_target_RegulationSelect_two_000538(loaded_9, 1u);
}

// CRO file offset 0x3494.
extern "C" uint32_t regulation_select_call_sequence_at_003494_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    cro_target_RegulationSelect_four_005ff8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    cro_target_RegulationSelect_one_000328(loaded_5);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x40);
    cro_target_RegulationSelect_one_000328(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 8);
    cro_target_RegulationSelect_two_005f4c(word_0, loaded_11);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0x10);
    cro_target_RegulationSelect_two_005f20(word_0, loaded_15);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x10);
    cro_target_RegulationSelect_three_005eb4(loaded_21, 0u, 1u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_23), 0x10);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_25), 0xc8) = 1u;
    cro_target_RegulationSelect_two_005e98(word_0, 0u);
    return 1u;
}

// CRO file offset 0x4318.
extern "C" uint32_t regulation_select_indirect_dispatch_at_004318_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_RegulationSelect_four_000560((static_cast<uint32_t>(word_0) + 0x40u), word_1, word_2, word_3);
    uint32_t result_5 = cro_target_RegulationSelect_one_000590((static_cast<uint32_t>(word_0) + 0x40u));
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0x54);
    uint32_t result_10 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_9)(loaded_7);
    return ((static_cast<uint32_t>(result_10) & ~result_5) != 0u ? 1u : (static_cast<uint32_t>(result_10) & ~result_5));
}

// CRO file offset 0x491c.
extern "C" uint32_t regulation_select_bound_reference_at_00491c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xd8) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xb0) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    return cro_target_RegulationSelect_four_005ff8(loaded_7, loaded_5, 0u, word_3);
}

// CRO file offset 0x4d88.
extern "C" uint32_t regulation_select_bound_reference_at_004d88_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x70);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xd8) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x70);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xb0) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x70);
    return cro_target_RegulationSelect_four_005ff8(loaded_7, loaded_5, 0u, word_3);
}

// CRO file offset 0x5334.
extern "C" uint32_t regulation_select_call_and_return_at_005334_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_RegulationSelect_four_005f78(loaded_5, 1u, 0u, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x10);
    return cro_target_RegulationSelect_two_000538(loaded_9, 1u);
}

// CRO file offset 0x5384.
extern "C" uint32_t regulation_select_call_sequence_at_005384_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    cro_target_RegulationSelect_four_005ff8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    cro_target_RegulationSelect_one_000328(loaded_5);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x40);
    cro_target_RegulationSelect_one_000328(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 8);
    cro_target_RegulationSelect_two_005f4c(word_0, loaded_11);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0x10);
    cro_target_RegulationSelect_two_005f20(word_0, loaded_15);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x10);
    cro_target_RegulationSelect_three_005eb4(loaded_21, 0u, 1u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_23), 0x10);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_25), 0xc8) = 1u;
    cro_target_RegulationSelect_two_005e98(word_0, 1u);
    return 1u;
}

// CRO file offset 0x5498.
extern "C" uint32_t regulation_select_call_and_return_at_005498_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_0054b4);
    uint32_t result_3 = cro_target_RegulationSelect_four_000628((word_0 + 0x38u), reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_0054b4), word_2, word_3);
    return cro_target_RegulationSelect_one_005c18((static_cast<uint32_t>(result_3) - 0x38u));
}

// CRO file offset 0x55b8.
extern "C" uint32_t regulation_select_call_sequence_at_0055b8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_0055dc);
    uint32_t result_3 = cro_target_RegulationSelect_four_000638((word_0 + 0x68u), reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_0055dc), word_2, word_3);
    uint32_t result_5 = cro_target_RegulationSelect_one_000628((static_cast<uint32_t>(result_3) - 0x30u));
    return cro_target_RegulationSelect_one_005c18((static_cast<uint32_t>(result_5) - 0x38u));
}

// CRO file offset 0x5e98.
extern "C" uint32_t regulation_select_field_access_at_005e98_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x70);
    if (loaded_0 != 0u) {
        return word_0;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x8c) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x70) = 1u;
    return word_0;
}

// CRO file offset 0x5ff8.
extern "C" uint32_t regulation_select_call_sequence_at_005ff8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_RegulationSelect_four_000538(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_RegulationSelect_two_000538(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_RegulationSelect_two_000538(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_RegulationSelect_two_000538(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_RegulationSelect_two_000538(loaded_14, 0u);
}

// CRO file offset 0x62e8.
extern "C" uint32_t regulation_select_call_sequence_at_0062e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_RegulationSelect_four_0004c0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_RegulationSelect_one_0004c0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_RegulationSelect_one_0004c0(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_RegulationSelect_one_0004c0(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_RegulationSelect_one_0004c0(loaded_10);
}

// CRO file offset 0x64b4.
extern "C" uint32_t regulation_select_bound_reference_at_0064b4_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xd8) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xb0) = 0u;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    return cro_target_RegulationSelect_four_005ff8(loaded_7, loaded_5, 0u, word_3);
}

// CRO file offset 0x730c.
extern "C" uint32_t regulation_select_call_sequence_at_00730c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_00732c);
    uint32_t result_3 = cro_target_RegulationSelect_four_000628((word_0 + 0x38u), reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_00732c), word_2, word_3);
    uint32_t result_5 = cro_target_RegulationSelect_one_005c18((static_cast<uint32_t>(result_3) - 0x38u));
    return cro_target_RegulationSelect_one_000188(result_5);
}

// CRO file offset 0x745c.
extern "C" uint32_t regulation_select_field_access_at_00745c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    if (loaded_0 != 0u) {
        return word_0;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x60) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x5c) = 1u;
    return word_0;
}

// CRO file offset 0x7504.
extern "C" uint32_t regulation_select_call_sequence_at_007504_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_00752c);
    uint32_t result_3 = cro_target_RegulationSelect_four_000638((word_0 + 0x68u), reinterpret_cast<uintptr_t>(&cro_address_RegulationSelect_00752c), word_2, word_3);
    uint32_t result_5 = cro_target_RegulationSelect_one_000628((static_cast<uint32_t>(result_3) - 0x30u));
    uint32_t result_7 = cro_target_RegulationSelect_one_005c18((static_cast<uint32_t>(result_5) - 0x38u));
    return cro_target_RegulationSelect_one_000188(result_7);
}

// CRO file offset 0x7d08.
extern "C" uint32_t regulation_select_call_and_return_at_007d08_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_RegulationSelect_four_0059c0((static_cast<uint32_t>(word_0) - 0x38u), word_1, word_2, word_3);
    return cro_target_RegulationSelect_one_000188(result_2);
}
