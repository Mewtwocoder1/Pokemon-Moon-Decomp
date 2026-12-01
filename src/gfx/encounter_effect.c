#include "gfx/battle_transition.h"
#include "gfx/resource_manager.h"

int8_t gfx_encounter_effect_is_initialized(const struct gfx_battle_transition *transition)
{
    return transition->initialized;
}

int8_t gfx_encounter_effect_needs_field_capture(const struct gfx_battle_transition *transition)
{
    return transition->needs_field_capture;
}

#ifdef NON_MATCHING
typedef void (*setup_method)(void *object);

/* ARM member-function pointers encode the virtual flag in the low bit of the adjustment. */
struct setup_method_descriptor {
    uintptr_t address_or_offset;
    int32_t adjustment_and_flag;
};

struct fade_color {
    float red, green, blue, alpha;
};

extern const struct setup_method_descriptor gfx_encounter_setup_methods[];
extern int gfx_fade_is_end(struct gfx_resource_manager *manager, unsigned int display);
extern int gfx_fade_is_end_status(struct gfx_resource_manager *manager, unsigned int display);
extern void gfx_fade_request_out(struct gfx_resource_manager *manager, unsigned int display,
                                 unsigned int type, const struct fade_color *from,
                                 const struct fade_color *to, unsigned int duration, bool flag);
extern void gfx_debug_assert(const char *file, unsigned int line, int condition, const char *message);

// UNMATCHED (needs heavy pass)
void gfx_setup_encounter_effect(struct gfx_battle_transition *transition)
{
    const struct setup_method_descriptor *entry = &gfx_encounter_setup_methods[transition->effect_index];
    /* Keep the descriptor address in a register before loading its two words. */
    __asm__ ("" : "+r"(entry));
    const struct setup_method_descriptor method = *entry;
    uint8_t *object = (uint8_t *)transition + (method.adjustment_and_flag >> 1);
    setup_method callback = (setup_method)method.address_or_offset;
    if (method.adjustment_and_flag & 1) {
        const uint8_t *vtable = *(const uint8_t *const *)object;
        callback = *(const setup_method *)(vtable + method.address_or_offset);
    }
    callback(object);

    struct gfx_resource_manager *manager = gfx_get_resource_manager();
    int end = gfx_fade_is_end(manager, 1);
    int end_status = gfx_fade_is_end_status(manager, 1);
    if ((end | end_status) == 0) {
        gfx_debug_assert(0, 0, 0, 0);
    } else if (end & end_status) {
        const struct fade_color from = {0, 0, 0, 0};
        const struct fade_color to = {0, 0, 0, 255};
        gfx_fade_request_out(manager, 1, 1, &from, &to, 2, false);
    }
}
#endif
