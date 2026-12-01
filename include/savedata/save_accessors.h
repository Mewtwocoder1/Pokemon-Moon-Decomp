#ifndef SAVEDATA_SAVE_ACCESSORS_H
#define SAVEDATA_SAVE_ACCESSORS_H

#include "savedata/battle_records.h"
#include "savedata/player_state.h"
#include "savedata/festival_plaza.h"

struct save_strbuf;
struct qr_heap;
struct pokemon_param;
struct pokemon_core;
struct fashion_save;
struct local_dex_data;

struct item_save_entry {
    uint32_t packed;
};

struct item_save {
    uint8_t unknown_00[0xde4];
    const struct item_save_entry *pocket_1;
    const struct item_save_entry *pocket_0;
    const struct item_save_entry *pockets_2_to_5[4];
};

struct weather_save {
    uint32_t unknown_00;
    uint32_t weather[8];
};

struct union_pokemon_save {
    uint32_t unknown_00;
    uint8_t pokemon_data[];
};

struct mystery_gift_receive_data {
    uint8_t unknown_00[0x202];
    uint16_t crc;
    uint8_t unknown_204[0x10c];
};

enum {
    RECORD_WIDE_COUNT = 100,
    RECORD_NARROW_COUNT = 100,
    RECORD_COUNT = RECORD_WIDE_COUNT + RECORD_NARROW_COUNT,
};

struct record_save {
    uint32_t unknown_00;
    uint32_t counters[RECORD_WIDE_COUNT];
    uint16_t small_counters[RECORD_NARROW_COUNT];
    uint8_t unknown_25c[0x100];
    uint8_t updates_disabled;
};

void save_add_record(unsigned int record_id, unsigned int amount);

struct daycare_slot {
    uint8_t unknown_00[8];
    int8_t first_present;
    uint8_t unknown_09[0xe8];
    int8_t second_present;
    uint8_t unknown_f2[0xee];
    int8_t egg_present;
    uint8_t unknown_1e1[0x1f];
};

struct daycare_save {
    struct daycare_slot slots[2];
};

struct zukan_save {
    uint32_t unknown_00;
    uint32_t format;
    uint32_t flags;
};

struct config_save {
    uint8_t unknown_00[4];
    uint32_t options;
};

struct fishing_spot_save {
    uint8_t unknown_00[4];
    uint32_t rare_spots;
    uint32_t lottery_done;
};

struct qr_field_scan_target {
    uint16_t first;
    uint16_t second;
    uint16_t species;
    uint16_t form;
    uint16_t sex;
};

struct qr_reader_save {
    uint8_t unknown_00[9];
    uint8_t field_scan_active;
    uint8_t unknown_0a;
    uint8_t scan_power;
    uint8_t unknown_0c[4];
    uint64_t field_scan_value_10;
    uint8_t scanned_history[10][32];
    uint32_t scanned_history_count;
    struct qr_field_scan_target field_scan_target;
};

struct game_time_calendar {
    uint32_t unknown_00;
    uint32_t year;
    uint32_t month;
    uint32_t day;
    uint32_t unknown_10;
    uint32_t hour;
    uint32_t minute;
    uint32_t second;
    uint32_t millisecond;
};

struct game_time_save {
    const void *vtable;
    uint8_t unknown_04[4];
    struct game_time_calendar calendar;
    uint8_t unknown_2c[4];
    int64_t start_sec;
    uint8_t unknown_38[8];
    uint32_t penalty_mode;
    uint8_t unknown_44[0xc];
    int64_t alola_offset;
};

struct field_menu_save {
    uint8_t unknown_00[4];
    uint32_t flags;
    uint8_t menu_icons[2][6];
    uint8_t unknown_14[2];
    uint8_t ride_shortcuts[4];
    uint8_t ride_new_flags;
};

struct qr_field_scan_query {
    int64_t now;
    int64_t expires_at;
    int64_t seconds_remaining;
    uint8_t status;
};

struct qr_field_scan_handler;

struct qr_field_scan_handler_vtable {
    void (*query)(struct qr_field_scan_handler *handler, unsigned int status,
        struct qr_field_scan_query *query);
};

struct qr_field_scan_handler {
    const struct qr_field_scan_handler_vtable *vtable;
};

/* 0x004a7168 */
uint8_t qr_reader_save_get_field_scan_status(const struct qr_reader_save *state,
    struct qr_field_scan_handler *handler, struct qr_field_scan_query *result);

