#include <stddef.h>
#include "savedata/festival_plaza.h"

/* Empty constraints preserve operand widths, split member offsets and register choices. */

void festival_plaza_save_set_always_trade_ok(struct festival_plaza_save *state, bool enabled)
{
    register unsigned int other __asm__("r2") = state->preferences;
    __asm__ ("" : "+r"(other));
    other &= ~0x10u;
    state->preferences = other | ((unsigned int)enabled << 4);
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
#endif

void festival_plaza_save_set_temp_save_theme(struct festival_plaza_save *state, uint8_t value)
{
    uint8_t *base = (uint8_t *)state + 0x3900;
    __asm__ ("" : "+r"(base));
    uint8_t *field = base + (offsetof(struct festival_plaza_save, temporary_theme) - 0x3900);
    __asm__ ("" : "+r"(field));
    *field = value;
}

void festival_plaza_save_set_always_battle_ok(struct festival_plaza_save *state, bool enabled)
{
    register unsigned int other __asm__("r2") = state->preferences;
    __asm__ ("" : "+r"(other));
    other &= ~0x08u;
    state->preferences = other | ((unsigned int)enabled << 3);
}

void festival_plaza_save_set_always_attraction_ok(struct festival_plaza_save *state, bool enabled)
{
    register unsigned int other __asm__("r2") = state->preferences;
    __asm__ ("" : "+r"(other));
    other &= ~0x20u;
    state->preferences = other | ((unsigned int)enabled << 5);
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
#endif

void festival_plaza_save_set_is_skip_message_stall(struct festival_plaza_save *state, bool value)
{
    uint8_t *base = (uint8_t *)state + 0x3900;
    __asm__ ("" : "+r"(base));
    uint8_t *field = base + (offsetof(struct festival_plaza_save, skip_stall_message) - 0x3900);
    __asm__ ("" : "+r"(field));
    *field = value;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
#endif

void festival_plaza_save_set_is_skip_message_air_toy(struct festival_plaza_save *state, bool value)
{
    uint8_t *base = (uint8_t *)state + 0x3900;
    __asm__ ("" : "+r"(base));
    uint8_t *field = base + (offsetof(struct festival_plaza_save, skip_air_toy_message) - 0x3900);
    __asm__ ("" : "+r"(field));
    *field = value;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
void festival_plaza_save_set_questionnaire_answer(
    struct festival_plaza_save *state,
    unsigned int index,
    unsigned int answer)
{
    if (index < 16)
        state->questionnaire_answers[index] = (uint8_t)answer;
}
#endif

uint32_t festival_plaza_save_get_facilities_lottery_seed(const struct festival_plaza_save *state)
{
    return state->facilities_lottery_seed;
}

void festival_plaza_save_set_select_word_app_tutorial(struct festival_plaza_save *state)
{
    register uint8_t * base __asm__("r1") = (uint8_t *)state + 0x3000;
    __asm__ ("" : "+r"(base));
    register unsigned int enabled __asm__("r0") = 1;
    __asm__ ("" : "+r"(enabled));
    base[(offsetof(struct festival_plaza_save, select_word_tutorial) - 0x3000)] = enabled;
}

void festival_plaza_save_set_profile_app_tutorial_flag(struct festival_plaza_save *state)
{
    register uint8_t * base __asm__("r1") = (uint8_t *)state + 0x3000;
    __asm__ ("" : "+r"(base));
    register unsigned int enabled __asm__("r0") = 1;
    __asm__ ("" : "+r"(enabled));
    base[(offsetof(struct festival_plaza_save, profile_tutorial) - 0x3000)] = enabled;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
#endif

uint8_t festival_plaza_save_get_personal_talk_camera_count(const struct festival_plaza_save *state)
{
    const uint8_t *base = (const uint8_t *)state + 0x3900;
    __asm__ ("" : "+r"(base));
    const uint8_t *field = base + (offsetof(struct festival_plaza_save, personal_talk_camera_count) - 0x3900);
    __asm__ ("" : "+r"(field));
    return *field;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
#endif

void festival_plaza_save_set_is_skip_message_horror_house(struct festival_plaza_save *state,
    bool value)
{
    uint8_t *base = (uint8_t *)state + 0x3800;
    __asm__ ("" : "+r"(base));
    uint8_t *field = base + (offsetof(struct festival_plaza_save, skip_horror_house_message) - 0x3800);
    __asm__ ("" : "+r"(field));
    *field = value;
}

void festival_plaza_save_set_facilities_index_of_script_call(
    struct festival_plaza_save *state,
    unsigned int index)
{
    register uint8_t * base __asm__("r0") = (uint8_t *)state + 0x3000;
    __asm__ ("" : "+r"(base));
    uint8_t *field = base + (offsetof(struct festival_plaza_save, script_facility_index) - 0x3000);
    __asm__ ("" : "+r"(field));
    *field = (uint8_t)index;
}

void festival_plaza_save_set_player_list_show_app_tutorial_flag(struct festival_plaza_save *state)
{
    register uint8_t * base __asm__("r1") = (uint8_t *)state + 0x3000;
    __asm__ ("" : "+r"(base));
    register unsigned int enabled __asm__("r0") = 1;
    __asm__ ("" : "+r"(enabled));
    base[(offsetof(struct festival_plaza_save, player_list_tutorial) - 0x3000)] = enabled;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
void festival_plaza_save_set_rank(struct festival_plaza_save *state, uint16_t rank)
{
    state->progress.rank = rank > 999 ? 999 : rank;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_reject_vip(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x02) != 0;
}
#endif

uint32_t festival_plaza_save_get_total_coin(const struct festival_plaza_save *state)
{
    return state->progress.total_coin;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_reject_guest(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x04) != 0;
}
#endif

bool festival_plaza_save_is_reject_friend(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x01) != 0;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_always_trade_ok(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x10) != 0;
}

// UNMATCHED (needs heavy pass)
#endif

uint8_t festival_plaza_save_get_temp_save_theme(const struct festival_plaza_save *state)
{
    const uint8_t *base = (const uint8_t *)state + 0x3900;
    __asm__ ("" : "+r"(base));
    const uint8_t *field = base + (offsetof(struct festival_plaza_save, temporary_theme) - 0x3900);
    __asm__ ("" : "+r"(field));
    return *field;
}

#ifdef NON_MATCHING

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_always_battle_ok(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x08) != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_always_attraction_ok(const struct festival_plaza_save *state)
{
    return (state->preferences & 0x20) != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_is_skip_message_stall(const struct festival_plaza_save *state)
{
    return state->skip_stall_message != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_is_skip_message_air_toy(const struct festival_plaza_save *state)
{
    return state->skip_air_toy_message != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_select_word_app_tutorial(const struct festival_plaza_save *state)
{
    return state->select_word_tutorial != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_profile_app_tutorial_flag(const struct festival_plaza_save *state)
{
    return state->profile_tutorial != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_is_skip_message_horror_house(const struct festival_plaza_save *state)
{
    return state->skip_horror_house_message != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_is_finish_last_p2p_personal_event(const struct festival_plaza_save *state)
{
    return state->last_p2p_event_finished != 0;
}

// UNMATCHED (needs heavy pass)
bool festival_plaza_save_get_player_list_show_app_tutorial_flag(
    const struct festival_plaza_save *state)
{
    return state->player_list_tutorial != 0;
}
#endif

uint32_t festival_plaza_save_get_coin(const struct festival_plaza_save *state)
{
    return state->progress.coin;
}

uint16_t festival_plaza_save_get_rank(const struct festival_plaza_save *state)
{
    const struct festival_plaza_progress *progress = &state->progress;
    __asm__ ("" : "+r"(progress));
    return progress->rank;
}

uint8_t festival_plaza_save_get_theme(const struct festival_plaza_save *state)
{
    return state->theme;
}
