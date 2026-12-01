#include "festival/attraction.h"

uint16_t festa_attraction_manager_get_my_score(const struct festa_attraction_manager *state)
{
    return state->my_score;
}

void *festa_attraction_manager_get_result_data(struct festa_attraction_manager *state)
{
    return &state->result_data;
}

uint32_t festa_attraction_manager_get_total_score(const struct festa_attraction_manager *state)
{
    return state->total_score;
}

int8_t festa_attraction_manager_is_error_retire(const struct festa_attraction_manager *state)
{
    return state->error_retire;
}

int8_t festa_attraction_manager_is_retire_request(const struct festa_attraction_manager *state)
{
    return state->retire_request;
}

uint8_t festa_attraction_manager_get_request_result(const struct festa_attraction_manager *state)
{
    return state->request_result;
}

uint8_t festa_attraction_manager_get_play_attraction_id(
    const struct festa_attraction_manager *state)
{
    return state->play_attraction_id;
}

void *festa_personal_data_manager_get_last_p2p_personal(struct festa_personal_data_manager *state)
{
    return &state->last_p2p_personal;
}

void *festa_personal_data_manager_get_field_personal_list(struct festa_personal_data_manager *state)
{
    return &state->field_personal_list;
}

void festa_personal_data_manager_set_script_talk_friend_key(
    struct festa_personal_data_manager *state,
    struct festa_personal_data *script_talk_personal)
{
    state->script_talk_personal = script_talk_personal;
}

void *festa_personal_data_manager_get_script_select_personal(
    struct festa_personal_data_manager *state)
{
    return &state->script_select_personal;
}

struct festa_personal_data *festa_personal_data_manager_get_script_talk_field_personal_data(
    const struct festa_personal_data_manager *state)
{
    return state->script_talk_personal;
}

void *festa_personal_data_manager_get_my_data(struct festa_personal_data_manager *state)
{
    return &state->my_data;
}

uint32_t festa_personal_data_manager_get_invite_ticket_id(
    const struct festa_personal_data_manager *state)
{
    return state->invite_ticket_id;
}
