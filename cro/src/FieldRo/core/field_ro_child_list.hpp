#ifndef FIELD_RO_CHILD_LIST_HPP
#define FIELD_RO_CHILD_LIST_HPP

#include "field_ro_cleanup.hpp"

struct ChildList {
    FieldObject base;
    void *parent;
    FieldObject **children;
    unsigned count;
    uint8_t active;
};

#endif
