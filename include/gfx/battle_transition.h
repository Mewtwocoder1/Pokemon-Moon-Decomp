#ifndef GFX_BATTLE_TRANSITION_H
#define GFX_BATTLE_TRANSITION_H

#include <stdbool.h>
#include <stdint.h>

/* Recovered field offsets. Unknown spans preserve their positions. */
struct gfx_battle_renderer {
    uint8_t unknown_000[0x5e0];
    void *texture;
    uint8_t unknown_5e4[0x1c];
    uint8_t flag;
};

struct gfx_battle_texture_binding {
    uint32_t unknown_00;
    struct gfx_battle_renderer *renderer;
    uint8_t unknown_08[0x18];
    uint32_t texture_option;
    void *texture;
    uint8_t flag;
};

struct gfx_battle_transition {
    uint8_t unknown_00[4];
    uint8_t effect_index;
    uint8_t unknown_05[0x0b];
    struct gfx_battle_texture_binding *binding;
    void *load_context;
    void *texture;
    int8_t needs_field_capture;
    int8_t initialized;
};

/* 0x003976dc */
void gfx_enable_battle_transition_setup(struct gfx_battle_transition *transition);
/* 0x003976e8 */
void gfx_forward_battle_texture_flag(struct gfx_battle_transition *transition, uint8_t flag);
/* 0x00397734 */
void gfx_load_battle_transition_texture(struct gfx_battle_transition *transition);
/* 0x003978b0 */
void gfx_setup_encounter_effect(struct gfx_battle_transition *transition);
/* 0x0049e604 */
int8_t gfx_encounter_effect_is_initialized(const struct gfx_battle_transition *transition);
/* 0x0049e69c */
int8_t gfx_encounter_effect_needs_field_capture(const struct gfx_battle_transition *transition);
/* 0x003c3fcc */
void gfx_prepare_battle_transition_texture(struct gfx_battle_transition *transition);
/* 0x003c3fec */
void gfx_bind_battle_transition_texture(struct gfx_battle_texture_binding *binding,
                                       uint32_t option, void *texture);
/* 0x003c4004 */
void gfx_set_battle_texture_binding_flag(struct gfx_battle_texture_binding *binding,
                                        uint8_t flag);
/* 0x003c4024 */
bool gfx_battle_texture_binding_lacks_renderer(const struct gfx_battle_texture_binding *binding);
/* 0x003c4060 */
void gfx_set_battle_transition_setup_flag(struct gfx_battle_transition *transition, uint8_t flag);

#endif
