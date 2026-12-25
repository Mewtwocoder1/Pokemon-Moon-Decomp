#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Resort_four_01a58c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_five_000658(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_00b194(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_one_014f4c(uint32_t);
extern "C" uint32_t cro_target_Resort_two_000240(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_0006a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_one_0009f8(uint32_t);
extern "C" uint32_t cro_target_Resort_one_000a00(uint32_t);
extern "C" uint32_t cro_target_Resort_four_000a20(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000ca0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_one_0001a8(uint32_t);
extern "C" uint32_t cro_target_Resort_four_000ca8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_four_000958(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x138c.
extern "C" uint32_t resort_indirect_dispatch_value_at_00138c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x13a8.
extern "C" uint32_t resort_indirect_dispatch_value_at_0013a8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x1508.
extern "C" uint32_t resort_indirect_dispatch_value_at_001508(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x1524.
extern "C" uint32_t resort_indirect_dispatch_value_at_001524(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x19d8.
extern "C" uint32_t resort_indirect_dispatch_value_at_0019d8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x19f4.
extern "C" uint32_t resort_indirect_dispatch_value_at_0019f4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x1a10.
extern "C" uint32_t resort_indirect_dispatch_value_at_001a10(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x1a2c.
extern "C" uint32_t resort_indirect_dispatch_value_at_001a2c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x2488.
extern "C" uint32_t resort_indirect_dispatch_value_at_002488(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x24a4.
extern "C" uint32_t resort_indirect_dispatch_value_at_0024a4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x2be0.
extern "C" uint32_t resort_indirect_dispatch_value_at_002be0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x2e48.
extern "C" uint32_t resort_indirect_dispatch_value_at_002e48(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x3c54.
extern "C" uint32_t resort_indirect_dispatch_value_at_003c54(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x68);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x3e44.
extern "C" uint32_t resort_indirect_dispatch_value_at_003e44(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x5b84.
extern "C" uint32_t resort_call_and_return_value_at_005b84(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2e4);
    uint32_t result_2 = cro_target_Resort_four_01a58c(loaded_1, word_1, word_2, word_3);
    return (result_2 ^ 1u);
}

// CRO file offset 0xa274.
extern "C" uint32_t resort_call_sequence_value_at_00a274(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Resort_four_000188(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Resort_five_000658(result_1, 0u, 0u, 1u, 1u);
    return result_7;
}

// CRO file offset 0xaf44.
extern "C" uint32_t resort_indirect_dispatch_value_at_00af44(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_Resort_four_000240(word_0, 0u, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, 0u);
}

// CRO file offset 0xb470.
extern "C" uint32_t resort_lower_farm_draw_update_view_input(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Resort_four_00b194(word_0, word_1, word_2, word_3);
    cro_target_Resort_one_014f4c(word_0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_7)(word_0, 1u);
    return cro_target_Resort_two_000240(word_0, 1u);
}

// CRO file offset 0xdc94.
extern "C" uint32_t resort_indirect_dispatch_value_at_00dc94(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, 5u, word_1);
}

// CRO file offset 0xfca4.
extern "C" uint32_t resort_indirect_dispatch_value_at_00fca4(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    if (loaded_1 == 0u) {
        return loaded_1;
    }
    uint8_t loaded_4 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x35);
    if (loaded_4 != 2u) {
        return loaded_1;
    }
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_8)(loaded_1, word_1);
}

// CRO file offset 0xfd08.
extern "C" uint32_t resort_indirect_dispatch_value_at_00fd08(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x1001c.
extern "C" uint32_t resort_indirect_dispatch_value_at_01001c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x10038.
extern "C" uint32_t resort_release_scrollbar_and_pane_list(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_Resort_four_0006a0(loaded_2, word_1, word_2, word_3);
    if (result_5 == 0u) {
        return result_5;
    }
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Resort_one_0009f8(loaded_8);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Resort_one_000a00(loaded_10);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    return 0u;
}

// CRO file offset 0x13e2c.
extern "C" uint32_t resort_call_and_return_value_at_013e2c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Resort_four_000a20((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}

// CRO file offset 0x13e40.
extern "C" uint32_t resort_call_sequence_value_at_013e40(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_Resort_four_000ca0(loaded_2, word_1, word_2, word_3);
    cro_target_Resort_one_0001a8(result_5);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    return 0u;
}

// CRO file offset 0x13e68.
extern "C" uint32_t resort_call_sequence_value_at_013e68(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_Resort_four_000ca8(loaded_2, word_1, word_2, word_3);
    cro_target_Resort_one_0001a8(result_5);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    return 0u;
}

// CRO file offset 0x15a4c.
extern "C" uint32_t resort_indirect_dispatch_value_at_015a4c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_2)(loaded_0, word_1);
}

// CRO file offset 0x15e08.
extern "C" uint32_t resort_indirect_dispatch_value_at_015e08(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xac);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x3c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, 0u);
}

// CRO file offset 0x16920.
extern "C" uint32_t resort_indirect_dispatch_value_at_016920(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x1692c.
extern "C" uint32_t resort_indirect_dispatch_value_at_01692c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 2u);
}

// CRO file offset 0x1693c.
extern "C" uint32_t resort_indirect_dispatch_value_at_01693c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 3u);
}

// CRO file offset 0x1694c.
extern "C" uint32_t resort_indirect_dispatch_value_at_01694c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x16958.
extern "C" uint32_t resort_indirect_dispatch_value_at_016958(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x16964.
extern "C" uint32_t resort_indirect_dispatch_value_at_016964(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x16970.
extern "C" uint32_t resort_indirect_dispatch_value_at_016970(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_1)(word_0);
}

// CRO file offset 0x194ac.
extern "C" uint32_t resort_indirect_dispatch_value_at_0194ac(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, 0xfu, 0u);
}

// CRO file offset 0x1a060.
extern "C" uint32_t resort_indirect_dispatch_value_at_01a060(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x1a6c8.
extern "C" uint32_t resort_indirect_dispatch_value_at_01a6c8(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, 6u, word_1);
}

// CRO file offset 0x1a9f8.
extern "C" uint32_t resort_indirect_dispatch_value_at_01a9f8(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, 4u, word_1);
}

// CRO file offset 0x1b088.
extern "C" uint32_t resort_call_and_return_value_at_01b088(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9b0);
    uint32_t result_4 = cro_target_Resort_four_000958(loaded_1, 3u, 0x1fu, word_3);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x1b108.
extern "C" uint32_t resort_indirect_dispatch_value_at_01b108(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, 7u, word_1);
}

// CRO file offset 0x1b2b0.
extern "C" uint32_t resort_indirect_dispatch_value_at_01b2b0(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, 3u, word_1);
}

// CRO file offset 0x1b4e4.
extern "C" uint32_t resort_indirect_dispatch_value_at_01b4e4(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x33c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, 3u, 1u);
}

// CRO file offset 0x1e83c.
extern "C" uint32_t resort_lower_beans_select_draw_set_input_enabled(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_Resort_four_000240(word_0, 0u, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, 0u);
}

// CRO file offset 0x228c0.
extern "C" uint32_t resort_call_and_return_value_at_0228c0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c0);
    uint32_t result_2 = cro_target_Resort_four_01a58c(loaded_1, word_1, word_2, word_3);
    return (result_2 ^ 1u);
}
