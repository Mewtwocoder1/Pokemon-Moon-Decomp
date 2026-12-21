#include "battle_scene_resource_lifecycle_armcc.cpp"

struct FrameResourceGate { FrameConfiguration *configuration; unsigned state; unsigned phase; void *archive; };

// CRO file offset 0x30914.
extern "C" __value_in_regs FrameResourceGate battle_read_frame_resource_gate(FrameState *state)
{
    if (!state->render)cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration)cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->data)cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->archive)cro_target_Battle_assert_000188(0, 0, 0, 0);
    FrameResourceGate result = {state->configuration, state->state, state->phase, state->configuration->archive};
    return result;
}
