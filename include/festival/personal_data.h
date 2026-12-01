#ifndef FESTIVAL_PERSONAL_DATA_H
#define FESTIVAL_PERSONAL_DATA_H

#include <stdbool.h>
#include <stdint.h>

#define FESTA_SESSION_REQUEST_COPY_SIZE 0x30

/* Partial layouts. An address-only member marks the start of embedded storage. */
struct festa_session_state {
    uint8_t personal_event_id;
    uint8_t event_detail;
    uint8_t comm_route;
    uint8_t script_list_selected;
    uint8_t event_records[3];
    uint8_t unknown_07[0x1];
    uint8_t packet_payload; /* Address only. */
    uint8_t unknown_09[0x2d];
    uint8_t open_attraction_id;
    uint8_t unknown_37[2];
    uint8_t relation;
    uint8_t locked;
    uint8_t online;
    uint8_t attraction_add_point;
    uint8_t attraction_appearance_state;
    uint8_t attraction_dummy;
    uint8_t attraction_personal_event_fake;
    uint8_t first_poke_type;
    uint8_t second_poke_type;
    uint16_t attraction_species;
    uint8_t preset_npc;
    uint8_t preset_npc_id;
};

struct festa_personal_data {
    uint8_t unknown_00[0x9];
    uint8_t request_command;
    uint8_t request_detail;
    uint8_t unknown_0b[0x5];
    uint8_t name; /* Address only. */
    uint8_t unknown_11[0x19];
    uint16_t trainer_attributes;
    uint8_t unknown_2c[0x20];
    uint8_t dress_up; /* Address only. */
    uint8_t unknown_4d[0x25];
    uint8_t language_id;
    uint8_t unknown_73[0x3];
    uint16_t recommended_facility;
    uint8_t unknown_78[0x180];
    uint32_t update_date;
    uint8_t event_categories[3];
    uint8_t event_question;
    struct festa_session_state session;
};

struct festa_attraction_data {
    union {
        struct festa_personal_data personal;
        struct {
            uint8_t unknown_00[0x248];
            uint8_t attraction_id;
            uint8_t unknown_249;
        };
    };
};

/* 0x00466610 */
void festa_personal_data_set_relation(struct festa_personal_data *state, unsigned int relation);
/* 0x00467de0 */
void festa_personal_data_set_comm_route_force(struct festa_personal_data *state,
    unsigned int route);
/* 0x00467dec */
void festa_personal_data_reset_personal_event(struct festa_personal_data *state);
/* 0x004680c0 */
void festa_personal_data_set_script_list_selected(
    struct festa_personal_data *state,
    bool script_list_selected);
/* 0x00468424 */
void festa_personal_data_set_last_p2p_personal_event(struct festa_personal_data *state);
/* 0x00468524 */
void festa_personal_data_setup_tutorial_dummy_event(struct festa_personal_data *state);
/* 0x00468aa0 */
void festa_personal_data_set_attraction_appearance_state(
    struct festa_personal_data *state,
    unsigned int attraction_appearance_state);
