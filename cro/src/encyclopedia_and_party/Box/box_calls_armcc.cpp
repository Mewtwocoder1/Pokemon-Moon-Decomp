#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Box_four_01a584(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_01a0ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_000374(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_three_00044c(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_00030c(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0004fc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_000274(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_014b88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_019608(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0002fc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0004e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_two_0002f4(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Box_four_0172d4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe9c.
extern "C" uint32_t box_indirect_dispatch_value_at_000e9c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x10d8.
extern "C" uint32_t box_call_and_return_value_at_0010d8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_01a0ac(word_0, word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x18e8.
extern "C" uint32_t box_indirect_dispatch_value_at_0018e8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x48e8.
extern "C" uint32_t box_call_sequence_value_at_0048e8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_000374(result_6, 0u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12c) = 0u;
    return 0u;
}

// CRO file offset 0x5448.
extern "C" uint32_t box_call_sequence_value_at_005448(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x11e);
    if (loaded_2 != 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_00044c(result_6, 4u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x11e) = 1u;
    return 1u;
}

// CRO file offset 0x61e0.
extern "C" uint32_t box_call_sequence_value_at_0061e0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    uint32_t result_4 = cro_target_Box_two_00030c(result_2, 0x150u);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_4), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_4), 0x44) = (loaded_5 & 0xfeu);
    return result_4;
}

// CRO file offset 0x658c.
extern "C" uint32_t box_call_sequence_value_at_00658c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12f);
    if (loaded_2 != 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_00044c(result_6, 0xdu, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12f) = 1u;
    return 1u;
}

// CRO file offset 0x71d0.
extern "C" uint32_t box_indirect_dispatch_value_at_0071d0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x77a0.
extern "C" uint32_t box_call_and_return_value_at_0077a0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_0004fc(word_0, word_1, word_2, word_3);
    return 1u;
}

// CRO file offset 0xaa08.
extern "C" uint32_t box_indirect_dispatch_value_at_00aa08(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x94);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0xadd8.
extern "C" uint32_t box_indirect_dispatch_value_at_00add8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 1u : result_8);
}

// CRO file offset 0xb610.
extern "C" uint32_t box_call_and_return_value_at_00b610(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    cro_target_Box_four_000274(0u, 0u, 0u, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0x40) = 0xdu;
    return 1u;
}

// CRO file offset 0xba14.
extern "C" uint32_t box_call_and_return_value_at_00ba14(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    cro_target_Box_four_000274(0u, 0u, 0u, 0u);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0x40) = 0xdu;
    return 1u;
}

// CRO file offset 0xc38c.
extern "C" uint32_t box_indirect_dispatch_value_at_00c38c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0xccf4.
extern "C" uint32_t box_indirect_dispatch_value_at_00ccf4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 1u : result_8);
}

// CRO file offset 0xd6d4.
extern "C" uint32_t box_call_and_return_value_at_00d6d4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0xd80c.
extern "C" uint32_t box_call_and_return_value_at_00d80c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_Box_four_014b88(loaded_3, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0x40) = 0x19u;
    return 0u;
}

// CRO file offset 0xd9e0.
extern "C" uint32_t box_call_and_return_value_at_00d9e0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0xe548.
extern "C" uint32_t box_indirect_dispatch_value_at_00e548(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0xf02c.
extern "C" uint32_t box_call_and_return_value_at_00f02c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0xf164.
extern "C" uint32_t box_call_and_return_value_at_00f164(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_Box_four_014b88(loaded_3, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0x40) = 0x19u;
    return 0u;
}

// CRO file offset 0xf3ec.
extern "C" uint32_t box_call_and_return_value_at_00f3ec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0x11050.
extern "C" uint32_t box_indirect_dispatch_value_at_011050(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x64u));
}

// CRO file offset 0x133fc.
extern "C" uint32_t box_call_and_return_value_at_0133fc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x108);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x110) = loaded_2;
    uint32_t result_5 = cro_target_Box_four_019608(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x114) = result_5;
    return result_5;
}

// CRO file offset 0x13e98.
extern "C" uint32_t box_call_sequence_value_at_013e98(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x11e);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_000374(result_6, 4u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x11e) = 0u;
    return 0u;
}

// CRO file offset 0x151fc.
extern "C" uint32_t box_call_sequence_value_at_0151fc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0002fc(word_0, word_1, word_2, word_3);
    cro_target_Box_four_0004e4(result_2, 0u, 0x87u, 0u);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x8c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x88) = 0u;
    return 0u;
}

// CRO file offset 0x16254.
extern "C" uint32_t box_call_sequence_value_at_016254(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x127) = word_1;
    uint32_t result_4 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    uint32_t result_6 = cro_target_Box_two_0002f4(result_4, 0x168u);
    uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_6), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_6), 0x44) = ((loaded_7 & 0xfeu) | word_1);
    return result_6;
}

