#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_NBR_four_0079d4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0004c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_0004d0(uint32_t);
extern "C" uint32_t cro_target_NBR_one_007898(uint32_t);
extern "C" uint32_t cro_target_NBR_four_0087d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_007ebc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_001ebc(uint32_t);
extern "C" uint32_t cro_target_NBR_four_0073ec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_008428(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_007cb8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_0072dc(uint32_t);
extern "C" uint32_t cro_target_NBR_four_0079e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_00733c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0004b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_two_0004c0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_one_002d30(uint32_t);
extern "C" uint32_t cro_target_NBR_two_008000(uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_six_0027b8(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_0076d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_four_006f7c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x38d4.
extern "C" uint32_t nbr_call_and_return_value_at_0038d4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_NBR_four_0079d4(word_0, word_1, word_2, word_3);
    return (result_1 != 0u ? 1u : result_1);
}

// CRO file offset 0x3ca4.
extern "C" void nbr_continue_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_007898(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x3f7c.
extern "C" uint32_t nbr_indirect_dispatch_value_at_003f7c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_four_0087d0(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x78);
    cro_target_NBR_two_007ebc(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_8), 0x5c) = 0u;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_13)(word_0, 2u);
}

// CRO file offset 0x413c.
extern "C" void nbr_team_select_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_001ebc(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x47e0.
extern "C" uint32_t nbr_call_sequence_value_at_0047e0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x7c);
    if (loaded_2 != 1u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0073ec(loaded_5, word_1, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_008428(loaded_7, 3u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x7d) = 0u;
    return 0u;
}

// CRO file offset 0x5018.
extern "C" uint32_t nbr_call_sequence_value_at_005018(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_NBR_four_0079d4(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        return result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xa4);
    cro_target_NBR_two_007cb8(loaded_7, 0u);
    return 1u;
}

// CRO file offset 0x5188.
extern "C" void nbr_rule_select_wait_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_0072dc(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x5520.
extern "C" uint32_t nbr_indirect_dispatch_value_at_005520(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0079e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_00733c(loaded_4, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_7), 0x5c) = 0u;
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 2u);
}

// CRO file offset 0x58d8.
extern "C" void nbr_team_select_wait_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_0072dc(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x5b54.
extern "C" uint32_t nbr_indirect_dispatch_value_at_005b54(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0079e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_00733c(loaded_4, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_7), 0x5c) = 0u;
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 2u);
}

// CRO file offset 0x5f0c.
extern "C" void nbr_multi_parent_wait_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_0072dc(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x5fe0.
extern "C" uint32_t nbr_indirect_dispatch_value_at_005fe0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0079e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_00733c(loaded_4, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_7), 0x5c) = 0u;
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 1u);
}

// CRO file offset 0x6210.
extern "C" void nbr_rule_select_app_end_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_0072dc(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x6480.
extern "C" uint32_t nbr_indirect_dispatch_value_at_006480(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0079e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_00733c(loaded_4, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_7), 0x5c) = 0u;
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 2u);
}

// CRO file offset 0x6670.
extern "C" void nbr_multi_player_select_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (word_0 + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x148) = (word_0 + 0x70u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_11), 0x200) = (word_0 + 0x24u);
}

// CRO file offset 0x66ac.
extern "C" void nbr_multi_player_select_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_002d30(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x6b18.
extern "C" uint32_t nbr_indirect_dispatch_value_at_006b18(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro_target_NBR_four_0079e8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_two_008000(loaded_4, 1u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_7), 0x5c) = 0u;
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_12)(word_0, 1u);
}

// CRO file offset 0x726c.
extern "C" uint32_t nbr_call_and_return_value_at_00726c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_7 = cro_target_NBR_six_0027b8(word_0, word_1, 1u, word_2, 1u, word_3);
    return result_7;
}

// CRO file offset 0x8d70.
extern "C" uint32_t nbr_call_sequence_value_at_008d70(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_NBR_four_0076d0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0xac);
    cro_target_NBR_two_00733c(loaded_7, 0u);
    return 1u;
}

// CRO file offset 0x8e24.
extern "C" void nbr_rule_selector_decide_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_one_007898(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = 0u;
}

// CRO file offset 0x8fd8.
extern "C" uint32_t nbr_indirect_dispatch_value_at_008fd8(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x74);
    cro_target_NBR_four_0087d0(loaded_2, 1u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x78);
    cro_target_NBR_two_007ebc(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro::field<uint8_t>(reinterpret_cast<void *>(loaded_8), 0x5c) = 0u;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_13)(word_0, 2u);
}

// CRO file offset 0x91b0.
extern "C" void nbr_rule_selector_priority_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (word_0 + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_8, 0x29u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_11), 0x200) = (word_0 + 0x24u);
}

// CRO file offset 0x91ec.
extern "C" void nbr_rule_selector_priority_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_6), 0x200) = 0u;
}

// CRO file offset 0x9464.
extern "C" void nbr_rule_select_app_end_cancel_frame_register_receive_listener_and_commands(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004b8(loaded_2, (word_0 + 0x6cu), word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_two_0004c0(loaded_5, 0x28u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_8), 0x200) = (word_0 + 0x24u);
}

// CRO file offset 0x9494.
extern "C" void nbr_rule_select_app_end_cancel_frame_unregister_receive_listener_and_clear_commands(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_four_0004c8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_NBR_one_0004d0(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x68);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_6), 0x200) = 0u;
}

// CRO file offset 0x9638.
extern "C" uint32_t nbr_indirect_dispatch_value_at_009638(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x9658.
extern "C" uint32_t nbr_indirect_dispatch_value_at_009658(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x96d0.
extern "C" uint32_t nbr_indirect_dispatch_value_at_0096d0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x9a0c.
extern "C" uint32_t nbr_call_and_return_value_at_009a0c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_NBR_four_006f7c(word_0, word_1, word_2, word_3);
    int8_t loaded_4 = cro::field<int8_t>(reinterpret_cast<const void *>((result_2 + word_0)), 0x68);
    return static_cast<uint32_t>(loaded_4);
}
