#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// CRO file offset 0xe13fc.
extern "C" unsigned battle_handle_skill_dialog_input_typed_parameter_order_1(unsigned char *incoming_interface, SkillInputResponder *incoming_responder, PromptButton *incoming_buttons)
{
    SkillInputResponder * responder = incoming_responder;
    __schedule_barrier();
    unsigned char * interface = incoming_interface;
    __schedule_barrier();
    PromptButton * buttons = incoming_buttons;
    __schedule_barrier();
    SkillInputScene *scene = reinterpret_cast<SkillInputScene *>(interface - 24);
    if (scene->phase != 3 && (scene->phase != 7 || scene->blocked))
        return 0;
    SkillInputDialog *dialog = responder->dialog;
    if (!dialog)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const bool cancel = cro_target_Battle_prompttrigger_0006b0(buttons, 32, 0) != 0;
    __nop();
    if (cancel) {
        const bool activated = cro_target_Battle_activateinputdialog_06eb4c(dialog, 0) != 0;
        __nop();
        if (activated)
            return 1;
    } else {
        const bool confirm = cro_target_Battle_prompttrigger_0006b0(buttons, 16, 0) != 0;
        __nop();
        if (confirm && dialog->methods->confirm(dialog))
            return 1;
    }
    if (dialog->methods->grid_mode(dialog)) {
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up) {
            if (dialog->methods->move_up(dialog, 0)) {
                const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
                __nop();
                if (enabled)
                    play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else {
                const bool left = cro_target_Battle_prompttrigger_0006b0(buttons, 1, 0) != 0;
                __nop();
                if (left) {
                    if (dialog->methods->move_left(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 0;
                    }
                } else {
                    const bool right = cro_target_Battle_prompttrigger_0006b0(buttons, 2, 0) != 0;
                    __nop();
                    if (right && dialog->methods->move_right(dialog, 0)) {
                        play_skill_input_move_sound(scene);
                        return 1;
                    }
                }
            }
        }
    } else {
        const int position = cro_target_Battle_readinputdialogposition_06eb0c(dialog);
        const int last = dialog->methods->last_position(dialog);
        const bool up = cro_target_Battle_prompttrigger_0006b0(buttons, 4, 0) != 0;
        __nop();
        if (up && position <= 0) {
            if (dialog->methods->move_up(dialog, 1)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 4, 0) && position > 0) {
            if (dialog->methods->move_up(dialog, 0)) {
                play_skill_input_move_sound(scene);
                return 1;
            }
        } else {
            const bool down = cro_target_Battle_prompttrigger_0006b0(buttons, 8, 0) != 0;
            __nop();
            if (down && last <= position) {
                if (dialog->methods->move_down(dialog, 1)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            } else if (cro_target_Battle_inputbuttonrepeat_000e98(buttons, 8, 0) && last > position) {
                if (dialog->methods->move_down(dialog, 0)) {
                    play_skill_input_move_sound(scene);
                    return 1;
                }
            }
        }
    }
    if (!responder->allow_tabs)
        return 0;
    const unsigned previous = scene->config->selected;
    const bool previous_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 256, 0) != 0;
    __nop();
    if (previous_tab && scene->config->selected == 0) {
        scene->config->selected = scene->count - 1;
    } else {
        const bool repeated_previous = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 256, 0) != 0;
        __nop();
        if (repeated_previous && scene->config->selected) {
            --scene->config->selected;
        } else {
            const bool next_tab = cro_target_Battle_prompttrigger_0006b0(buttons, 512, 0) != 0;
            __nop();
            if (next_tab && scene->count - 1 <= scene->config->selected) {
                scene->config->selected = 0;
            } else {
                const bool repeated_next = cro_target_Battle_inputbuttonrepeat_000e98(buttons, 512, 0) != 0;
                __nop();
                if (repeated_next && scene->count - 1 > scene->config->selected)
                    ++scene->config->selected;
            }
        }
    }
    if (scene->config->selected == previous)
        return 0;
    const bool enabled = cro_target_Battle_scenesoundenabled_06eb28(scene->config->sound_context) != 0;
    __nop();
    if (enabled)
        cro_target_Battle_promptmovesound_000dc0(0x50005, 0, -1, 0);
    cro_target_Battle_refreshskillinput_06e5c4(scene, scene->config->selected);
    return 1;
}
