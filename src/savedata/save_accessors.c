#include <stddef.h>
#include "savedata/save_accessors.h"

/* Empty constraints preserve register choices and separate address or shift operations. */

extern void battle_save_assert(const char *file, unsigned int line, int condition, const char *message);
extern void save_copy_words(void *destination, const void *source, uint32_t size);
extern void save_strbuf_put(const struct save_strbuf *text, uint16_t *destination, unsigned int capacity);
extern void save_strbuf_set(struct save_strbuf *text, const uint16_t *source);
extern void save_copy_bytes(void *destination, const void *source, uint32_t count);
extern uint32_t save_get_public_rand(void);

#ifdef NON_MATCHING
/* 4a6e9c */
uint32_t battle_spot_save_get_entry_community_id(const struct battle_spot_save *state, unsigned int index)
{
    return index < BATTLE_SPOT_COMMUNITY_COUNT ? state->communities[index].id : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a6ed4 */
uint32_t battle_spot_save_get_entry_community_pid(const struct battle_spot_save *state, unsigned int index)
{
    return index < BATTLE_SPOT_COMMUNITY_COUNT ? state->communities[index].pid : 0;
}
#endif

#ifdef NON_MATCHING
/* 43b39c */
void battle_spot_save_set_entry_community(struct battle_spot_save *state,
    const struct battle_spot_community *entry, unsigned int index)
{
    if (index >= BATTLE_SPOT_COMMUNITY_COUNT) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }
    state->communities[index] = *entry;
}
#endif

#ifdef NON_MATCHING
/* 43a2cc */
void game_sync_save_set_is_no_regist_pgl(struct game_sync_save *state, bool enabled)
{
    state->flags = (state->flags & ~(1u << 1)) | ((unsigned int)enabled << 1);
}
#endif

/* 43a2e8 */
void game_sync_save_set_disped_first_guide_flag(struct game_sync_save *state, bool enabled)
{
    register uint8_t * base __asm__("r0") = (uint8_t *)state + 0x100;
    __asm__ ("" : "+r"(base));
    uint16_t *flags = (uint16_t *)(base + (offsetof(struct game_sync_save, flags) - 0x100));
    register uint32_t previous __asm__("r2") = *flags;
    __asm__ ("" : "+r"(previous));
    register uint32_t updated __asm__("r1") = (previous & ~0x80u) | ((uint32_t)enabled << 7);
    __asm__ ("" : "+r"(updated));
    *flags = updated;
}

#ifdef NON_MATCHING
/* 43a300 */
void game_sync_save_set_game_sync_first_connected(struct game_sync_save *state, bool enabled)
{
    state->flags = (state->flags & ~(1u << 10)) | ((unsigned int)enabled << 10);
}
#endif

/* 4a6cac */
bool game_sync_save_get_game_sync_first_connected(const struct game_sync_save *state)
{
    (void)state;
    return true;
}

#ifdef NON_MATCHING
/* 4a6cb4 */
bool game_sync_save_get_is_create_game_sync_save_id(const struct game_sync_save *state)
{
    return (state->flags & 1) != 0;
}
#endif

/* 43a90c */
void * live_match_save_get_last_live_record(struct live_match_save *state)
{
    register uint32_t index __asm__("r1") = state->last_live_record_index;
    __asm__ ("" : "+r"(index));
    register uint8_t * base __asm__("r0") = (uint8_t *)state + (index << 4);
    __asm__ ("" : "+r"(base));
    return base + offsetof(struct live_match_save, records);
}

#ifdef NON_MATCHING
/* 43b958 */
void mystery_gift_save_setup_clone(struct mystery_gift_save *state, struct mystery_gift_core *core)
{
    save_copy_words(core, &state->core, sizeof(*core));
}
#endif

