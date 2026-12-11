#include "leaf_fields.hpp"

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_slot_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_mega_001f50(unsigned);
extern "C" const unsigned char cro_address_Battle_0888b0[];
extern "C" const unsigned char cro_address_Battle_0892e0[];
extern "C" const unsigned char cro_address_Battle_089bd8[];
extern "C" const unsigned char cro_address_Battle_089bdc[];
extern "C" const unsigned char cro_address_Battle_089be0[];
extern "C" const unsigned char cro_address_Battle_089be4[];
extern "C" const unsigned char cro_address_Battle_089be8[];
extern "C" const unsigned char cro_address_Battle_089bec[];

struct TaggedRecords {
    unsigned char reserved[514];
    struct Record {
        unsigned short key;
        unsigned char data[12];
    } entries[4];
};

struct RecordPair {
    unsigned short key;
    unsigned char first;
    unsigned char second;
};

struct ChoiceItem {
    unsigned char reserved[22];
    unsigned short type;
    unsigned char padding[20];
};

struct ChoiceInventory {
    unsigned char reserved[2752];
    ChoiceItem items[4];
};

struct ChoiceCallbackState {
    unsigned reserved[13];
    unsigned (ChoiceCallbackState::*callback)();
};

// CRO file offset 0x88408.
extern "C" unsigned battle_map_checked_choice_slot_at_088408(unsigned mode, unsigned slot, unsigned group)
{
    unsigned fallback = static_cast<unsigned char>(1 + 2 * group);
    switch (mode) {
    case 0:
        if (group != 0)
            goto invalid;
        break;
    default:
    invalid:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        __nop();
        __nop();
        break;
    case 1:
        if (group >= 2)
            goto invalid;
        break;
    case 2:
        if (group >= 3)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        return (slot + group + 1) & 3;
    case 3:
        if (group >= 2)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        return slot != 0 ? 0 : fallback;
    }
    if (slot & 1) {
        // Double the low seven bits of the group within one byte.
        const unsigned doubled = group << 25;
        return doubled >> 24;
    }
    return fallback;
}

// CRO file offset 0x885ac.
extern "C" bool battle_look_up_record_key_at_0885ac(const TaggedRecords *state, unsigned key)
{
    return state->entries[0].key == key || state->entries[1].key == key ||
           state->entries[2].key == key || state->entries[3].key == key;
}

// CRO file offset 0x8885c.
extern "C" unsigned battle_invoke_choice_callback_at_08885c(ChoiceCallbackState *state)
{
    return (state->*state->callback)();
}

// CRO file offset 0x88884.
extern "C" unsigned char battle_checked_slot_group_at_088884(unsigned group)
{
    if (group >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);
    return cro_address_Battle_0888b0[group];
}

