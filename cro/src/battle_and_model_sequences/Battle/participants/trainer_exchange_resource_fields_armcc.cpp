#include "../../../Battle/moves/move_queries_armcc.cpp"

struct TrainerPresetArguments { BattleModeDispatchState *state; TrainerPresentation *trainer; const TrainerPreset *preset; const BattleFormationSettings *settings; };
struct TrainerProfileArguments { BattleModeDispatchState *state; TrainerPresentation *trainer; void *heap; const TrainerProfile *profile; };

// CRO file offset 0x8903c.
extern "C" __value_in_regs TrainerPresetArguments battle_read_fourth_trainer_preset(BattleModeDispatchState *state, const BattleFormationSettings *alternate)
{
    if (alternate->presets[1])
        cro_target_Battle_loadtrainerpreset_0881b4(state, &state->trainers[1], alternate->presets[1]);
    TrainerPresetArguments result = {state, &state->trainers[3], alternate->presets[3], alternate};
    return result;
}
