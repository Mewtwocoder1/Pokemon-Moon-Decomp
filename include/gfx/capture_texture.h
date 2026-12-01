#ifndef GFX_CAPTURE_TEXTURE_H
#define GFX_CAPTURE_TEXTURE_H

#include <stdbool.h>
#include <stdint.h>

struct gfx_capture_state {
    uint8_t unknown_00[0x4c];
    void *texture;
    uint32_t unknown_50;
    void *load_context;
};

/* 0x00391018 */
bool gfx_load_capture_texture(struct gfx_capture_state *capture);

#endif
