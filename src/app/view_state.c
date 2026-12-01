#include "app/view_state.h"

void ui_responder_set_touch_enabled(struct ui_responder *state, bool touch_enabled)
{
    state->touch_enabled = touch_enabled;
}

struct button_manager *ui_responder_get_button_manager(const struct ui_responder *state)
{
    return state->button_manager;
}

void ui_responder_set_input_listener(struct ui_responder *state, struct ui_input_listener *input_listener)
{
    state->input_listener = input_listener;
}

void ui_responder_set_animation_key_exclusion(struct ui_responder *state, bool animation_key_exclusion)
{
    state->animation_key_exclusion = animation_key_exclusion;
}

void ui_view_manager_set_top_priority_view(struct ui_view_manager *state, struct ui_view *top_priority_view)
{
    state->top_priority_view = top_priority_view;
}

int8_t ui_view_manager_get_animation_key_exclusion(const struct ui_view_manager *state)
{
    return state->animation_key_exclusion;
}

void ui_view_manager_set_animation_key_exclusion(struct ui_view_manager *state, bool animation_key_exclusion)
{
    state->animation_key_exclusion = animation_key_exclusion;
}

void ui_view_set_visible(struct ui_view *state, bool visible)
{
    state->visible = visible;
}

struct ui_view *ui_view_get_super_view(const struct ui_view *state)
{
    return state->super_view;
}

void ui_view_set_layout_transfer_area(struct ui_view *state, uint32_t layout_transfer_area)
{
    state->layout_transfer_area = layout_transfer_area;
}

void ui_view_set_modal(struct ui_view *state, bool modal)
{
    state->modal = modal;
}
