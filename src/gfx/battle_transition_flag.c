#include "gfx/battle_transition.h"

void gfx_set_battle_transition_setup_flag(struct gfx_battle_transition *transition, uint8_t flag)
{
    transition->needs_field_capture = flag;
}