// CRO file offset 0x89270.
extern "C" unsigned battle_find_slot_group_at_089270(unsigned slot)
{
    for (unsigned index = 0; index < 4; ++index) {
        unsigned group = static_cast<unsigned char>(index);
        if (group >= 4)
            cro_target_Battle_three_0001b8(0, 0, 0);
        unsigned base = cro_address_Battle_0892e0[group];
        unsigned end = base + 5;
        if (slot >= base && slot <= end)
            return group;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x894e8.
extern "C" bool battle_mode_has_slot_at_0894e8(unsigned mode, unsigned formation, unsigned slot)
{
    if (slot >= 4)
        return false;
    for (unsigned index = 0; index < 4; ++index) {
        bool matches = cro_target_Battle_slot_089b38(mode, formation, static_cast<unsigned char>(index)) == slot;
        __schedule_barrier();
        __nop();
        if (matches)
            return true;
    }
    return false;
}

// CRO file offset 0x89b38.
extern "C" unsigned char battle_read_formation_slot_at_089b38(unsigned mode, unsigned formation, unsigned index)
{
    const unsigned char *table;
    switch (mode) {
    case 0:
        if (index < 4) {
            table = cro_address_Battle_089bd8;
            goto read_slot;
        }
        goto invalid;
    read_slot:
        return table[index];
    case 1:
        if (index >= 4)
            goto invalid;
        if (formation == 1 || formation == 2 || formation == 3) {
            table = cro_address_Battle_089bdc;
            goto read_slot;
        }
        table = formation == 4 ? cro_address_Battle_089be0 : cro_address_Battle_089be4;
        goto read_slot;
    case 2:
        if (index >= 4)
            goto invalid;
        table = cro_address_Battle_089be8;
        goto read_slot;
    case 3:
        if (index < 4) {
            table = cro_address_Battle_089bec;
            goto read_slot;
        }
    default:
    invalid:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 4;
    }
}

// CRO file offset 0xddbd4.
extern "C" unsigned battle_get_choice_mega_item_at_0ddbd4(const ChoiceInventory *state, unsigned index)
{
    const ChoiceItem *record = state->items + index;
    __schedule_barrier();
    return cro_target_Battle_mega_001f50(record->type & 255);
}

// CRO file offset 0xddecc.
extern "C" bool battle_compare_record_pair_at_0ddecc(const unsigned char *state, unsigned index, bool alternate)
{
    const unsigned char *block = state + index * 14;
    if (alternate) {
        block += 508;
    } else {
        block += 512;
        block += 2;
    }
    const RecordPair *record = reinterpret_cast<const RecordPair *>(block);
    return record->key != 0 && record->first == record->second;
}

struct BattleSlotChoiceBlock { float lanes[8]; };
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a650;
extern "C" unsigned cro_target_Battle_record_066454(const void *, BattleSlotChoiceBlock *, int, unsigned);
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a680;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6b0;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6e0;

// Preserve both words of each slot-ID pair. The selector at 0x66454
// reads signed IDs from the copy, including the -1 sentinel.
static inline void copy_record(BattleSlotChoiceBlock &dest, const BattleSlotChoiceBlock &source)
{
    float value_0 = source.lanes[0];
    float value_1 = source.lanes[1];
    float value_2 = source.lanes[2];
    float value_3 = source.lanes[3];
    float value_4 = source.lanes[4];
    float value_5 = source.lanes[5];
    float value_6 = source.lanes[6];
    float value_7 = source.lanes[7];
    dest.lanes[0] = value_0;
    dest.lanes[1] = value_1;
    dest.lanes[2] = value_2;
    dest.lanes[3] = value_3;
    dest.lanes[4] = value_4;
    dest.lanes[5] = value_5;
    dest.lanes[6] = value_6;
    dest.lanes[7] = value_7;
}

extern "C" unsigned battle_submit_local_record_at_06a624(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a650);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a654(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a680);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a684(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6b0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a6b4(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6e0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

struct ChoiceModeValues {
    unsigned mode_two;
    unsigned other_modes;
    unsigned slot_id;
};

extern "C" const ChoiceModeValues cro_address_Battle_06a2e4[];
extern "C" unsigned cro_target_Battle_mode_06e924(void *);

// CRO file offset 0x6a250.
extern "C" unsigned battle_lookup_choice_mode_value_at_06a250(void *context, unsigned id)
{
    static const unsigned slot_ids[] = {0, 1, 3, 2};
    void *child = cro::field<void *>(context, 28);
    unsigned mode = cro_target_Battle_mode_06e924(cro::field<void *>(child, 16));
    const ChoiceModeValues *values = cro_address_Battle_06a2e4;
    if (mode == 2) {
#pragma unroll(4)
        for (unsigned i = 0; i < 4; ++i)
            if (id == slot_ids[i])
                return static_cast<unsigned char>(values[i].mode_two);
    } else {
#pragma unroll(4)
        for (unsigned i = 0; i < 4; ++i)
            if (id == slot_ids[i])
                return static_cast<unsigned char>(values[i].other_modes);
    }
    return 0;
}

struct BattleChoiceSlot {
    unsigned char reserved_00[17];
    unsigned char present;
    unsigned char reserved_12[6];
    unsigned char active;
    unsigned char reserved_19[3];
    unsigned value;
    unsigned char reserved_20[16];
};

struct BattleChoiceState {
    unsigned char reserved_00[32];
    unsigned char selected;
    unsigned char reserved_21[15];
    BattleChoiceSlot slots[4];
};

extern "C" int cro_target_Battle_select_06a51c(void *, int, BattleChoiceState *);

template <bool SelectPresent>
static __forceinline void refresh_slot(BattleChoiceSlot &slot)
{
    if (!slot.present) {
        slot.active = SelectPresent ? 0 : 1;
        if (SelectPresent)
            slot.value = 255;
    } else {
        slot.active = SelectPresent ? 1 : 0;
        if (!SelectPresent)
            slot.value = 255;
    }
}

// CRO file offset 0x6a3c0.
extern "C" void battle_refresh_absent_choice_slots_at_06a3c0(
    void *context, BattleChoiceState *state, int selection)
{
    refresh_slot<false>(state->slots[0]);
    refresh_slot<false>(state->slots[1]);
    refresh_slot<false>(state->slots[2]);
    refresh_slot<false>(state->slots[3]);
    int slot = 0;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}

// CRO file offset 0x6a444.
extern "C" void battle_collect_present_choice_slots_at_06a444(
    void *context, BattleChoiceState *state, int selection)
{
    unsigned count = 0;
#pragma unroll(4)
    for (unsigned i = 0; i < 4; ++i) {
        if (!state->slots[i].present) {
            state->slots[i].active = 0;
            state->slots[i].value = 255;
        } else {
            state->slots[i].active = 1;
            state->slots[i].value = 0;
            // The packed list of present slot IDs starts at state offset 228.
            reinterpret_cast<unsigned char *>(state)[228 + count++] = i;
        }
    }
    int slot = 2;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}

// CRO file offset 0x6a5a0.
extern "C" void battle_refresh_choice_slots_at_06a5a0(
    void *context, BattleChoiceState *state, int selection)
{
    refresh_slot<true>(state->slots[0]);
    refresh_slot<true>(state->slots[1]);
    refresh_slot<true>(state->slots[2]);
    refresh_slot<true>(state->slots[3]);
    int slot = 2;
    if (selection != -1)
        slot = static_cast<signed char>(selection);
    state->selected = cro_target_Battle_select_06a51c(context, slot, state);
}
