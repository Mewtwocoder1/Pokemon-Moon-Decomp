#ifndef SAVEDATA_PLAYER_STATE_H
#define SAVEDATA_PLAYER_STATE_H

#include <stdbool.h>
#include <stdint.h>

/* Partial layouts. An address-only member marks the start of embedded storage. */
enum { TRAINER_STATUS_SERIALIZED_SIZE = 0xc0 };

struct trainer_icon_data {
    uint32_t words[9];
};

struct trainer_dress_up_param {
    int16_t parts[19];
    uint8_t unknown_26[2];
};

struct trainer_status_identity {
    uint32_t id;
    uint8_t sex;
    uint8_t unknown_05;
    uint16_t name[13];
};

struct trainer_status {
    const void *vtable;
    uint8_t unknown_04[4];
    uint32_t id;
    uint8_t rom_code;
    uint8_t sex;
    uint8_t unknown_0e[2];
    uint64_t pss_personal_data_store_id;
    uint64_t nex_unique_id;
    uint64_t transferred_id;
    uint8_t unknown_28[8];
    uint32_t principal_id;
    uint32_t simple_address_id;
    uint8_t unknown_38[0x4];
    uint8_t region_code;
    uint8_t poke_language_id;
    uint8_t unknown_3e[2];
    uint16_t name[13];
    uint8_t unknown_5a[2];
    struct trainer_icon_data icon; /* Packed dress-up and icon data. */
    uint16_t flags;
    uint8_t ball_throw_type;
    uint8_t unknown_83[0x45];
};

/* 0x00443920 */
void trainer_status_set_dress_up(struct trainer_status *state,
    struct trainer_dress_up_param dress_up);
/* 0x00443cb0 */
void trainer_status_set_sex(struct trainer_status *state, uint8_t sex);
/* 0x004a83e0 */
uint8_t trainer_status_get_rom_code(const struct trainer_status *state);
/* 0x004a8510 */
uint8_t trainer_status_get_region_code(const struct trainer_status *state);
/* 0x004a8528 */
uint32_t trainer_status_get_principal_id(const struct trainer_status *state);
/* 0x004a85c4 */
uint8_t trainer_status_get_poke_language_id(const struct trainer_status *state);
/* 0x004a8614 */
uint32_t trainer_status_get_simple_address_id(const struct trainer_status *state);
/* 0x004a86ac */
uint32_t trainer_status_get_id(const struct trainer_status *state);
/* 0x004a86d4 */
uint8_t trainer_status_get_sex(const struct trainer_status *state);
/* 0x004a86ec */
const void *trainer_status_get_icon(const struct trainer_status *state);

struct field_situation {
    uint8_t unknown_00[0x4];
    uint8_t start_location; /* Address only. */
    uint8_t unknown_05[0x23];
    uint8_t special_location; /* Address only. */
    uint8_t unknown_29[0x49];
    uint8_t warp_continue_request;
    uint8_t unknown_73[0x1];
    uint32_t egg_step_count;
    uint16_t last_zone_id;
    uint16_t friendly_step_count;
    uint16_t kawaigari_step_count;
};

/* 0x00445c14 */
void field_situation_set_last_zone_id(struct field_situation *state, uint16_t last_zone_id);
/* 0x00445c1c */
void field_situation_set_egg_step_count(struct field_situation *state, uint32_t egg_step_count);
/* 0x00445c24 */
void *field_situation_get_start_location(struct field_situation *state);
/* 0x00445c2c */
void *field_situation_get_special_location(struct field_situation *state);
/* 0x00445c34 */
void field_situation_set_friendly_step_count(struct field_situation *state,
    uint16_t friendly_step_count);
/* 0x00445c3c */
void field_situation_set_kawaigari_step_count(struct field_situation *state,
    uint16_t kawaigari_step_count);
/* 0x004a8b78 */
uint16_t field_situation_get_last_zone_id(const struct field_situation *state);
/* 0x004a8b80 */
uint32_t field_situation_get_egg_step_count(const struct field_situation *state);
/* 0x004a8b88 */
uint16_t field_situation_get_friendly_step_count(const struct field_situation *state);
/* 0x004a8b90 */
uint16_t field_situation_get_kawaigari_step_count(const struct field_situation *state);
/* 0x004a8b98 */
bool field_situation_has_warp_continue_request(const struct field_situation *state);

struct box_save {
    uint8_t unknown_00[4];
    uint16_t tray_names[32][17];
    uint16_t team_names[6][11];
    uint8_t unknown_4c8[0xf6];
    uint8_t team_locks[6];
    uint8_t wallpapers[32];
    uint8_t unknown_5e4;
    uint8_t tray_max;
    uint8_t unknown_5e6[0x1];
    uint8_t current_tray;
};

/* 0x004a786c */
uint8_t box_save_get_tray_max(const struct box_save *state);
/* 0x004a7a10 */
uint8_t box_save_get_current_tray(const struct box_save *state);

struct misc_save {
    uint8_t unknown_00[0x8];
    uint32_t gold;
    uint32_t flags;
    uint8_t event_first_checks[0x110];
    uint32_t bp;
    uint8_t unknown_124[0x3];
    uint8_t kawaigari_past_days;
};

/* 0x004a7c7c */
uint8_t misc_save_get_kawaigari_past_days(const struct misc_save *state);
/* 0x004a7cd8 */
uint32_t misc_save_get_bp(const struct misc_save *state);
/* 0x004a7d14 */
uint32_t misc_save_get_gold(const struct misc_save *state);

struct play_time {
    uint8_t unknown_00[0x4];
    uint16_t play_hour;
    uint8_t play_minute;
    uint8_t unknown_07[0x1];
    uint32_t save_timestamp;
    uint32_t saved_timestamp_backup;
};

/* 0x00443d5c */
uint32_t play_time_get_save_day(const struct play_time *state);
/* 0x00443d84 */
uint32_t play_time_get_save_hour(const struct play_time *state);
/* 0x00443d94 */
uint32_t play_time_get_save_year(const struct play_time *state);
/* 0x00443da4 */
void play_time_pop_save_time(struct play_time *state);
/* 0x00443e80 */
uint32_t play_time_get_save_month(const struct play_time *state);
/* 0x00443e90 */
void play_time_push_save_time(struct play_time *state);
/* 0x00443e9c */
uint32_t play_time_get_save_minute(const struct play_time *state);
/* 0x004a8748 */
uint16_t play_time_get_play_hour(const struct play_time *state);
/* 0x004a8750 */
uint8_t play_time_get_play_minute(const struct play_time *state);

#endif
