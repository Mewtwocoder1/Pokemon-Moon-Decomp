#ifdef NON_MATCHING
// Saved argument addresses and local workspace remain live through the call.
// For tail exits the caller's link must be restored before forwarding.
#include "zukan_call_frames.hpp"
extern "C" void use_words(void *);

// File 0x00246c, text +0x0022ec.
extern "C" void zukan_save_4_args_1_locals_0_components(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3, LiveValues *state)
{
    unsigned local[1];
    const unsigned saved_0 = state->words[0];
    const unsigned saved_1 = state->words[1];
    const unsigned saved_2 = state->words[2];
    const unsigned saved_3 = state->words[3];
    const unsigned saved_4 = state->words[4];
    const unsigned saved_5 = state->words[5];
    const unsigned saved_6 = state->words[6];
    use_words(&arg_0);
    use_words(&arg_1);
    use_words(&arg_2);
    use_words(&arg_3);
    use_words(local);
    state->words[0] = saved_0;
    state->words[1] = saved_1;
    state->words[2] = saved_2;
    state->words[3] = saved_3;
    state->words[4] = saved_4;
    state->words[5] = saved_5;
    state->words[6] = saved_6;
}

// File 0x003f4c, text +0x003dcc.
extern "C" void zukan_restore_2_words_1_locals_8_components(LiveValues *state, Operation run, void (*finish)(LiveValues *))
{
    LiveValues *result = preserve<2, 8, 1, false>(state, run, 0);
    finish(result);
}

// File 0x006fc8, text +0x006e48.
extern "C" void zukan_restore_4_words_1_locals_8_components(LiveValues *state, Operation run, void (*finish)(LiveValues *))
{
    LiveValues *result = preserve<4, 8, 1, false>(state, run, 0);
    finish(result);
}

// File 0x008034, text +0x007eb4.
extern "C" void zukan_restore_0_words_1_locals_8_components(LiveValues *state, Operation run, void (*finish)(LiveValues *))
{
    LiveValues *result = preserve<0, 8, 1, false>(state, run, 0);
    finish(result);
}

// File 0x0193e8, text +0x019268.
extern "C" void zukan_save_2_args_0_locals_2_components(
    LiveValues *state, unsigned arg_1, float value_0, float value_1)
{
    const unsigned saved_0 = state->words[0];
    const unsigned saved_1 = state->words[1];
    const unsigned saved_2 = state->words[2];
    const unsigned saved_3 = state->words[3];
    const unsigned saved_4 = state->words[4];
    const unsigned saved_5 = state->words[5];
    const unsigned saved_6 = state->words[6];
    use_words(&arg_1);
    use_words(&value_0);
    use_words(&value_1);
    use_words(&state);
    state->words[0] = saved_0;
    state->words[1] = saved_1;
    state->words[2] = saved_2;
    state->words[3] = saved_3;
    state->words[4] = saved_4;
    state->words[5] = saved_5;
    state->words[6] = saved_6;
}
#endif
