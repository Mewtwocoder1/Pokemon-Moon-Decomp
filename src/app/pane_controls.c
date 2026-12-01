#include "app/pane_controls.h"

void new_pane_list_clear_loop_enabled(struct new_pane_list *state)
{
    /* Keep the byte constant in r1 for the original store. */
    register uint8_t value __asm__("r1") = 0;
    __asm__ ("" : "+r"(value));
    state->loop_enabled = value;
}

void new_pane_list_set_skip_mode(struct new_pane_list *state, uint32_t skip_mode)
{
    state->skip_mode = skip_mode;
}

void new_pane_list_set_effect_mode(struct new_pane_list *state, uint32_t effect_mode)
{
    state->effect_mode = effect_mode;
}

void new_pane_list_set_insert_pane(struct new_pane_list *state, struct layout_pane *insert_pane)
{
    state->insert_pane = insert_pane;
}

int8_t menu_cursor_get_module_free(const struct menu_cursor *state)
{
    return state->module_free;
}

struct layout_work *menu_cursor_get_layout_work(const struct menu_cursor *state)
{
    return state->layout_work;
}

void menu_window_set_listener(struct menu_window *state, struct menu_window_listener *listener)
{
    state->listener = listener;
}

int8_t menu_window_get_created(const struct menu_window *state)
{
    return state->created;
}

struct pane_list *pane_list_view_get_pane_list(const struct pane_list_view *state)
{
    return state->pane_list;
}

void pane_list_view_set_listener(struct pane_list_view *state, struct pane_list_view_listener *listener)
{
    state->listener = listener;
}

void button_manager_set_input_mode(struct button_manager *state, uint32_t input_mode)
{
    state->input_mode = input_mode;
}

void button_manager_set_input_enabled(struct button_manager *state, bool input_enabled)
{
    state->input_enabled = input_enabled;
}

void scroll_pane_manager_set_key_input_enabled(struct scroll_pane_manager *state, bool key_input_enabled)
{
    state->key_input_enabled = key_input_enabled;
}

void framed_pokemon_model_set_draw_position(struct framed_pokemon_model *state, uint32_t draw_position)
{
    state->draw_position = draw_position;
}

int8_t pane_list_get_input_enabled(const struct pane_list *state)
{
    return state->input_enabled;
}

void pane_list_set_input_enabled(struct pane_list *state, bool input_enabled)
{
    state->input_enabled = input_enabled;
}

void pane_list_set_cross_key_enabled(struct pane_list *state, bool cross_key_enabled)
{
    state->cross_key_enabled = cross_key_enabled;
}
