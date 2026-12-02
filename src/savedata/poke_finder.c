#include "savedata/poke_finder.h"

/* Empty constraints preserve the original operand width, address base or register. */

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool poke_finder_save_get_gyro_flag(const struct poke_finder_save *state)
{
    return state->data.gyro_flag == 1;
}
#endif

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void poke_finder_save_set_gyro_flag(struct poke_finder_save *state, bool enabled)
{
    unsigned int value = enabled;
    __asm__ ("" : "+r"(value));
    state->data.gyro_flag = value != 0;
}

// UNMATCHED (needs heavy pass)
void poke_finder_save_add_snap_count(struct poke_finder_save *state, uint32_t count)
{
    state->data.snap_count += count;
}
#endif

uint32_t poke_finder_save_get_high_value(const struct poke_finder_save *state)
{
    return state->data.high_value;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
uint32_t poke_finder_save_get_spot_flags(const struct poke_finder_save *state, unsigned int index)
{
    return index < 60 ? state->data.spots[index].flags : 0;
}

// UNMATCHED (needs heavy pass)
void poke_finder_save_set_spot_flags(
    struct poke_finder_save *state,
    unsigned int index,
    uint32_t mask,
    bool enabled)
{
    if (index >= 60)
        return;
    uint32_t *flags = &state->data.spots[index].flags;
    if (enabled)
        *flags |= mask;
    else
        *flags &= ~mask;
}

// UNMATCHED (needs heavy pass)
void poke_finder_save_add_total_value(struct poke_finder_save *state, uint32_t value)
{
    uint32_t total = state->data.total_value + value;
    if (total <= 9999999)
        state->data.total_value = total;
    else
        state->data.total_value = 9999999;
    __asm__ ("" : : "m"(state->data.total_value));
    state->data.high_value = state->data.high_value > value ? state->data.high_value : value;
}
#endif

uint32_t poke_finder_save_get_total_value(const struct poke_finder_save *state)
{
    return state->data.total_value;
}

uint16_t poke_finder_save_get_camera_version(const struct poke_finder_save *state)
{
    return state->data.camera_version;
}

uint16_t poke_finder_save_get_tutorial_flags(const struct poke_finder_save *state)
{
    return state->data.tutorial_flags;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void poke_finder_save_set_camera_version(struct poke_finder_save *state, uint16_t version)
{
    state->data.camera_version = version > 4 ? 4 : version;
}
#endif

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void poke_finder_save_set_tutorial_flags(struct poke_finder_save *state,
    uint16_t mask,
    bool enabled)
{
    if (enabled)
        state->data.tutorial_flags |= mask;
    else
        state->data.tutorial_flags &= ~mask;
}
#endif

uint32_t poke_finder_save_payload_size(const struct poke_finder_save *state)
{
    (void)state;
    return sizeof(struct poke_finder_data);
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void poke_finder_save_initialize(struct poke_finder_save *state)
{
    struct poke_finder_data *data = &state->data;
    data->camera_version = 0;
    data->gyro_flag = 1;
    data->snap_count = 0;
    data->unknown_08 = 0;
    data->total_value = 0;
    data->high_value = 0;
    data->tutorial_flags = 0;
    for (unsigned int i = 0; i < 5; ++i)
        data->unknown_16[i] = 0;

    for (unsigned int i = 0; i < 60; ++i) {
        struct poke_finder_spot *spot = &data->spots[i];
        spot->flags = 0;
        for (unsigned int j = 0; j < 11; ++j)
            spot->unknown_04[j] = 0;
    }
}
#endif

struct poke_finder_data *poke_finder_save_payload(struct poke_finder_save *state)
{
    return &state->data;
}
