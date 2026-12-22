#ifdef NON_MATCHING
#include "field_ro_call_frames.hpp"

// The operation leaves a result in the local record. Its address stays
// within the frame so ARMCC can release it before forwarding to finish.
// Only complete, paired register lists and stack adjustments are used.
// Offsets in the calling units mark the first forwarding exit of each size.
namespace {
template<unsigned Words, unsigned Components, unsigned LocalWords>
static __forceinline void forward_after_call(LiveValues *state, unsigned (*run)(), Finish finish)
{
    volatile unsigned locals[LocalWords ? LocalWords : 1];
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
    const unsigned result = run();
    if (LocalWords) locals[LocalWords - 1] = result;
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
    finish();
}
}

// File 0x005748, text +0x0055c8.
extern "C" void field_ro_tail_values_forward_at_005748(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 2, 2>(state, run, finish);
}

// File 0x005d64, text +0x005be4.
extern "C" void field_ro_tail_values_forward_at_005d64(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<5, 0, 6>(state, run, finish);
}

// File 0x005ed0, text +0x005d50.
extern "C" void field_ro_tail_values_forward_at_005ed0(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<6, 0, 7>(state, run, finish);
}

// File 0x006114, text +0x005f94.
extern "C" void field_ro_tail_values_forward_at_006114(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<6, 0, 5>(state, run, finish);
}

// File 0x018fd8, text +0x018e58.
extern "C" void field_ro_tail_values_forward_at_018fd8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<6, 0, 9>(state, run, finish);
}

// File 0x0190f8, text +0x018f78.
extern "C" void field_ro_tail_values_forward_at_0190f8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 0, 7>(state, run, finish);
}

// File 0x01a6f0, text +0x01a570.
extern "C" void field_ro_tail_values_forward_at_01a6f0(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<4, 2, 1>(state, run, finish);
}

// File 0x01cf14, text +0x01cd94.
extern "C" void field_ro_tail_values_forward_at_01cf14(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<5, 0, 2>(state, run, finish);
}

// File 0x01f26c, text +0x01f0ec.
extern "C" void field_ro_tail_values_forward_at_01f26c(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<3, 4, 2>(state, run, finish);
}

// File 0x021d9c, text +0x021c1c.
extern "C" void field_ro_tail_values_forward_at_021d9c(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 0, 5>(state, run, finish);
}

// File 0x0238d8, text +0x023758.
extern "C" void field_ro_tail_values_forward_at_0238d8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 0, 3>(state, run, finish);
}

// File 0x029ffc, text +0x029e7c.
extern "C" void field_ro_tail_values_forward_at_029ffc(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 0, 11>(state, run, finish);
}

// File 0x02b17c, text +0x02affc.
extern "C" void field_ro_tail_values_forward_at_02b17c(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 0, 4>(state, run, finish);
}

// File 0x0320d4, text +0x031f54.
extern "C" void field_ro_tail_values_forward_at_0320d4(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<0, 4, 15>(state, run, finish);
}

// File 0x0334c4, text +0x033344.
extern "C" void field_ro_tail_values_forward_at_0334c4(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 0, 27>(state, run, finish);
}

// File 0x036490, text +0x036310.
extern "C" void field_ro_tail_values_forward_at_036490(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<4, 0, 15>(state, run, finish);
}

// File 0x03a1bc, text +0x03a03c.
extern "C" void field_ro_tail_values_forward_at_03a1bc(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 0, 14>(state, run, finish);
}

// File 0x03a818, text +0x03a698.
extern "C" void field_ro_tail_values_forward_at_03a818(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<0, 2, 3>(state, run, finish);
}

// File 0x043304, text +0x043184.
extern "C" void field_ro_tail_values_forward_at_043304(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<0, 0, 8>(state, run, finish);
}

// File 0x043bd4, text +0x043a54.
extern "C" void field_ro_tail_values_forward_at_043bd4(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 0, 20>(state, run, finish);
}

// File 0x048f88, text +0x048e08.
extern "C" void field_ro_tail_values_forward_at_048f88(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<3, 2, 2>(state, run, finish);
}

// File 0x04d38c, text +0x04d20c.
extern "C" void field_ro_tail_values_forward_at_04d38c(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 2, 7>(state, run, finish);
}

// File 0x050654, text +0x0504d4.
extern "C" void field_ro_tail_values_forward_at_050654(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 2, 17>(state, run, finish);
}

// File 0x0545bc, text +0x05443c.
extern "C" void field_ro_tail_values_forward_at_0545bc(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<0, 0, 2>(state, run, finish);
}

// File 0x0546e8, text +0x054568.
extern "C" void field_ro_tail_values_forward_at_0546e8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<3, 0, 2>(state, run, finish);
}

// File 0x058758, text +0x0585d8.
extern "C" void field_ro_tail_values_forward_at_058758(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 12, 12>(state, run, finish);
}

// File 0x060ee8, text +0x060d68.
extern "C" void field_ro_tail_values_forward_at_060ee8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<5, 0, 16>(state, run, finish);
}

// File 0x064900, text +0x064780.
extern "C" void field_ro_tail_values_forward_at_064900(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 2, 38>(state, run, finish);
}

// File 0x06ab78, text +0x06a9f8.
extern "C" void field_ro_tail_values_forward_at_06ab78(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<4, 0, 3>(state, run, finish);
}

// File 0x072f84, text +0x072e04.
extern "C" void field_ro_tail_values_forward_at_072f84(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 6, 43>(state, run, finish);
}

// File 0x075fb4, text +0x075e34.
extern "C" void field_ro_tail_values_forward_at_075fb4(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<0, 2, 9>(state, run, finish);
}

// File 0x077054, text +0x076ed4.
extern "C" void field_ro_tail_values_forward_at_077054(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<1, 0, 2>(state, run, finish);
}

// File 0x07aaf0, text +0x07a970.
extern "C" void field_ro_tail_values_forward_at_07aaf0(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<5, 4, 28>(state, run, finish);
}

// File 0x07adf8, text +0x07ac78.
extern "C" void field_ro_tail_values_forward_at_07adf8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<3, 0, 4>(state, run, finish);
}

// File 0x089d04, text +0x089b84.
extern "C" void field_ro_tail_values_forward_at_089d04(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<3, 0, 6>(state, run, finish);
}

// File 0x08b244, text +0x08b0c4.
extern "C" void field_ro_tail_values_forward_at_08b244(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<2, 2, 1>(state, run, finish);
}

// File 0x08bed8, text +0x08bd58.
extern "C" void field_ro_tail_values_forward_at_08bed8(LiveValues *state, unsigned (*run)(), Finish finish)
{
    forward_after_call<4, 2, 11>(state, run, finish);
}
#endif
