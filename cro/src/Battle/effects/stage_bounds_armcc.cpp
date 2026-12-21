extern "C" {

bool battle_clear_stage_increases_at_08c520(signed char *state)
{
    bool changed = false;
    signed char *stages = state + 490;
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i) {
        if (stages[i] > 6) {
            stages[i] = 6;
            changed = true;
        }
    }
    return changed;
}

bool battle_clear_stage_decreases_at_08c5a8(signed char *state)
{
    bool changed = false;
    signed char *stages = state + 490;
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i) {
        if (stages[i] < 6) {
            stages[i] = 6;
            changed = true;
        }
    }
    return changed;
}

}
