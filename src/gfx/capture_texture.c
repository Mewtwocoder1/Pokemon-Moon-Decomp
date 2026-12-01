#ifdef NON_MATCHING

#include "gfx/capture_texture.h"
#include "gfx/resource_manager.h"
#include "gfx/texture_archive.h"

extern const char gfx_capture_texture_name[];

// UNMATCHED (needs heavy pass)
bool gfx_load_capture_texture(struct gfx_capture_state *capture)
{
    void *resource_context = gfx_get_resource_context(gfx_get_resource_manager(), 0);
    struct gfx_texture_archive *archive = gfx_find_texture_archive();

    /* The capture archive must be mounted before the callback runs. */
    capture->texture = archive->ops->load(
        archive, capture->load_context, gfx_capture_texture_name, resource_context, 0);
    return true;
}

#endif
