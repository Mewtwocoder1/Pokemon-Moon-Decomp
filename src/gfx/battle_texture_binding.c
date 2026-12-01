#ifdef NON_MATCHING

#include "gfx/battle_transition.h"

#include <stddef.h>

extern void gfx_battle_renderer_flag_changed(struct gfx_battle_renderer *renderer, uint8_t flag);

// UNMATCHED (needs heavy pass)
void gfx_bind_battle_transition_texture(struct gfx_battle_texture_binding *binding,
                                       uint32_t option, void *texture)
{
    struct gfx_battle_renderer *renderer = binding->renderer;
    binding->texture_option = option;
    binding->texture = texture;
    if (renderer != NULL) {
        renderer->texture = texture;
    }
}

// UNMATCHED (needs heavy pass)
void gfx_set_battle_texture_binding_flag(struct gfx_battle_texture_binding *binding, uint8_t flag)
{
    struct gfx_battle_renderer *renderer = binding->renderer;
    binding->flag = flag;
    if (renderer != NULL) {
        renderer->flag = flag;
        gfx_battle_renderer_flag_changed(renderer, flag);
    }
}

// UNMATCHED (needs heavy pass)
bool gfx_battle_texture_binding_lacks_renderer(const struct gfx_battle_texture_binding *binding)
{
    return binding->renderer == NULL;
}

#endif
