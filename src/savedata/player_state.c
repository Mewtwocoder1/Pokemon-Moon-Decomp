#include "savedata/player_state.h"

/* Empty constraints preserve the original operand width, address base or register. */

void trainer_status_set_sex(struct trainer_status *state, uint8_t sex)
{
    state->sex = sex;
}

uint8_t trainer_status_get_rom_code(const struct trainer_status *state)
{
    return state->rom_code;
}

uint8_t trainer_status_get_region_code(const struct trainer_status *state)
{
    return state->region_code;
}

uint32_t trainer_status_get_principal_id(const struct trainer_status *state)
{
    return state->principal_id;
}

uint8_t trainer_status_get_poke_language_id(const struct trainer_status *state)
{
    return state->poke_language_id;
}

uint32_t trainer_status_get_simple_address_id(const struct trainer_status *state)
{
    return state->simple_address_id;
}

uint32_t trainer_status_get_id(const struct trainer_status *state)
{
    return state->id;
}

uint8_t trainer_status_get_sex(const struct trainer_status *state)
{
    return state->sex;
}

const void *trainer_status_get_icon(const struct trainer_status *state)
{
    return &state->icon;
}

void field_situation_set_last_zone_id(struct field_situation *state, uint16_t last_zone_id)
{
    state->last_zone_id = last_zone_id;
}

void field_situation_set_egg_step_count(struct field_situation *state, uint32_t egg_step_count)
{
    state->egg_step_count = egg_step_count;
}

void *field_situation_get_start_location(struct field_situation *state)
{
    return &state->start_location;
}

void *field_situation_get_special_location(struct field_situation *state)
{
    return &state->special_location;
}

void field_situation_set_friendly_step_count(struct field_situation *state,
    uint16_t friendly_step_count)
{
    state->friendly_step_count = friendly_step_count;
}

void field_situation_set_kawaigari_step_count(struct field_situation *state,
    uint16_t kawaigari_step_count)
{
    state->kawaigari_step_count = kawaigari_step_count;
}

uint16_t field_situation_get_last_zone_id(const struct field_situation *state)
{
    return state->last_zone_id;
}

uint32_t field_situation_get_egg_step_count(const struct field_situation *state)
{
    return state->egg_step_count;
}

uint16_t field_situation_get_friendly_step_count(const struct field_situation *state)
{
    return state->friendly_step_count;
}

uint16_t field_situation_get_kawaigari_step_count(const struct field_situation *state)
{
    return state->kawaigari_step_count;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool field_situation_has_warp_continue_request(const struct field_situation *state)
{
    return state->warp_continue_request != 0;
}
#endif

uint8_t box_save_get_tray_max(const struct box_save *state)
{
    return state->tray_max;
}

uint8_t box_save_get_current_tray(const struct box_save *state)
{
    return state->current_tray;
}

uint8_t misc_save_get_kawaigari_past_days(const struct misc_save *state)
{
    return state->kawaigari_past_days;
}

uint32_t misc_save_get_bp(const struct misc_save *state)
{
    return state->bp;
}

uint32_t misc_save_get_gold(const struct misc_save *state)
{
    return state->gold;
}

uint32_t play_time_get_save_day(const struct play_time *state)
{
    uint32_t shifted = (uint32_t)state->save_timestamp << 11;
    __asm__ ("" : "+r"(shifted));
    return shifted >> 27;
}

uint32_t play_time_get_save_hour(const struct play_time *state)
{
    uint32_t packed = state->save_timestamp;
    return (packed << 6) >> 27;
}

uint32_t play_time_get_save_year(const struct play_time *state)
{
    return state->save_timestamp & 0xfff;
}

void play_time_pop_save_time(struct play_time *state)
{
    register unsigned int value __asm__("r1") = state->saved_timestamp_backup;
    __asm__ ("" : "+r"(value));
    state->save_timestamp = value;
}

uint32_t play_time_get_save_month(const struct play_time *state)
{
    uint32_t packed = state->save_timestamp;
    return (packed << 16) >> 28;
}

void play_time_push_save_time(struct play_time *state)
{
    register unsigned int value __asm__("r1") = state->save_timestamp;
    __asm__ ("" : "+r"(value));
    state->saved_timestamp_backup = value;
}

uint32_t play_time_get_save_minute(const struct play_time *state)
{
    return state->save_timestamp >> 26;
}

uint16_t play_time_get_play_hour(const struct play_time *state)
{
    return state->play_hour;
}

uint8_t play_time_get_play_minute(const struct play_time *state)
{
    return state->play_minute;
}
