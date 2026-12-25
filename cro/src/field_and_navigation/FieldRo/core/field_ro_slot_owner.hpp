#ifndef FIELD_RO_SLOT_OWNER_HPP
#define FIELD_RO_SLOT_OWNER_HPP

#include "field_ro_cleanup.hpp"

namespace {

struct SlotOwner {
    uint8_t reserved_0[8];
    void *parent;
    uint8_t reserved_12[60];
    void *enabled;
    uint8_t reserved_76[856];
    FieldObject *targets[16];
    void *sources[16];
    uint8_t reserved_1060[108];
    FieldObject *checked[6];
    FieldObject *primary[10];
    FieldObject *children[10];
    void *links[10];
    FieldObject *secondary[10];
};

} // namespace

#endif
