#include "../../../Battle/notifications/responder_view_armcc.cpp"

extern "C" unsigned battle_apply_responder_choice_typed_capture_reverse(ChoiceView *incoming_view, unsigned incoming_visible, int incoming_mode)
{
    int mode = incoming_mode;
    __schedule_barrier();
    unsigned visible = incoming_visible;
    __schedule_barrier();
    ChoiceView * view = incoming_view;
    __schedule_barrier();
    if (mode >= 4)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_choice_0014d0(view->cursor, visible, 3);
    unsigned cursor_group = cro_target_Battle_choice_000650(view, 0);
    int choice;
    if (mode == 0)
        choice = 0;
    else if (mode == 1)
        choice = 1;
    else if (mode == 2)
        choice = 2;
    else if (mode == 3)
        choice = 3;
    else
        choice = -1;
    unsigned result = cro_target_Battle_choice_001540(cro_target_Battle_choice_0010c8(view), choice);
    if (result == 0)
        return result;
    if (visible == 0)
        return 0;
    void *animation = cro_target_Battle_choice_000d90(view);
    const ChoiceDisplay &display = view->displays[mode];
    cro_target_Battle_choice_0014d8(view->cursor, cursor_group, display.cursor_frame);
    cro_target_Battle_choice_0014e0(view->cursor);
    cro_target_Battle_view_0004c8(animation, 0, display.animation, true, true);
    const int old_mode = view->mode;
    if (old_mode != mode) {
        view->previous_mode = old_mode;
        cro_target_Battle_choice_001508(animation, 0, view->displays[old_mode].animation, false);
        view->mode = mode;
        return 1;
    }
    return 0;
}
