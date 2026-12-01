#ifndef SAVEDATA_FESTIVAL_PLAZA_H
#define SAVEDATA_FESTIVAL_PLAZA_H

#include <stdbool.h>
#include <stdint.h>

/* Partial layouts. An address-only member marks the start of embedded storage. */
struct festival_plaza_progress {
    uint8_t unknown_00[0x10];
    uint32_t coin;
    uint32_t total_coin;
    uint8_t unknown_18[0x2a];
    uint16_t rank;
};

enum {
    FESTIVAL_FACILITY_COUNT = 7,
    FESTIVAL_REWARD_COUNT = 11,
    FESTIVAL_PATTERN_COUNT = 5,
    FESTIVAL_BLACKLIST_COUNT = 100,
    FESTIVAL_SELECT_WORD_COUNT = 107,
};

struct festival_plaza_facility {
    uint8_t unknown_00[0x46];
    uint8_t fortune_hit;
    uint8_t fortune_action;
};

struct festival_global_attraction {
    union {
        uint32_t words[20];
        struct {
            uint8_t unknown_00[4];
            uint8_t record_gate_first;
            uint8_t record_gate_second;
            uint8_t unknown_06[2];
            uint16_t record_value;
            uint8_t unknown_0a[0x46];
        };
    };
};

struct festival_friend_key {
    uint32_t principal_id;
    uint64_t friend_code;
};

struct festival_blacklist_entry {
    uint8_t unknown_00[0x1c];
    uint32_t principal_id;
    uint32_t friend_code_low;
    uint32_t friend_code_high;
    uint8_t unknown_28[0x2f];
    uint8_t active;
};

struct festival_plaza_save {
    uint8_t unknown_00[8];
    uint16_t patterns[FESTIVAL_PATTERN_COUNT];
    uint16_t pattern_categories[FESTIVAL_PATTERN_COUNT];
    uint8_t unknown_1c[2];
    uint8_t preferences;
    uint8_t theme;
    uint32_t facilities_lottery_seed;
    uint8_t questionnaire_answers[16];
    uint8_t unknown_34[3];
    uint8_t questionnaire_id;
    uint8_t unknown_38[0x2c0];
    struct festival_plaza_facility facilities[FESTIVAL_FACILITY_COUNT];
    uint8_t unknown_4f0[0x10];
    union {
        struct festival_plaza_progress progress;
        struct {
            uint8_t unknown_500[0x18];
            uint16_t name[13];
        };
    };
    uint8_t reward_states[FESTIVAL_REWARD_COUNT];
    union {
        uint16_t max_rank_coin;
        struct {
            uint8_t unknown_550[0x2a8];
            struct festival_blacklist_entry blacklist[FESTIVAL_BLACKLIST_COUNT];
        };
        struct {
            uint8_t unknown_550_before_attractions[0x2374];
            struct festival_global_attraction global_attractions[12];
        };
        struct {
            uint8_t unknown_550_before_select_words[0x2508];
            uint8_t select_word_flags[FESTIVAL_SELECT_WORD_COUNT];
        };
    };
    uint8_t unknown_2c84[0x204];
    uint8_t last_p2p_personal[0x200];
    uint8_t last_p2p_event_finished;
    uint8_t profile_tutorial;
    uint8_t player_list_tutorial;
    uint8_t select_word_tutorial;
    uint8_t unknown_308c[0x914];
    uint8_t script_facility_index;
    uint8_t unknown_39a1[0x50];
    uint8_t personal_talk_camera_count;
    uint8_t skip_air_toy_message;
    uint8_t skip_stall_message;
    uint8_t skip_horror_house_message;
    uint8_t temporary_theme;
};

/* 0x0043e174 */
void festival_plaza_save_set_pattern(struct festival_plaza_save *state,
    unsigned int pattern, uint16_t value, uint16_t category);
/* 0x0043e748 */
void festival_plaza_save_set_use_select_word(struct festival_plaza_save *state, unsigned int word);

/* 0x0043e43c */
bool festival_plaza_save_delete_blacklist(struct festival_plaza_save *state,
    struct festival_friend_key key);

/* 0x004a72c8 */
bool festival_plaza_save_is_blacklist(const struct festival_plaza_save *state,
    struct festival_friend_key key);
/* 0x004a7568 */
uint16_t festival_plaza_save_get_pattern_category(const struct festival_plaza_save *state,
    unsigned int pattern);

