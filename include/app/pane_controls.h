#ifndef APP_PANE_CONTROLS_H
#define APP_PANE_CONTROLS_H

#include <stdbool.h>
#include <stdint.h>

struct new_pane_list {
    uint8_t unknown_00[0xbc];
    struct layout_pane *insert_pane;
    uint8_t unknown_c0[0x18];
    uint8_t loop_enabled;
    uint8_t unknown_d9[0x3];
    uint8_t skip_mode;
    uint8_t effect_mode;
};
/* 0x002cbe28 */
void new_pane_list_clear_loop_enabled(struct new_pane_list *state);
/* 0x002cc1a0 */
void new_pane_list_set_skip_mode(struct new_pane_list *state, uint32_t skip_mode);
/* 0x002cc534 */
void new_pane_list_set_effect_mode(struct new_pane_list *state, uint32_t effect_mode);
/* 0x002cc53c */
void new_pane_list_set_insert_pane(struct new_pane_list *state, struct layout_pane *insert_pane);

struct menu_cursor {
    uint8_t unknown_00[0x10];
    struct layout_work *layout_work;
    uint8_t unknown_14[0xd];
    int8_t module_free;
};
/* 0x002e9730 */
int8_t menu_cursor_get_module_free(const struct menu_cursor *state);
/* 0x002e9868 */
struct layout_work *menu_cursor_get_layout_work(const struct menu_cursor *state);

struct menu_window {
    uint8_t unknown_00[0xc0];
    int8_t created;
    uint8_t unknown_c1[0x93];
    struct menu_window_listener *listener;
};
/* 0x002ea004 */
void menu_window_set_listener(struct menu_window *state, struct menu_window_listener *listener);
/* 0x002ea930 */
int8_t menu_window_get_created(const struct menu_window *state);

struct pane_list_setup {
    void *heap;
    struct layout_work *layout;
    void *pane_resources;
    uint32_t rows;
    uint32_t item_count;
    uint32_t unknown_14;
    uint32_t unknown_18;
    float origin_x;
    float origin_y;
    float item_width;
    float item_height;
    int32_t initial_index;
    uint32_t unknown_30;
    void *callbacks;
    uint32_t unknown_38;
    struct ui_device_manager *ui_devices;
    struct menu_cursor *cursor;
};

struct pane_list_view {
    uint8_t unknown_00[0x88];
    struct pane_list *pane_list;
    uint8_t unknown_8c[0x4];
    struct pane_list_view_listener *listener;
};
/* 0x002ebbb8 */
struct pane_list *pane_list_view_get_pane_list(const struct pane_list_view *state);
/* 0x002ebbdc */
void pane_list_view_set_listener(struct pane_list_view *state, struct pane_list_view_listener *listener);

struct button_manager {
    uint8_t unknown_00[0x25];
    bool input_enabled;
    uint8_t unknown_26[0x6];
    uint8_t input_mode;
};
/* 0x002ec018 */
void button_manager_set_input_mode(struct button_manager *state, uint32_t input_mode);
/* 0x002ec060 */
void button_manager_set_input_enabled(struct button_manager *state, bool input_enabled);

struct scroll_pane_manager {
    uint8_t unknown_00[0x134];
    bool key_input_enabled;
};
/* 0x002f5b84 */
void scroll_pane_manager_set_key_input_enabled(struct scroll_pane_manager *state, bool key_input_enabled);

struct framed_pokemon_model {
    uint8_t unknown_00[0x4e];
    uint8_t draw_position;
};
/* 0x002fb3e4 */
void framed_pokemon_model_set_draw_position(struct framed_pokemon_model *state, uint32_t draw_position);

struct pane_list {
    uint8_t unknown_00[0xcc];
    bool cross_key_enabled;
    int8_t input_enabled;
};
/* 0x00302524 */
int8_t pane_list_get_input_enabled(const struct pane_list *state);
/* 0x003025dc */
void pane_list_set_input_enabled(struct pane_list *state, bool input_enabled);
/* 0x00303800 */
void pane_list_set_cross_key_enabled(struct pane_list *state, bool cross_key_enabled);

#endif
