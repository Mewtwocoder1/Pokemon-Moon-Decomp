#include "../../../Battle/moves/move_queries_armcc.cpp"

static __forceinline int multiply_rounded_fixed(int value, int factor)
{
    const long long product = static_cast<long long>(factor) * value;
    const long long rounded = product + 2048;
    return static_cast<int>(rounded >> 12);
}

// CRO file offset 0x80f58. Shared fixed-point multiplication at 0xde618 and 0xde638.
extern "C" void battle_scale_move_command_record_wide_4(unsigned id, int multiplier)
{
    if (id == 0 || id == 1)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    BattleCommandRecords &records = cro_address_Battle_081050;
    const int index = find_move_command_index(records, id);
    if (index < 0)
        return;

    if (records.states[index] != 3) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }

    const int initial_value = records.values[index];
    int scaled = multiply_rounded_fixed(initial_value, multiplier);
    __schedule_barrier();
    const int upper = records.upper_bounds[index];
    if (upper != 0 || records.lower_bounds[index] != 0) {
        const int lower = records.lower_bounds[index];
        if (lower > scaled)
            scaled = lower;
        if (upper < scaled)
            scaled = upper;
    }
    records.values[index] = static_cast<unsigned>(scaled);
}
