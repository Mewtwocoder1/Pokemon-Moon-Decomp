#ifndef APP_MENU_STATE_H
#define APP_MENU_STATE_H

#include <stdbool.h>
#include <stdint.h>

struct rotom_message_slot {
    uint32_t text_and_update; /* Bit 31 tracks the update flag. */
    uint32_t work;
};

struct trainer_pass {
    uint8_t unknown_00[0x4];
    int32_t stamp_page;
};
/* 0x002c7a74 */
int32_t trainer_pass_get_stamp_page(const struct trainer_pass *state);
/* 0x002c7a7c */
void trainer_pass_set_stamp_page(struct trainer_pass *state, int32_t stamp_page);

struct box_setup {
    uint8_t unknown_00[0x94];
    int32_t other_message;
};
/* 0x002c7e10 */
int32_t box_setup_get_other_message(const struct box_setup *state);
/* 0x002c7e18 */
void box_setup_set_other_message(struct box_setup *state, int32_t other_message);

struct shop_buy_event {
    uint8_t unknown_00[0x48];
    struct gfx_heap *heap;
};
/* 0x002d4ae8 */
void shop_buy_event_set_heap(struct shop_buy_event *state, struct gfx_heap *heap);

struct party_list_data {
    struct poke_party *party;
};
/* 0x002e0cec */
struct poke_party *party_list_data_get_party(const struct party_list_data *state);
/* 0x002e0f40 */
void party_list_data_set_party(struct party_list_data *state, struct poke_party *party);

struct field_menu {
    uint8_t unknown_00[0x4];
    uint16_t cursor_position;
    uint8_t ride_cursor_position;
    uint8_t selected_ride_id;
    struct rotom_message_slot messages[4];
    int8_t end_continue_rotom_message;
    int8_t end_input_mode;
};
/* 0x002e65a8 */
uint16_t field_menu_get_cursor_position(const struct field_menu *state);
/* 0x002e65b0 */
void field_menu_set_cursor_position(struct field_menu *state, uint32_t cursor_position);
/* 0x002e65c0 */
int8_t field_menu_get_end_input_mode(const struct field_menu *state);
/* 0x002e65c8 */
void field_menu_set_end_input_mode(struct field_menu *state, bool end_input_mode);
/* 0x002e65d0 */
void field_menu_set_rotom_message(struct field_menu *state, uint32_t index, uint32_t text_id, uint32_t work, bool updated);
/* 0x002e6614 */
void field_menu_set_selected_ride_id(struct field_menu *state, uint32_t selected_ride_id);
/* 0x002e661c */
uint8_t field_menu_get_ride_cursor_position(const struct field_menu *state);
/* 0x002e6624 */
void field_menu_clear_rotom_message(struct field_menu *state, uint32_t index);
/* 0x002e6644 */
void field_menu_set_ride_cursor_position(struct field_menu *state, uint32_t ride_cursor_position);
/* 0x002e664c */
uint32_t field_menu_get_rotom_message_text(const struct field_menu *state, uint32_t index);
/* 0x002e665c */
uint32_t field_menu_get_rotom_message_work(const struct field_menu *state, uint32_t index);
/* 0x002e6668 */
uint32_t field_menu_first_enabled_rotom_message(const struct field_menu *state);
/* 0x002e66b0 */
bool field_menu_is_rotom_message_updated(const struct field_menu *state, uint32_t index);
/* 0x002e66c4 */
int8_t field_menu_get_end_continue_rotom_message(const struct field_menu *state);
/* 0x002e66cc */
void field_menu_reset_rotom_message_update(struct field_menu *state, uint32_t index);
/* 0x002e66e0 */
void field_menu_enable_end_continue_rotom_message(struct field_menu *state);

struct bag_menu {
    uint8_t unknown_00[0x20];
    uint32_t pocket_position;
};
/* 0x002e81a4 */
void bag_menu_set_pocket_position(struct bag_menu *state, uint32_t pocket_position);

#endif
