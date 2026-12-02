#ifndef GFX_SKYBOX_H
#define GFX_SKYBOX_H

#include <stdint.h>

struct gfx_heap;

/* Recovered prefix of the skybox state. */
struct gfx_skybox {
    uint32_t unknown_00;
    uint32_t unknown_04;
    void *cached_resource; /* Offset 0x08. Set when resource creation succeeds. */
};

/* VA 0x003eb778, dump/content0.game/exefs/.code offset 0x2eb778. */
void gfx_init_skybox(struct gfx_skybox *skybox, struct gfx_heap *heap);

#endif
