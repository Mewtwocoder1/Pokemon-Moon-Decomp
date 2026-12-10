#include "leaf_fields.hpp"

extern "C" void cro_target_Battle_initialize_01294c(void *);
extern "C" void cro_target_Battle_dispose_061f80(void *);

// CRO file offset 0x12948.
extern "C" void battle_enter_state_initialization_at_012948(void *state)
{
    cro_target_Battle_initialize_01294c(state);
}

// CRO file offset 0x61f7c.
extern "C" void battle_enter_scene_disposal_at_061f7c(void *scene)
{
    cro_target_Battle_dispose_061f80(scene);
}

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_050170(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_055e04(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_055ea8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05d6f4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05dda8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05e980(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05ea50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05f900(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_05feb8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0702d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_070800(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_076464(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_07ff2c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0855b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_012aac(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_087c38(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08a178(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08a2f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08a8c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08b0ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_095a00(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0977a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0c9e70(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x50160.
extern "C" uint32_t battle_bound_reference_at_050160_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_050170(word_1, word_2, word_3, word_3);
}

// CRO file offset 0x55e00.
extern "C" uint32_t battle_bound_reference_at_055e00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_055e04(word_0, word_1, word_2, word_3);
}

// CRO file offset 0x55ea4.
extern "C" uint32_t battle_bound_reference_at_055ea4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_055ea8(word_0, word_1, word_2, word_3);
}

// CRO file offset 0x5d6f0.
extern "C" uint32_t battle_bound_reference_at_05d6f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_05d6f4(word_0, word_1, word_2, word_3);
}

// CRO file offset 0x5dd94.
extern "C" uint32_t battle_bound_reference_at_05dd94_uint32(uint32_t, uint32_t word_1, uint32_t word_2)
{
    return cro_target_Battle_four_05dda8(word_1, word_2, 3u, 0xdeu);
}

// CRO file offset 0x5e96c.
extern "C" uint32_t battle_bound_reference_at_05e96c_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_05e980(word_1, word_2, word_3, 1u);
}

// CRO file offset 0x5ea3c.
extern "C" uint32_t battle_bound_reference_at_05ea3c_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_05ea50(word_1, word_2, word_3, 1u);
}

// CRO file offset 0x5f8f8.
extern "C" uint32_t battle_bound_reference_at_05f8f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    return cro_target_Battle_four_05f900(word_0, word_1, word_2, 6u);
}

// CRO file offset 0x5feb0.
extern "C" uint32_t battle_bound_reference_at_05feb0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2)
{
    return cro_target_Battle_four_05feb8(word_0, word_1, word_2, 6u);
}

// CRO file offset 0x702d0.
extern "C" uint32_t battle_bound_reference_at_0702d0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xd8) = word_1;
    return cro_target_Battle_four_0702d8(word_0, word_1, word_2, word_3);
}

// CRO file offset 0x707f4.
extern "C" uint32_t battle_bound_reference_at_0707f4_uint32(uint32_t word_0, uint32_t word_1)
{
    return cro_target_Battle_four_070800(word_0, word_1, 9u, 1u);
}

// CRO file offset 0x7645c.
extern "C" uint32_t battle_bound_reference_at_07645c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    return cro_target_Battle_four_076464(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x7ff24.
extern "C" uint32_t battle_bound_reference_at_07ff24_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    return cro_target_Battle_four_07ff2c(loaded_0, word_1, word_2, word_3);
}

// CRO file offset 0x87c00.
extern "C" uint32_t battle_call_sequence_at_087c00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_5 = cro_target_Battle_four_0855b4((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x1c00u)) + 0x124u), word_1, word_2, word_3);
    cro_target_Battle_two_012aac(word_0, result_5);
    return cro_target_Battle_two_087c38((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x1c00u)) + 0x124u), result_5);
}

// CRO file offset 0x8a168.
extern "C" uint32_t battle_bound_reference_at_08a168_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x1000u)) + 0x810u)), 0);
    return cro_target_Battle_four_08a178(loaded_2, word_1, word_2, word_3);
}

// CRO file offset 0x8a2e8.
extern "C" uint32_t battle_bound_reference_at_08a2e8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    return cro_target_Battle_four_08a2f0(word_0, word_1, 0u, word_3);
}

// CRO file offset 0x8a8bc.
extern "C" uint32_t battle_bound_reference_at_08a8bc_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    return cro_target_Battle_four_08a8c4(word_0, word_1, 0u, word_3);
}

// CRO file offset 0x8b0a4.
extern "C" uint32_t battle_bound_reference_at_08b0a4_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    return cro_target_Battle_four_08b0ac(word_0, word_1, 0u, word_3);
}

// CRO file offset 0x959f8.
extern "C" uint32_t battle_bound_reference_at_0959f8_uint32(uint32_t, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_095a00(word_2, word_1, word_2, word_3);
}

// CRO file offset 0x9779c.
extern "C" uint32_t battle_bound_reference_at_09779c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_0977a0(word_0, word_1, word_2, word_3);
}

// CRO file offset 0xc9e6c.
extern "C" uint32_t battle_bound_reference_at_0c9e6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    return cro_target_Battle_four_0c9e70(word_0, word_1, word_2, word_3);
}
