#ifndef APP_LAYOUT_RESOURCES_H
#define APP_LAYOUT_RESOURCES_H

#include <stdbool.h>
#include <stdint.h>

#include "app/strbuf.h"

struct layout_work_impl {
    uint8_t unknown_00[4];
    uint8_t resource_flags;
    uint8_t update_gate;
    uint8_t unknown_06[0x0a];
    struct layout_backend *backend;
    uint8_t unknown_14[0xd0];
    struct layout_animation_track *animation_tracks;
    uint32_t animation_track_count;
    uint8_t unknown_ec[0x18];
    void *auxiliary_buffer;
    uint8_t unknown_108[8];
    uint32_t reference_count;
};
struct layout_parts;
struct layout_bounding_pane;

struct layout_record_dispatch_vtable {
    uint8_t unknown_00[0x10];
    /* Raw code pointers preserve the ARM/Thumb state bit. */
    uintptr_t slot_10;
    uintptr_t slot_14;
};

struct layout_record_dispatch {
    const struct layout_record_dispatch_vtable *vtable;
    uint8_t unknown_04[0x8c];
    uint8_t ready;
};

struct layout_record_payload {
    uint8_t unknown_00[0x14];
    struct save_strbuf *first_text;
    struct save_strbuf *second_text;
    uint32_t unknown_1c[2];
};

struct layout_record_node {
    uint8_t unknown_00[4];
    struct layout_record_node *next;
    struct layout_record_payload payload;
};

struct layout_record_list {
    uint8_t unknown_00[0x14];
    uint32_t count;
    struct layout_record_node *sentinel;
};

struct layout_work {
    uint8_t unknown_00[4];
    struct layout_work_impl *impl;
};

struct layout_work_queue {
    uint8_t unknown_00[4];
    uint32_t capacity;
    uint32_t active_slot;
    /* Both arrays use the same queue slot index. */
    uint32_t counts[2];
    struct layout_work **entries[2];
};

struct layout_multi_resource_id {
    uint16_t unknown_00;
    uint16_t resource_slot;
};

struct layout_bounding_pane *layout_work_get_bounding_pane(
    const struct layout_work *work, struct layout_parts *parts,
    unsigned int pane_index, const struct layout_multi_resource_id *resource_id);

struct layout_resources {
    uint8_t unknown_00[0x4];
    struct layout_system *layout_system;
    uint32_t layout_resource_id;
    uint8_t unknown_0c[0x14];
    struct message_data *message_data;
    uint8_t unknown_24[0x4];
    struct word_set *word_set;
    uint8_t unknown_2c[0x8];
    struct message_window *message_window;
    uint8_t unknown_38[0x4];
    struct layout_accessor *layout_accessor;
};
/* 0x0030f4c8 */
struct message_data *layout_resources_get_message_data(const struct layout_resources *state);
/* 0x0030f4d0 */
struct word_set *layout_resources_get_word_set(const struct layout_resources *state);
/* 0x003100f0 */
struct layout_system *layout_resources_get_layout_system(const struct layout_resources *state);
/* 0x00310980 */
struct layout_accessor *layout_resources_get_layout_accessor(const struct layout_resources *state);
/* 0x00310d2c */
uint32_t layout_resources_get_layout_resource_id(const struct layout_resources *state);
/* 0x00311820 */
struct message_window *layout_resources_get_message_window(const struct layout_resources *state);

#endif