enum { MYSTERY_GIFT_COUNT = 48 };

struct mystery_gift_entry {
    uint16_t unknown_00;
    uint16_t occupancy;
    uint8_t unknown_04[0x4d];
    uint8_t type;
    uint8_t flags;
    uint8_t unknown_53[0x15];
    uint8_t payload[0xa0];
};

struct mystery_gift_core {
    uint32_t unknown_00[0x40];
    struct mystery_gift_entry entries[MYSTERY_GIFT_COUNT];
    uint8_t unknown_3280[0xcd0];
};

struct mystery_gift_save {
    uint8_t unknown_00[4];
    struct mystery_gift_core core;
};

/* 0x004a6e9c */
uint32_t battle_spot_save_get_entry_community_id(const struct battle_spot_save *state, unsigned int index);
/* 0x004a6ed4 */
uint32_t battle_spot_save_get_entry_community_pid(const struct battle_spot_save *state, unsigned int index);
/* 0x0043b39c */
void battle_spot_save_set_entry_community(struct battle_spot_save *state,
    const struct battle_spot_community *entry, unsigned int index);
/* 0x0043a2cc */
void game_sync_save_set_is_no_regist_pgl(struct game_sync_save *state, bool enabled);
/* 0x0043a2e8 */
void game_sync_save_set_disped_first_guide_flag(struct game_sync_save *state, bool enabled);
/* 0x0043a300 */
void game_sync_save_set_game_sync_first_connected(struct game_sync_save *state, bool enabled);
/* 0x004a6cac */
bool game_sync_save_get_game_sync_first_connected(const struct game_sync_save *state);
/* 0x004a6cb4 */
bool game_sync_save_get_is_create_game_sync_save_id(const struct game_sync_save *state);
/* 0x0043a90c */
void * live_match_save_get_last_live_record(struct live_match_save *state);
/* 0x0043b958 */
void mystery_gift_save_setup_clone(struct mystery_gift_save *state, struct mystery_gift_core *core);
/* 0x004a6f14 */
const struct mystery_gift_entry *mystery_gift_save_get_gift_data(const struct mystery_gift_save *state,
    unsigned int index);
/* 0x004a6f68 */
uint8_t mystery_gift_save_get_gift_data_type(const struct mystery_gift_save *state, unsigned int index);
/* 0x0044123c */
void box_save_set_wallpaper(struct box_save *state, unsigned int tray, unsigned int wallpaper);
/* 0x004a7964 */
const uint16_t * box_save_get_team_name(const struct box_save *state, unsigned int team);
/* 0x004a797c */
const uint16_t * box_save_get_tray_name(const struct box_save *state, unsigned int tray);
/* 0x004a79b8 */
uint8_t box_save_get_wallpaper(const struct box_save *state, unsigned int tray);
/* 0x004415bc */
void misc_save_set_str_input_param(struct misc_save *state, unsigned int value);
/* 0x004415d8 */
void misc_save_set_event_first_check(struct misc_save *state, unsigned int index);
/* 0x00441740 */
void misc_save_set_trainer_pass_stamp(struct misc_save *state, unsigned int stamp);
/* 0x004417a4 */
void misc_save_set_gakusyuusouti_flag(struct misc_save *state, bool enabled);
/* 0x004417b8 */
void misc_save_set_kawaigari_tutorial(struct misc_save *state);
/* 0x004417f4 */
void misc_save_reset_kawaigari_past_days(struct misc_save *state);
/* 0x00441800 */
void misc_save_set_battle_video_player_tutorial(struct misc_save *state);
/* 0x00441920 */
uint32_t misc_save_set_bp(struct misc_save *state, uint32_t amount);
/* 0x00441988 */
uint32_t misc_save_set_gold(struct misc_save *state, uint32_t amount);
/* 0x004419a4 */
uint32_t misc_save_sub_gold(struct misc_save *state, uint32_t amount);
/* 0x004a7b88 */
void misc_save_get_str_input_param(const struct misc_save *state, unsigned int *value);
/* 0x004a7be4 */
bool misc_save_is_event_first_check(const struct misc_save *state, unsigned int index);
/* 0x004a7c54 */
bool misc_save_is_trainer_pass_stamp(const struct misc_save *state, unsigned int stamp);
/* 0x004a7c70 */
bool misc_save_get_gakusyuusouti_flag(const struct misc_save *state);
/* 0x004a7c84 */
bool misc_save_get_kawaigari_tutorial(const struct misc_save *state);
/* 0x004a7c94 */
bool misc_save_get_battle_video_player_tutorial(const struct misc_save *state);
/* 0x00443458 */
bool gts_save_get_deposit_flag(struct gts_save *state);

