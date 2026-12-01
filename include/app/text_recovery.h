#ifndef APP_TEXT_RECOVERY_ABI_H
#define APP_TEXT_RECOVERY_ABI_H

#include <stdbool.h>
#include <stdint.h>

/* Untyped callbacks are retained only in comparison drafts. */
typedef uint32_t gap_code();

struct text_vtable_forward_owner;
struct text_vtable_forward_target;

struct text_vtable_forward_table {
    uint8_t unknown_00[0x10];
    uintptr_t (*forward)(struct text_vtable_forward_target *target,
                         struct text_vtable_forward_owner *owner);
};

struct text_vtable_forward_target {
    const struct text_vtable_forward_table *vtable;
};

struct text_vtable_forward_owner {
    uint8_t unknown_00[4];
    struct text_vtable_forward_target *target;
};

struct text_value_record {
    uint32_t id;
    uint8_t type;
    uint8_t unknown_05;
    union {
        uint8_t byte;
        uint16_t halfword;
    } narrow_value;
    uint8_t unknown_08[8];
    uint32_t word_value;
};

struct media_buffer_slots {
    uint32_t first;
    uint32_t second;
};

struct text_record_block {
    uintptr_t previous_block;
    uint32_t capacity;
    uintptr_t records;
};

struct text_pool_node {
    uint8_t unknown_00[8];
    struct text_pool_node *left;
    struct text_pool_node *right;
};

struct text_interpolation {
    float start;
    float end;
    int32_t duration;
    int32_t elapsed;
};

struct text_tick_source;

struct text_tick_source_vtable {
    void (*unknown_00[10])(void);
    int32_t (*get_ticks)(struct text_tick_source *source);
};

struct text_tick_source {
    const struct text_tick_source_vtable *vtable;
};

struct text_scaled_value {
    uint8_t unknown_00[0xc];
    float scale;
    uint8_t unknown_10[0x14];
    struct text_tick_source *source;
    uint8_t unknown_28[0x10];
    float offset;
};

struct text_record_pool {
    struct text_record_block *block;
    uintptr_t free_record;
    uintptr_t next_record;
    uintptr_t records_end;
    uintptr_t current_record;
    uint32_t allocation_count;
};

struct text_polymorphic_entry;

struct text_polymorphic_entry_vtable {
    void (*destroy)(struct text_polymorphic_entry *entry);
};

struct text_polymorphic_entry {
    const struct text_polymorphic_entry_vtable *vtable;
};

struct text_entry_span {
    uint8_t *begin;
    uint8_t *end;
};

struct nex_string_storage {
    uint32_t words[2];
};

struct nex_string_pair;

struct nex_string_pair_vtable {
    void (*destroy)(struct nex_string_pair *entry);
};

struct nex_string_pair {
    const struct nex_string_pair_vtable *vtable;
    uint8_t flag;
    uint8_t unknown_05[3];
    struct nex_string_storage first;
    struct nex_string_storage second;
};

struct nex_string_pair_vector {
    struct nex_string_pair *begin;
    struct nex_string_pair *end;
    struct nex_string_pair *capacity_end;
};

static inline uint32_t join_u16(uint16_t high, uint16_t low)
{
    return ((uint32_t)high << 16) | low;
}

static inline uint64_t join_u32(uint32_t high, uint32_t low)
{
    return ((uint64_t)high << 32) | low;
}

static inline uint16_t join_u8(uint8_t high, uint8_t low)
{
    return ((uint16_t)high << 8) | low;
}

static inline bool carry_u32(uint32_t first, uint32_t second)
{
    return first + second < first;
}

static inline bool overflow_add_s32(int32_t first, int32_t second)
{
    uint32_t value = (uint32_t)first + (uint32_t)second;
    return ((value ^ (uint32_t)first) & (value ^ (uint32_t)second)) >> 31;
}

static inline bool overflow_sub_s32(int32_t first, int32_t second)
{
    uint32_t value = (uint32_t)first - (uint32_t)second;
    return (((uint32_t)first ^ (uint32_t)second) & (value ^ (uint32_t)first)) >> 31;
}

#endif
