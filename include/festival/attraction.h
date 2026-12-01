#ifndef FESTIVAL_ATTRACTION_H
#define FESTIVAL_ATTRACTION_H

#include <stdbool.h>
#include <stdint.h>

struct festa_personal_data;

/* Partial layouts. An address-only member marks the start of embedded storage. */
struct festa_attraction_manager {
    uint8_t unknown_00[0x9];
    uint8_t request_result;
    uint8_t play_attraction_id;
    uint8_t unknown_0b[0x1];
    uint16_t my_score;
    uint8_t unknown_0e[0x2];
    uint32_t total_score;
    uint8_t unknown_14[0x1d];
    int8_t retire_request;
    int8_t error_retire;
    uint8_t unknown_33[0x5];
    uint8_t result_data; /* Address only. */
};

/* 0x00470774 */
uint16_t festa_attraction_manager_get_my_score(const struct festa_attraction_manager *state);
/* 0x0047094c */
void *festa_attraction_manager_get_result_data(struct festa_attraction_manager *state);
/* 0x00470954 */
uint32_t festa_attraction_manager_get_total_score(const struct festa_attraction_manager *state);
/* 0x0047095c */
int8_t festa_attraction_manager_is_error_retire(const struct festa_attraction_manager *state);
/* 0x00470c7c */
int8_t festa_attraction_manager_is_retire_request(const struct festa_attraction_manager *state);
/* 0x004715b8 */
uint8_t festa_attraction_manager_get_request_result(const struct festa_attraction_manager *state);
/* 0x0047168c */
uint8_t festa_attraction_manager_get_play_attraction_id(
    const struct festa_attraction_manager *state);

struct festa_personal_data_manager {
    uint8_t unknown_00[0x8];
    uint8_t my_data; /* Address only. */
    uint8_t unknown_09[0x287];
    uint32_t invite_ticket_id;
    uint8_t field_personal_list; /* Address only. */
    uint8_t unknown_295[0x13];
    struct festa_personal_data *script_talk_personal;
    uint8_t unknown_2ac[0x4];
    uint8_t script_select_personal; /* Address only. */
    uint8_t unknown_2b1[0x48f];
    uint8_t last_p2p_personal; /* Address only. */
};

/* 0x00472b64 */
void *festa_personal_data_manager_get_last_p2p_personal(struct festa_personal_data_manager *state);
/* 0x00473118 */
void *festa_personal_data_manager_get_field_personal_list(
    struct festa_personal_data_manager *state);
/* 0x004734b8 */
void festa_personal_data_manager_set_script_talk_friend_key(
    struct festa_personal_data_manager *state,
    struct festa_personal_data *script_talk_personal);
/* 0x0047382c */
void *festa_personal_data_manager_get_script_select_personal(
    struct festa_personal_data_manager *state);
/* 0x00473db0 */
struct festa_personal_data *festa_personal_data_manager_get_script_talk_field_personal_data(
    const struct festa_personal_data_manager *state);
/* 0x00473f6c */
void *festa_personal_data_manager_get_my_data(struct festa_personal_data_manager *state);
/* 0x004ab478 */
uint32_t festa_personal_data_manager_get_invite_ticket_id(
    const struct festa_personal_data_manager *state);

#endif
