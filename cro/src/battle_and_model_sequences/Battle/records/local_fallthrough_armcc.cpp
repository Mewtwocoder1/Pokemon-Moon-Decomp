#include "../../../leaf_fields.hpp"

extern "C" void cro_target_Battle_initialize_01294c(void *);
extern "C" void cro_target_Battle_dispose_061f80(void *);
extern "C" unsigned cro_target_Battle_three_05da34(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_three_075570(void *, unsigned, uint8_t *);
extern "C" void cro_target_Battle_one_07a6b0(void *);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_089cb0(void *, const uint16_t *);
extern "C" void *cro_target_Battle_copy_089ac4(void *, const void *);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);

struct ChoiceFormation {
    uint8_t reserved[101];
    uint8_t formation;
};

struct ChoiceSlotOwner {
    unsigned reserved[3];
    ChoiceFormation *configuration;
    uint8_t padding[2644];
    uint8_t mode;
};

struct ChoiceContextPair {
    void *battle;
    void *context;
};

struct ChoiceContextOwner {
    unsigned reserved;
    ChoiceContextPair pair;
};

struct SlotSearchState {
    unsigned reserved[6];
    void *owner;
    unsigned padding[4];
    uint16_t kind;
    uint16_t reserved_halfword;
    unsigned word_30;
    unsigned word_34;
    uint8_t flag_38;
};

struct SlotProgress {
    unsigned reserved[92];
    unsigned capacity;
    unsigned current;
};

struct ChoiceRecordOwner {
    unsigned reserved[4];
    void *listener;
    uint8_t padding[6252];
    uint16_t fields[4];
};

extern "C" void cro_target_Battle_two_0656dc(SlotProgress *, unsigned);
extern "C" SlotSearchState *cro_target_Battle_three_07c970(SlotSearchState *, void *, uint16_t);

// CRO file offset 0x5da20.
extern "C" unsigned battle_check_formation_slot_at_05da20(const ChoiceSlotOwner *owner, unsigned index)
{
    return cro_target_Battle_three_05da34(owner->mode, owner->configuration->formation, index);
}

// CRO file offsets 0x656ac and 0x656d4.
extern "C" void battle_advance_slot_at_0656ac(SlotProgress *state)
{
    unsigned next = state->current + 1;
    if (next > state->capacity)
        return cro_target_Battle_four_000188(0, 0, 0, 0);
    __nop();
    return cro_target_Battle_two_0656dc(state, next);
}

// CRO file offset 0x7555c.
extern "C" void battle_forward_choice_flags_at_07555c(void *const *state, uint8_t *output, unsigned index)
{
    cro_target_Battle_three_075570(state[1], index, output);
}

// CRO file offset 0x7a6a4.
extern "C" void battle_store_scene_slot_at_07a6a4(unsigned *state, unsigned index, unsigned value)
{
    state[index + 25] = value;
    cro_target_Battle_one_07a6b0(state);
}

// CRO file offset 0x7c950.
extern "C" SlotSearchState *battle_initialize_slot_search_at_07c950(SlotSearchState *state, void *owner, uint16_t kind)
{
    state->word_34 = 0;
    state->word_30 = 100;
    state->flag_38 = 0;
    state->owner = owner;
    state->kind = kind;
    return cro_target_Battle_three_07c970(state, owner, kind);
}

// CRO file offset 0x899bc.
extern "C" void battle_initialize_choice_packet_at_0899bc(uint8_t *packet, unsigned value, uint8_t kind)
{
    cro::field<unsigned>(packet, 0) = value;
    packet[5] = 0;
    packet[4] = kind;
    cro_target_Battle_one_0899d4(packet + 6);
}

// CRO file offset 0x89a8c.
extern "C" void *battle_copy_checked_choice_pair_at_089a8c(void *state, const void *data, unsigned size)
{
    const bool valid = size == 8;
    const void *source = data;
    __schedule_barrier();
    if (!valid)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_copy_089ac4(state, source);
}

// CRO file offset 0x89c7c.
extern "C" void battle_copy_command_fields_at_089c7c(ChoiceRecordOwner *state, const uint16_t *fields)
{
    state->fields[0] = fields[0];
    state->fields[1] = fields[1];
    state->fields[2] = fields[2];
    state->fields[3] = fields[3];
    cro_target_Battle_two_089cb0(state->listener, state->fields);
}

// CRO file offset 0x90858.
extern "C" unsigned battle_forward_choice_context_at_090858(const ChoiceContextOwner *state, unsigned index)
{
    const ChoiceContextPair pair = state->pair;
    return cro_target_Battle_three_090864(pair.battle, pair.context, index);
}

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