/* 0x00469064 */
void festa_personal_data_unlock(struct festa_personal_data *state);
/* 0x004aa6a0 */
uint8_t festa_personal_data_get_relation(const struct festa_personal_data *state);
/* 0x004aa728 */
bool festa_personal_data_is_relation_me(const struct festa_personal_data *state);
/* 0x004aa73c */
uint8_t festa_personal_data_get_comm_route(const struct festa_personal_data *state);
/* 0x004aa744 */
bool festa_personal_data_is_relation_vip(const struct festa_personal_data *state);
/* 0x004aa758 */
uint8_t festa_personal_data_get_language_id(const struct festa_personal_data *state);
/* 0x004aaa20 */
uint32_t festa_personal_data_get_update_date(const struct festa_personal_data *state);
/* 0x004aaa28 */
const void *festa_personal_data_get_dress_up_icon(const struct festa_personal_data *state);
/* 0x004aaa30 */
uint8_t festa_personal_data_get_preset_npc_id(const struct festa_personal_data *state);
/* 0x004aaa38 */
const void *festa_personal_data_get_dress_up_param(const struct festa_personal_data *state);
/* 0x004aaa50 */
bool festa_personal_data_is_preset_npc_data(const struct festa_personal_data *state);
/* 0x004aabac */
bool festa_personal_data_is_open_attraction(const struct festa_personal_data *state);
/* 0x004aac90 */
uint8_t festa_personal_data_get_request_command(const struct festa_personal_data *state);
/* 0x004aacac */
uint8_t festa_personal_data_get_personal_event_id(const struct festa_personal_data *state);
/* 0x004aacb4 */
uint16_t festa_personal_data_get_attraction_mons_no(const struct festa_personal_data *state);
/* 0x004aacc0 */
const void *festa_personal_data_get_packet_attraction(const struct festa_personal_data *state);
/* 0x004aadc8 */
const void *festa_personal_data_get_packet_trade_invite(const struct festa_personal_data *state);
/* 0x004aaea8 */
bool festa_personal_data_is_attraction_add_point(const struct festa_personal_data *state);
/* 0x004aaec8 */
void festa_personal_data_get_attraction_poke_type(
    const struct festa_personal_data *state,
    uint8_t *first,
    uint8_t *second);
/* 0x004aaef8 */
const void *festa_personal_data_get_packet_battle_invite(const struct festa_personal_data *state);
/* 0x004aaf00 */
const void *festa_personal_data_get_packet_trade_receive(const struct festa_personal_data *state);
/* 0x004aaf08 */
bool festa_personal_data_is_attraction_dummy_data(const struct festa_personal_data *state);
/* 0x004aaf18 */
bool festa_personal_data_is_personal_event_enable(const struct festa_personal_data *state);
/* 0x004aaf28 */
const void *festa_personal_data_get_packet_battle_receive(const struct festa_personal_data *state);
/* 0x004ab1d8 */
uint32_t festa_personal_data_get_recommend_facilities_id(const struct festa_personal_data *state);
/* 0x004ab288 */
uint8_t festa_personal_data_get_personal_event_record_id1(const struct festa_personal_data *state);
/* 0x004ab29c */
uint8_t festa_personal_data_get_personal_event_record_id2(const struct festa_personal_data *state);
/* 0x004ab2b0 */
uint8_t festa_personal_data_get_personal_event_record_id3(const struct festa_personal_data *state);
/* 0x004ab2e8 */
uint8_t festa_personal_data_get_personal_event_question_id(const struct festa_personal_data *state);
/* 0x004ab320 */
bool festa_personal_data_is_enable_packet_trade_receive(const struct festa_personal_data *state);
/* 0x004ab338 */
uint32_t festa_personal_data_get_recommend_facilities_color(
    const struct festa_personal_data *state);
/* 0x004ab348 */
bool festa_personal_data_is_enable_packet_battle_receive(const struct festa_personal_data *state);
/* 0x004ab360 */
uint8_t festa_personal_data_get_attraction_appearance_state(
    const struct festa_personal_data *state);
/* 0x004ab368 */
uint8_t festa_personal_data_get_attraction_personal_event_fake(
    const struct festa_personal_data *state);
/* 0x004ab3a0 */
uint8_t festa_personal_data_get_personal_event_record_category1(
    const struct festa_personal_data *state);
/* 0x004ab3b4 */
uint8_t festa_personal_data_get_personal_event_record_category2(
    const struct festa_personal_data *state);
/* 0x004ab3c8 */
uint8_t festa_personal_data_get_personal_event_record_category3(
    const struct festa_personal_data *state);
/* 0x004ab3dc */
bool festa_personal_data_is_attraction_personal_event_enable(
    const struct festa_personal_data *state);
/* 0x004ab3ec */
uint32_t festa_personal_data_get_recommend_facilities_character_id(
    const struct festa_personal_data *state);
/* 0x004ab3fc */
uint32_t festa_personal_data_get_sex(const struct festa_personal_data *state);
/* 0x004ab42c */
const void *festa_personal_data_get_name(const struct festa_personal_data *state);
/* 0x004ab458 */
bool festa_personal_data_is_online(const struct festa_personal_data *state);

#endif
