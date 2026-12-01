#include "app/map_and_dialog.h"

void map_manager_set_visible(struct map_manager *state, bool visible)
{
    state->visible = visible;
}

void map_manager_set_player_sex(struct map_manager *state, uint32_t player_sex)
{
    state->player_sex = player_sex;
}

void talk_window_set_window_type(struct talk_window *state, uint32_t window_type)
{
    state->window_type = window_type;
}

void talk_window_set_timer(struct talk_window *state, int32_t timer)
{
    state->timer = timer;
}
