#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleSpot_four_00e4f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_two_00e3a0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_two_00dfac(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_two_00dde4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_000214(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00031c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_000324(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00c348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_00020c(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_00019c(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_000314(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_two_000314(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_0005c4(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_one_0008c4(uint32_t);
extern "C" uint32_t cro_target_BattleSpot_three_0008cc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00066c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_0001a4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00c060(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00c3a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_000224(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00bf60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00a080(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00aa9c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_009764(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_009684(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_0094e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_00b418(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_four_009b84(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x13a8.
extern "C" uint32_t battle_spot_call_sequence_at_0013a8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_BattleSpot_four_00e4f0(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_BattleSpot_two_00e3a0(loaded_5, 1u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x38) = loaded_9;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = loaded_11;
    cro_target_BattleSpot_two_00dfac(loaded_9, 1u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_BattleSpot_two_00dde4(loaded_15, 0u);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0x40);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_19), 8);
    cro_target_BattleSpot_one_000214((static_cast<uint32_t>(loaded_20) + 8u));
    return 1u;
}

// CRO file offset 0x1b2c.
extern "C" uint32_t battle_spot_field_access_at_001b2c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2a0);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) & 0xfeu)) | 1u);
    return loaded_0;
}

// CRO file offset 0x1b44.
extern "C" uint32_t battle_spot_field_access_at_001b44_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2a4);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) & 0xfeu)) | 1u);
    return loaded_0;
}

// CRO file offset 0x1b5c.
extern "C" uint32_t battle_spot_field_access_at_001b5c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2a8);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) & 0xfeu)) | 1u);
    return loaded_0;
}

// CRO file offset 0x1b74.
extern "C" uint32_t battle_spot_field_access_at_001b74_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2ac);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) & 0xfeu)) | 1u);
    return loaded_0;
}

// CRO file offset 0x1b8c.
extern "C" uint32_t battle_spot_field_access_at_001b8c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2b0);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) & 0xfeu)) | 1u);
    return loaded_0;
}

// CRO file offset 0x1d44.
extern "C" uint32_t battle_spot_lower_view_card_update_and_invoke_on_update(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_BattleSpot_four_00031c(word_0, word_1, word_2, word_3);
    return cro_target_BattleSpot_one_000324((static_cast<uint32_t>(word_0) + 0x2d4u));
}

// CRO file offset 0x4bb0.
extern "C" uint32_t battle_spot_call_sequence_at_004bb0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_BattleSpot_four_00e4f0(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_BattleSpot_two_00e3a0(loaded_5, 2u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = loaded_9;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = loaded_11;
    cro_target_BattleSpot_two_00dde4(loaded_11, 0x19u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_BattleSpot_two_00dfac(loaded_15, 0u);
    return 1u;
}

// CRO file offset 0x50b4.
extern "C" uint32_t battle_spot_call_sequence_at_0050b4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c348((static_cast<uint32_t>(word_0) + 0xa0u), word_1, word_2, word_3);
    uint32_t result_4 = cro_target_BattleSpot_one_00020c((static_cast<uint32_t>(result_2) - 0xa0u));
    return cro_target_BattleSpot_one_00019c(result_4);
}

// CRO file offset 0x50d0.
extern "C" uint32_t battle_spot_call_and_return_at_0050d0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c348((static_cast<uint32_t>(word_0) + 0xa0u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00020c((static_cast<uint32_t>(result_2) - 0xa0u));
}

// CRO file offset 0xbb28.
extern "C" uint32_t battle_spot_field_access_at_00bb28_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x130);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_0), 0x44) = (static_cast<uint32_t>(loaded_1) & 0xfeu);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x134);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_4), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_4), 0x44) = (static_cast<uint32_t>(loaded_5) & 0xfeu);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x138);
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_8), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_8), 0x44) = (static_cast<uint32_t>(loaded_9) & 0xfeu);
    return loaded_8;
}

// CRO file offset 0xe4f0.
extern "C" uint32_t battle_spot_call_and_return_at_00e4f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_BattleSpot_four_000314(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_BattleSpot_two_000314(loaded_5, word_1);
}

// CRO file offset 0x12250.
extern "C" uint32_t battle_spot_call_sequence_at_012250_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    cro_target_BattleSpot_four_00e4f0(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = loaded_7;
    uint32_t result_9 = cro_target_BattleSpot_two_00dde4(loaded_7, 0x18u);
    uint32_t result_10 = cro_target_BattleSpot_one_0005c4(result_9);
    uint32_t result_11 = cro_target_BattleSpot_one_0008c4(result_10);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    cro_target_BattleSpot_three_0008cc(loaded_12, result_11, loaded_12);
    return 1u;
}

