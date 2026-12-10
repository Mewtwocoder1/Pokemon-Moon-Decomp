extern "C" {

// CRO file offset 0x8c640.
bool battle_adjust_counter_at_08c640(unsigned char *state, int delta)
{
    if (delta > 0) {
        if (state[571] >= 3)
            return false;
        state[571] = static_cast<unsigned>(delta) + state[571];
        if (state[571] > 3)
            state[571] = 3;
    } else {
        int decrement = static_cast<int>(0u - static_cast<unsigned>(delta));
        if (!state[571])
            return false;
        state[571] = state[571] > decrement ? state[571] - static_cast<unsigned>(decrement) : 0;
    }
    return true;
}

}
