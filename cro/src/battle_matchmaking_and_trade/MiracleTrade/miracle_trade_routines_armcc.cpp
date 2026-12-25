#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_MiracleTrade_four_003cbc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_000198(uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_two_003c78(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_two_003c4c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_0001d8(uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_000480(uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_0004d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_three_000538(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_0005d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_two_0005d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_two_000190(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_two_000608(uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_000630(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_four_003684(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_000188(uint32_t);

// CRO file offset 0x878.
extern "C" uint32_t miracle_trade_call_sequence_at_000878_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_MiracleTrade_four_003cbc(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x400);
    cro_target_MiracleTrade_one_000198(loaded_5);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x404);
    cro_target_MiracleTrade_one_000198(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 4);
    cro_target_MiracleTrade_two_003c78(word_0, loaded_11);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 8);
    cro_target_MiracleTrade_two_003c4c(word_0, loaded_15);
    return 1u;
}

// CRO file offset 0xa84.
extern "C" uint32_t miracle_trade_update_network_cursor_and_message_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MiracleTrade_four_0001d0(word_0, word_1, word_2, word_3);
    return cro_target_MiracleTrade_one_0001d8((static_cast<uint32_t>(word_0) + 0x14cu));
}

// CRO file offset 0x1ff4.
extern "C" uint32_t miracle_trade_detach_five_views(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_MiracleTrade_four_000480(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_MiracleTrade_one_000480(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_MiracleTrade_one_000480(loaded_6);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_MiracleTrade_one_000480(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_MiracleTrade_one_000480(loaded_10);
}

// CRO file offset 0x2460.
extern "C" uint32_t miracle_trade_application_system_remove_models(uint32_t word_0)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x6c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_MiracleTrade_four_0004d8(loaded_4, 0u, loaded_1, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + 0x14u)), 0x58);
    return cro_target_MiracleTrade_four_0004d8(loaded_7, 1u, loaded_9, 0u);
}

// CRO file offset 0x2610.
extern "C" uint32_t miracle_trade_call_and_return_at_002610_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_MiracleTrade_four_000538(loaded_3, 0u, 0u, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_MiracleTrade_three_000538(loaded_6, 1u, 0u);
}

// CRO file offset 0x2b14.
extern "C" uint32_t miracle_trade_application_system_draw_view_tree(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    cro_target_MiracleTrade_four_0005d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x60);
    return cro_target_MiracleTrade_two_0005d0(loaded_5, word_1);
}

// CRO file offset 0x2f00.
extern "C" uint32_t miracle_trade_call_sequence_at_002f00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    cro_target_MiracleTrade_four_000190(loaded_3, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_MiracleTrade_two_000190(loaded_6, 0u);
    return cro_target_MiracleTrade_two_000608(word_0, word_1);
}

// CRO file offset 0x33d4.
extern "C" uint32_t miracle_trade_player_info_lower_view_update_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MiracleTrade_four_000630(word_0, word_1, word_2, word_3);
    return cro_target_MiracleTrade_one_0001d8((static_cast<uint32_t>(word_0) + 0xd8u));
}

// CRO file offset 0x3cbc.
extern "C" uint32_t miracle_trade_disable_input_for_five_views(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_MiracleTrade_four_000190(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_MiracleTrade_two_000190(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_MiracleTrade_two_000190(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_MiracleTrade_two_000190(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_MiracleTrade_two_000190(loaded_14, 0u);
}

// CRO file offset 0x3f08.
extern "C" uint32_t miracle_trade_matching_wait_lower_view_update_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MiracleTrade_four_000630(word_0, word_1, word_2, word_3);
    return cro_target_MiracleTrade_one_0001d8((static_cast<uint32_t>(word_0) + 0xacu));
}

// CRO file offset 0x4324.
extern "C" uint32_t miracle_trade_call_and_return_at_004324_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MiracleTrade_four_003684((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_MiracleTrade_one_000188(result_2);
}
