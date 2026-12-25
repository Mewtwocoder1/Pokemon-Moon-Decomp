#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x6a51c.
extern "C" int battle_select_active_choice_slot_signed_result(void *, int requested, BattleChoiceState *state)
{
    int count = 4;
    if (requested < count) {
        const bool active = state->slots[requested].active != 0;
        int candidate = 2;
        if (active) candidate = static_cast<int>(static_cast<signed char>(requested));
        int visited = 0;
        __schedule_barrier();
        if (active) return static_cast<int>(candidate);
        #pragma unroll(0)
        while (visited < count) {
            if (state->slots[candidate].active) return static_cast<signed char>(candidate);
            ++candidate;
            if (candidate >= static_cast<unsigned>(count)) candidate = 0;
            ++visited;
        }
    }
    cro_target_Battle_four_000188(0,0,0,0);
    return requested;
}

// CRO file offset 0x6a550.
extern "C" int battle_select_active_choice_slot_loop(void *, int requested, BattleChoiceState *state)
{
    int count = 4;
    if (requested < count) {
        const bool active = state->slots[requested].active != 0;
        unsigned candidate = active ? static_cast<int>(static_cast<signed char>(requested)) : 2;
        int visited = 0;
        __schedule_barrier();
        if (active) return static_cast<int>(candidate);
        #pragma unroll(0)
        while (visited < count) {
            if (state->slots[candidate].active) return static_cast<signed char>(candidate);
            ++candidate;
            if (candidate >= static_cast<unsigned>(count)) candidate = 0;
            ++visited;
        }
    }
    cro_target_Battle_four_000188(0,0,0,0);
    return requested;
}

