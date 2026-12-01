#ifndef RUNTIME_ENTRY_ARRAY_H
#define RUNTIME_ENTRY_ARRAY_H

#include <stdint.h>

struct runtime_array_entry {
    const void *vtable;
    uint32_t first_value;
    uint8_t first_flag;
    uint8_t unknown_09[3];
    uint32_t second_value;
    uint8_t second_flag;
    uint8_t unknown_11[3];
};

struct runtime_entry_array {
    uint8_t unknown_00[8];
    struct runtime_array_entry *entries;
    uint8_t unknown_0c[0x18];
    uint32_t first_value;
    uint8_t first_flag;
    uint8_t unknown_29[3];
    uint32_t second_value;
    uint8_t second_flag;
};

#endif
