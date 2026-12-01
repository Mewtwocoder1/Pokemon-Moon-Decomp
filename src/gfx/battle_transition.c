#ifdef NON_MATCHING

#include "gfx/battle_transition.h"
#include "gfx/resource_manager.h"
#include "gfx/texture_archive.h"

extern const char gfx_battle_transition_texture_name[];

// UNMATCHED (needs heavy pass)
void gfx_load_battle_transition_texture(struct gfx_battle_transition *transition)
{
    void *resource_context = gfx_get_resource_context(gfx_get_resource_manager(), 0);
    struct gfx_texture_archive *archive = gfx_find_texture_archive();

    /* The load path assumes the texture archive is mounted. */
    transition->texture = archive->ops->load(
        archive, transition->load_context, gfx_battle_transition_texture_name, resource_context, 0);
}

// UNMATCHED (needs heavy pass)
void gfx_prepare_battle_transition_texture(struct gfx_battle_transition *transition)
{
    gfx_load_battle_transition_texture(transition);
    gfx_bind_battle_transition_texture(transition->binding, 0, transition->texture);
}

#endif
