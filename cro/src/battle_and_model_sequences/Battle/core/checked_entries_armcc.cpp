#include "../../../leaf_fields.hpp"

namespace {

typedef unsigned char Byte;

struct LookupRow {
    unsigned values[6];
};

struct LookupTable {
    unsigned prefix;
    LookupRow rows[6];
};

struct BitTable {
    unsigned header;
    unsigned words[2][24];
};

struct SlotFlags {
    unsigned header;
    unsigned flags[24];
};

struct SlotRecord {
    Byte reserved[52];
    Byte active;
    Byte tail[3];
};

struct StateFlags {
    Byte reserved[8];
    Byte coordinates[4][4];
};

} // namespace

extern "C" unsigned cro_target_Battle_check_0af300(void *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_compare_00ef5c(unsigned, unsigned, unsigned);
extern "C" bool cro_target_Battle_mode_00f028(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_lookup_041058(const LookupTable *, unsigned, unsigned);
extern "C" void cro_target_Battle_clear_049f54(void *);
extern "C" void cro_target_Battle_speed_09829c(void *);
extern "C" bool cro_target_Battle_mode_0dd364(const void *);
extern "C" unsigned cro_target_Battle_read_0dd4a0(const void *, unsigned);
extern "C" unsigned cro_target_Battle_bit_0de704(const BitTable *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_lookup_0df344(const LookupTable *, unsigned, unsigned);
extern "C" void *cro_target_Battle_ui_000d90(void *);
extern "C" void *cro_target_Battle_message_001350(void *);
extern "C" void cro_target_Battle_speed_001398(void *, unsigned, bool);

extern "C" void cro_target_Battle_update_03b814(void *, void *);
extern "C" void cro_target_Battle_update_03b3fc(void *, unsigned);
extern "C" void cro_target_Battle_forward_00f640(void *, void *);
extern "C" void cro_target_Battle_send_012280(void *, void *, unsigned);
extern "C" bool cro_target_Battle_check_030f84(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_count_031064(unsigned);
extern "C" unsigned cro_target_Battle_normalize_03113c(unsigned, unsigned);

// CRO file offset 0xef54.
extern "C" unsigned battle_compare_selected_slots_at_00ef54(const void *owner, unsigned first, unsigned second)
{
    return cro_target_Battle_compare_00ef5c(cro::field<Byte>(owner, 2660), first, second);
}

// CRO file offset 0xef5c.
extern "C" unsigned battle_compare_slot_values_at_00ef5c(unsigned mode, unsigned first, unsigned second)
{
    if (mode == 2)
        return first != second;
    return (first ^ second) & 1u;
}

// CRO file offset 0xf018.
extern "C" bool battle_check_selected_mode_at_00f018(const void *owner)
{
    const void *child = cro::field<const void *>(owner, 12);
    const Byte mode = cro::field<Byte>(owner, 2660);
    return cro_target_Battle_mode_00f028(mode, cro::field<Byte>(child, 0));
}

// CRO file offset 0xf028.
extern "C" bool battle_check_mode_values_at_00f028(unsigned mode, unsigned child_mode)
{
    return mode == 2 || child_mode == 2 || child_mode == 3;
}

// CRO file offset 0x41050.
extern "C" unsigned battle_read_checked_table_at_041050(const void *owner, unsigned row, unsigned column)
{
    return cro_target_Battle_lookup_041058(cro::field<const LookupTable *>(owner, 820), row, column);
}

// CRO file offset 0x41058.
extern "C" unsigned battle_read_table_entry_at_041058(const LookupTable *table, unsigned row, unsigned column)
{
    if (row >= 6 || column >= 6) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    return table->rows[row].values[column];
}

// CRO file offset 0x49ed0.
extern "C" void battle_set_checked_coordinate_at_049ed0(StateFlags *state, unsigned row, unsigned column)
{
    if (row >= 4 || column >= 4) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    state->coordinates[row][column] = 1;
}

// CRO file offset 0x49f3c.
extern "C" void battle_clear_scene_flags_at_049f3c(void *owner)
{
    cro::field<unsigned>(owner, 64) = 0;
    cro::field<Byte>(owner, 185) = 0;
    cro::field<Byte>(owner, 186) = 0;
    cro_target_Battle_clear_049f54(cro::field<void *>(owner, 48));
}

// CRO file offset 0x49f54.
extern "C" void battle_clear_scene_child_flag_at_049f54(void *child)
{
    cro::field<Byte>(child, 228) = 0;
}

// CRO file offset 0x7935c.
extern "C" void battle_append_checked_selection_at_07935c(Byte *entries, Byte *count, unsigned mode, unsigned value)
{
    if (value > 3) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    if (mode == 2 || value == 0 || value == 1) {
        entries[*count] = value;
        ++*count;
    }
}

// CRO file offset 0x98294.
extern "C" void battle_apply_child_message_speed_at_098294(void *owner)
{
    cro_target_Battle_speed_09829c(cro::field<void *>(owner, 1228));
}

// CRO file offset 0x9829c.
extern "C" void battle_apply_message_speed_at_09829c(void *widget)
{
    void *window = cro_target_Battle_message_001350(cro_target_Battle_ui_000d90(widget));
    if (!cro::field<Byte>(widget, 308))
        cro_target_Battle_speed_001398(window, 1, false);
}

// CRO file offset 0xdd35c.
extern "C" bool battle_check_child_scene_mode_at_0dd35c(const void *owner)
{
    return cro_target_Battle_mode_0dd364(cro::field<const void *>(owner, 4));
}

// CRO file offset 0xdd364.
extern "C" bool battle_check_scene_mode_at_0dd364(const void *scene)
{
    const void *state = cro::field<const void *>(scene, 12);
    const Byte code = cro::field<Byte>(state, 0);
    return code == 0 || code == 1;
}

// CRO file offset 0xdd498.
extern "C" unsigned battle_read_active_child_slot_at_0dd498(const void *owner, unsigned index)
{
    return cro_target_Battle_read_0dd4a0(cro::field<const void *>(owner, 4), index);
}

// CRO file offset 0xdd4a0.
extern "C" unsigned battle_read_active_slot_at_0dd4a0(const void *scene, unsigned index)
{
    const Byte *state = cro::field<const Byte *>(scene, 12);
    if (!state[100] || index >= 4) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    const unsigned offset = 732 + (index << 1);
    return cro::field<unsigned short>(state, offset);
}

// CRO file offset 0xde6fc.
extern "C" unsigned battle_read_checked_slot_bit_at_0de6fc(
    const void *owner, unsigned slot, unsigned group, unsigned bit)
{
    return cro_target_Battle_bit_0de704(cro::field<const BitTable *>(owner, 3596), slot, group, bit);
}

// CRO file offset 0xde704.
extern "C" unsigned battle_test_slot_bit_at_0de704(
    const BitTable *table, unsigned slot, unsigned group, unsigned bit)
{
    if (slot >= 24 || group >= 2 || bit >= 5) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    return (table->words[group][slot] & (1u << bit)) != 0;
}

// CRO file offset 0xdf33c.
extern "C" unsigned battle_read_checked_table_at_0df33c(const void *owner, unsigned row, unsigned column)
{
    return cro_target_Battle_lookup_0df344(cro::field<const LookupTable *>(owner, 820), row, column);
}

// CRO file offset 0xdf344.
extern "C" unsigned battle_read_table_entry_at_0df344(const LookupTable *table, unsigned row, unsigned column)
{
    if (row >= 6 || column >= 6) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    return table->rows[row].values[column];
}
// CRO file offset 0xf630.
extern "C" void battle_forward_initialized_context_at_00f630(void *owner)
{
    void *state = cro::field<void *>(owner, 48);
    cro_target_Battle_forward_00f640(state, static_cast<Byte *>(owner) + 60);
}

// CRO file offset 0xf640.
extern "C" void battle_update_if_context_exists_at_00f640(void *state, void *context)
{
    void *target = cro::field<void *>(state, 16);
    if (target)
        cro_target_Battle_update_03b814(target, context);
}

// CRO file offset 0x12270.
extern "C" void battle_send_initialized_context_at_012270(void *owner, unsigned, unsigned value)
{
    void *state = cro::field<void *>(owner, 48);
    cro_target_Battle_send_012280(state, static_cast<Byte *>(owner) + 60, value);
}

// CRO file offset 0x12280.
extern "C" void battle_send_if_context_exists_at_012280(void *state, void *, unsigned value)
{
    void *target = cro::field<void *>(state, 16);
    if (target)
        cro_target_Battle_update_03b3fc(target, value);
}

// CRO file offset 0x30f7c.
extern "C" bool battle_read_mode_with_selection_at_030f7c(const void *owner, unsigned selection)
{
    return cro_target_Battle_check_030f84(cro::field<Byte>(owner, 2660), selection);
}

// CRO file offset 0x30f84.
extern "C" bool battle_check_mode_selection_at_030f84(unsigned mode, unsigned selection)
{
    if (selection > 3) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return false;
    }
    return mode == 2 || selection == 0 || selection == 1;
}

// CRO file offset 0x30fcc.
extern "C" unsigned battle_matches_mode_selection_at_030fcc(unsigned index, unsigned selection)
{
    if (index > 3) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
    if (index == selection)
        return 1;
    switch (selection) {
    case 5: return 1;
    case 6: return index != 0;
    case 7: return index != 1;
    case 8: return index != 2;
    case 9: return index != 3;
    }
    return 0;
}

// CRO file offset 0x3105c.
extern "C" unsigned battle_read_mode_slot_count_at_03105c(const void *owner)
{
    return cro_target_Battle_count_031064(cro::field<Byte>(owner, 2660));
}

// CRO file offset 0x31064.
extern "C" unsigned battle_get_mode_slot_count_at_031064(unsigned mode)
{
    if (mode == 0)
        return 1;
    if (mode == 1 || mode == 2 || mode == 3)
        return 3;
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 3;
}

// CRO file offset 0x31138.
extern "C" unsigned battle_normalize_mode_selection_at_031138(unsigned mode, unsigned selection)
{
    return cro_target_Battle_normalize_03113c(mode, selection);
}

// CRO file offset 0x3113c.
extern "C" unsigned battle_normalize_selection_at_03113c(unsigned mode, unsigned selection)
{
    unsigned result;
    if (mode == 2) {
        switch (selection) {
        case 0: result = 0; break;
        case 1: result = 1; break;
        case 2: result = 2; break;
        case 3: result = 3; break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            result = 0;
            break;
        }
    } else {
        result = selection & 1u;
    }
    return result;
}

// CRO file offset 0x830bc.
extern "C" void battle_set_checked_slot_flag_at_0830bc(SlotFlags *table, unsigned slot, unsigned bit)
{
    if (slot >= 24 || bit >= 5) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    } else {
        unsigned flags = table->flags[slot];
        unsigned mask = 1u;
        table->flags[slot] = (mask << bit) | flags;
    }
}

// CRO file offset 0x85b98.
extern "C" void battle_clear_checked_slot_record_at_085b98(SlotRecord *records, unsigned slot)
{
    if (slot - 1 > 15) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    } else {
        unsigned index = slot - 1;
        __schedule_barrier();
        records[index].active = 0;
    }
}

// CRO file offset 0xdcef0.
extern "C" unsigned battle_read_mode_flag_at_0dcef0(void *state)
{
    if (cro::field<Byte>(state, 2707) == 2)
        return (cro::field<Byte>(state, 2721) & 16u) >> 4;
    if (cro::field<unsigned short>(state, 2796))
        return cro_target_Battle_check_0af300(cro::field<void *>(state, 2816), 0);
    return 0;
}

extern "C" const volatile Byte cro_address_Battle_088500[];

// CRO file offset 0x884e4.
extern "C" unsigned battle_compare_status_bytes_at_0884e4()
{
    const volatile Byte *status = cro_address_Battle_088500;
    unsigned last = status[11];
    unsigned first = status[10];
    __schedule_barrier();
    return last == first;
}
