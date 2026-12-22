#ifndef FIELD_RO_GRID_STATE_HPP
#define FIELD_RO_GRID_STATE_HPP

#include <stdint.h>

namespace {
struct GridSize {
    uint8_t reserved[16];
    unsigned columns, rows;
};
struct ObjectGrid {
    uint8_t reserved[4];
    unsigned active;
    uint8_t reserved_8[44];
    unsigned mode;
    GridSize *size;
    void *controller;
    void ***rows;
    uint8_t reserved_68[8];
    void *effects;
};
} // namespace

#endif
