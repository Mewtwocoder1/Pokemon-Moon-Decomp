#ifndef APP_VIEW_STATE_H
#define APP_VIEW_STATE_H

#include <stdbool.h>
#include <stdint.h>

struct ui_responder {
    uint8_t unknown_00[0x10];
    struct button_manager *button_manager;
    struct ui_input_listener *input_listener;
    uint8_t unknown_18[0x18];
    bool touch_enabled;
    bool animation_key_exclusion;
};
/* 0x002e6b10 */
void ui_responder_set_touch_enabled(struct ui_responder *state, bool touch_enabled);
/* 0x002e6b20 */
struct button_manager *ui_responder_get_button_manager(const struct ui_responder *state);
/* 0x002e6b98 */
void ui_responder_set_input_listener(struct ui_responder *state, struct ui_input_listener *input_listener);
/* 0x002e6fb8 */
void ui_responder_set_animation_key_exclusion(struct ui_responder *state, bool animation_key_exclusion);

struct ui_view_manager {
    uint8_t unknown_00[0x80];
    struct ui_view *top_priority_view;
    int8_t animation_key_exclusion;
};
/* 0x002e71f4 */
void ui_view_manager_set_top_priority_view(struct ui_view_manager *state, struct ui_view *top_priority_view);
/* 0x002e71fc */
int8_t ui_view_manager_get_animation_key_exclusion(const struct ui_view_manager *state);
/* 0x002e7204 */
void ui_view_manager_set_animation_key_exclusion(struct ui_view_manager *state, bool animation_key_exclusion);

struct ui_view {
    uint8_t unknown_00[0x40];
    struct ui_view *super_view;
    uint8_t unknown_44[0x28];
    bool visible;
    bool modal;
    uint8_t unknown_6e[0x6];
    uint32_t layout_transfer_area;
};
/* 0x002e738c */
void ui_view_set_visible(struct ui_view *state, bool visible);
/* 0x002e74c4 */
struct ui_view *ui_view_get_super_view(const struct ui_view *state);
/* 0x002e78ec */
void ui_view_set_layout_transfer_area(struct ui_view *state, uint32_t layout_transfer_area);
/* 0x002e7fb0 */
void ui_view_set_modal(struct ui_view *state, bool modal);

#endif
