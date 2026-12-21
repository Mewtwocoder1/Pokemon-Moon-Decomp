#include "battle_ai_conditions_armcc.cpp"
struct AiTypeSetup {
    AiActor *source;
    AiActor *target;
    unsigned selection;
    AiState *state;
};
static __declspec(noinline) __value_in_regs AiTypeSetup prepare_ai_type(AiState *state, const AiArgument *argument)
{
    AiTypeSetup result = {state->source, state->target, argument->selector, state};return result;
}

// CRO file offset 0x2e198. Check the optional target before reading its types.
extern "C" unsigned battle_ai_target_type_presence(AiState *state, const AiArgument *argument)
{
    AiTypeSetup setup = prepare_ai_type(state, argument);
    unsigned selection = setup.selection;
    AiActor *source = setup.source;
    AiActor *target = setup.target;
    state = setup.state;
    unsigned sourceTypes = source != 0;
    if (sourceTypes)
        sourceTypes = cro_target_Battle_types_08bb94(source);
    unsigned targetTypes = target ? cro_target_Battle_types_08bb94(target) : 0;

    switch (selection) {
    case 0: return targetTypes & 31;
    case 1: return sourceTypes & 31;
    case 2: return (targetTypes >> 5) & 31;
    case 3: return (sourceTypes >> 5) & 31;
    case 4: return cro_target_Battle_moveparameter_000388(state->move, 0);
    case 5:
    case 7: {
        AiActor *actor = cro_target_Battle_actor_08d1c4(state, 2);
        __nop(); __nop();
        unsigned types = cro_target_Battle_types_08bb94(actor);
        return selection == 5 ? types & 31 : (types >> 5) & 31;
    }
    case 6:
    case 8: {
        AiActor *actor = cro_target_Battle_actor_08d1c4(state, 3);
        __nop(); __nop();
        unsigned types = cro_target_Battle_types_08bb94(actor);
        return selection == 6 ? types & 31 : (types >> 5) & 31;
    }
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return 0;
    }
}