#ifdef NON_MATCHING
/* 4a6f14 */
const struct mystery_gift_entry *mystery_gift_save_get_gift_data(const struct mystery_gift_save *state,
    unsigned int index)
{
    return index < MYSTERY_GIFT_COUNT ? &state->core.entries[index] : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a6f68 */
uint8_t mystery_gift_save_get_gift_data_type(const struct mystery_gift_save *state, unsigned int index)
{
    return index < MYSTERY_GIFT_COUNT ? state->core.entries[index].type : 0;
}
#endif

/* 44123c */
void box_save_set_wallpaper(struct box_save *state, unsigned int tray, unsigned int wallpaper)
{
    register uint8_t *base __asm__("r0") = (uint8_t *)state + tray;
    __asm__ ("" : "+r"(base));
    base[offsetof(struct box_save, wallpapers)] = wallpaper;
}

#ifdef NON_MATCHING
/* 4a7964 */
const uint16_t * box_save_get_team_name(const struct box_save *state, unsigned int team)
{
    return state->team_names[team];
}
#endif

/* 4a797c */
const uint16_t * box_save_get_tray_name(const struct box_save *state, unsigned int tray)
{
    return state->tray_names[tray];
}

/* 4a79b8 */
uint8_t box_save_get_wallpaper(const struct box_save *state, unsigned int tray)
{
    register const uint8_t *base __asm__("r0") = (const uint8_t *)state + tray;
    __asm__ ("" : "+r"(base));
    return base[offsetof(struct box_save, wallpapers)];
}

/* 4415bc */
void misc_save_set_str_input_param(struct misc_save *state, unsigned int value)
{
#ifdef NON_MATCHING
    state->flags = (state->flags & ~2u) | ((value & 1) << 1);
#else
    register uint32_t flags __asm__("r2") = state->flags;
    register uint32_t input __asm__("r1") = value;
    register uint32_t mask __asm__("r3") = 2;
    __asm__ ("" : "+r"(flags), "+r"(input), "+r"(mask));
    input = (input << 1) & mask;
    __asm__ ("" : "+r"(input), "+r"(flags) : : "memory");
    flags &= ~2u;
    __asm__ ("orr %0, %0, %1" : "+r"(input) : "r"(flags));
    state->flags = input;
#endif
}

/* 4415d8 */
void misc_save_set_event_first_check(struct misc_save *state, unsigned int index)
{
#ifdef NON_MATCHING
    state->event_first_checks[index] = 1;
#else
    register uintptr_t base __asm__("r1") = index;
    __asm__ ("" : "+r"(base));
    __asm__ ("add %0, %0, %1" : "+r"(base) : "r"(state));
    register uint32_t value __asm__("r0") = 1;
    __asm__ ("" : "+r"(value));
    *(uint8_t *)(base + offsetof(struct misc_save, event_first_checks)) = value;
#endif
}

#ifdef NON_MATCHING
/* 441740 */
void misc_save_set_trainer_pass_stamp(struct misc_save *state, unsigned int stamp)
{
    if (stamp < 15)
        state->flags |= 1u << (stamp + 4);
}
#endif

/* 4417a4 */
#ifdef NON_MATCHING
void misc_save_set_gakusyuusouti_flag(struct misc_save *state, bool enabled)
{
    state->flags = (state->flags & ~1u) | enabled;
}
#endif

/* 4417b8 */
void misc_save_set_kawaigari_tutorial(struct misc_save *state)
{
    register uint32_t flags __asm__("r1") = state->flags;
    __asm__ ("" : "+r"(flags));
    state->flags = flags | (1u << 19);
}

/* 4417f4 */
void misc_save_reset_kawaigari_past_days(struct misc_save *state)
{
    register unsigned int zero __asm__("r1") = 0;
    __asm__ ("" : "+r"(zero));
    state->kawaigari_past_days = zero;
}

/* 441800 */
void misc_save_set_battle_video_player_tutorial(struct misc_save *state)
{
    register uint32_t flags __asm__("r1") = state->flags;
    __asm__ ("" : "+r"(flags));
    state->flags = flags | (1u << 3);
}

#ifdef NON_MATCHING
/* 441920 */
uint32_t misc_save_set_bp(struct misc_save *state, uint32_t amount)
{
    if (amount > 9999)
        amount = 9999;
    state->bp = amount;
    return amount;
}
#endif

#ifdef NON_MATCHING
/* 441988 */
uint32_t misc_save_set_gold(struct misc_save *state, uint32_t amount)
{
    if (amount > 9999999)
        amount = 9999999;
    state->gold = amount;
    return amount;
}
#endif

#ifdef NON_MATCHING
/* 4419a4 */
uint32_t misc_save_sub_gold(struct misc_save *state, uint32_t amount)
{
    state->gold = state->gold >= amount ? state->gold - amount : 0;
    return state->gold;
}
#endif

/* 4a7b88 */
void misc_save_get_str_input_param(const struct misc_save *state, unsigned int *value)
{
    register uint32_t high __asm__("r0") = state->flags << 30;
    __asm__ ("" : "+r"(high));
    *value = high >> 31;
}

#ifdef NON_MATCHING
/* 4a7be4 */
bool misc_save_is_event_first_check(const struct misc_save *state, unsigned int index)
{
    return state->event_first_checks[index] != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7c54 */
bool misc_save_is_trainer_pass_stamp(const struct misc_save *state, unsigned int stamp)
{
    return stamp < 15 && (state->flags & (1u << (stamp + 4))) != 0;
}
#endif

/* 4a7c70 */
bool misc_save_get_gakusyuusouti_flag(const struct misc_save *state)
{
    return (state->flags & (1u << 0)) != 0;
}

#ifdef NON_MATCHING
/* 4a7c84 */
bool misc_save_get_kawaigari_tutorial(const struct misc_save *state)
{
    return (state->flags & (1u << 19)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7c94 */
bool misc_save_get_battle_video_player_tutorial(const struct misc_save *state)
{
    return (state->flags & (1u << 3)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 443458 */
bool gts_save_get_deposit_flag(struct gts_save *state)
{
    return state->deposit_flag != 0;
}
#endif

/* 44344c */
void gts_save_set_upload_key(struct gts_save *state, const void *source)
{
    register uint32_t size __asm__("r2") = sizeof(state->upload_key);
    __asm__ ("" : "+r"(size));
    save_copy_words(state->upload_key, source, size);
}

/* 443498 */
void gts_save_set_upload_gts_index_data(struct gts_save *state, const void *source)
{
    register uint32_t size __asm__("r2") = sizeof(state->upload_gts_index_data);
    __asm__ ("" : "+r"(size));
    save_copy_words(state->upload_gts_index_data, source, size);
}

#ifdef NON_MATCHING
/* 443480 */
void gts_save_set_want_poke_name(struct gts_save *state, const struct save_strbuf *name)
{
    save_strbuf_put(name, state->want_poke_name, 13);
}
#endif

/* 443958 */
void trainer_status_set_name_string(struct trainer_status *state, struct save_strbuf *name)
{
    register struct save_strbuf * source __asm__("r3") = name;
    __asm__ ("" : "+r"(source));
    save_strbuf_put(source, state->name, 13);
}

/* 4439ac */
void trainer_status_set_nex_unique_id(struct trainer_status *state, uint64_t id)
{
    state->nex_unique_id = id;
}

/* 443ad8 */
void trainer_status_set_pss_personal_data_store_id(struct trainer_status *state, uint64_t id)
{
    state->pss_personal_data_store_id = id;
}

#ifdef NON_MATCHING
/* 443a88 */
void trainer_status_set_quick_match_info(struct trainer_status *state, bool first, bool second, bool third)
{
    state->flags = (state->flags & ~0x1cu)
        | ((unsigned int)first << 2)
        | ((unsigned int)second << 3)
        | ((unsigned int)third << 4);
}
#endif

/* 443aac */
uint32_t trainer_status_get_serialize_data_size(struct trainer_status *state)
{
    (void)state;
    return TRAINER_STATUS_SERIALIZED_SIZE;
}

#ifdef NON_MATCHING
/* 443ccc */
void trainer_status_set_icon(struct trainer_status *state, const struct trainer_icon_data *icon)
{
    state->icon = *icon;
}
#endif

#ifdef NON_MATCHING
/* 443ce4 */
void trainer_status_copy_from(struct trainer_status *state, const struct trainer_status *source)
{
    save_copy_words((uint8_t *)state + 8, (const uint8_t *)source + 8,
        TRAINER_STATUS_SERIALIZED_SIZE);
}
#endif

#ifdef NON_MATCHING
/* 4a81a0 */
int64_t game_time_get_start_sec(const struct game_time_save *state)
{
    return state->start_sec;
}
#endif

#ifdef NON_MATCHING
/* 4a81d0 */
bool game_time_is_penalty_mode(const struct game_time_save *state)
{
    return state->penalty_mode != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a8220 */
bool game_time_is_alola_offset_exists(const struct game_time_save *state)
{
    return state->alola_offset != 9999999;
}
#endif

/* 4a8350 */
uint8_t trainer_status_get_country(const struct trainer_status *state)
{
    uint32_t address = state->simple_address_id;
    __asm__ ("" : "+r"(address));
    return address >> 24;
}

/* 4a8408 */
bool trainer_status_has_mega_ring(const struct trainer_status *state)
{
    return (state->flags & 1) != 0;
}

/* 4a8500 */
void trainer_status_get_name_string(const struct trainer_status *state, struct save_strbuf *name)
{
    register struct save_strbuf * destination __asm__("r2") = name;
    __asm__ ("" : "+r"(destination));
    save_strbuf_set(destination, state->name);
}

#ifdef NON_MATCHING
/* 4a8518 */
uint64_t trainer_status_get_nex_unique_id(const struct trainer_status *state)
{
    return state->nex_unique_id;
}
#endif

#ifdef NON_MATCHING
/* 4a8530 */
uint64_t trainer_status_get_transferred_id(const struct trainer_status *state)
{
    return state->transferred_id;
}
#endif

#ifdef NON_MATCHING
/* 4a8664 */
uint64_t trainer_status_get_pss_personal_data_store_id(const struct trainer_status *state)
{
    return state->pss_personal_data_store_id;
}
#endif

#ifdef NON_MATCHING
/* 4a8584 */
bool trainer_status_has_zenryoku_ring(const struct trainer_status *state)
{
    return (state->flags & 2) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a85b4 */
uint8_t trainer_status_get_ball_throw_type(const struct trainer_status *state)
{
    return state->ball_throw_type < 8 ? state->ball_throw_type : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a861c */
bool trainer_status_is_valid_nex_unique_id(const struct trainer_status *state)
{
    return state->nex_unique_id != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a86dc */
uint8_t trainer_status_get_area(const struct trainer_status *state)
{
    return state->simple_address_id >> 16;
}
#endif

#ifdef NON_MATCHING
/* 4a8728 */
uint32_t trainer_status_serialize(const struct trainer_status *state, void *destination)
{
    save_copy_bytes(destination, (const uint8_t *)state + 8, TRAINER_STATUS_SERIALIZED_SIZE);
    return TRAINER_STATUS_SERIALIZED_SIZE;
}
#endif

/* 4a8a80 */
unsigned int field_menu_save_get_menu_page(const struct field_menu_save *state)
{
    uint32_t high = state->flags << 30;
    __asm__ ("" : "+r"(high));
    return high >> 31;
}

#ifdef NON_MATCHING
/* 4a8ad0 */
bool field_menu_save_is_visible_rotom(const struct field_menu_save *state)
{
    return (state->flags & (1u << 29)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 444fb4 */
bool field_menu_save_is_ride_new_flag(struct field_menu_save *state, unsigned int ride)
{
    return ride < 8 && (state->ride_new_flags & (1u << ride)) != 0;
}
#endif

/* 445474 */
uint8_t field_menu_save_get_ride_shortcut(struct field_menu_save *state, unsigned int key)
{
    register uint8_t *base __asm__("r0") = (uint8_t *)state + key;
    __asm__ ("" : "+r"(base));
    return base[offsetof(struct field_menu_save, ride_shortcuts)];
}

/* 445480 */
void field_menu_save_set_ride_shortcut(struct field_menu_save *state, unsigned int key, uint8_t ride)
{
    register uint8_t *base __asm__("r0") = (uint8_t *)state + key;
    __asm__ ("" : "+r"(base));
    base[offsetof(struct field_menu_save, ride_shortcuts)] = ride;
}

#ifdef NON_MATCHING
/* 44548c */
void field_menu_save_set_visible_rotom(struct field_menu_save *state, bool visible)
{
    if (visible)
        state->flags |= 1u << 29;
    else
        state->flags &= ~(1u << 29);
}
#endif

#ifdef NON_MATCHING
/* 4455a8 */
bool field_menu_save_is_menu_icon_enable(struct field_menu_save *state, unsigned int icon)
{
    return icon < 12 && ((state->flags >> 16) & (1u << icon)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4455c4 */
void field_menu_save_reset_ride_new_flag(struct field_menu_save *state, unsigned int ride)
{
    if (ride < 8)
        state->ride_new_flags &= ~(1u << ride);
}
#endif

#ifdef NON_MATCHING
/* 4a8b5c */
bool field_menu_save_is_icon_new(const struct field_menu_save *state, unsigned int icon)
{
    return icon < 12 && ((state->flags >> 4) & (1u << icon)) != 0;
}
#endif

/* 4a6c0c */
unsigned int config_save_get_button_mode(const struct config_save *state)
{
    uint32_t high = state->options << 17;
    __asm__ ("" : "+r"(high));
    return high >> 30;
}

/* 4a6c1c */
unsigned int config_save_get_talking_speed(const struct config_save *state)
{
    return (state->options) & 3;
}

/* 4a6c28 */
unsigned int config_save_get_battle_animation(const struct config_save *state)
{
    uint32_t high = state->options << 29;
    __asm__ ("" : "+r"(high));
    return high >> 31;
}

#ifdef NON_MATCHING
/* 4a6c38 */
bool fishing_spot_need_lottery(const struct fishing_spot_save *state)
{
    return state->lottery_done == 0;
}
#endif

#ifdef NON_MATCHING
/* 4a6c4c */
bool fishing_spot_exist_rare(const struct fishing_spot_save *state, unsigned int index)
{
    return index >= 32 || (state->rare_spots & (1u << index)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a6f2c */
unsigned int mystery_gift_save_get_gift_data_num(const struct mystery_gift_save *state)
{
    unsigned int count = 0;

    for (unsigned int index = 0; index < MYSTERY_GIFT_COUNT; ++index) {
        if (state->core.entries[index].occupancy != 0)
            ++count;
    }
    return count;
}
#endif

#ifdef NON_MATCHING
/* 4a6f8c */
const void *mystery_gift_save_get_item_gift_data(const struct mystery_gift_save *state,
    unsigned int index)
{
    if (index >= MYSTERY_GIFT_COUNT)
        return 0;

    const struct mystery_gift_entry *entry = &state->core.entries[index];
    return entry->type == 1 ? entry->payload : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a6fcc */
const void *mystery_gift_save_get_poke_gift_data(const struct mystery_gift_save *state,
    unsigned int index)
{
    if (index >= MYSTERY_GIFT_COUNT)
        return 0;

    const struct mystery_gift_entry *entry = &state->core.entries[index];
    return entry->type == 0 ? entry->payload : 0;
}
#endif

#ifdef NON_MATCHING
/* 43dd88 */
void qr_reader_save_inactivate_field_scan(struct qr_reader_save *state)
{
    state->field_scan_active = 0;
    state->field_scan_value_10 = 0;
}
#endif

/* 43de98 */
void qr_reader_save_reset_scanned_data_history(struct qr_reader_save *state)
{
    register unsigned int zero __asm__("r1") = 0;
    __asm__ ("" : "+r"(zero));
    state->scanned_history_count = zero;
}

#ifdef NON_MATCHING
/* 43e71c */
void festival_plaza_save_set_fortune_result(struct festival_plaza_save *state,
    unsigned int index, unsigned int hit, unsigned int action)
{
    if (index < FESTIVAL_FACILITY_COUNT) {
        state->facilities[index].fortune_hit = hit;
        state->facilities[index].fortune_action = action;
    }
}
#endif

/* 43e8b8 */
void * festival_plaza_save_get_last_p2p_personal(struct festival_plaza_save *state)
{
    register uint8_t * base __asm__("r0") = (uint8_t *)state + 0x2c00;
    __asm__ ("" : "+r"(base));
    return base + (offsetof(struct festival_plaza_save, last_p2p_personal) - 0x2c00);
}

/* 43ee18 */
void festival_plaza_save_reset_facilities_lottery_seed(struct festival_plaza_save *state)
{
    state->facilities_lottery_seed = save_get_public_rand();
}

#ifdef NON_MATCHING
/* 43f170 */
uint8_t festival_plaza_save_get_questionnaire_id_for_personal_event(struct festival_plaza_save *state)
{
    uint8_t id = state->questionnaire_id;
    uint8_t next_id = id + 1;
    state->questionnaire_id = next_id < 16 ? next_id : 0;
    return id;
}
#endif

#ifdef NON_MATCHING
/* 43f3ec */
void festival_plaza_save_set_theme(struct festival_plaza_save *state, uint8_t theme)
{
    if (theme >= 4) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }
    state->theme = theme;
}
#endif

#ifdef NON_MATCHING
/* 4a743c */
uint8_t festival_plaza_save_get_reward_state(const struct festival_plaza_save *state, unsigned int type)
{
    return type < FESTIVAL_REWARD_COUNT ? state->reward_states[type] : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a76b0 */
void festival_plaza_save_get_join_festa_name_string(const struct festival_plaza_save *state,
    struct save_strbuf *name)
{
    save_strbuf_set(name, state->name);
}
#endif

#ifdef NON_MATCHING
/* 4a772c */
uint8_t festival_plaza_save_get_questionnaire_answer(const struct festival_plaza_save *state,
    unsigned int index)
{
    return index < 16 ? state->questionnaire_answers[index] : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7784 */
unsigned int festival_plaza_save_get_fortune_result_hit_by_action(
    const struct festival_plaza_save *state, unsigned int action)
{
    unsigned int hit = 0;

    for (unsigned int index = 0; index < FESTIVAL_FACILITY_COUNT; ++index) {
        const struct festival_plaza_facility *facility = &state->facilities[index];
        if (facility->fortune_action == action && facility->fortune_hit > hit)
            hit = facility->fortune_hit;
    }
    return hit;
}
#endif

#ifdef NON_MATCHING
/* 4a798c */
unsigned int box_save_get_tray_level(const struct box_save *state)
{
    unsigned int trays = state->tray_max;
    if (trays >= 8 && trays <= 24 && trays % 8 == 0)
        return trays / 8 - 1;
    return 3;
}
#endif

#ifdef NON_MATCHING
/* 4a7928 */
bool box_save_is_team_lock(const struct box_save *state, unsigned int team)
{
    return state->team_locks[team] != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a8a90 */
unsigned int field_menu_save_get_menu_icon_id(const struct field_menu_save *state,
    unsigned int page, unsigned int position)
{
    return page < 2 && position < 6 ? state->menu_icons[page][position] : 12;
}
#endif

#ifdef NON_MATCHING
/* 4a8ae0 */
unsigned int field_menu_save_get_move_menu_page(const struct field_menu_save *state, int delta)
{
    unsigned int current_page = (state->flags >> 1) & 1;
    unsigned int next_page = current_page + (unsigned int)delta;
    unsigned int enabled_pages = (state->flags >> 2) & 3;

    if (next_page < 2 && (enabled_pages & (1u << next_page)) != 0)
        return next_page;
    return current_page;
}
#endif

#ifdef NON_MATCHING
/* 4a8b18 */
bool field_menu_save_is_menu_page_enable(const struct field_menu_save *state, unsigned int page)
{
    return page < 2 && (state->flags & (1u << (page + 2))) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a85cc */
void trainer_status_get_quick_match_info(const struct trainer_status *state,
    bool *first, bool *second, bool *third)
{
    if (first && second && third) {
        *first = (state->flags & (1u << 2)) != 0;
        *second = (state->flags & (1u << 3)) != 0;
        *third = (state->flags & (1u << 4)) != 0;
    }
}
#endif

#ifdef NON_MATCHING
/* 43e414 */
void festival_plaza_save_set_reward_state(struct festival_plaza_save *state,
    unsigned int type, unsigned int reward_state)
{
    if (type >= FESTIVAL_REWARD_COUNT) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }
    state->reward_states[type] = reward_state;
}
#endif

#ifdef NON_MATCHING
/* 43edb0 */
void festival_plaza_save_add_personal_talk_camera_count(struct festival_plaza_save *state)
{
    uint8_t count = state->personal_talk_camera_count + 1;
    state->personal_talk_camera_count = count <= 2 ? count : 0;
}
#endif

#ifdef NON_MATCHING
/* 43de70 */
void qr_reader_save_set_field_scan_target_info(struct qr_reader_save *state,
    uint16_t first, uint16_t second, uint16_t species,
    uint8_t form, uint8_t sex)
{
    state->field_scan_target.first = first;
    state->field_scan_target.second = second;
    state->field_scan_target.species = species;
    state->field_scan_target.form = form;
    state->field_scan_target.sex = sex;
}
#endif

#ifdef NON_MATCHING
/* 43de1c */
void qr_reader_save_get_field_scan_target_info(struct qr_reader_save *state,
    uint16_t *first, uint16_t *second, uint16_t *species,
    uint8_t *form, uint8_t *sex)
{
    if (first)
        *first = state->field_scan_target.first;
    if (second)
        *second = state->field_scan_target.second;
    if (species)
        *species = state->field_scan_target.species;
    if (form)
        *form = state->field_scan_target.form;
    if (sex)
        *sex = state->field_scan_target.sex;
}
#endif

#ifdef NON_MATCHING
/* 43b97c */
bool mystery_gift_save_get_recv_flag(struct mystery_gift_save *state, unsigned int index)
{
    return index >= MYSTERY_GIFT_COUNT || (state->core.entries[index].flags & 2) != 0;
}
#endif

#ifdef NON_MATCHING
/* 43c2e4 */
void mystery_gift_save_write_back_clone(struct mystery_gift_save *state,
    const struct mystery_gift_core *core)
{
    if (core)
        save_copy_words(&state->core, core, sizeof(*core));
    else
        battle_save_assert(0, 0, 0, 0);
}
#endif

#ifdef NON_MATCHING
/* 441940 */
uint32_t misc_save_add_gold(struct misc_save *state, uint32_t amount)
{
    const uint32_t maximum = 9999999;
    uint32_t total = amount > maximum ? maximum : state->gold + amount;

    state->gold = total > maximum ? maximum : total;
    return state->gold;
}
#endif

#ifdef NON_MATCHING
/* 444f50 */
void field_menu_save_set_menu_page(struct field_menu_save *state, unsigned int page)
{
    if (page >= 2) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }
    state->flags = (state->flags & ~2u) | (page << 1);
}
#endif

#ifdef NON_MATCHING
/* 444f88 */
void field_menu_save_reset_icon_new(struct field_menu_save *state, unsigned int icon)
{
    if (icon < 12)
        state->flags &= ~(1u << (icon + 4));
}
#endif

struct qr_digest {
    uint8_t unknown_00[8];
    const uint8_t *bytes;
    uint32_t unknown_0c;
    uint32_t size;
};

struct qr_digest_context;

struct qr_digest_vtable {
    void (*unknown_00)(void);
    void (*destroy)(struct qr_digest_context *context);
    void (*unknown_08[3])(void);
    const struct qr_digest *(*digest)(struct qr_digest_context *context,
        const void *data, uint32_t size);
};

struct qr_digest_context {
    const struct qr_digest_vtable *vtable;
};

extern struct qr_digest_context *qr_create_history_digest(struct qr_heap *heap,
    uint32_t capacity, unsigned int selector);

static inline void qr_digest_history_entry(struct qr_heap *heap, const void *data,
    uint32_t size, uint8_t *entry)
{
    struct qr_digest_context *context = qr_create_history_digest(heap, 256, 17);
    const struct qr_digest *digest = context->vtable->digest(context, data, size);
    save_copy_bytes(entry, digest->bytes, digest->size);
    context->vtable->destroy(context);
}

#ifdef NON_MATCHING
/* 4a7008 4a7168 4a7168 */
bool qr_reader_save_is_registered_data(const struct qr_reader_save *state,
    struct qr_heap *heap, const void *data, uint32_t size)
{
    uint8_t digest[sizeof(state->scanned_history[0])];
    uint32_t count = state->scanned_history_count;
    if (count > 10)
        count = 10;

    qr_digest_history_entry(heap, data, size, digest);

    /* Keep the Thumb entry address in a register for the interworking call. */
    int (*compare)(const void *, const void *, uint32_t) =
        (int (*)(const void *, const void *, uint32_t))0x00100c79;
    __asm__ ("" : "+r"(compare));

    for (uint32_t index = 0; index < count; ++index) {
        if (compare(digest, state->scanned_history[index], sizeof(digest)) == 0)
            return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
/* 43dea4 43dff4 43dff8 */
void qr_reader_save_register_scanned_data_history(struct qr_reader_save *state, struct qr_heap *heap, const void *data, uint32_t size)
{
    if (state->scanned_history_count == UINT32_MAX)
        return;

    uint32_t index = state->scanned_history_count % 10;
    qr_digest_history_entry(heap, data, size, state->scanned_history[index]);
    ++state->scanned_history_count;
}
#endif

#ifdef NON_MATCHING
/* 43dc4c */
unsigned int qr_reader_save_charge_scan_power(struct qr_reader_save *state, unsigned int power, unsigned int *added)
{
    unsigned int previous = state->scan_power;
    unsigned int total = previous + power;
    state->scan_power = total > 100 ? 100 : total;
    if (added)
        *added = state->scan_power - previous;
    return state->scan_power;
}
#endif

#ifdef NON_MATCHING
/* 43a120 */
int8_t weather_save_get_weather(struct weather_save *state, int index)
{
    return index < 8 ? (int8_t)state->weather[index] : -1;
}
#endif

extern void save_deserialize_pokemon(struct pokemon_param *pokemon, const void *data);

/* 43a77c */
void union_pokemon_save_get_pokemon(struct union_pokemon_save *state, struct pokemon_param *pokemon)
{
    register struct pokemon_param * destination __asm__("r2") = pokemon;
    __asm__ ("" : "+r"(destination));
    save_deserialize_pokemon(destination, state->pokemon_data);
}

extern uint16_t save_crc16(const void *data, uint32_t size, unsigned int seed);

#ifdef NON_MATCHING
/* 43cf9c */
bool mystery_gift_receive_crc_check(struct mystery_gift_receive_data *state, uint16_t *result)
{
    uint16_t stored = state->crc;
    state->crc = 0;
    uint16_t computed = save_crc16(state, sizeof(*state), UINT16_MAX);
    state->crc = stored;
    if (result)
        *result = computed;
    return stored == computed;
}
#endif

struct festival_personal_manager;
extern struct festival_personal_manager *festival_personal_data_manager(void);
extern void festival_reject_friend_peers(struct festival_personal_manager *manager);

#ifdef NON_MATCHING
/* 43e5d8 */
void festival_plaza_save_set_reject_friend(struct festival_plaza_save *state, bool enabled)
{
    state->preferences = (state->preferences & ~1u) | enabled;
    if (enabled)
        festival_reject_friend_peers(festival_personal_data_manager());
}
#endif

#ifdef NON_MATCHING
/* 43eb04 */
struct festival_global_attraction * festival_plaza_save_get_global_attraction_data(struct festival_plaza_save *state, uint8_t index)
{
    return &state->global_attractions[index < 12 ? index : 0];
}
#endif

#ifdef NON_MATCHING
/* 43eb48 */
void festival_plaza_save_set_global_attraction_data(struct festival_plaza_save *state, uint8_t index, const struct festival_global_attraction *source)
{
    if (index < 12)
        save_copy_words(&state->global_attractions[index], source, sizeof(*source));
    else
        battle_save_assert(0, 0, 0, 0);
}
#endif

#ifdef NON_MATCHING
/* 441170 */
void box_save_set_team_lock(struct box_save *state, unsigned int team, bool locked)
{
    state->team_locks[team] = locked;
}
#endif

extern const struct item_save_entry *item_save_find(const struct item_save *state, uint16_t item);
extern const struct item_save_entry *item_save_find_with_position(const struct item_save *state,
    uint16_t item, unsigned int *position);
extern const struct item_save_entry *item_save_get_pocket(const struct item_save *state,
    unsigned int pocket, unsigned int *count);

#ifdef NON_MATCHING
/* 4421cc */
bool item_save_is_register_free_space(struct item_save *state, const struct item_save_entry *entry)
{
    (void)state;
    return entry && ((entry->packed >> 20) & 0x3ff) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4421ec */
bool item_save_is_register_free_space_by_id(struct item_save *state, unsigned int item)
{
    const struct item_save_entry *entry = item_save_find(state, (uint16_t)item);
    return entry && ((entry->packed >> 20) & 0x3ff) != 0;
}
#endif

/* 44273c */
void item_save_change(struct item_save *state, struct item_save_entry *first, struct item_save_entry *second)
{
    (void)state;
    register uint32_t second_value __asm__("r3") = second->packed;
    __asm__ ("" : "+r"(second_value));
    register uint32_t first_value __asm__("r0") = first->packed;
    __asm__ ("" : "+r"(first_value));
    first->packed = second_value;
    second->packed = first_value;
}

/* 442898 */
void item_save_reset_new(struct item_save *state, struct item_save_entry *entry)
{
    (void)state;
    register uint32_t packed __asm__("r0") = entry->packed;
    __asm__ ("" : "+r"(packed));
    entry->packed = packed & ~(1u << 30);
}

#ifdef NON_MATCHING
/* 442b54 */
uint32_t record_save_get(struct record_save *state, unsigned int index)
{
    if (index < RECORD_WIDE_COUNT)
        return state->counters[index];
    if (index < RECORD_COUNT)
        return state->small_counters[index - RECORD_WIDE_COUNT];
    return 0;
}
#endif

struct fashion_category {
    uint8_t unknown_00[8];
    uint32_t item_count;
};
extern uint8_t *fashion_save_get_entry_flags(const struct fashion_save *state, unsigned int category,
    int item);
extern const struct fashion_category *fashion_save_get_category(const struct fashion_save *state,
    unsigned int category);

#ifdef NON_MATCHING
/* 442cc4 */
void fashion_save_clear_new_flag(struct fashion_save *state, unsigned int category, int item)
{
    uint8_t *flags = fashion_save_get_entry_flags(state, category, item);
    if (flags)
        *flags &= ~2u;
}
#endif

#ifdef NON_MATCHING
/* 442dac */
uint32_t fashion_save_get_category_item_count(struct fashion_save *state, unsigned int category)
{
    const struct fashion_category *record = fashion_save_get_category(state, category);
    return record ? record->item_count : 0;
}
#endif

#ifdef NON_MATCHING
/* 4433c0 */
bool fashion_save_is_new(struct fashion_save *state, unsigned int category, int item)
{
    const uint8_t *flags = fashion_save_get_entry_flags(state, category, item);
    return flags && (*flags & 2) != 0;
}
#endif

/* 4433e8 */
bool fashion_save_is_owned(struct fashion_save *state, unsigned int category, int item)
{
    const uint8_t *flags = fashion_save_get_entry_flags(state, category, item);
    return flags && (*flags & 1) != 0;
}

extern void save_serialize_pokemon_core(const struct pokemon_core *pokemon, void *destination);

#ifdef NON_MATCHING
/* 4434bc */
void gts_save_set_backup_pokemon_core_param(struct gts_save *state, const struct pokemon_core *pokemon, uint8_t tray, uint8_t slot,
    uint16_t species, int form, int sex)
{
    save_serialize_pokemon_core(pokemon, state->backup_pokemon_core);
    state->return_tray_no = tray;
    state->return_pos_no = slot;
    state->backup_species = species;
    state->backup_form = form;
    state->backup_sex = sex;
}
#endif

extern void game_time_initialize(struct game_time_save *state);

#ifdef NON_MATCHING
/* 4438f4 */
struct game_time_save * game_time_construct(struct game_time_save *state)
{
    state->vtable = (const void *)0x0061e4a0;
    game_time_initialize(state);
    return state;
}
#endif

/* 44391c */
void game_time_destroy(struct game_time_save *state)
{
    (void)state;
}

#ifdef NON_MATCHING
/* 443d40 */
struct trainer_status * trainer_status_destroy(struct trainer_status *state)
{
    state->vtable = (const void *)0x0061e4c0;
    return state;
}
#endif

/* 444a68 */
int8_t daycare_save_is_egg_exist(struct daycare_save *state, unsigned int index)
{
    register struct daycare_slot * slot __asm__("r0") = &state->slots[index];
    __asm__ ("" : "+r"(slot));
    register int8_t * field __asm__("r0") = &slot->egg_present;
    __asm__ ("" : "+r"(field));
    return *field;
}

/* 444a78 */
int daycare_save_pokemon_count(struct daycare_save *state, unsigned int index)
{
    register struct daycare_slot * slot __asm__("r0") = &state->slots[index];
    __asm__ ("" : "+r"(slot));
    register int first __asm__("r1") = slot->first_present;
    __asm__ ("" : "+r"(first));
    register int second __asm__("r0") = slot->second_present;
    __asm__ ("" : "+r"(second));
    return second + first;
}

#ifdef NON_MATCHING
/* 4455e0 */
unsigned int field_menu_save_get_ride_shortcut_key(struct field_menu_save *state, unsigned int ride)
{
    for (unsigned int key = 0; key < 4; ++key) {
        if (state->ride_shortcuts[key] == ride)
            return key;
    }
    return 4;
}
#endif

/* 446a10 */
void zukan_save_increment_seen_count(struct zukan_save *state, uint16_t species)
{
    (void)state;
    (void)species;
}

#ifdef NON_MATCHING
/* 4a7d48 */
unsigned int item_save_get_item_num(const struct item_save *state, uint16_t item)
{
    unsigned int position;
    const struct item_save_entry *entry = item_save_find_with_position(state, item, &position);
    return entry ? (entry->packed >> 10) & 0x3ff : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7f74 */
bool item_save_is_new(const struct item_save *state, const struct item_save_entry *entry)
{
    (void)state;
    return (entry->packed & (1u << 30)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7f84 */
bool item_save_is_new_by_id(const struct item_save *state, unsigned int item)
{
    const struct item_save_entry *entry = item_save_find(state, (uint16_t)item);
    return entry && (entry->packed & (1u << 30)) != 0;
}
#endif

#ifdef NON_MATCHING
/* 4a7fa8 */
const struct item_save_entry *item_save_get_item_at(const struct item_save *state,
    unsigned int pocket, unsigned int position)
{
    unsigned int count;
    const struct item_save_entry *entries = item_save_get_pocket(state, pocket, &count);
    return entries && position < count ? &entries[position] : 0;
}
#endif

#ifdef NON_MATCHING
/* 4a8700 */
uint32_t trainer_status_get_draw_id(const struct trainer_status *state)
{
    return state->id % 1000000;
}
#endif

extern void save_assert_stop(const char *file, unsigned int line, const char *message);
extern unsigned int zukan_get_local_maximum(const struct local_dex_data *data, unsigned int area);

#ifdef NON_MATCHING
/* 4a8f78 */
unsigned int zukan_save_get_mode(const struct zukan_save *state)
{
    if (state->format != 0x2f120f17)
        save_assert_stop(0, 0, 0);
    return (state->flags >> 6) & 7;
}
#endif

#ifdef NON_MATCHING
/* 4a8fb4 */
unsigned int zukan_save_get_default_species(const struct zukan_save *state)
{
    if (state->format != 0x2f120f17)
        save_assert_stop(0, 0, 0);
    return (state->flags >> 9) & 0x3ff;
}
#endif

#ifdef NON_MATCHING
/* 4a9230 */
uint16_t zukan_save_get_local_complete_count(const struct zukan_save *state,
    const struct local_dex_data *data, unsigned int area)
{
    (void)state;
    return zukan_get_local_maximum(data, area) - (area == 1 ? 2 : 0);
}
#endif
