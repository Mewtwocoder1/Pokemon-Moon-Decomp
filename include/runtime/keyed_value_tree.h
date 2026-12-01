#ifndef RUNTIME_KEYED_VALUE_TREE_H
#define RUNTIME_KEYED_VALUE_TREE_H

#include <stdint.h>

struct keyed_value_tree_access;

struct keyed_value_tree_access_vtable {
    uint8_t unknown_00[8];
    void (*enter)(struct keyed_value_tree_access *access);
    void (*leave)(struct keyed_value_tree_access *access);
};

struct keyed_value_tree_access {
    const struct keyed_value_tree_access_vtable *vtable;
    uint8_t unknown_04[0x24];
};

struct keyed_value_node {
    uint8_t unknown_00[4];
    struct keyed_value_node *root;
    struct keyed_value_node *left;
    struct keyed_value_node *right;
    uint32_t key;
    uint32_t value;
};

struct keyed_value_tree {
    uint8_t unknown_00[0x10];
    struct keyed_value_node *sentinel;
};

struct keyed_value_store {
    uint8_t unknown_00[0x0c];
    uint32_t default_value;
    struct keyed_value_tree_access access;
    struct keyed_value_tree tree;
};

#endif
