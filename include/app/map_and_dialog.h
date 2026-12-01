#ifndef APP_MAP_AND_DIALOG_H
#define APP_MAP_AND_DIALOG_H

#include <stdbool.h>
#include <stdint.h>

struct map_manager {
    uint8_t unknown_00[0x18];
    bool visible;
    uint8_t unknown_19[0x193];
    uint32_t player_sex;
};
/* 0x002c910c */
void map_manager_set_visible(struct map_manager *state, bool visible);
/* 0x002c9b40 */
void map_manager_set_player_sex(struct map_manager *state, uint32_t player_sex);

struct talk_window {
    uint8_t unknown_00[0x94];
    uint8_t status;
    uint8_t unknown_95[0x1b];
    uint8_t window_type;
    uint8_t str_win_result;
    uint8_t unknown_b2[2];
    int32_t timer;
};
/* 0x002caf1c */
void talk_window_set_window_type(struct talk_window *state, uint32_t window_type);
/* 0x002cb73c */
void talk_window_set_timer(struct talk_window *state, int32_t timer);

/* 0x0048caac */
uint8_t talk_window_get_str_win_result(const struct talk_window *state);
/* 0x0048cab4 */
uint8_t talk_window_get_status(const struct talk_window *state);

#endif
