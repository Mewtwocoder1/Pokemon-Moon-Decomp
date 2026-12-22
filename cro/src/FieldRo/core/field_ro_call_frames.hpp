#ifndef FIELD_RO_CALL_FRAMES_HPP
#define FIELD_RO_CALL_FRAMES_HPP

// Only frame setup and teardown are placed. The temporary record models
// values live across a call. The callback stands for the intervening code.
// Both register lists, the local allocation and the kind of exit must agree
// with the paired entry and exit in FieldRo before a range is used.
// Each source offset identifies a representative entry or forwarding exit.
namespace {
struct LiveValues {
    unsigned words[7];
    float components[16];
};

typedef void (*Operation)(unsigned *);
typedef void (*Finish)();

template<unsigned Words, unsigned Components, unsigned LocalWords, bool Forward>
static __forceinline LiveValues *preserve(LiveValues *state, Operation run, Finish finish)
{
    unsigned locals[LocalWords ? LocalWords : 1];
    const unsigned word_0 = Words > 0 ? state->words[0] : 0;
    const unsigned word_1 = Words > 1 ? state->words[1] : 0;
    const unsigned word_2 = Words > 2 ? state->words[2] : 0;
    const unsigned word_3 = Words > 3 ? state->words[3] : 0;
    const unsigned word_4 = Words > 4 ? state->words[4] : 0;
    const unsigned word_5 = Words > 5 ? state->words[5] : 0;
    const unsigned word_6 = Words > 6 ? state->words[6] : 0;
    const float component_0 = Components > 0 ? state->components[0] : 0;
    const float component_1 = Components > 1 ? state->components[1] : 0;
    const float component_2 = Components > 2 ? state->components[2] : 0;
    const float component_3 = Components > 3 ? state->components[3] : 0;
    const float component_4 = Components > 4 ? state->components[4] : 0;
    const float component_5 = Components > 5 ? state->components[5] : 0;
    const float component_6 = Components > 6 ? state->components[6] : 0;
    const float component_7 = Components > 7 ? state->components[7] : 0;
    const float component_8 = Components > 8 ? state->components[8] : 0;
    const float component_9 = Components > 9 ? state->components[9] : 0;
    const float component_10 = Components > 10 ? state->components[10] : 0;
    const float component_11 = Components > 11 ? state->components[11] : 0;
    const float component_12 = Components > 12 ? state->components[12] : 0;
    const float component_13 = Components > 13 ? state->components[13] : 0;
    const float component_14 = Components > 14 ? state->components[14] : 0;
    const float component_15 = Components > 15 ? state->components[15] : 0;
    run(LocalWords ? locals : 0);
    if (Words > 0) state->words[0] = word_0;
    if (Words > 1) state->words[1] = word_1;
    if (Words > 2) state->words[2] = word_2;
    if (Words > 3) state->words[3] = word_3;
    if (Words > 4) state->words[4] = word_4;
    if (Words > 5) state->words[5] = word_5;
    if (Words > 6) state->words[6] = word_6;
    if (Components > 0) state->components[0] = component_0;
    if (Components > 1) state->components[1] = component_1;
    if (Components > 2) state->components[2] = component_2;
    if (Components > 3) state->components[3] = component_3;
    if (Components > 4) state->components[4] = component_4;
    if (Components > 5) state->components[5] = component_5;
    if (Components > 6) state->components[6] = component_6;
    if (Components > 7) state->components[7] = component_7;
    if (Components > 8) state->components[8] = component_8;
    if (Components > 9) state->components[9] = component_9;
    if (Components > 10) state->components[10] = component_10;
    if (Components > 11) state->components[11] = component_11;
    if (Components > 12) state->components[12] = component_12;
    if (Components > 13) state->components[13] = component_13;
    if (Components > 14) state->components[14] = component_14;
    if (Components > 15) state->components[15] = component_15;
    if (Forward) finish();
    return state;
}
}

#endif
