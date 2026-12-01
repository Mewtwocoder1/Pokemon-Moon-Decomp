#include "festival/personal_data.h"

/* Empty constraints preserve the original operand width, address base or register. */

void festa_personal_data_set_relation(struct festa_personal_data *state, unsigned int relation)
{
    state->session.relation = relation;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void festa_personal_data_set_comm_route_force(struct festa_personal_data *state, unsigned int route)
{
    if (route < 8)
        state->session.comm_route = (uint8_t)route;
}

// UNMATCHED (needs heavy pass)
void festa_personal_data_reset_personal_event(struct festa_personal_data *state)
{
    state->session.personal_event_id = 0;
    state->session.event_detail = 0;
}
#endif

void festa_personal_data_set_script_list_selected(
    struct festa_personal_data *state,
    bool script_list_selected)
{
    state->session.script_list_selected = script_list_selected;
}

void festa_personal_data_set_last_p2p_personal_event(struct festa_personal_data *state)
{
    register unsigned int value __asm__("r1") = 0x12;
    __asm__ ("" : "+r"(value));
    state->session.personal_event_id = value;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void festa_personal_data_setup_tutorial_dummy_event(struct festa_personal_data *state)
{
    register unsigned int dummy __asm__("r1") = state->session.attraction_dummy;
    __asm__ ("" : "+r"(dummy));
    if (dummy == 1)
        state->session.personal_event_id = dummy;
}
#endif

void festa_personal_data_set_attraction_appearance_state(
    struct festa_personal_data *state,
    unsigned int attraction_appearance_state)
{
    state->session.attraction_appearance_state = attraction_appearance_state;
}

void festa_personal_data_unlock(struct festa_personal_data *state)
{
    register unsigned int value __asm__("r1") = 0;
    __asm__ ("" : "+r"(value));
    state->session.locked = value;
}

uint8_t festa_personal_data_get_relation(const struct festa_personal_data *state)
{
    return state->session.relation;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_relation_me(const struct festa_personal_data *state)
{
    return state->session.relation == 2;
}
#endif

uint8_t festa_personal_data_get_comm_route(const struct festa_personal_data *state)
{
    return state->session.comm_route;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_relation_vip(const struct festa_personal_data *state)
{
    return state->session.relation == 0;
}
#endif

uint8_t festa_personal_data_get_language_id(const struct festa_personal_data *state)
{
    return state->language_id;
}

uint32_t festa_personal_data_get_update_date(const struct festa_personal_data *state)
{
    return state->update_date;
}

const void *festa_personal_data_get_dress_up_icon(const struct festa_personal_data *state)
{
    return &state->dress_up;
}

uint8_t festa_personal_data_get_preset_npc_id(const struct festa_personal_data *state)
{
    return state->session.preset_npc_id;
}

const void *festa_personal_data_get_dress_up_param(const struct festa_personal_data *state)
{
    return &state->dress_up;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_preset_npc_data(const struct festa_personal_data *state)
{
    return state->session.preset_npc != 0;
}

// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_open_attraction(const struct festa_personal_data *state)
{
    return state->request_command == 0x20;
}
#endif

uint8_t festa_personal_data_get_request_command(const struct festa_personal_data *state)
{
    return state->request_command;
}

uint8_t festa_personal_data_get_personal_event_id(const struct festa_personal_data *state)
{
    return state->session.personal_event_id;
}

uint16_t festa_personal_data_get_attraction_mons_no(const struct festa_personal_data *state)
{
    const struct festa_session_state *session = &state->session;
    __asm__ ("" : "+r"(session));
    return session->attraction_species;
}

const void *festa_personal_data_get_packet_attraction(const struct festa_personal_data *state)
{
    return &state->session.packet_payload;
}

const void *festa_personal_data_get_packet_trade_invite(const struct festa_personal_data *state)
{
    return &state->session.packet_payload;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_attraction_add_point(const struct festa_personal_data *state)
{
    return state->session.attraction_add_point != 0;
}
#endif

void festa_personal_data_get_attraction_poke_type(
    const struct festa_personal_data *state,
    uint8_t *first,
    uint8_t *second)
{
    *first = state->session.first_poke_type;
    register unsigned int value __asm__("r0") = state->session.second_poke_type;
    __asm__ ("" : "+r"(value));
    *second = value;
}

const void *festa_personal_data_get_packet_battle_invite(const struct festa_personal_data *state)
{
    return &state->session.packet_payload;
}

const void *festa_personal_data_get_packet_trade_receive(const struct festa_personal_data *state)
{
    return &state->session.packet_payload;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_attraction_dummy_data(const struct festa_personal_data *state)
{
    return state->session.attraction_dummy != 0;
}

// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_personal_event_enable(const struct festa_personal_data *state)
{
    return state->session.personal_event_id != 0;
}
#endif

const void *festa_personal_data_get_packet_battle_receive(const struct festa_personal_data *state)
{
    return &state->session.packet_payload;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
uint32_t festa_personal_data_get_recommend_facilities_id(const struct festa_personal_data *state)
{
    uint32_t packed = state->recommended_facility;
    __asm__ ("" : "+r"(packed));
    return packed & 0xff;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_id1(const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->session.event_records[0] : 0;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_id2(const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->session.event_records[1] : 0;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_id3(const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->session.event_records[2] : 0;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_question_id(const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->event_question : 0;
}

// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_enable_packet_trade_receive(const struct festa_personal_data *state)
{
    return state->request_command == 0x1a || state->request_command == 0x1b;
}
#endif

uint32_t festa_personal_data_get_recommend_facilities_color(const struct festa_personal_data *state)
{
    uint32_t packed = state->recommended_facility;
    return (packed << 21) >> 29;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_enable_packet_battle_receive(const struct festa_personal_data *state)
{
    return state->request_command == 0x13 || state->request_command == 0x14;
}
#endif

uint8_t festa_personal_data_get_attraction_appearance_state(const struct festa_personal_data *state)
{
    return state->session.attraction_appearance_state;
}

uint8_t festa_personal_data_get_attraction_personal_event_fake(
    const struct festa_personal_data *state)
{
    return state->session.attraction_personal_event_fake;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_category1(
    const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->event_categories[0] : 0;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_category2(
    const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->event_categories[1] : 0;
}

// UNMATCHED (needs heavy pass)
uint8_t festa_personal_data_get_personal_event_record_category3(
    const struct festa_personal_data *state)
{
    register unsigned int event_id __asm__("r1") = state->session.personal_event_id;
    __asm__ ("" : "+r"(event_id));
    return event_id ? state->event_categories[2] : 0;
}

// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_attraction_personal_event_enable(
    const struct festa_personal_data *state)
{
    return state->session.attraction_personal_event_fake != 0;
}
#endif

uint32_t festa_personal_data_get_recommend_facilities_character_id(
    const struct festa_personal_data *state)
{
    uint32_t packed = state->recommended_facility;
    return (packed << 17) >> 28;
}

uint32_t festa_personal_data_get_sex(const struct festa_personal_data *state)
{
    return state->trainer_attributes & 7;
}

const void *festa_personal_data_get_name(const struct festa_personal_data *state)
{
    return &state->name;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
bool festa_personal_data_is_online(const struct festa_personal_data *state)
{
    return state->session.online != 0;
}
#endif
