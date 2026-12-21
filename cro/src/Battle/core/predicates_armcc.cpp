#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_one_091738(uint32_t);
extern "C" uint32_t cro_target_Battle_one_089c40(uint32_t);
extern "C" uint32_t cro_target_Battle_four_089c04(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08d1c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_085530(uint32_t);
extern "C" uint32_t cro_target_Battle_one_07ff34(uint32_t);
extern "C" uint32_t cro_target_Battle_zero_079734();
extern "C" uint32_t cro_target_Battle_two_0903c4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_098174(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_098068(uint32_t);
extern "C" uint32_t cro_target_Battle_three_089b38(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_05f2c4[];
extern "C" uint32_t cro_target_Battle_four_001280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_086788(uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_07f740[];
extern "C" uint32_t cro_target_Battle_four_000600(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0903c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_061380(uint32_t);
extern "C" uint32_t cro_target_Battle_one_0612c4(uint32_t);
extern "C" uint32_t cro_target_Battle_four_0018f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08da54(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xd740.
extern "C" uint32_t battle_call_and_return_at_00d740_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_2 = cro_target_Battle_one_091738(loaded_1);
    return (result_2 != 4u ? 2u : 0x1cu);
}

// CRO file offset 0xda08.
extern "C" uint32_t battle_call_and_return_at_00da08_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_2 = cro_target_Battle_one_089c40(loaded_1);
    return (result_2 != 0u ? 0x1cu : 0x10u);
}

// CRO file offset 0xdc30.
extern "C" uint32_t battle_call_sequence_at_00dc30_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_3 = cro_target_Battle_four_089c04(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        uint32_t result_8 = cro_target_Battle_one_089c40(loaded_7);
        return (result_8 != 0u ? 0x1cu : 7u);
    } else {
        return (result_3 != 0u ? 0x1au : result_3);
    }
}

// CRO file offset 0xe920.
extern "C" uint32_t battle_call_and_return_at_00e920_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t result_2 = cro_target_Battle_one_089c40(loaded_1);
    return (result_2 != 0u ? 0x1cu : 0x15u);
}

// CRO file offset 0x2e438.
extern "C" uint32_t battle_call_and_return_at_02e438_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_3 = cro_target_Battle_four_08d1c4(word_0, loaded_2, word_2, word_3);
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_3), 0x1e6);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    return (loaded_4 == loaded_5 ? 1u : 0u);
}

// CRO file offset 0x2e548.
extern "C" uint32_t battle_call_and_return_at_02e548_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xe8);
    uint32_t result_4 = cro_target_Battle_four_0001c8(loaded_2, 0x100u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return (result_4 > loaded_5 ? 1u : 0u);
}

// CRO file offset 0x2e5a8.
extern "C" uint32_t battle_call_sequence_at_02e5a8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_3 = cro_target_Battle_one_085530(result_2);
    return (result_3 != 0x18u ? 1u : 0u);
}

// CRO file offset 0x2e65c.
extern "C" uint32_t battle_call_sequence_at_02e65c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_3 = cro_target_Battle_one_07ff34(result_2);
    return (result_3 == 0u ? 1u : 0u);
}

// CRO file offset 0x2e7c4.
extern "C" uint32_t battle_call_and_return_at_02e7c4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xe8);
    uint32_t result_4 = cro_target_Battle_four_0001c8(loaded_2, 0x100u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return (loaded_5 == result_4 ? 1u : 0u);
}

// CRO file offset 0x2e7ec.
extern "C" uint32_t battle_call_and_return_at_02e7ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xe8);
    uint32_t result_4 = cro_target_Battle_four_0001c8(loaded_2, 0x100u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return (result_4 < loaded_5 ? 1u : 0u);
}

// CRO file offset 0x2e8fc.
extern "C" uint32_t battle_call_and_return_at_02e8fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xe8);
    uint32_t result_4 = cro_target_Battle_four_0001c8(loaded_2, 0x100u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return (loaded_5 != result_4 ? 1u : 0u);
}

// CRO file offset 0x2f4a0.
extern "C" uint32_t battle_call_and_return_at_02f4a0_uint32(uint32_t, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_zero_079734();
    return (result_2 > loaded_1 ? 1u : 0u);
}

// CRO file offset 0x2f520.
extern "C" uint32_t battle_call_and_return_at_02f520_uint32(uint32_t, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_zero_079734();
    return (result_2 == loaded_1 ? 1u : 0u);
}

// CRO file offset 0x2f53c.
extern "C" uint32_t battle_call_and_return_at_02f53c_uint32(uint32_t, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_zero_079734();
    return (result_2 < loaded_1 ? 1u : 0u);
}

// CRO file offset 0x2f558.
extern "C" uint32_t battle_call_sequence_at_02f558_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_5 = cro_target_Battle_two_0903c4(result_2, 8u);
    uint32_t result_9 = cro_target_Battle_two_0903c4(result_2, 0xau);
    return (static_cast<int32_t>(result_5) > static_cast<int32_t>(result_9) ? 1u : 0u);
}

