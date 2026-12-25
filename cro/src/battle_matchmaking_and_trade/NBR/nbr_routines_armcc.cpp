#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_NBR_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_NBR_001560;
extern "C" unsigned char cro_address_NBR_00159c;
extern "C" uint32_t cro_target_NBR_four_008bc4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_000278(uint32_t);
extern "C" uint32_t cro_target_NBR_one_000280(uint32_t);
extern "C" uint32_t cro_target_NBR_one_000288(uint32_t);
extern "C" uint32_t cro_target_NBR_one_000188(uint32_t);
extern "C" unsigned char cro_address_NBR_0015d4;
extern "C" unsigned char cro_address_NBR_0017e4;
extern "C" uint32_t cro_target_NBR_four_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_008900(uint32_t);
extern "C" unsigned char cro_address_NBR_00180c;
extern "C" unsigned char cro_address_NBR_0023bc;
extern "C" uint32_t cro_target_NBR_four_000390(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_000398(uint32_t);
extern "C" unsigned char cro_address_NBR_003434;
extern "C" unsigned char cro_address_NBR_00345c;
extern "C" unsigned char cro_address_NBR_003754;
extern "C" unsigned char cro_address_NBR_00377c;
extern "C" uint32_t cro_target_NBR_four_0004b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_0004c0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0076d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_00733c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_007630(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_007cb8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_three_00781c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0004c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_0004d0(uint32_t);
extern "C" uint32_t cro_target_NBR_two_0079e0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_007b48(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_00726c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_00781c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_0071d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_007b7c(uint32_t);
extern "C" uint32_t cro_target_NBR_two_008000(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_008164(uint32_t);
extern "C" uint32_t cro_target_NBR_three_007944(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_000370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0002b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_000220(uint32_t);
extern "C" uint32_t cro_target_NBR_four_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_007ebc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_007c0c(uint32_t);
extern "C" uint32_t cro_target_NBR_four_007630(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_0076d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_00835c(uint32_t);
extern "C" uint32_t cro_target_NBR_four_00778c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x14f0.
extern "C" uint32_t nbr_call_and_return_at_0014f0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t loaded_3_next = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    uint32_t result_4 = cro_target_NBR_four_000270(word_0, loaded_2, loaded_3, loaded_3_next);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_001560);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x80) = word_1;
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x88) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x84) = loaded_8;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x8c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x90) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x94) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x98) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0x9c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xa0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xa4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xa8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xac) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xb0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xb4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xb8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xbc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xc0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_4), 0xc4) = 0u;
    return result_4;
}

// CRO file offset 0x1564.
extern "C" uint32_t nbr_call_sequence_at_001564_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_00159c);
    cro_target_NBR_four_008bc4(word_0, word_1, word_2, word_3);
    cro_target_NBR_one_000278(word_0);
    cro_target_NBR_one_000280(word_0);
    uint32_t result_11 = cro_target_NBR_one_000288(word_0);
    return cro_target_NBR_one_000188(result_11);
}

// CRO file offset 0x15a0.
extern "C" uint32_t nbr_call_sequence_at_0015a0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_0015d4);
    cro_target_NBR_four_008bc4(word_0, word_1, word_2, word_3);
    cro_target_NBR_one_000278(word_0);
    cro_target_NBR_one_000280(word_0);
    return cro_target_NBR_one_000288(word_0);
}

// CRO file offset 0x17bc.
extern "C" uint32_t nbr_call_sequence_at_0017bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_0017e4);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_NBR_one_008900(word_0);
    return cro_target_NBR_one_000188(result_7);
}

// CRO file offset 0x17e8.
extern "C" uint32_t nbr_call_and_return_at_0017e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_00180c);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    return cro_target_NBR_one_008900(word_0);
}

// CRO file offset 0x2390.
extern "C" uint32_t nbr_call_sequence_at_002390_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_0023bc);
    cro_target_NBR_four_000390((static_cast<uint32_t>(word_0) + 0x8cu), word_1, word_2, word_3);
    uint32_t result_7 = cro_target_NBR_one_000398((static_cast<uint32_t>(word_0) + 0x8cu));
    return cro_target_NBR_one_008900((static_cast<uint32_t>(result_7) - 0x8cu));
}

// CRO file offset 0x340c.
extern "C" uint32_t nbr_call_sequence_at_00340c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_003434);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_NBR_one_008900(word_0);
    return cro_target_NBR_one_000188(result_7);
}

