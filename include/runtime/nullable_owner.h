#ifndef RUNTIME_NULLABLE_OWNER_H
#define RUNTIME_NULLABLE_OWNER_H

#include <stdint.h>

struct owner_value_record {
    uint8_t unknown_00[0x08];
    uint32_t value;
};

struct owner_value_state {
    uint8_t unknown_00[0x68];
    const struct owner_value_record *record;
};

struct nullable_owner {
    const struct owner_value_state *state;
};

#endif
