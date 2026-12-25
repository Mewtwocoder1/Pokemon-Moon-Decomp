#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Box_four_0002c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_0002f4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_00030c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_00044c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_014d74(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002fc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_0006d4(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_0006dc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_0004ec(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_000374(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_0009cc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0004e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_019ca4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_0002c4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_00041c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_000424(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0174cc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_019ca4(uint32_t);
extern "C" uint32_t cro_target_Box_four_0008dc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_00053c(uint32_t);
extern "C" uint32_t cro_target_Box_one_0002e4(uint32_t);
extern "C" uint32_t cro_target_Box_four_000564(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Box_01eac8;
extern "C" uint32_t cro_target_Box_four_000a7c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Box_01eacc;
extern "C" unsigned char cro_address_Box_01ead0;
extern "C" uint32_t cro_target_Box_four_01a0ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_00025c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_01a264(uint32_t);
extern "C" uint32_t cro_target_Box_four_000dec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_000dec(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_000df4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_00021c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_01968c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_one_000234(uint32_t);

// CRO file offset 0x40cc.
extern "C" uint32_t box_low_bg_draw_get_parts_pane_from_256(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    return cro_target_Box_two_0002f4(result_3, (static_cast<uint32_t>(word_1) + 0x100u));
}

// CRO file offset 0x4fd4.
extern "C" uint32_t box_low_bg_draw_get_parts_pane_from_298(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    return cro_target_Box_two_0002f4(result_3, (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + 0x100u)) + 0x2au));
}

// CRO file offset 0x6354.
extern "C" uint32_t box_call_sequence_at_006354_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x121);
    if (loaded_4 == 0u) {
        return result_3;
    }
    uint32_t result_8 = cro_target_Box_two_00030c(result_3, 0x151u);
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_8), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_8), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_9) & 0xfeu)) | 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x121) = 0u;
    return 0u;
}

// CRO file offset 0x65c0.
extern "C" uint32_t box_set_four_buttons_passive(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12d);
    if (loaded_2 != 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_00044c(result_6, 1u, 1u);
    cro_target_Box_three_00044c(result_6, 3u, 1u);
    cro_target_Box_three_00044c(result_6, 0xcu, 1u);
    cro_target_Box_three_00044c(result_6, 0xeu, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12d) = 1u;
    return 1u;
}

// CRO file offset 0x8f7c.
extern "C" uint32_t box_field_access_at_008f7c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x4c);
    uint32_t loaded_3 = (loaded_0 != 0u ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>((loaded_0 != 0u ? (static_cast<uint32_t>(loaded_0) + 0x100u) : loaded_0)), 0x2b)) : (loaded_0 != 0u ? (static_cast<uint32_t>(loaded_0) + 0x100u) : loaded_0));
    return loaded_3;
}

// CRO file offset 0x9d2c.
extern "C" void box_field_access_at_009d2c_void(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x24);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x3c) = loaded_0;
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x20);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = loaded_2;
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_1), 0x6c);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xd4) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>((word_0 + 0xd4u)), 0x34) = loaded_5;
}

// CRO file offset 0xba44.
extern "C" uint32_t box_bound_reference_at_00ba44_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x88);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x84) = loaded_1;
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0x88) = word_1;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x70);
    return cro_target_Box_four_014d74(loaded_7, 0u, loaded_3, loaded_1);
}

// CRO file offset 0xfdd8.
extern "C" uint32_t box_call_and_return_at_00fdd8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0006d4(result_3, word_1, word_2);
}

// CRO file offset 0xfdf8.
extern "C" uint32_t box_register_species_name(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0006dc(result_3, word_1, static_cast<uint32_t>(static_cast<uint16_t>(word_2)));
}

// CRO file offset 0x11064.
extern "C" uint32_t box_call_and_return_at_011064_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0004ec(result_1, 2u, 1u);
}

// CRO file offset 0x13a90.
extern "C" uint32_t box_call_and_return_at_013a90_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0006d4(result_3, word_1, word_2);
}

// CRO file offset 0x13e40.
extern "C" uint32_t box_force_three_buttons_active(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x120);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_000374(result_6, 0xfu, 1u);
    cro_target_Box_three_000374(result_6, 8u, 1u);
    cro_target_Box_three_000374(result_6, 9u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x120) = 0u;
    return 0u;
}

// CRO file offset 0x14dd4.
extern "C" uint32_t box_call_and_return_at_014dd4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_00044c(result_1, 1u, 1u);
}

// CRO file offset 0x14f10.
extern "C" uint32_t box_call_and_return_at_014f10_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0009cc(result_1, 1u, 1u);
}

// CRO file offset 0x14f28.
extern "C" uint32_t box_call_and_return_at_014f28_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    return cro_target_Box_four_0004e4(result_1, 0u, 0x155u, 0u);
}

// CRO file offset 0x156b4.
extern "C" uint32_t box_bind_automatic_layout_animation(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    cro_target_Box_four_019ca4(loaded_3, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Box_two_0002c4(word_0, 0u);
    cro_target_Box_three_00041c(result_7, 0x3f8u, 1u);
    cro_target_Box_three_000424(result_7, 0x3f8u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12a) = 0u;
    return 0u;
}

// CRO file offset 0x1837c.
extern "C" uint32_t box_call_and_return_at_01837c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_0174cc(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return cro_target_Box_one_019ca4(loaded_4);
}

// CRO file offset 0x18748.
extern "C" uint32_t box_call_sequence_at_018748_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_00044c(result_2, 8u, 1u);
    cro_target_Box_three_00044c(result_2, 9u, 1u);
    cro_target_Box_three_00044c(result_2, 0xfu, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x120) = 1u;
    return 1u;
}

