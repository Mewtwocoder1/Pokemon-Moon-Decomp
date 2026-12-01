#include "gfx/field_capture.h"
#include "gfx/resource_manager.h"

struct field_capture_owner {
    uint8_t unknown_00[0x8c];
    void *capture_target;
};

struct game_manager {
    uint8_t unknown_00[0x2c];
    struct field_capture_owner *field;
};

extern struct game_manager *game_manager_instance;
extern void field_ro_request_capture(void *target, void *context);

struct game_manager *game_manager_get_instance(void)
{
    /* The original literal load and dereference both use r0. */
    register struct game_manager **slot __asm__("r0") = &game_manager_instance;
    __asm__ ("" : "+r"(slot));
    return *slot;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void gfx_request_field_capture(struct gfx_battle_transition *transition)
{
    /* Both paths of the original setup-flag check reach the same dispatch. */
    (void)transition;
    void *context = gfx_get_resource_context(gfx_get_resource_manager(), 0);
    struct game_manager *manager = game_manager_get_instance();
    field_ro_request_capture(manager->field->capture_target, context);
}
#endif
