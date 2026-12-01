#ifndef FESTIVAL_LIST_VIEWS_H
#define FESTIVAL_LIST_VIEWS_H

#include <stdbool.h>
#include <stdint.h>

struct festa_list_heap {
    uint8_t unknown_00[8];
    void *heap;
};

struct festa_list_resources {
    uint8_t unknown_00[8];
    struct festa_list_heap *list_heap;
};

struct festa_lower_view {
    uint8_t unknown_00[0x60];
    struct g2d_util *graphics;
    uint8_t unknown_64[0x3c];
    struct festa_list_resources *list_resources;
    uint8_t unknown_a4[8];
    struct menu_cursor *cursor;
};

struct festa_list_header {
    uint8_t unknown_00[0x10];
    uint32_t count;
};

struct festa_select_lower_view {
    struct festa_lower_view base;
    uint8_t unknown_b0[0x18];
    uint8_t pane_list_callbacks[0xc];
    struct pane_list_view *list_view;
    void *pane_resources;
    uint8_t unknown_dc[4];
    const struct festa_list_header *list;
};

struct festa_player_info_upper_view {
    uint8_t unknown_00[0xb8];
    uint32_t current_principal_id;
    uint8_t unknown_bc[4];
    uint32_t current_friend_code_low;
    uint32_t current_friend_code_high;
};

void festa_survey_lower_view_set_list(struct festa_select_lower_view *view,
    const struct festa_list_header *list, bool alternate_animation);

#endif
