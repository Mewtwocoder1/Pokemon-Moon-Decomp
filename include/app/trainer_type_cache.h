#ifndef APP_TRAINER_TYPE_CACHE_H
#define APP_TRAINER_TYPE_CACHE_H

#include <stddef.h>
#include <stdint.h>

struct trainer_type_lookup;

/* Prefix populated by TrainerTypeData::LoadData. */
struct trainer_type_data {
    uint32_t type_index;
    uint8_t packed_attributes; /* Sex in bits 0–1 and the second attribute in bits 2–3. */
    uint8_t data_byte_05;
    uint8_t unknown_06;
    uint8_t data_byte_07;
};

/* Shared by the refresh at 0x001603b4 and the loader at 0x0041e8b8. */
struct trainer_type_cache {
    uint8_t unknown_00[8];
    uint8_t type_data_byte_07;
    uint8_t unknown_09;
    uint16_t type_index;
    uint8_t type_data_byte_05;
    uint8_t packed_attributes; /* Each two-bit attribute occupies its own nibble. */
    uint8_t lookup_code;
    uint8_t unknown_0f[0x15];
    struct trainer_type_lookup *lookup;
    struct trainer_type_data *type_data;
};

#if defined(__arm__)
_Static_assert(offsetof(struct trainer_type_data, packed_attributes) == 0x04, "source attributes offset");
_Static_assert(offsetof(struct trainer_type_data, data_byte_07) == 0x07, "source byte 07 offset");
_Static_assert(offsetof(struct trainer_type_cache, type_data_byte_07) == 0x08, "type data byte 07 offset");
_Static_assert(offsetof(struct trainer_type_cache, type_index) == 0x0a, "type index offset");
_Static_assert(offsetof(struct trainer_type_cache, type_data_byte_05) == 0x0c, "type data byte 05 offset");
_Static_assert(offsetof(struct trainer_type_cache, packed_attributes) == 0x0d, "packed attributes offset");
_Static_assert(offsetof(struct trainer_type_cache, lookup_code) == 0x0e, "lookup code offset");
_Static_assert(offsetof(struct trainer_type_cache, lookup) == 0x24, "lookup offset");
_Static_assert(offsetof(struct trainer_type_cache, type_data) == 0x28, "type data offset");
#endif

#endif
