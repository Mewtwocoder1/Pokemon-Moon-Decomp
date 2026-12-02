#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFesta_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_00949c(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_000388(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_0094c8(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_0094f4(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_008db8(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_009508(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_008df4(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_000470(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_009790(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_000600(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_00b6b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_00951c(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_000638(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_000640(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_000648(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_0006f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_one_000790(uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_00abf0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_00ad4c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_0009a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_four_000328(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xccc.
extern "C" uint32_t join_festa_call_and_return_value_at_000ccc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 4);
    cro_target_JoinFesta_four_000180(((loaded_5 + 0x4e000u) + 0xf20u), loaded_2, word_2, word_3);
    return 0u;
}

// CRO file offset 0xd60.
extern "C" uint32_t join_festa_call_and_return_value_at_000d60(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 4);
    cro_target_JoinFesta_four_0001a0(((loaded_5 + 0x4e000u) + 0xf20u), loaded_2, word_2, word_3);
    return 0u;
}

// CRO file offset 0xdec.
extern "C" uint32_t join_festa_call_and_return_value_at_000dec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    cro_target_JoinFesta_four_0001b8(((loaded_6 + 0x4e000u) + 0xf20u), (loaded_2 & 0xffu), word_2, word_3);
    return 0u;
}

// CRO file offset 0x29e8.
extern "C" uint32_t join_festa_call_sequence_value_at_0029e8(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_JoinFesta_one_00949c(loaded_8);
    return 0u;
}

// CRO file offset 0x2be0.
extern "C" uint32_t join_festa_call_sequence_value_at_002be0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_JoinFesta_four_000380(word_0, word_1, word_2, word_3);
    cro_target_JoinFesta_one_000388(result_1);
    return 0u;
}

// CRO file offset 0x3038.
extern "C" uint32_t join_festa_call_sequence_value_at_003038(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_JoinFesta_one_0094c8(loaded_8);
    return 0u;
}

// CRO file offset 0x3068.
extern "C" uint32_t join_festa_call_sequence_value_at_003068(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_JoinFesta_one_0094f4(loaded_8);
    return 0u;
}

// CRO file offset 0x316c.
extern "C" uint32_t join_festa_call_sequence_value_at_00316c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    uint32_t result_6 = cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    if (result_6 == 2u) {
        return (result_6 == 2u ? 0u : result_6);
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x10);
    cro_target_JoinFesta_one_008db8(loaded_11);
    return 0u;
}

// CRO file offset 0x32cc.
extern "C" uint32_t join_festa_call_sequence_value_at_0032cc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_JoinFesta_one_009508(loaded_8);
    return 0u;
}

// CRO file offset 0x34d0.
extern "C" uint32_t join_festa_call_sequence_value_at_0034d0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    uint32_t result_6 = cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    if (result_6 == 2u) {
        return (result_6 == 2u ? 0u : result_6);
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x10);
    cro_target_JoinFesta_one_008df4(loaded_11);
    return 0u;
}

// CRO file offset 0x371c.
extern "C" uint32_t join_festa_call_and_return_value_at_00371c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    cro_target_JoinFesta_four_000470(((loaded_6 + 0x4e000u) + 0xf20u), (loaded_2 & 0xffu), word_2, word_3);
    return 0u;
}

// CRO file offset 0x4b58.
extern "C" uint32_t join_festa_call_sequence_value_at_004b58(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    cro_target_JoinFesta_four_009790(loaded_3, (loaded_2 & 0xffu), word_2, word_3);
    cro_target_JoinFesta_one_000600(loaded_5);
    return 0u;
}

// CRO file offset 0x50a4.
extern "C" uint32_t join_festa_call_sequence_value_at_0050a4(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    cro_target_JoinFesta_four_00b6b0(loaded_3, 0u, word_2, word_3);
    cro_target_JoinFesta_one_000600(loaded_4);
    return 0xau;
}

// CRO file offset 0x50cc.
extern "C" uint32_t join_festa_call_sequence_value_at_0050cc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x2c);
    cro_target_JoinFesta_four_0001a8(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xdc);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    cro_target_JoinFesta_one_00951c(loaded_8);
    return 0u;
}

// CRO file offset 0x50fc.
extern "C" uint32_t join_festa_call_sequence_value_at_0050fc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0xb4);
    cro_target_JoinFesta_four_000638(loaded_4, word_1, word_2, word_3);
    cro_target_JoinFesta_one_000640(loaded_4);
    cro_target_JoinFesta_one_000648(loaded_4);
    return 0u;
}

// CRO file offset 0x5da8.
extern "C" uint32_t join_festa_call_and_return_value_at_005da8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x24);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 4);
    cro_target_JoinFesta_four_0006f0(((loaded_4 + 0x4e000u) + 0xf20u), word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0x5dd0.
extern "C" uint32_t join_festa_call_sequence_value_at_005dd0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    cro_target_JoinFesta_four_00b6b0(loaded_3, 1u, word_2, word_3);
    cro_target_JoinFesta_one_000600(loaded_4);
    return 0u;
}

// CRO file offset 0x6d24.
extern "C" uint32_t join_festa_call_sequence_value_at_006d24(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_JoinFesta_four_000380(word_0, word_1, word_2, word_3);
    cro_target_JoinFesta_one_000790(result_1);
    return 0u;
}

// CRO file offset 0x91ec.
extern "C" uint32_t join_festa_call_and_return_value_at_0091ec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t result_3 = cro_target_JoinFesta_four_00abf0(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x28) = 1u;
    return 1u;
}

// CRO file offset 0xaa44.
extern "C" uint32_t join_festa_call_and_return_value_at_00aa44(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t result_4 = cro_target_JoinFesta_four_00ad4c(loaded_2, 0u, word_2, word_3);
    if (result_4 == 0u) {
        return result_4;
    }
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x28) = 1u;
    return 1u;
}

// CRO file offset 0xbab4.
extern "C" uint32_t join_festa_call_and_return_value_at_00bab4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFesta_four_0009a0(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0x2c) = result_2;
    return result_2;
}

// CRO file offset 0xe170.
extern "C" uint32_t join_festa_call_and_return_value_at_00e170(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFesta_four_000328(word_1, 7u, word_2, word_3);
    return ((result_3 + 1u) & 0xffu);
}
