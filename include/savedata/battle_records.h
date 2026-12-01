#ifndef SAVEDATA_BATTLE_RECORDS_H
#define SAVEDATA_BATTLE_RECORDS_H

#include <stdbool.h>
#include <stdint.h>

/* Partial layouts. An address-only member marks the start of embedded storage. */
struct game_sync_save {
    uint8_t unknown_00[0x4];
    int8_t signed_pgl;
    uint8_t unknown_05[0x1a3];
    uint16_t flags;
};

/* 0x0043a21c */
void game_sync_save_set_signed_pgl(struct game_sync_save *state, bool signed_pgl);
/* 0x004a6ca4 */
int8_t game_sync_save_is_signed_pgl(const struct game_sync_save *state);

struct live_match_save {
    uint8_t unknown_00[0x4];
    union {
        uint8_t live_results; /* Address only. */
        struct {
            uint8_t unknown_04[8];
            uint8_t records[10][16];
        };
    };
    uint8_t last_live_record_index;
    uint8_t live_entry_work;
};

/* 0x0043a904 */
void live_match_save_set_live_entry_work(struct live_match_save *state, uint8_t live_entry_work);
/* 0x004a6cc8 */
const void *live_match_save_get_live_results(const struct live_match_save *state);
/* 0x004a6cd0 */
uint8_t live_match_save_get_live_entry_work(const struct live_match_save *state);

struct battle_royal_record {
    uint8_t unknown_00[0x54];
    uint16_t royal_win_count;
    uint16_t prize_win_count;
};

struct battle_institute_save;

struct battle_institute_save_vtable {
    void (*unknown_00[3])(void);
    uint32_t (*payload_size)(const struct battle_institute_save *state);
};

enum { BATTLE_SCOUT_TRAINER_CAPACITY = 50 };

struct battle_tree_win_counts {
    uint16_t current[2];
    uint16_t maximum[2];
};

struct battle_institute_save {
    const struct battle_institute_save_vtable *vtable;
    struct battle_tree_win_counts single_wins;
    struct battle_tree_win_counts double_wins;
    struct battle_tree_win_counts multi_wins;
    int32_t battle_bgm;
    uint8_t battle_type;
    uint8_t rank;
    uint8_t unknown_22[0x2];
    int32_t released_royal_rank;
    union {
        struct {
            uint16_t scout_trainer_ids[BATTLE_SCOUT_TRAINER_CAPACITY];
            uint16_t scout_values_8c[BATTLE_SCOUT_TRAINER_CAPACITY];
            uint16_t scout_values_f0[BATTLE_SCOUT_TRAINER_CAPACITY];
        };
        struct {
            /* Only the two counters in royal are fields of this view. */
            uint8_t unknown_28[0xd8];
            struct battle_royal_record royal;
        };
    };
    uint8_t scout_values_158[BATTLE_SCOUT_TRAINER_CAPACITY];
    uint8_t scout_values_18a[BATTLE_SCOUT_TRAINER_CAPACITY];
    uint8_t unknown_1bc[0x44];
};

/* 0x0043afac */
uint32_t battle_institute_save_get_count_max(const struct battle_institute_save *state);
/* 0x0043b008 */
int32_t battle_institute_save_get_battle_bgm(const struct battle_institute_save *state);
/* 0x0043b010 */
void battle_institute_save_set_battle_bgm(struct battle_institute_save *state, int32_t battle_bgm);
/* 0x0043b044 */
uint8_t battle_institute_save_get_battle_type(const struct battle_institute_save *state);
/* 0x0043b0a8 */
void battle_institute_save_reset_battle_bgm(struct battle_institute_save *state);
/* 0x0043b0b4 */
void battle_institute_save_add_win_count_royal(struct battle_institute_save *state);
/* 0x0043b0cc */
uint16_t battle_institute_save_get_prize_win_count(const struct battle_institute_save *state);
/* 0x0043b0d8 */
void battle_institute_save_set_prize_win_count(struct battle_institute_save *state, uint16_t wins);
/* 0x0043b100 */
void battle_institute_save_clear_win_count_royal(struct battle_institute_save *state);
/* 0x0043b110 */
void battle_institute_save_reset_prize_win_count(struct battle_institute_save *state);
/* 0x0043b234 */
void battle_institute_save_release_next_rank_royal(struct battle_institute_save *state);
/* 0x0043b280 */
void battle_institute_save_reset_battle_type_and_rank(struct battle_institute_save *state);
/* 0x0043b304 */
uint8_t battle_institute_save_get_rank(const struct battle_institute_save *state);
/* 0x004a6cd8 */
uint16_t battle_institute_save_get_win_count_royal(const struct battle_institute_save *state);
/* 0x004a6cfc */
uint8_t battle_institute_save_get_release_rank_royal(const struct battle_institute_save *state);

