#ifndef GFX_FIELD_CAPTURE_H
#define GFX_FIELD_CAPTURE_H

#include "gfx/battle_transition.h"

struct game_manager;

/* 0x001048b4 */
struct game_manager *game_manager_get_instance(void);
/* 0x00397684 */
void gfx_request_field_capture(struct gfx_battle_transition *transition);

#endif
