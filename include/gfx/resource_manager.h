#ifndef GFX_RESOURCE_MANAGER_H
#define GFX_RESOURCE_MANAGER_H

#include <stdint.h>

/* The static.crs export identifies this singleton as gfl2::Fade::FadeManager. */
struct gfx_resource_manager {
    uint8_t unknown_00[0x10];
    void *contexts[]; /* Color-buffer texture pointers. */
};

/* 0x003577c8 */
struct gfx_resource_manager *gfx_get_resource_manager(void);
/* 0x00356f2c */
void *gfx_get_resource_context(struct gfx_resource_manager *manager, uint32_t index);

#endif
