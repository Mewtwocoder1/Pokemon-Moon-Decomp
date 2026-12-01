#include "gfx/battle_transition.h"

#include <stddef.h>

void gfx_enable_battle_transition_setup(struct gfx_battle_transition *transition)
{
    /* Keep the constant in r1 as in the callback. */
    register uint8_t flag __asm__("r1") = 1;
    __asm__ ("" : "+r"(flag));
    transition->needs_field_capture = flag;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void gfx_forward_battle_texture_flag(struct gfx_battle_transition *transition, uint8_t flag)
{
    struct gfx_battle_texture_binding *binding = transition->binding;

    if (binding != NULL) {
        gfx_set_battle_texture_binding_flag(binding, flag);
    }
}
#endif
