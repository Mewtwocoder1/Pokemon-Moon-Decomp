#ifndef GFX_TEXTURE_ARCHIVE_H
#define GFX_TEXTURE_ARCHIVE_H

#include <stddef.h>
#include <stdint.h>

#include "gfx/texture_resource.h"

struct gfx_texture_archive;

struct gfx_texture_archive_ops {
    uint32_t unknown_00[3];
    /* The 64-bit type occupies the aligned r2/r3 argument pair. */
    uint32_t (*has_resource_type)(struct gfx_texture_archive *archive, uint64_t type);
    uint32_t unknown_10[2];
    void *(*load)(struct gfx_texture_archive *archive, void *context, const char *name,
                  void *resource_context, uint32_t option);
};

struct gfx_texture_archive {
    const struct gfx_texture_archive_ops *ops;
};

struct gfx_texture_archive_link {
    struct gfx_texture_archive *archive;
};

struct gfx_texture_archive_entry {
    struct gfx_texture_archive_link *link;
};

struct gfx_texture_archive_registry {
    uint8_t unknown_00[0x8c];
    struct gfx_texture_archive_entry **entries;
    uint8_t unknown_90[0x0c];
    uint32_t count;
};

extern struct gfx_texture_archive_registry *gfx_texture_archives;

static inline struct gfx_texture_archive *gfx_find_texture_archive(void)
{
    const char *type_name = gfx_texture_resource_name();
    uint64_t type = 0;
    unsigned char *type_bytes = (unsigned char *)&type;

    for (unsigned i = 0; i < sizeof(type) && type_name[i] != '\0'; ++i) {
        type_bytes[i] = type_name[i];
    }

    for (uint32_t i = 0; i < gfx_texture_archives->count; ++i) {
        struct gfx_texture_archive *candidate = gfx_texture_archives->entries[i]->link->archive;

        if (candidate->ops->has_resource_type(candidate, type)) {
            return gfx_texture_archives->entries[i]->link->archive;
        }
    }
    return NULL;
}

#endif
