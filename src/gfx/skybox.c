#ifdef NON_MATCHING

#include "gfx/skybox.h"

#include <stddef.h>

extern struct gfx_heap *gfx_get_heap_by_id(int heap_id);
extern void *gfx_allocate_heap_resource(struct gfx_heap *heap, int selector,
                                        uint32_t size, uint32_t option,
                                        int reverse, const char *name);
extern const char gfx_skybox_resource_name[];

// UNMATCHED (needs heavy pass)
void gfx_init_skybox(struct gfx_skybox *skybox, struct gfx_heap *heap)
{
    if (heap == NULL) {
        heap = gfx_get_heap_by_id(47);
    }

    if (skybox->cached_resource == NULL) {
        skybox->cached_resource = gfx_allocate_heap_resource(
            heap, -2, 0x000b4800, 0, 0, gfx_skybox_resource_name);
    }
}

#endif
