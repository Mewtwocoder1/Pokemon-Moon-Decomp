#ifndef GFX_MODEL_INSTANCE_H
#define GFX_MODEL_INSTANCE_H

#include <stddef.h>
#include <stdint.h>

struct model_instance_draw_base {
    uint32_t vtable;
};

struct model_instance_node {
    uint8_t unknown_00[0xbc];
    struct model_instance_draw_base draw_base;
};

/* 0x004ae7f8 */
void model_instance_post_draw_thunk(struct model_instance_draw_base *draw_base);

#endif
