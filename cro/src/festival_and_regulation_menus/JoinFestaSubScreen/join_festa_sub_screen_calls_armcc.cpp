#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_0060f4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_0001a0(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_0001a8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000290(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000298(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_006058(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x808.
extern "C" uint32_t join_festa_sub_screen_call_sequence_value_at_000808(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_0060f4(loaded_1, word_1, word_2, word_3);
    if (result_2 != 0u) {
        return (result_2 != 0u ? 9u : result_2);
    }
    uint32_t result_6 = cro_target_JoinFestaSubScreen_one_0001a0((result_2 != 0u ? 9u : result_2));
    uint32_t result_7 = cro_target_JoinFestaSubScreen_one_0001a8(result_6);
    return (result_7 != 0u ? 6u : result_7);
}

// CRO file offset 0xd94.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_000d94(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0xdac.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_000dac(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0xe4c.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_000e4c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x20);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x3fe8.
extern "C" void join_festa_sub_screen_main_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 8);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 8);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xb0) = 0u;
}

// CRO file offset 0x4028.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_004028(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 2u);
}

// CRO file offset 0x42dc.
extern "C" void join_festa_sub_screen_alert_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x18);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0x18);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xa8) = 0u;
}

// CRO file offset 0x45b0.
extern "C" void join_festa_sub_screen_trade_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xac) = 0u;
}

// CRO file offset 0x45f0.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_0045f0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 1u);
}

// CRO file offset 0x46dc.
extern "C" void join_festa_sub_screen_ask_end_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xac) = 0u;
}

// CRO file offset 0x4720.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_004720(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x4838.
extern "C" void join_festa_sub_screen_battle_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xac) = 0u;
}

// CRO file offset 0x487c.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_00487c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 1u);
}

// CRO file offset 0x4980.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_004980(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_JoinFestaSubScreen_four_006058(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_7)(loaded_5, 1u);
    return 1u;
}

// CRO file offset 0x4fb8.
extern "C" void join_festa_sub_screen_battle_rule_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0xc);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    uint32_t result_8 = cro_target_JoinFestaSubScreen_one_000290(loaded_7);
    cro_target_JoinFestaSubScreen_two_000298(result_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_13), 0xac) = 0u;
}

// CRO file offset 0x4ffc.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_004ffc(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 1u);
}

// CRO file offset 0x612c.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_00612c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x6738.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_006738(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 2u);
}

// CRO file offset 0x6994.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_006994(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 1u);
}

// CRO file offset 0x69c0.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_0069c0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 0u);
}

// CRO file offset 0x6a18.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_006a18(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 1u);
}

// CRO file offset 0x6b68.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_006b68(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x30u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x30u), 1u);
}

// CRO file offset 0x6e98.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_value_at_006e98(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x34u), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)((word_0 - 0x34u), 0u);
}
