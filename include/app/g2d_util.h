#ifndef APP_G2D_UTIL_H
#define APP_G2D_UTIL_H

#include <stdint.h>

struct layout_work;
struct message_data;

struct g2d_layout_slot {
    struct layout_work *layout;
    uint8_t unknown_04[4];
};

struct g2d_util {
    uint8_t unknown_00[0x14];
    struct g2d_layout_slot *layout_slots;
    uint8_t unknown_18[8];
    struct message_data *message_data;
};

#endif