/* 0x0043e6a8 */
void festival_plaza_save_set_always_trade_ok(struct festival_plaza_save *state, bool enabled);
/* 0x0043e738 */
void festival_plaza_save_set_temp_save_theme(struct festival_plaza_save *state, uint8_t value);
/* 0x0043e87c */
void festival_plaza_save_set_always_battle_ok(struct festival_plaza_save *state, bool enabled);
/* 0x0043ea44 */
void festival_plaza_save_set_always_attraction_ok(struct festival_plaza_save *state, bool enabled);
/* 0x0043ea58 */
void festival_plaza_save_set_is_skip_message_stall(struct festival_plaza_save *state, bool value);
/* 0x0043ea68 */
void festival_plaza_save_set_is_skip_message_air_toy(struct festival_plaza_save *state, bool value);
/* 0x0043eaa8 */
void festival_plaza_save_set_questionnaire_answer(
    struct festival_plaza_save *state,
    unsigned int index,
    unsigned int answer);
/* 0x0043ebac */
uint32_t festival_plaza_save_get_facilities_lottery_seed(const struct festival_plaza_save *state);
/* 0x0043ecd8 */
void festival_plaza_save_set_select_word_app_tutorial(struct festival_plaza_save *state);
/* 0x0043eda0 */
void festival_plaza_save_set_profile_app_tutorial_flag(struct festival_plaza_save *state);
/* 0x0043ee08 */
uint8_t festival_plaza_save_get_personal_talk_camera_count(const struct festival_plaza_save *state);
/* 0x0043efd4 */
void festival_plaza_save_set_is_skip_message_horror_house(struct festival_plaza_save *state,
    bool value);
/* 0x0043efe4 */
void festival_plaza_save_set_facilities_index_of_script_call(
    struct festival_plaza_save *state,
    unsigned int index);
/* 0x0043f160 */
void festival_plaza_save_set_player_list_show_app_tutorial_flag(struct festival_plaza_save *state);
/* 0x0043f3d0 */
void festival_plaza_save_set_rank(struct festival_plaza_save *state, uint16_t rank);
/* 0x004a738c */
bool festival_plaza_save_is_reject_vip(const struct festival_plaza_save *state);
/* 0x004a73d4 */
uint32_t festival_plaza_save_get_total_coin(const struct festival_plaza_save *state);
/* 0x004a73dc */
bool festival_plaza_save_is_reject_guest(const struct festival_plaza_save *state);
/* 0x004a746c */
bool festival_plaza_save_is_reject_friend(const struct festival_plaza_save *state);
/* 0x004a74b0 */
bool festival_plaza_save_is_always_trade_ok(const struct festival_plaza_save *state);
/* 0x004a7518 */
uint8_t festival_plaza_save_get_temp_save_theme(const struct festival_plaza_save *state);
/* 0x004a7528 */
bool festival_plaza_save_is_always_battle_ok(const struct festival_plaza_save *state);
/* 0x004a7618 */
bool festival_plaza_save_is_always_attraction_ok(const struct festival_plaza_save *state);
/* 0x004a7628 */
bool festival_plaza_save_get_is_skip_message_stall(const struct festival_plaza_save *state);
/* 0x004a769c */
bool festival_plaza_save_get_is_skip_message_air_toy(const struct festival_plaza_save *state);
/* 0x004a775c */
bool festival_plaza_save_get_select_word_app_tutorial(const struct festival_plaza_save *state);
/* 0x004a7770 */
bool festival_plaza_save_get_profile_app_tutorial_flag(const struct festival_plaza_save *state);
/* 0x004a77c8 */
bool festival_plaza_save_get_is_skip_message_horror_house(const struct festival_plaza_save *state);
/* 0x004a77dc */
bool festival_plaza_save_is_finish_last_p2p_personal_event(const struct festival_plaza_save *state);
/* 0x004a77f0 */
bool festival_plaza_save_get_player_list_show_app_tutorial_flag(
    const struct festival_plaza_save *state);
/* 0x004a7804 */
uint32_t festival_plaza_save_get_coin(const struct festival_plaza_save *state);
/* 0x004a780c */
uint16_t festival_plaza_save_get_rank(const struct festival_plaza_save *state);
/* 0x004a7818 */
uint8_t festival_plaza_save_get_theme(const struct festival_plaza_save *state);

#endif
