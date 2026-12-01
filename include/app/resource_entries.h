#ifndef APP_RESOURCE_ENTRIES_H
#define APP_RESOURCE_ENTRIES_H

#include <stdint.h>

struct resource_entry;

struct resource_entry_table {
    void *owner;
    struct resource_entry *entries;
    uint16_t capacity;
    uint16_t count;
};

#endif
