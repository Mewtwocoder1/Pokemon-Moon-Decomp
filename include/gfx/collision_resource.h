#ifndef GFX_COLLISION_RESOURCE_H
#define GFX_COLLISION_RESOURCE_H

#include <stdint.h>

struct gfx_collision_resource_tag {
    /* Eight tag bytes stored in two aligned words. A full tag has no NUL. */
    uint32_t words[2];
};

/* VA 0x00330920, dump/content0.game/exefs/.code offset 0x230920. */
void gfx_init_collision_resource_tag(struct gfx_collision_resource_tag *tag);

#endif
