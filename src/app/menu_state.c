#include "app/menu_state.h"

#include <stddef.h>

#define ROTOM_UPDATE_BIT UINT32_C(0x80000000)
#define ROTOM_TEXT_MASK UINT32_C(0x7fffffff)

int32_t trainer_pass_get_stamp_page(const struct trainer_pass *state)
{
    return state->stamp_page;
}

void trainer_pass_set_stamp_page(struct trainer_pass *state, int32_t stamp_page)
{
    state->stamp_page = stamp_page;
}

int32_t box_setup_get_other_message(const struct box_setup *state)
{
    return state->other_message;
}

void box_setup_set_other_message(struct box_setup *state, int32_t other_message)
{
    state->other_message = other_message;
}

void shop_buy_event_set_heap(struct shop_buy_event *state, struct gfx_heap *heap)
{
    state->heap = heap;
}

struct poke_party *party_list_data_get_party(const struct party_list_data *state)
{
    return state->party;
}

void party_list_data_set_party(struct party_list_data *state, struct poke_party *party)
{
    state->party = party;
}

uint16_t field_menu_get_cursor_position(const struct field_menu *state)
{
    return state->cursor_position;
}

void field_menu_set_cursor_position(struct field_menu *state, uint32_t cursor_position)
{
    state->cursor_position = cursor_position;
}

int8_t field_menu_get_end_input_mode(const struct field_menu *state)
{
    return state->end_input_mode;
}

void field_menu_set_end_input_mode(struct field_menu *state, bool end_input_mode)
{
    state->end_input_mode = end_input_mode;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void field_menu_set_rotom_message(struct field_menu *state, uint32_t index, uint32_t text_id, uint32_t work, bool updated)
{
    struct rotom_message_slot *slot = &state->messages[index];

    if ((slot->text_and_update & ROTOM_TEXT_MASK) != text_id) {
        slot->text_and_update = (text_id & ROTOM_TEXT_MASK) | (updated ? ROTOM_UPDATE_BIT : 0);
        slot->work = work;
    }
}
#endif

void field_menu_set_selected_ride_id(struct field_menu *state, uint32_t selected_ride_id)
{
    state->selected_ride_id = selected_ride_id;
}

uint8_t field_menu_get_ride_cursor_position(const struct field_menu *state)
{
    return state->ride_cursor_position;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void field_menu_clear_rotom_message(struct field_menu *state, uint32_t index)
{
    state->messages[index].text_and_update = ROTOM_TEXT_MASK;
    state->messages[index].work = UINT32_MAX;
}
#endif

void field_menu_set_ride_cursor_position(struct field_menu *state, uint32_t ride_cursor_position)
{
    state->ride_cursor_position = ride_cursor_position;
}

static inline const struct rotom_message_slot *
field_menu_read_message_slot(const struct field_menu *state, uint32_t index)
{
    /* Both accessors form the indexed base in r0 before adding the array offset. */
    register const uint8_t *base __asm__("r0") =
        (const uint8_t *)state + index * sizeof(struct rotom_message_slot);
    __asm__ ("" : "+r"(base));
    return (const struct rotom_message_slot *)(base + offsetof(struct field_menu, messages));
}

uint32_t field_menu_get_rotom_message_text(const struct field_menu *state, uint32_t index)
{
    const struct rotom_message_slot *slot = field_menu_read_message_slot(state, index);
    return slot->text_and_update & ROTOM_TEXT_MASK;
}

uint32_t field_menu_get_rotom_message_work(const struct field_menu *state, uint32_t index)
{
    const struct rotom_message_slot *slot = field_menu_read_message_slot(state, index);
    return slot->work;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
uint32_t field_menu_first_enabled_rotom_message(const struct field_menu *state)
{
    for (uint32_t i = 0; i < 4; ++i) {
        if ((state->messages[i].text_and_update & ROTOM_TEXT_MASK) != ROTOM_TEXT_MASK) {
            return i;
        }
    }
    return 4;
}
#endif

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool field_menu_is_rotom_message_updated(const struct field_menu *state, uint32_t index)
{
    return (state->messages[index].text_and_update & ROTOM_UPDATE_BIT) != 0;
}
#endif

int8_t field_menu_get_end_continue_rotom_message(const struct field_menu *state)
{
    return state->end_continue_rotom_message;
}

void field_menu_reset_rotom_message_update(struct field_menu *state, uint32_t index)
{
    register uint8_t *base __asm__("r0") =
        (uint8_t *)state + index * sizeof(struct rotom_message_slot);
    __asm__ ("" : "+r"(base));
    register uint32_t text_and_update __asm__("r1") =
        *(uint32_t *)(base + offsetof(struct field_menu, messages));
    __asm__ ("" : "+r"(text_and_update));
    text_and_update &= ROTOM_TEXT_MASK;
    *(uint32_t *)(base + offsetof(struct field_menu, messages)) = text_and_update;
}

void field_menu_enable_end_continue_rotom_message(struct field_menu *state)
{
    /* Keep the byte constant in r1 for the original store. */
    register uint8_t value __asm__("r1") = 1;
    __asm__ ("" : "+r"(value));
    state->end_continue_rotom_message = value;
}

void bag_menu_set_pocket_position(struct bag_menu *state, uint32_t pocket_position)
{
    state->pocket_position = pocket_position;
}