/* 0x0044344c */
void gts_save_set_upload_key(struct gts_save *state, const void *source);
/* 0x00443498 */
void gts_save_set_upload_gts_index_data(struct gts_save *state, const void *source);
/* 0x00443480 */
void gts_save_set_want_poke_name(struct gts_save *state, const struct save_strbuf *name);
/* 0x00443958 */
void trainer_status_set_name_string(struct trainer_status *state, struct save_strbuf *name);
/* 0x004439ac */
void trainer_status_set_nex_unique_id(struct trainer_status *state, uint64_t id);
/* 0x00443ad8 */
void trainer_status_set_pss_personal_data_store_id(struct trainer_status *state, uint64_t id);
/* 0x00443a88 */
void trainer_status_set_quick_match_info(struct trainer_status *state, bool first, bool second, bool third);
/* 0x00443aac */
uint32_t trainer_status_get_serialize_data_size(struct trainer_status *state);
/* 0x00443ccc */
void trainer_status_set_icon(struct trainer_status *state, const struct trainer_icon_data *icon);
/* 0x00443ce4 */
void trainer_status_copy_from(struct trainer_status *state, const struct trainer_status *source);
/* 0x004a81a0 */
int64_t game_time_get_start_sec(const struct game_time_save *state);
/* 0x004a81d0 */
bool game_time_is_penalty_mode(const struct game_time_save *state);
/* 0x004a8220 */
bool game_time_is_alola_offset_exists(const struct game_time_save *state);
/* 0x004a8350 */
uint8_t trainer_status_get_country(const struct trainer_status *state);
/* 0x004a8408 */
bool trainer_status_has_mega_ring(const struct trainer_status *state);
/* 0x004a8500 */
void trainer_status_get_name_string(const struct trainer_status *state, struct save_strbuf *name);
/* 0x004a8518 */
uint64_t trainer_status_get_nex_unique_id(const struct trainer_status *state);
/* 0x004a8530 */
uint64_t trainer_status_get_transferred_id(const struct trainer_status *state);
/* 0x004a8664 */
uint64_t trainer_status_get_pss_personal_data_store_id(const struct trainer_status *state);
/* 0x004a8584 */
bool trainer_status_has_zenryoku_ring(const struct trainer_status *state);
/* 0x004a85b4 */
uint8_t trainer_status_get_ball_throw_type(const struct trainer_status *state);
/* 0x004a861c */
bool trainer_status_is_valid_nex_unique_id(const struct trainer_status *state);
/* 0x004a86dc */
uint8_t trainer_status_get_area(const struct trainer_status *state);
/* 0x004a8728 */
uint32_t trainer_status_serialize(const struct trainer_status *state, void *destination);
/* 0x004a8a80 */
unsigned int field_menu_save_get_menu_page(const struct field_menu_save *state);
/* 0x004a8ad0 */
bool field_menu_save_is_visible_rotom(const struct field_menu_save *state);
/* 0x00444fb4 */
bool field_menu_save_is_ride_new_flag(struct field_menu_save *state, unsigned int ride);
/* 0x00445474 */
uint8_t field_menu_save_get_ride_shortcut(struct field_menu_save *state, unsigned int key);
/* 0x00445480 */
void field_menu_save_set_ride_shortcut(struct field_menu_save *state, unsigned int key, uint8_t ride);
/* 0x0044548c */
void field_menu_save_set_visible_rotom(struct field_menu_save *state, bool visible);
/* 0x004455a8 */
bool field_menu_save_is_menu_icon_enable(struct field_menu_save *state, unsigned int icon);
/* 0x004455c4 */
void field_menu_save_reset_ride_new_flag(struct field_menu_save *state, unsigned int ride);
/* 0x004a8b5c */
bool field_menu_save_is_icon_new(const struct field_menu_save *state, unsigned int icon);

