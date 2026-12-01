#ifndef SAVEDATA_POKE_FINDER_H
#define SAVEDATA_POKE_FINDER_H

#include <stdbool.h>
#include <stdint.h>

struct poke_finder_spot {
    uint32_t flags;
    uint32_t unknown_04[11];
};

struct poke_finder_data {
    uint16_t camera_version;
    uint16_t gyro_flag;
    uint32_t snap_count;
    uint32_t unknown_08;
    uint32_t total_value;
    uint32_t high_value;
    uint16_t tutorial_flags;
    uint16_t unknown_16[5];
    struct poke_finder_spot spots[60];
};

struct poke_finder_save {
    const void *vtable;
    struct poke_finder_data data;
};

/* 0x0043b61c */
bool poke_finder_save_get_gyro_flag(const struct poke_finder_save *state);
/* 0x0043b62c */
void poke_finder_save_set_gyro_flag(struct poke_finder_save *state, bool enabled);
/* 0x0043b63c */
void poke_finder_save_add_snap_count(struct poke_finder_save *state, uint32_t count);
/* 0x0043b64c */
uint32_t poke_finder_save_get_high_value(const struct poke_finder_save *state);
/* 0x0043b654 */
uint32_t poke_finder_save_get_spot_flags(const struct poke_finder_save *state, unsigned int index);
/* 0x0043b66c */
void poke_finder_save_set_spot_flags(
    struct poke_finder_save *state,
    unsigned int index,
    uint32_t mask,
    bool enabled);
/* 0x0043b694 */
void poke_finder_save_add_total_value(struct poke_finder_save *state, uint32_t value);
/* 0x0043b6c4 */
uint32_t poke_finder_save_get_total_value(const struct poke_finder_save *state);
/* 0x0043b6cc */
uint16_t poke_finder_save_get_camera_version(const struct poke_finder_save *state);
/* 0x0043b6d4 */
uint16_t poke_finder_save_get_tutorial_flags(const struct poke_finder_save *state);
/* 0x0043b6dc */
void poke_finder_save_set_camera_version(struct poke_finder_save *state, uint16_t version);
/* 0x0043b6ec */
void poke_finder_save_set_tutorial_flags(struct poke_finder_save *state,
    uint16_t mask,
    bool enabled);

/* 0x0043b614 */
uint32_t poke_finder_save_payload_size(const struct poke_finder_save *state);

/* 0x0043b704 */
void poke_finder_save_initialize(struct poke_finder_save *state);

/* 0x0043b788 */
struct poke_finder_data *poke_finder_save_payload(struct poke_finder_save *state);

#endif