// CRO file offset 0x19370.
extern "C" uint32_t box_call_and_return_at_019370_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    return cro_target_Box_four_0008dc(result_3, word_1, word_2, 1u);
}

// CRO file offset 0x1a584.
extern "C" uint32_t box_field_access_at_01a584_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0xffffffffu;
    return loaded_0;
}

// CRO file offset 0x1b3a4.
extern "C" uint32_t box_call_and_return_at_01b3a4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    return cro_target_Box_three_0009cc(result_1, 2u, 1u);
}

// CRO file offset 0x1d588.
extern "C" uint32_t box_call_sequence_at_01d588_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    cro_target_Box_one_00053c(result_2);
    return cro_target_Box_one_0002e4(word_0);
}

// CRO file offset 0x1d86c.
extern "C" uint32_t box_field_access_at_01d86c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x17);
    return (loaded_1 != 1u ? 0u : loaded_1);
}

// CRO file offset 0x1dadc.
extern "C" uint32_t box_field_access_at_01dadc_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_0), 0x17);
    return (loaded_1 != 1u ? 0u : loaded_1);
}

// CRO file offset 0x1e144.
extern "C" uint32_t box_bound_reference_at_01e144_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0x1c);
    return cro_target_Box_four_000564(loaded_2, word_2, word_2, word_3);
}

// CRO file offset 0x1ea54.
extern "C" uint32_t box_call_sequence_at_01ea54_uint32(uint32_t word_0)
{
    uint32_t result_5 = cro_target_Box_four_000a7c((static_cast<uint32_t>(word_0) + 0x4cu), reinterpret_cast<uintptr_t>(&cro_address_Box_01eac8), 0x6cu, 0x24u);
    uint32_t result_10 = cro_target_Box_four_000a7c((static_cast<uint32_t>(result_5) + 0xf30u), reinterpret_cast<uintptr_t>(&cro_address_Box_01eacc), 0x1cu, 0x3c0u);
    uint32_t result_15 = cro_target_Box_four_000a7c((static_cast<uint32_t>(result_10) + 0x6900u), reinterpret_cast<uintptr_t>(&cro_address_Box_01eacc), 0x1cu, 6u);
    uint32_t result_20 = cro_target_Box_four_000a7c((static_cast<uint32_t>(result_15) + 0xa8u), reinterpret_cast<uintptr_t>(&cro_address_Box_01eacc), 0x1cu, 0x24u);
    uint32_t result_25 = cro_target_Box_four_000a7c((static_cast<uint32_t>(result_20) + 0x3f0u), reinterpret_cast<uintptr_t>(&cro_address_Box_01ead0), 0x30u, 0x24u);
    return (static_cast<uint32_t>((static_cast<uint32_t>(result_25) - 0x7c00u)) - 0x114u);
}

// CRO file offset 0x25e60.
extern "C" uint32_t box_call_sequence_at_025e60_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_01a0ac(word_0, word_1, word_2, word_3);
    cro_target_Box_four_00025c(0x5000eu, 0u, 0xffffffffu, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_Box_one_01a264(loaded_8);
    return 1u;
}

// CRO file offset 0x26b38.
extern "C" uint32_t box_proc_draw(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro_target_Box_four_000dec(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro_target_Box_two_000dec(loaded_6, word_2);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    return cro_target_Box_two_000df4(loaded_9, word_2);
}

// CRO file offset 0x275b8.
extern "C" float box_float_fields_at_0275b8_float()
{
    return 1.0f;
}

// CRO file offset 0x278b0.
extern "C" uint32_t box_exit_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x278c0.
extern "C" uint32_t box_call_and_return_at_0278c0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27998.
extern "C" uint32_t box_item_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x279ec.
extern "C" uint32_t box_call_and_return_at_0279ec_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27a78.
extern "C" uint32_t box_mark_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x27ac4.
extern "C" uint32_t box_call_and_return_at_027ac4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27bd4.
extern "C" uint32_t box_call_and_return_at_027bd4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27c78.
extern "C" uint32_t box_escape_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x27cf0.
extern "C" uint32_t box_call_and_return_at_027cf0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27da4.
extern "C" uint32_t box_normal_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x27e0c.
extern "C" uint32_t box_call_and_return_at_027e0c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x27ec0.
extern "C" uint32_t box_resort_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x27f28.
extern "C" uint32_t box_call_and_return_at_027f28_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x28098.
extern "C" uint32_t box_call_and_return_at_028098_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x28100.
extern "C" uint32_t box_team_name_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x28110.
extern "C" uint32_t box_call_and_return_at_028110_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x281b0.
extern "C" uint32_t box_wallpaper_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x281fc.
extern "C" uint32_t box_call_and_return_at_0281fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x282d4.
extern "C" uint32_t box_battle_team_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x2832c.
extern "C" uint32_t box_call_and_return_at_02832c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}

// CRO file offset 0x283ac.
extern "C" uint32_t box_warrning_message_state_draw_view_tree_from_secondary_base(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0x2cu), 0);
    return cro_target_Box_four_00021c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x283bc.
extern "C" uint32_t box_call_and_return_at_0283bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01968c((static_cast<uint32_t>(word_0) - 0x3cu), word_1, word_2, word_3);
    return cro_target_Box_one_000234(result_2);
}