// CRO file offset 0x1727c.
extern "C" uint32_t box_call_and_return_value_at_01727c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_0172d4(word_0, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_2), 0x1a) = word_3;
    return result_2;
}

// CRO file offset 0x18f64.
extern "C" uint32_t box_call_sequence_value_at_018f64(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12c);
    if (loaded_2 != 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_00044c(result_6, 0u, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12c) = 1u;
    return 1u;
}

// CRO file offset 0x19144.
extern "C" void box_call_and_return_void_at_019144(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0172d4(word_0, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x17) = 1u;
}

// CRO file offset 0x19188.
extern "C" void box_call_and_return_void_at_019188(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0172d4(word_0, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x17) = 2u;
}

// CRO file offset 0x19c5c.
extern "C" uint32_t box_call_sequence_value_at_019c5c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x12f);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_6 = cro_target_Box_four_0002b4(word_0, word_1, word_2, word_3);
    cro_target_Box_three_000374(result_6, 0xdu, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x12f) = 0u;
    return 0u;
}

// CRO file offset 0x1b77c.
extern "C" uint32_t box_indirect_dispatch_value_at_01b77c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x1cc8c.
extern "C" uint32_t box_indirect_dispatch_value_at_01cc8c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x1cd48.
extern "C" uint32_t box_call_and_return_value_at_01cd48(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_01a0ac(word_0, word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x1cf2c.
extern "C" uint32_t box_indirect_dispatch_value_at_01cf2c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x88);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x64u));
}

// CRO file offset 0x1d358.
extern "C" uint32_t box_call_sequence_value_at_01d358(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Box_four_0002c4(word_0, 0u, word_2, word_3);
    uint32_t result_5 = cro_target_Box_two_00030c(result_3, 8u);
    uint8_t loaded_6 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_5), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_5), 0x44) = ((loaded_6 & 0xfeu) | word_1);
    return result_5;
}

// CRO file offset 0x1e110.
extern "C" void box_call_and_return_void_at_01e110(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Box_four_0172d4(word_0, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x17) = 4u;
}

// CRO file offset 0x1ead4.
extern "C" uint32_t box_indirect_dispatch_value_at_01ead4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x1f3b4.
extern "C" uint32_t box_indirect_dispatch_value_at_01f3b4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Box_four_01a584(word_0, word_1, word_2, word_3);
    if (result_2 != 0xffffffffu) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x40) = result_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    uint32_t result_8 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    return (result_8 != 0u ? 2u : result_8);
}

// CRO file offset 0x1fccc.
extern "C" uint32_t box_call_and_return_value_at_01fccc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0x1fde0.
extern "C" uint32_t box_call_and_return_value_at_01fde0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_Box_four_014b88(loaded_3, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0x40) = 0xau;
    return 0u;
}

// CRO file offset 0x200f4.
extern "C" uint32_t box_call_and_return_value_at_0200f4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    cro_target_Box_four_014b88(loaded_2, word_1, word_2, word_3);
    return 0u;
}

// CRO file offset 0x25d28.
extern "C" uint32_t box_indirect_dispatch_value_at_025d28(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 8);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    return 0u;
}

// CRO file offset 0x25d6c.
extern "C" uint32_t box_indirect_dispatch_value_at_025d6c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 8);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(word_0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = result_5;
    return (result_5 != 0u ? 1u : result_5);
}

// CRO file offset 0x25d94.
extern "C" uint32_t box_indirect_dispatch_value_at_025d94(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x1c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_1, 2u);
    return 1u;
}

// CRO file offset 0x25db4.
extern "C" uint32_t box_indirect_dispatch_value_at_025db4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x1c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, 2u);
}

// CRO file offset 0x25dc8.
extern "C" uint32_t box_indirect_dispatch_value_at_025dc8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x1c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_1, 2u);
    return 1u;
}

// CRO file offset 0x27674.
extern "C" uint32_t box_indirect_dispatch_value_at_027674(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x64u));
}

// CRO file offset 0x27838.
extern "C" uint32_t box_indirect_dispatch_value_at_027838(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x64u));
}

// CRO file offset 0x2784c.
extern "C" uint32_t box_indirect_dispatch_value_at_02784c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x2789c.
extern "C" uint32_t box_call_and_return_value_at_02789c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_01a0ac((word_0 - 0x3cu), word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x280ec.
extern "C" uint32_t box_call_and_return_value_at_0280ec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Box_four_01a0ac((word_0 - 0x3cu), word_1, word_2, word_3);
    return 2u;
}