// CRO file offset 0x144a0.
extern "C" uint32_t battle_spot_call_and_return_at_0144a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00066c((static_cast<uint32_t>(word_0) + 4u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c((static_cast<uint32_t>(result_2) - 4u));
}

// CRO file offset 0x14798.
extern "C" uint32_t battle_spot_call_and_return_at_014798_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0001a4((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14a0c.
extern "C" uint32_t battle_spot_call_and_return_at_014a0c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c060((static_cast<uint32_t>(word_0) - 0xa0u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14a20.
extern "C" uint32_t battle_spot_call_sequence_at_014a20_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_BattleSpot_four_00c348(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_BattleSpot_one_00020c((static_cast<uint32_t>(result_1) - 0xa0u));
    return cro_target_BattleSpot_one_00019c(result_3);
}

// CRO file offset 0x14a38.
extern "C" uint32_t battle_spot_call_and_return_at_014a38_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_BattleSpot_four_00c348(word_0, word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00020c((static_cast<uint32_t>(result_1) - 0xa0u));
}

// CRO file offset 0x14a4c.
extern "C" uint32_t battle_spot_call_and_return_at_014a4c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c3a0((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14b20.
extern "C" uint32_t battle_spot_call_and_return_at_014b20_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c060((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14b48.
extern "C" uint32_t battle_spot_call_and_return_at_014b48_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c060((static_cast<uint32_t>(word_0) - 0xa8u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14b64.
extern "C" uint32_t battle_spot_call_and_return_at_014b64_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c3a0((static_cast<uint32_t>(word_0) - 0x140u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14b80.
extern "C" uint32_t battle_spot_call_and_return_at_014b80_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c3a0((static_cast<uint32_t>(word_0) - 0x14cu), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14b9c.
extern "C" uint32_t battle_spot_call_and_return_at_014b9c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_000224((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14c50.
extern "C" uint32_t battle_spot_call_and_return_at_014c50_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_000224((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14c6c.
extern "C" uint32_t battle_spot_call_and_return_at_014c6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00bf60((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14d50.
extern "C" uint32_t battle_spot_call_and_return_at_014d50_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_000224((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14e04.
extern "C" uint32_t battle_spot_call_and_return_at_014e04_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00a080((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x14ffc.
extern "C" uint32_t battle_spot_call_and_return_at_014ffc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00c3a0((static_cast<uint32_t>(word_0) - 0x198u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x1517c.
extern "C" uint32_t battle_spot_call_and_return_at_01517c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00bf60((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x15440.
extern "C" uint32_t battle_spot_call_and_return_at_015440_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00aa9c((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x15580.
extern "C" uint32_t battle_spot_call_and_return_at_015580_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009764((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x15594.
extern "C" uint32_t battle_spot_call_and_return_at_015594_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009684((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x157ac.
extern "C" uint32_t battle_spot_call_and_return_at_0157ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0094e4((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x160f8.
extern "C" uint32_t battle_spot_call_and_return_at_0160f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00b418((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x1610c.
extern "C" uint32_t battle_spot_call_and_return_at_01610c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00aa9c((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16160.
extern "C" uint32_t battle_spot_call_and_return_at_016160_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00a080((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16390.
extern "C" uint32_t battle_spot_call_and_return_at_016390_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009b84((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16618.
extern "C" uint32_t battle_spot_call_and_return_at_016618_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_00b418((static_cast<uint32_t>(word_0) - 0x34u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x168ac.
extern "C" uint32_t battle_spot_call_and_return_at_0168ac_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009684((static_cast<uint32_t>(word_0) - 0x34u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16a18.
extern "C" uint32_t battle_spot_call_and_return_at_016a18_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009b84((static_cast<uint32_t>(word_0) - 0x38u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16a6c.
extern "C" uint32_t battle_spot_call_and_return_at_016a6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009764((static_cast<uint32_t>(word_0) - 0x38u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16ac0.
extern "C" uint32_t battle_spot_call_and_return_at_016ac0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0094e4((static_cast<uint32_t>(word_0) - 0x38u), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16adc.
extern "C" void battle_spot_field_access_at_016adc_void(uint32_t word_0)
{
    cro::field<uint8_t>(reinterpret_cast<void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x3fc00u)) + 0x3c4u)), 0xa4) = 1u;
}

// CRO file offset 0x16bd8.
extern "C" uint32_t battle_spot_call_and_return_at_016bd8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009b84((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16c24.
extern "C" uint32_t battle_spot_call_and_return_at_016c24_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_009764((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}

// CRO file offset 0x16c70.
extern "C" uint32_t battle_spot_call_and_return_at_016c70_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleSpot_four_0094e4((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_BattleSpot_one_00019c(result_2);
}
