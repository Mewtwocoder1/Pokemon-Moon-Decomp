#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Status_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_one_000198(uint32_t);
extern "C" uint32_t cro_target_Status_four_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_one_000250(uint32_t);
extern "C" uint32_t cro_target_Status_two_000258(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_four_000618(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_one_000930(uint32_t);
extern "C" uint32_t cro_target_Status_four_000990(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_two_000998(uint32_t, uint32_t);

// CRO file offset 0xa60.
extern "C" uint32_t status_call_sequence_value_at_000a60(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_5 = cro_target_Status_four_000190(loaded_2, word_1, word_2, word_3);
    cro_target_Status_one_000198(result_5);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = 0u;
    return 0u;
}

// CRO file offset 0xdb8.
extern "C" uint32_t status_indirect_dispatch_value_at_000db8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x6c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x131c.
extern "C" uint32_t status_get_move_count_in_fast_mode(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_4 = cro_target_Status_four_000248(word_1, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Status_one_000250(word_1);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_7;
    cro_target_Status_two_000258(word_1, result_4);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xd) = 0u;
    return 0u;
}

// CRO file offset 0x4bf4.
extern "C" uint32_t status_indirect_dispatch_value_at_004bf4(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb0);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x4c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0x50d8.
extern "C" uint32_t status_indirect_dispatch_value_at_0050d8(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb0);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0x578c.
extern "C" uint32_t status_lower_main_draw_set_input_enabled(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_Status_four_0001f0(word_0, 1u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xe8) = 1u;
    return 1u;
}

// CRO file offset 0x5e88.
extern "C" uint32_t status_indirect_dispatch_value_at_005e88(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x60cc.
extern "C" uint32_t status_call_and_return_value_at_0060cc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Status_four_000618((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}

// CRO file offset 0x6ff8.
extern "C" uint32_t status_indirect_dispatch_value_at_006ff8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = 2u;
    return 2u;
}

// CRO file offset 0x7078.
extern "C" uint32_t status_indirect_dispatch_value_at_007078(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(word_0, 1u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = 3u;
    return 3u;
}

// CRO file offset 0x70fc.
extern "C" uint32_t status_indirect_dispatch_value_at_0070fc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro_target_Status_four_0001f0(word_0, 0u, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_6)(word_0, 0u);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = 2u;
    return 2u;
}

// CRO file offset 0xa064.
extern "C" uint32_t status_get_capture_ball_in_fast_mode(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x18);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t result_7 = cro_target_Status_four_000248(word_1, word_1, word_2, word_3);
    uint32_t result_10 = cro_target_Status_one_000930(word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x24) = result_10;
    cro_target_Status_two_000258(word_1, result_7);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x20) = 1u;
    return 1u;
}

// CRO file offset 0xa87c.
extern "C" uint32_t status_start_loading_simple_parameters(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro_target_Status_four_000990((word_0 + 0x18u), word_1, word_2, word_3);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_Status_two_000998(loaded_8, (word_0 + 0x18u));
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x27) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x28) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x38) = 1u;
    return 1u;
}

// CRO file offset 0xa948.
extern "C" uint32_t status_indirect_dispatch_value_at_00a948(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0xaf5c.
extern "C" uint32_t status_indirect_dispatch_value_at_00af5c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}

// CRO file offset 0xaf78.
extern "C" uint32_t status_indirect_dispatch_value_at_00af78(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x4c);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, word_1);
}