/* 0x004a6c0c */
unsigned int config_save_get_button_mode(const struct config_save *state);
/* 0x004a6c1c */
unsigned int config_save_get_talking_speed(const struct config_save *state);
/* 0x004a6c28 */
unsigned int config_save_get_battle_animation(const struct config_save *state);
/* 0x004a6c38 */
bool fishing_spot_need_lottery(const struct fishing_spot_save *state);
/* 0x004a6c4c */
bool fishing_spot_exist_rare(const struct fishing_spot_save *state, unsigned int index);
/* 0x004a6f2c */
unsigned int mystery_gift_save_get_gift_data_num(const struct mystery_gift_save *state);
/* 0x004a6f8c */
const void *mystery_gift_save_get_item_gift_data(const struct mystery_gift_save *state,
    unsigned int index);
/* 0x004a6fcc */
const void *mystery_gift_save_get_poke_gift_data(const struct mystery_gift_save *state,
    unsigned int index);
/* 0x0043dd88 */
void qr_reader_save_inactivate_field_scan(struct qr_reader_save *state);
/* 0x0043de98 */
void qr_reader_save_reset_scanned_data_history(struct qr_reader_save *state);
/* 0x0043e71c */
void festival_plaza_save_set_fortune_result(struct festival_plaza_save *state,
    unsigned int index, unsigned int hit, unsigned int action);
/* 0x0043e8b8 */
void * festival_plaza_save_get_last_p2p_personal(struct festival_plaza_save *state);
/* 0x0043ee18 */
void festival_plaza_save_reset_facilities_lottery_seed(struct festival_plaza_save *state);
/* 0x0043f170 */
uint8_t festival_plaza_save_get_questionnaire_id_for_personal_event(struct festival_plaza_save *state);
/* 0x0043f3ec */
void festival_plaza_save_set_theme(struct festival_plaza_save *state, uint8_t theme);
/* 0x004a743c */
uint8_t festival_plaza_save_get_reward_state(const struct festival_plaza_save *state, unsigned int type);
/* 0x004a76b0 */
void festival_plaza_save_get_join_festa_name_string(const struct festival_plaza_save *state,
    struct save_strbuf *name);
/* 0x004a772c */
uint8_t festival_plaza_save_get_questionnaire_answer(const struct festival_plaza_save *state,
    unsigned int index);
/* 0x004a7784 */
unsigned int festival_plaza_save_get_fortune_result_hit_by_action(
    const struct festival_plaza_save *state, unsigned int action);
/* 0x004a798c */
unsigned int box_save_get_tray_level(const struct box_save *state);
/* 0x004a7928 */
bool box_save_is_team_lock(const struct box_save *state, unsigned int team);
/* 0x004a8a90 */
unsigned int field_menu_save_get_menu_icon_id(const struct field_menu_save *state,
    unsigned int page, unsigned int position);
/* 0x004a8ae0 */
unsigned int field_menu_save_get_move_menu_page(const struct field_menu_save *state, int delta);
/* 0x004a8b18 */
bool field_menu_save_is_menu_page_enable(const struct field_menu_save *state, unsigned int page);
/* 0x004a85cc */
void trainer_status_get_quick_match_info(const struct trainer_status *state,
    bool *first, bool *second, bool *third);
/* 0x0043e414 */
void festival_plaza_save_set_reward_state(struct festival_plaza_save *state,
    unsigned int type, unsigned int reward_state);
/* 0x0043edb0 */
void festival_plaza_save_add_personal_talk_camera_count(struct festival_plaza_save *state);
/* 0x0043de70 */
void qr_reader_save_set_field_scan_target_info(struct qr_reader_save *state,
    uint16_t first, uint16_t second, uint16_t species,
    uint8_t form, uint8_t sex);
/* 0x0043de1c */
void qr_reader_save_get_field_scan_target_info(struct qr_reader_save *state,
    uint16_t *first, uint16_t *second, uint16_t *species,
    uint8_t *form, uint8_t *sex);
/* 0x0043b97c */
bool mystery_gift_save_get_recv_flag(struct mystery_gift_save *state, unsigned int index);
/* 0x0043c2e4 */
void mystery_gift_save_write_back_clone(struct mystery_gift_save *state,
    const struct mystery_gift_core *core);
/* 0x00441940 */
uint32_t misc_save_add_gold(struct misc_save *state, uint32_t amount);
/* 0x00444f50 */
void field_menu_save_set_menu_page(struct field_menu_save *state, unsigned int page);
/* 0x00444f88 */
void field_menu_save_reset_icon_new(struct field_menu_save *state, unsigned int icon);

