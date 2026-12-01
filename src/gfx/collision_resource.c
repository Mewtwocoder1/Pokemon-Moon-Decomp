#ifdef NON_MATCHING

#include "gfx/collision_resource.h"

extern const char gfx_collision_resource_name[];

// UNMATCHED (needs heavy pass)
void gfx_init_collision_resource_tag(struct gfx_collision_resource_tag *tag)
{
    unsigned char *bytes = (unsigned char *)tag->words;

    *tag = (struct gfx_collision_resource_tag){0};
    for (unsigned i = 0; i < sizeof(tag->words) && gfx_collision_resource_name[i]; ++i) {
        bytes[i] = gfx_collision_resource_name[i];
    }
}

#endif