/* 0x0043afb8 */
uint32_t battle_institute_save_payload_size(const struct battle_institute_save *state);
/* 0x0043afc0 */
uint16_t battle_institute_save_get_win_count(const struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank);
/* 0x0043b018 */
void battle_institute_save_clear_win_count(struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank);
/* 0x0043b04c */
uint16_t battle_institute_save_get_max_win_count(const struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank);
/* 0x0043b094 */
bool battle_institute_save_has_battle_bgm(const struct battle_institute_save *state);
/* 0x0043b120 */
void battle_institute_save_set_scout_trainer_data(struct battle_institute_save *state,
    uint16_t trainer_id, uint16_t value_8c, uint16_t value_f0,
    uint8_t value_158, uint8_t value_18a);
/* 0x0043b248 */
void battle_institute_save_set_battle_type_and_rank(struct battle_institute_save *state,
    uint8_t battle_type, uint8_t rank);
/* 0x0043b254 */
void battle_institute_save_clear_scout_trainer_index(struct battle_institute_save *state,
    int index);
/* 0x0043b294 */
void battle_institute_save_initialize(struct battle_institute_save *state);
/* 0x0043b2fc */
void *battle_institute_save_payload(struct battle_institute_save *state);
/* 0x004a6ce4 */
bool battle_institute_save_is_royal_win_count_full(const struct battle_institute_save *state);
/* 0x004a6d08 */
void battle_institute_save_get_scout_trainer_data(const struct battle_institute_save *state,
    unsigned int index, uint16_t *trainer_id, uint16_t *value_8c, uint16_t *value_f0,
    uint8_t *value_158, uint8_t *value_18a);
/* 0x004a6d70 */
bool battle_institute_save_is_full_scout_trainer_data(const struct battle_institute_save *state);
/* 0x004a6dd0 */
bool battle_institute_save_is_exist_scout_trainer_data(const struct battle_institute_save *state,
    uint16_t trainer_id);
/* 0x004a6e4c */
uint16_t battle_institute_save_find_free_scout_trainer_index(const struct battle_institute_save *state);

enum { BATTLE_SPOT_COMMUNITY_COUNT = 5 };

struct battle_spot_community {
    uint32_t pid;
    uint32_t id;
};

struct battle_spot_save {
    uint8_t unknown_00[4];
    struct battle_spot_community communities[BATTLE_SPOT_COMMUNITY_COUNT];
    uint8_t internet_entry_work;
    uint8_t internet_match_count;
    int8_t internet_time_zone;
};

/* 0x0043b3d0 */
void battle_spot_save_set_internet_time_zone(struct battle_spot_save *state,
    int8_t internet_time_zone);
/* 0x0043b3d8 */
void battle_spot_save_set_internet_entry_work(struct battle_spot_save *state,
    uint8_t internet_entry_work);
/* 0x0043b3e0 */
void battle_spot_save_set_internet_match_count(struct battle_spot_save *state,
    uint8_t internet_match_count);
/* 0x004a6ecc */
int8_t battle_spot_save_get_internet_time_zone(const struct battle_spot_save *state);
/* 0x004a6f04 */
uint8_t battle_spot_save_get_internet_entry_work(const struct battle_spot_save *state);
/* 0x004a6f0c */
uint8_t battle_spot_save_get_internet_match_count(const struct battle_spot_save *state);

struct gts_save {
    uint8_t unknown_00[8];
    uint8_t backup_pokemon_core[0x10a];
    uint16_t want_poke_name[13];
    uint8_t deposit_flag;
    uint8_t return_tray_no;
    uint8_t return_pos_no;
    uint8_t unknown_12f;
    uint16_t backup_species;
    uint8_t backup_form;
    uint8_t backup_sex;
    uint8_t unknown_134[0xc];
    uint8_t upload_key[0x44];
    uint8_t unknown_184[4];
    uint8_t upload_gts_index_data[0xa4];
};

/* 0x00443468 */
uint8_t gts_save_get_return_pos_no(const struct gts_save *state);
/* 0x00443470 */
void gts_save_set_deposit_flag(struct gts_save *state, bool deposit_flag);
/* 0x00443478 */
uint8_t gts_save_get_return_tray_no(const struct gts_save *state);
/* 0x004a8170 */
const void *gts_save_get_upload_key(const struct gts_save *state);
/* 0x004a8178 */
const void *gts_save_get_upload_gts_index_data(const struct gts_save *state);

#endif
