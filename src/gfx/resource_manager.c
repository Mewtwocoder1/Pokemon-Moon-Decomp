#include "gfx/resource_manager.h"

extern struct gfx_resource_manager *gfx_resource_manager_instance;

struct gfx_resource_manager *gfx_get_resource_manager(void)
{
    /* The original load uses r0 for both the slot and the result. */
    register struct gfx_resource_manager **slot __asm__("r0") = &gfx_resource_manager_instance;
    __asm__ ("" : "+r"(slot));
    return *slot;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void *gfx_get_resource_context(struct gfx_resource_manager *manager, uint32_t index)
{
    void **contexts = manager->contexts;
    return contexts[index];
}
#endif