// CRO file offset 0x3438.
extern "C" uint32_t nbr_call_and_return_at_003438_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_00345c);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    return cro_target_NBR_one_008900(word_0);
}

// CRO file offset 0x372c.
extern "C" uint32_t nbr_call_sequence_at_00372c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_003754);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_NBR_one_008900(word_0);
    return cro_target_NBR_one_000188(result_7);
}

// CRO file offset 0x3758.
extern "C" uint32_t nbr_call_and_return_at_003758_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_NBR_00377c);
    cro_target_NBR_four_000278(word_0, word_1, word_2, word_3);
    return cro_target_NBR_one_008900(word_0);
}

// CRO file offset 0x3c5c.
extern "C" void nbr_continue_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x36u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_11), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x40f4.
extern "C" void nbr_team_select_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x32u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_11), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x4c08.
extern "C" uint32_t nbr_call_sequence_at_004c08_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xac);
    cro_target_NBR_two_00733c(loaded_7, 0u);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_007630(loaded_9, 0u);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0xa4);
    cro_target_NBR_two_007cb8(loaded_14, 0u);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_three_00781c(loaded_16, 0u, 1u);
    return 1u;
}

// CRO file offset 0x4c94.
extern "C" uint32_t nbr_register_receive_listener_for_command_51(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    return cro_target_NBR_two_0004c0(loaded_5, 0x33u);
}

// CRO file offset 0x4cb8.
extern "C" uint32_t nbr_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    return cro_target_NBR_one_0004d0(loaded_4);
}

// CRO file offset 0x5044.
extern "C" uint32_t nbr_call_sequence_at_005044_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_007630(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xac);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x74) = loaded_10;
    cro_target_NBR_two_00733c(loaded_10, 0u);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0xa4);
    cro_target_NBR_two_007cb8(loaded_15, 1u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_three_00781c(loaded_17, 0u, 1u);
    cro_target_NBR_two_0079e0(word_0, 0x5dcu);
    return 1u;
}

// CRO file offset 0x5110.
extern "C" void nbr_rule_select_wait_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x2bu);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_11, 0x2du);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_14, 0x2eu);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_17, 0x2fu);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_20, 0x30u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_23), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_26 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_26), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x5588.
extern "C" uint32_t nbr_call_sequence_at_005588_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    uint32_t result_5 = cro_target_NBR_four_007b48(loaded_2, loaded_4, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_00726c(loaded_6, 0x24u, result_5, 1u);
    cro_target_NBR_two_0079e0(word_0, 0x5dcu);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_00733c(loaded_15, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 6u;
    return 6u;
}

// CRO file offset 0x572c.
extern "C" uint32_t nbr_field_access_at_00572c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x80);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x80) = (static_cast<uint32_t>(loaded_0) + 1u);
    if (word_1 != 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7f) = word_1;
    }
    return word_0;
}

// CRO file offset 0x5744.
extern "C" uint32_t nbr_field_access_at_005744_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7c) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7d) = 1u;
    return word_0;
}

// CRO file offset 0x5884.
extern "C" void nbr_team_select_wait_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x31u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_11, 0x32u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_17), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x5b2c.
extern "C" uint32_t nbr_call_and_return_at_005b2c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_00781c(loaded_2, 0xdu, 1u, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    return cro_target_NBR_two_00733c(loaded_6, 1u);
}

// CRO file offset 0x5eb8.
extern "C" void nbr_multi_parent_wait_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x34u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_11, 0x35u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_17), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x60f8.
extern "C" uint32_t nbr_call_sequence_at_0060f8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_007630(loaded_5, 2u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xac);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x74) = loaded_10;
    cro_target_NBR_two_00733c(loaded_10, 1u);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_13), 0x9c);
    cro_target_NBR_two_0071d0(loaded_15, 1u);
    cro_target_NBR_one_007b7c(word_0);
    uint32_t loaded_19 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_three_00781c(loaded_19, 0x10u, 1u);
    return 1u;
}

// CRO file offset 0x61bc.
extern "C" void nbr_rule_select_app_end_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x2fu);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_11, 0x30u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_17), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x64e4.
extern "C" uint32_t nbr_field_access_at_0064e4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7c) = (static_cast<uint32_t>(loaded_0) + 1u);
    if (word_1 != 0u) {
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7d) = word_1;
    }
    return word_0;
}

