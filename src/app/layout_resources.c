#include "app/layout_resources.h"

struct message_data *layout_resources_get_message_data(const struct layout_resources *state)
{
    return state->message_data;
}

struct word_set *layout_resources_get_word_set(const struct layout_resources *state)
{
    return state->word_set;
}

struct layout_system *layout_resources_get_layout_system(const struct layout_resources *state)
{
    return state->layout_system;
}

struct layout_accessor *layout_resources_get_layout_accessor(const struct layout_resources *state)
{
    return state->layout_accessor;
}

uint32_t layout_resources_get_layout_resource_id(const struct layout_resources *state)
{
    return state->layout_resource_id;
}

struct message_window *layout_resources_get_message_window(const struct layout_resources *state)
{
    return state->message_window;
}
