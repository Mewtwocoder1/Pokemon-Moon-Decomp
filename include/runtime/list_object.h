#ifndef RUNTIME_LIST_OBJECT_H
#define RUNTIME_LIST_OBJECT_H

#include <stdint.h>

struct runtime_list_object {
    const void *vtable;
    void *first;
    void *last;
    const void *end; /* Traversal stops when the current node equals end. */
    uint32_t count;
};

struct runtime_list_allocation;

struct runtime_list_allocation {
    void (*release)(struct runtime_list_allocation *allocation);
    uint32_t unknown_04;
};

#endif