// CRO file offset 0x2f710.
extern "C" uint32_t battle_call_and_return_at_02f710_uint32(uint32_t, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_zero_079734();
    return (result_2 != loaded_1 ? 1u : 0u);
}

// CRO file offset 0x2f944.
extern "C" uint32_t battle_call_sequence_at_02f944_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_5 = cro_target_Battle_two_0903c4(result_2, 8u);
    uint32_t result_9 = cro_target_Battle_two_0903c4(result_2, 0xau);
    return (result_5 != result_9 ? 1u : 0u);
}

// CRO file offset 0x2f97c.
extern "C" uint32_t battle_call_sequence_at_02f97c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t result_2 = cro_target_Battle_four_08d1c4(word_0, loaded_1, word_2, word_3);
    uint32_t result_5 = cro_target_Battle_two_0903c4(result_2, 8u);
    uint32_t result_9 = cro_target_Battle_two_0903c4(result_2, 0xau);
    return (static_cast<int32_t>(result_5) < static_cast<int32_t>(result_9) ? 1u : 0u);
}

// CRO file offset 0x35810.
extern "C" uint32_t battle_indirect_dispatch_at_035810_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xf4);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 0x40000u);
    if (result_6 != 0u) {
        uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0xc);
        return ((loaded_10 + 0x2cu) != 0u ? 1u : 0u);
    } else {
        return result_6;
    }
}

// CRO file offset 0x38f64.
extern "C" uint32_t battle_call_sequence_at_038f64_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    cro_target_Battle_two_098174(loaded_2, 1u);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    uint32_t result_6 = cro_target_Battle_one_098068(loaded_5);
    return (result_6 == 0u ? 1u : 0u);
}

// CRO file offset 0x5da34.
extern "C" uint32_t battle_call_and_return_at_05da34_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t result_1 = cro_target_Battle_three_089b38(word_0, word_1, word_2);
    return (result_1 != 4u ? 1u : 0u);
}

// CRO file offset 0x5f29c.
extern "C" uint32_t battle_call_and_return_at_05f29c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_05f2c4)), 0x10);
    uint32_t result_5 = cro_target_Battle_four_001280(loaded_4, word_0, 0x10u, word_3);
    return (result_5 == 5u ? 1u : 0u);
}

// CRO file offset 0x6a2e8.
extern "C" uint32_t battle_call_and_return_at_06a2e8_uint32(uint32_t word_0)
{
    uint32_t result_2 = cro_target_Battle_two_086788(word_0, 7u);
    return (result_2 != 0u ? 0u : 7u);
}

// CRO file offset 0x73068.
extern "C" uint32_t battle_indirect_dispatch_at_073068_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x7c);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_1);
    if (result_5 == 2u) {
        return (word_1 != 0u ? 1u : 0u);
    } else {
        return (result_5 != 2u ? (word_1 & 1u) : result_5);
    }
}

// CRO file offset 0x7f718.
extern "C" uint32_t battle_call_and_return_at_07f718_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_Battle_07f740)), 8);
    uint32_t result_5 = cro_target_Battle_four_000600(loaded_4, 0x64u, word_2, word_3);
    return (result_5 < word_0 ? 1u : 0u);
}

// CRO file offset 0x91660.
extern "C" uint32_t battle_call_and_return_at_091660_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Battle_four_0903c4(word_0, 0xdu, word_2, word_3);
    return (result_2 == 0u ? 1u : 0u);
}

// CRO file offset 0xb03a4.
extern "C" uint32_t battle_call_and_return_at_0b03a4_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x400);
    if (loaded_1 != 0u) {
        uint32_t result_4 = cro_target_Battle_one_061380(loaded_1);
        return (result_4 == 0u ? 2u : 1u);
    } else {
        return loaded_1;
    }
}

// CRO file offset 0xb06d0.
extern "C" uint32_t battle_call_and_return_at_0b06d0_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x408);
    if (loaded_1 != 0u) {
        uint32_t result_4 = cro_target_Battle_one_0612c4(loaded_1);
        return (result_4 == 0u ? 2u : 1u);
    } else {
        return loaded_1;
    }
}

// CRO file offset 0xdb9dc.
extern "C" uint32_t battle_call_and_return_at_0db9dc_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Battle_four_0018f8(word_1, word_1, word_2, word_3);
    return (result_2 == 0u ? 1u : 0u);
}

// CRO file offset 0xde908.
extern "C" uint32_t battle_indirect_dispatch_at_0de908_uint32(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0xa0);
    uint32_t result_3 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(word_0);
    return (result_3 != 4u ? 1u : 0u);
}

// CRO file offset 0xdec80.
extern "C" uint32_t battle_bound_reference_at_0dec80_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_0 != 0u) {
        return cro_target_Battle_four_08da54(loaded_0, word_1, word_2, word_3);
    } else {
        return (word_1 < 2u ? 1u : 0u);
    }
}

// CRO file offset 0xdfc60.
extern "C" uint32_t battle_field_access_at_0dfc60_uint32(uint32_t word_0)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((word_0 + 0x2f00u)) + 2u)), 0);
    return (loaded_2 == 3u ? 1u : 0u);
}
