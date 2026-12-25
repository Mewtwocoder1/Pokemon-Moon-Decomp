#include "../../seq_editor_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SequencePlayer_four_000a50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_SequencePlayer_00fe20;
extern "C" uint32_t cro_target_SequencePlayer_four_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_SequencePlayer_00fe84;
extern "C" uint32_t cro_target_SequencePlayer_four_000dc8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_one_000dd0(uint32_t);

// CRO file offset 0x4cb8.
extern "C" void sequence_player_field_access_at_004cb8_void(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    if (word_1 < 2u) {
        cro::field<uint8_t>(reinterpret_cast<void *>((word_1 < 2u ? (static_cast<uint32_t>(word_0) + word_1) : word_0)), 0x6eb) = word_2;
    }
}

// CRO file offset 0xce90.
extern "C" uint32_t sequence_player_field_access_at_00ce90_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 == 1u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x49c) : word_0);
    return (word_1 != 1u ? 0xffffffffu : loaded_1);
}

// CRO file offset 0xcf50.
extern "C" uint32_t sequence_player_field_access_at_00cf50_uint32(uint32_t word_0, uint32_t word_1)
{
    uint16_t loaded_3 = cro::field<uint16_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>(word_1) + (static_cast<uint32_t>(word_1) << 2))) << 3))) + 0x200u)), 0xd8);
    return (loaded_3 != 1u ? 0u : loaded_3);
}

// CRO file offset 0xd2e4.
extern "C" uint32_t sequence_player_field_access_at_00d2e4_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb8);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x170);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x230);
    return loaded_2;
}

// CRO file offset 0xd7a0.
extern "C" uint32_t sequence_player_get_name_string(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_2) << 2))), 0x624);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    cro_target_SequencePlayer_four_000a50(loaded_2, word_1, word_2, word_3);
    return 1u;
}

// CRO file offset 0xfdd4.
extern "C" uint32_t sequence_player_call_and_return_at_00fdd4_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_SequencePlayer_four_000210(word_0, reinterpret_cast<uintptr_t>(&cro_address_SequencePlayer_00fe20), 0x10u, 3u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    return result_4;
}

// CRO file offset 0xfe28.
extern "C" uint32_t sequence_player_call_and_return_at_00fe28_uint32(uint32_t word_0)
{
    uint32_t result_4 = cro_target_SequencePlayer_four_000210(word_0, reinterpret_cast<uintptr_t>(&cro_address_SequencePlayer_00fe84), 0x10u, 4u);
    cro::field<float>(reinterpret_cast<void *>(result_4), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x1c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x20) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x24) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x28) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x2c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x30) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x34) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x38) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(result_4), 0x3c) = 0.0f;
    return result_4;
}

// CRO file offset 0x12b2c.
extern "C" uint32_t sequence_player_field_access_at_012b2c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 == 1u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x26c) : word_0);
    if (word_1 == 1u) {
        return loaded_1;
    }
    uint32_t loaded_4 = (word_1 == 2u ? cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x270) : loaded_1);
    uint32_t loaded_5 = (word_1 != 2u ? cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x268) : loaded_4);
    return loaded_5;
}

// CRO file offset 0x12b48.
extern "C" uint32_t sequence_player_field_access_at_012b48_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x2b6);
    if (loaded_0 == 0u) {
        return (loaded_0 == 0u ? 0u : word_0);
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_0 == 0u ? 0u : word_0)), 0x268);
    uint32_t loaded_7 = (loaded_4 != 0u ? static_cast<uint32_t>(cro::field<int8_t>(reinterpret_cast<const void *>((loaded_4 != 0u ? (static_cast<uint32_t>(loaded_4) + 0x100u) : loaded_4)), 0x44)) : (loaded_4 != 0u ? (static_cast<uint32_t>(loaded_4) + 0x100u) : loaded_4));
    return loaded_7;
}

// CRO file offset 0x136d8.
extern "C" uint32_t sequence_player_float_fields_at_0136d8_uint32(uint32_t word_0, uint32_t word_1, float float_0, float float_1, float float_2)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x268);
    if (loaded_0 == 0u) {
        return word_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x158) = loaded_3;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x15c) = loaded_5;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x160) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x164) = loaded_9;
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x268);
    cro::field<float>(reinterpret_cast<void *>(loaded_11), 0x154) = float_0;
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x268);
    cro::field<float>(reinterpret_cast<void *>(loaded_13), 0x150) = float_1;
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x268);
    cro::field<float>(reinterpret_cast<void *>(loaded_15), 0x14c) = float_2;
    return loaded_15;
}

// CRO file offset 0x16b20.
extern "C" uint32_t sequence_player_field_access_at_016b20_uint32(uint32_t, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_1), 0x493) = 1u;
    return 1u;
}

// CRO file offset 0x1750c.
extern "C" uint32_t sequence_player_field_access_at_01750c_uint32(uint32_t, uint32_t word_1)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_1), 0x493) = 0u;
    return 0u;
}

// CRO file offset 0x1939c.
extern "C" uint32_t sequence_player_call_and_return_at_01939c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_SequencePlayer_four_000dc8(loaded_2, 0xffffffffu, 1u, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_SequencePlayer_one_000dd0(loaded_6);
}