// CRO file offset 0x6c94.
extern "C" uint32_t nbr_call_sequence_at_006c94_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_00781c(loaded_2, 0u, 1u, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_008000(loaded_6, 2u);
    cro_target_NBR_two_0079e0(word_0, 0x5dcu);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x78) = 3u;
    return 3u;
}

// CRO file offset 0x6e94.
extern "C" uint32_t nbr_call_sequence_at_006e94_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 3u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_007630(loaded_5, 2u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xb8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x74) = loaded_9;
    cro_target_NBR_one_008164(loaded_9);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_008000(loaded_12, 1u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0x9c);
    cro_target_NBR_two_0071d0(loaded_17, 1u);
    cro_target_NBR_one_007b7c(word_0);
    uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_three_007944(loaded_21, 0xfu, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x78) = 0u;
    return 1u;
}

// CRO file offset 0x6f7c.
extern "C" uint32_t nbr_call_and_return_at_006f7c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x44);
    if (loaded_0 == word_1) {
        return (loaded_0 == word_1 ? 0u : word_0);
    }
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>((loaded_0 == word_1 ? 0u : word_0)), 0x45);
    if (loaded_4 == word_1) {
        return (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0));
    }
    uint8_t loaded_8 = cro::field<uint8_t>(reinterpret_cast<const void *>((loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0))), 0x46);
    if (loaded_8 == word_1) {
        return (loaded_8 == word_1 ? 2u : (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0)));
    }
    uint8_t loaded_13 = cro::field<uint8_t>(reinterpret_cast<const void *>((loaded_8 == word_1 ? 2u : (loaded_4 == word_1 ? 1u : (loaded_0 == word_1 ? 0u : word_0)))), 0x47);
    if (loaded_13 == word_1) {
        return (loaded_13 == word_1 ? 3u : loaded_13);
    }
    cro_target_NBR_four_000370(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x6fdc.
extern "C" uint32_t nbr_field_access_at_006fdc_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(loaded_0) << 2))), 0x6c);
    return loaded_2;
}

// CRO file offset 0x7bc0.
extern "C" uint32_t nbr_set_text_message_and_pane_visibility(uint32_t word_0, uint32_t word_1)
{
    cro_target_NBR_four_0002b8(word_0, 0u, 0x7du, word_1);
    uint32_t result_7 = cro_target_NBR_one_000220(word_0);
    cro_target_NBR_four_0002c0(result_7, 0u, 0x90u, 1u);
    uint32_t result_13 = cro_target_NBR_one_000220(word_0);
    return cro_target_NBR_four_0002c0(result_13, 0u, 0x62u, 0u);
}

// CRO file offset 0x8dd0.
extern "C" void nbr_rule_selector_decide_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (static_cast<uint32_t>(word_0) + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x2au);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_11, 0x2cu);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_14), 0x148) = (static_cast<uint32_t>(word_0) + 0x70u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_17), 0x200) = (static_cast<uint32_t>(word_0) + 0x24u);
}

// CRO file offset 0x93bc.
extern "C" uint32_t nbr_call_sequence_at_0093bc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_007630(loaded_5, 1u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xa0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x70) = loaded_10;
    cro_target_NBR_two_007ebc(loaded_10, 1u);
    cro_target_NBR_one_007c0c(word_0);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_three_00781c(loaded_15, 0u, 1u);
    cro_target_NBR_two_0079e0(word_0, 0x5dcu);
    return 1u;
}

// CRO file offset 0x95a4.
extern "C" uint32_t nbr_call_sequence_at_0095a4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_007630(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xa0);
    cro_target_NBR_two_007ebc(loaded_7, 0u);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_two_0076d0(loaded_9, 0u);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0xac);
    cro_target_NBR_two_00733c(loaded_14, 0u);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_one_00835c(loaded_16);
    return 1u;
}

// CRO file offset 0x9ec0.
extern "C" uint32_t nbr_field_access_at_009ec0_uint32(uint32_t word_0, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x11) = 1u;
    return word_0;
}

// CRO file offset 0xa6d0.
extern "C" uint32_t nbr_bound_reference_at_00a6d0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 8u), 0);
    return cro_target_NBR_four_00778c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0xaa38.
extern "C" uint32_t nbr_call_and_return_at_00aa38_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_NBR_four_0002d0((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_NBR_one_000188(result_2);
}
