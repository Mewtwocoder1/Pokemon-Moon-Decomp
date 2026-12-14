struct SceneGuardState {
    unsigned char reserved_00[40];
    unsigned char mode;
    unsigned char reserved_29[7];
    unsigned char active;
};

extern "C" void cro_target_Battle_four_06b13c(
    SceneGuardState *state, unsigned mode, unsigned third, unsigned fourth);

// CRO file offset 0x52d00. Only the matching tail is placed.
extern "C" unsigned battle_finish_scene_guard_at_052d00(
    SceneGuardState *state, unsigned, unsigned third, unsigned fourth)
{
    if (state->mode != 3 || third != 0)
        return 0;
    if (!state->active) {
        cro_target_Battle_four_06b13c(state, 4, third, fourth);
        state->active = 1;
    }
    return 1;
}

struct SceneCallbackArguments {
    unsigned index;
    signed char value;
};

extern "C" void cro_target_Battle_words_0005b0(void *source, unsigned *value, unsigned count);
extern "C" void cro_target_Battle_words_000e80(void *source, signed char *value, unsigned count);
extern "C" void *cro_target_Battle_words_0769b0(void *state, unsigned index);
extern "C" void cro_target_Battle_words_03f834(void *target, int value);

// CRO file offset 0x5a1dc.
extern "C" void battle_apply_signed_scene_argument_at_05a1dc(void *source, void *state)
{
    SceneCallbackArguments arguments;
    cro_target_Battle_words_0005b0(source, &arguments.index, 1);
    cro_target_Battle_words_000e80(source, &arguments.value, 1);
    void *result = cro_target_Battle_words_0769b0(state, arguments.index);
    if (result)
        cro_target_Battle_words_03f834(result, arguments.value);
}
