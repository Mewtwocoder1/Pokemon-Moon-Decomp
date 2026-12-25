#include "../../../Battle/moves/move_queries_armcc.cpp"

struct TrainerPresetArguments { BattleModeDispatchState *state; TrainerPresentation *trainer; const TrainerPreset *preset; const BattleFormationSettings *settings; };

// CRO file offset 0x89058.
extern "C" __value_in_regs TrainerPresetArguments battle_read_final_trainer_preset(BattleModeDispatchState *state, const BattleFormationSettings *alternate)
{
    if (alternate->presets[3])cro_target_Battle_loadtrainerpreset_0881b4(state, &state->trainers[3], alternate->presets[3]);
    TrainerPresetArguments result = {state, &state->trainers[2], alternate->presets[2], alternate};
    return result;
}
