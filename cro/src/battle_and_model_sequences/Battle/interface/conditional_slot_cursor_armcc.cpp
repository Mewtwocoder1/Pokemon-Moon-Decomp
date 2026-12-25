struct TurnSlotTableSelection {
    unsigned char *table;
    unsigned count;
    unsigned minimum_count;
};

struct ChoiceArgumentCursor {
    unsigned index;
    const unsigned *empty;
    const unsigned *current;
    unsigned count;
};

struct DamageClearCursor {
    unsigned char *destination;
    unsigned pairs;
    unsigned clear_byte;
};

// CRO file offset 0x15e50. Form the slot table address only for a nonempty queue.
extern "C" __value_in_regs TurnSlotTableSelection battle_select_turn_queue_slot_table(unsigned char *state, unsigned count, unsigned minimum_count)
{
    TurnSlotTableSelection selection;
    selection.count = count;
    selection.minimum_count = minimum_count;
    selection.table = count > minimum_count ? state + 4192 : 0;
    return selection;
}

// CRO file offset 0x722ac. Use the empty cursor when there are no more arguments.
extern "C" __value_in_regs ChoiceArgumentCursor battle_prepare_choice_argument_cursor(unsigned index, const unsigned *empty, const unsigned *current, unsigned count)
{
    ChoiceArgumentCursor cursor = {index, empty, current, count};
    if (count <= index)
        cursor.current = empty;
    return cursor;
}

// CRO file offset 0x23830. Prepare the zero fill for each remaining pair of damage-result bytes.
extern "C" __value_in_regs DamageClearCursor battle_prepare_damage_pair_clear(unsigned char *destination, unsigned pairs, unsigned clear_byte)
{
    DamageClearCursor cursor = {destination, pairs, clear_byte};
    if (pairs)
        cursor.clear_byte = 0;
    return cursor;
}