/* 0x004a7008 */
bool qr_reader_save_is_registered_data(const struct qr_reader_save *state,
    struct qr_heap *heap, const void *data, uint32_t size);
/* 0x0043dea4 */
void qr_reader_save_register_scanned_data_history(struct qr_reader_save *state, struct qr_heap *heap, const void *data, uint32_t size);
/* 0x0043dc4c */
unsigned int qr_reader_save_charge_scan_power(struct qr_reader_save *state, unsigned int power, unsigned int *added);
/* 0x0043a120 */
int8_t weather_save_get_weather(struct weather_save *state, int index);
/* 0x0043a77c */
void union_pokemon_save_get_pokemon(struct union_pokemon_save *state, struct pokemon_param *pokemon);
/* 0x0043cf9c */
bool mystery_gift_receive_crc_check(struct mystery_gift_receive_data *state, uint16_t *result);
/* 0x0043e5d8 */
void festival_plaza_save_set_reject_friend(struct festival_plaza_save *state, bool enabled);
/* 0x0043eb04 */
struct festival_global_attraction * festival_plaza_save_get_global_attraction_data(struct festival_plaza_save *state, uint8_t index);
/* 0x0043eb48 */
void festival_plaza_save_set_global_attraction_data(struct festival_plaza_save *state, uint8_t index, const struct festival_global_attraction *source);
/* 0x00441170 */
void box_save_set_team_lock(struct box_save *state, unsigned int team, bool locked);
/* 0x004421cc */
bool item_save_is_register_free_space(struct item_save *state, const struct item_save_entry *entry);
/* 0x004421ec */
bool item_save_is_register_free_space_by_id(struct item_save *state, unsigned int item);
/* 0x0044273c */
void item_save_change(struct item_save *state, struct item_save_entry *first, struct item_save_entry *second);
/* 0x00442898 */
void item_save_reset_new(struct item_save *state, struct item_save_entry *entry);
/* 0x00442b54 */
uint32_t record_save_get(struct record_save *state, unsigned int index);
/* 0x00442cc4 */
void fashion_save_clear_new_flag(struct fashion_save *state, unsigned int category, int item);
/* 0x00442dac */
uint32_t fashion_save_get_category_item_count(struct fashion_save *state, unsigned int category);
/* 0x004433c0 */
bool fashion_save_is_new(struct fashion_save *state, unsigned int category, int item);
/* 0x004433e8 */
bool fashion_save_is_owned(struct fashion_save *state, unsigned int category, int item);
/* 0x004434bc */
void gts_save_set_backup_pokemon_core_param(struct gts_save *state, const struct pokemon_core *pokemon, uint8_t tray, uint8_t slot,
    uint16_t species, int form, int sex);
/* 0x004438f4 */
struct game_time_save * game_time_construct(struct game_time_save *state);
/* 0x0044391c */
void game_time_destroy(struct game_time_save *state);
/* 0x00443d40 */
struct trainer_status * trainer_status_destroy(struct trainer_status *state);
/* 0x00444a68 */
int8_t daycare_save_is_egg_exist(struct daycare_save *state, unsigned int index);
/* 0x00444a78 */
int daycare_save_pokemon_count(struct daycare_save *state, unsigned int index);
/* 0x004455e0 */
unsigned int field_menu_save_get_ride_shortcut_key(struct field_menu_save *state, unsigned int ride);
/* 0x00446a10 */
void zukan_save_increment_seen_count(struct zukan_save *state, uint16_t species);
/* 0x004a7d48 */
unsigned int item_save_get_item_num(const struct item_save *state, uint16_t item);
/* 0x004a7f74 */
bool item_save_is_new(const struct item_save *state, const struct item_save_entry *entry);
/* 0x004a7f84 */
bool item_save_is_new_by_id(const struct item_save *state, unsigned int item);
/* 0x004a7fa8 */
const struct item_save_entry *item_save_get_item_at(const struct item_save *state,
    unsigned int pocket, unsigned int position);
/* 0x004a8700 */
uint32_t trainer_status_get_draw_id(const struct trainer_status *state);
/* 0x004a8f78 */
unsigned int zukan_save_get_mode(const struct zukan_save *state);
/* 0x004a8fb4 */
unsigned int zukan_save_get_default_species(const struct zukan_save *state);
/* 0x004a9230 */
uint16_t zukan_save_get_local_complete_count(const struct zukan_save *state,
    const struct local_dex_data *data, unsigned int area);

#endif
