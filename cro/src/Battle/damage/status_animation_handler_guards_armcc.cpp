#include "../commands/command_selection_armcc.cpp"

// CRO file offset 0xba30.
extern "C" unsigned battle_coordinate_status_animation_guard(const unsigned *arguments, unsigned *phase, CommandState *state)
{
    const void *finished = cro_address_Battle_00bb94;
    const volatile SceneHandler &handler = state->handler;
    if (handler.function == finished && !handler.parameter) return 1;
    if (!*phase) {
        cro_address_Battle_00bb98[4] = 0;
        cro_address_Battle_00bb98[5] = 0;
        *phase = 1;
    }
    const unsigned animation = cro_target_Battle_statusanimation_00b0a0(state,&cro_address_Battle_00bb9c,arguments);
    unsigned *cue_phase = &cro_address_Battle_00bba0;
    unsigned complete = 1;
    if (arguments[2] == 1) {
        const unsigned cue = static_cast<Half>(arguments[3]);
        const unsigned *payload = arguments + 4;
        if (!(handler.function == finished && !handler.parameter)) {
            switch (*cue_phase) {
            case 0:
                cro_target_Battle_startsecondcue_08f970(state->manager,cue,payload);
                ++*cue_phase;
                complete = 0;
                break;
            case 1:
                complete = cro_target_Battle_pollmessage_0912d0(state->manager) != 0;
                break;
            default:
                complete = 0;
                break;
            }
        }
    }
    else if (arguments[2] == 2) {
        const unsigned cue = static_cast<Half>(arguments[3]);
        const unsigned *payload = arguments + 4;
        if (!(handler.function == finished && !handler.parameter)) {
            switch (*cue_phase) {
            case 0:
                cro_target_Battle_startfirstcue_08f9dc(state->manager,cue,payload);
                ++*cue_phase;
                complete = 0;
                break;
            case 1:
                complete = cro_target_Battle_pollmessage_0912d0(state->manager) != 0;
                break;
            default:
                complete = 0;
                break;
            }
        }
    }
    return (animation & complete) != 0;
}
