#include "savedata/battle_records.h"

/* Empty constraints preserve the original operand width, address base or register. */

void game_sync_save_set_signed_pgl(struct game_sync_save *state, bool signed_pgl)
{
    state->signed_pgl = signed_pgl;
}

int8_t game_sync_save_is_signed_pgl(const struct game_sync_save *state)
{
    return state->signed_pgl;
}

void live_match_save_set_live_entry_work(struct live_match_save *state, uint8_t live_entry_work)
{
    state->live_entry_work = live_entry_work;
}

const void *live_match_save_get_live_results(const struct live_match_save *state)
{
    return &state->live_results;
}

uint8_t live_match_save_get_live_entry_work(const struct live_match_save *state)
{
    return state->live_entry_work;
}

uint32_t battle_institute_save_get_count_max(const struct battle_institute_save *state)
{
    (void)state;
    return 9999;
}

int32_t battle_institute_save_get_battle_bgm(const struct battle_institute_save *state)
{
    return state->battle_bgm;
}

void battle_institute_save_set_battle_bgm(struct battle_institute_save *state, int32_t battle_bgm)
{
    state->battle_bgm = battle_bgm;
}

uint8_t battle_institute_save_get_battle_type(const struct battle_institute_save *state)
{
    return state->battle_type;
}

void battle_institute_save_reset_battle_bgm(struct battle_institute_save *state)
{
    register int value __asm__("r1") = -1;
    __asm__ ("" : "+r"(value));
    state->battle_bgm = value;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void battle_institute_save_add_win_count_royal(struct battle_institute_save *state)
{
    register unsigned int current __asm__("r1") = state->royal.royal_win_count;
    __asm__ ("" : "+r"(current));
    if (current < 5)
        state->royal.royal_win_count = current + 1;
}
#endif

uint16_t battle_institute_save_get_prize_win_count(const struct battle_institute_save *state)
{
    const struct battle_royal_record *royal = &state->royal;
    __asm__ ("" : "+r"(royal));
    return royal->prize_win_count;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void battle_institute_save_set_prize_win_count(struct battle_institute_save *state, uint16_t wins)
{
    if (wins <= state->royal.prize_win_count)
        return;
    volatile uint16_t *stored = &state->royal.prize_win_count;
    *stored = wins;
    if (wins > 9999)
        *stored = 9999;
}
#endif

void battle_institute_save_clear_win_count_royal(struct battle_institute_save *state)
{
    register struct battle_royal_record *royal __asm__("r1") = &state->royal;
    __asm__ ("" : "+r"(royal));
    register unsigned int zero __asm__("r0") = 0;
    __asm__ ("" : "+r"(zero));
    royal->royal_win_count = zero;
}

void battle_institute_save_reset_prize_win_count(struct battle_institute_save *state)
{
    register struct battle_royal_record *royal __asm__("r1") = &state->royal;
    __asm__ ("" : "+r"(royal));
    register unsigned int zero __asm__("r0") = 0;
    __asm__ ("" : "+r"(zero));
    royal->prize_win_count = zero;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
void battle_institute_save_release_next_rank_royal(struct battle_institute_save *state)
{
    register int current __asm__("r1") = state->released_royal_rank;
    __asm__ ("" : "+r"(current));
    if (current < 3)
        state->released_royal_rank = current + 1;
}

#endif

void battle_institute_save_reset_battle_type_and_rank(struct battle_institute_save *state)
{
    register unsigned int battle_type __asm__("r2") = 4;
    __asm__ ("" : "+r"(battle_type));
    register unsigned int rank __asm__("r1") = 0;
    __asm__ ("" : "+r"(rank));
    state->battle_type = battle_type;
    state->rank = rank;
}

uint8_t battle_institute_save_get_rank(const struct battle_institute_save *state)
{
    return state->rank;
}

uint16_t battle_institute_save_get_win_count_royal(const struct battle_institute_save *state)
{
    const struct battle_royal_record *royal = &state->royal;
    __asm__ ("" : "+r"(royal));
    return royal->royal_win_count;
}

#ifdef NON_MATCHING
// UNMATCHED (needs heavy pass)
uint8_t battle_institute_save_get_release_rank_royal(const struct battle_institute_save *state)
{
    uint32_t packed = state->released_royal_rank;
    __asm__ ("" : "+r"(packed));
    return packed & 0xff;
}
#endif

void battle_spot_save_set_internet_time_zone(struct battle_spot_save *state,
    int8_t internet_time_zone)
{
    state->internet_time_zone = internet_time_zone;
}

void battle_spot_save_set_internet_entry_work(struct battle_spot_save *state,
    uint8_t internet_entry_work)
{
    state->internet_entry_work = internet_entry_work;
}

void battle_spot_save_set_internet_match_count(struct battle_spot_save *state,
    uint8_t internet_match_count)
{
    state->internet_match_count = internet_match_count;
}

int8_t battle_spot_save_get_internet_time_zone(const struct battle_spot_save *state)
{
    return state->internet_time_zone;
}

uint8_t battle_spot_save_get_internet_entry_work(const struct battle_spot_save *state)
{
    return state->internet_entry_work;
}

uint8_t battle_spot_save_get_internet_match_count(const struct battle_spot_save *state)
{
    return state->internet_match_count;
}

uint8_t gts_save_get_return_pos_no(const struct gts_save *state)
{
    return state->return_pos_no;
}

void gts_save_set_deposit_flag(struct gts_save *state, bool deposit_flag)
{
    state->deposit_flag = deposit_flag;
}

uint8_t gts_save_get_return_tray_no(const struct gts_save *state)
{
    return state->return_tray_no;
}

const void *gts_save_get_upload_key(const struct gts_save *state)
{
    return &state->upload_key;
}

const void *gts_save_get_upload_gts_index_data(const struct gts_save *state)
{
    return &state->upload_gts_index_data;
}

extern void battle_save_memclr(void *destination, uint32_t size);
extern void battle_save_assert(const char *file, unsigned int line, int condition,
    const char *message);

static inline uint16_t find_scout_trainer_id(const struct battle_institute_save *state,
    uint16_t trainer_id)
{
    for (uint16_t index = 0; index < BATTLE_SCOUT_TRAINER_CAPACITY; ++index) {
        if (state->scout_trainer_ids[index] == trainer_id)
            return index;
    }
    return BATTLE_SCOUT_TRAINER_CAPACITY;
}

uint32_t battle_institute_save_payload_size(const struct battle_institute_save *state)
{
    (void)state;
    return 0x1fc;
}

#ifdef NON_MATCHING
uint16_t battle_institute_save_get_win_count(const struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank)
{
    if (battle_type == 0)
        return state->single_wins.current[rank];
    if (battle_type == 1)
        return state->double_wins.current[rank];
    if (battle_type == 3)
        return state->multi_wins.current[rank];
    return 0;
}
#endif

#ifdef NON_MATCHING
void battle_institute_save_clear_win_count(struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank)
{
    if (battle_type == 0)
        state->single_wins.current[rank] = 0;
    else if (battle_type == 1)
        state->double_wins.current[rank] = 0;
    else if (battle_type == 3)
        state->multi_wins.current[rank] = 0;
}
#endif

#ifdef NON_MATCHING
uint16_t battle_institute_save_get_max_win_count(const struct battle_institute_save *state,
    unsigned int battle_type, unsigned int rank)
{
    if (battle_type == 0)
        return state->single_wins.maximum[rank];
    if (battle_type == 1)
        return state->double_wins.maximum[rank];
    if (battle_type == 3)
        return state->multi_wins.maximum[rank];
    return 0;
}
#endif

#ifdef NON_MATCHING
bool battle_institute_save_has_battle_bgm(const struct battle_institute_save *state)
{
    return state->battle_bgm != -1;
}
#endif

#ifdef NON_MATCHING
void battle_institute_save_set_scout_trainer_data(struct battle_institute_save *state,
    uint16_t trainer_id, uint16_t value_8c, uint16_t value_f0,
    uint8_t value_158, uint8_t value_18a)
{
    uint16_t index = BATTLE_SCOUT_TRAINER_CAPACITY;
    if (trainer_id != UINT16_MAX)
        index = find_scout_trainer_id(state, trainer_id);
    if (index == BATTLE_SCOUT_TRAINER_CAPACITY)
        index = find_scout_trainer_id(state, UINT16_MAX);
    if (index == BATTLE_SCOUT_TRAINER_CAPACITY) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }

    state->scout_trainer_ids[index] = trainer_id;
    state->scout_values_8c[index] = value_8c;
    state->scout_values_f0[index] = value_f0;
    state->scout_values_158[index] = value_158;
    state->scout_values_18a[index] = value_18a;
}
#endif

void battle_institute_save_set_battle_type_and_rank(struct battle_institute_save *state,
    uint8_t battle_type, uint8_t rank)
{
    state->battle_type = battle_type;
    state->rank = rank;
}

#ifdef NON_MATCHING
void battle_institute_save_clear_scout_trainer_index(struct battle_institute_save *state,
    int index)
{
    state->scout_trainer_ids[index] = UINT16_MAX;
    state->scout_values_8c[index] = UINT16_MAX;
    state->scout_values_f0[index] = UINT16_MAX;
    state->scout_values_158[index] = 0;
    state->scout_values_18a[index] = 0;
}
#endif

#ifdef NON_MATCHING
void battle_institute_save_initialize(struct battle_institute_save *state)
{
    battle_save_memclr((uint8_t *)state + sizeof(state->vtable), state->vtable->payload_size(state));
    state->battle_bgm = -1;
    for (int index = 0; index < BATTLE_SCOUT_TRAINER_CAPACITY; ++index)
        battle_institute_save_clear_scout_trainer_index(state, index);
}
#endif

void *battle_institute_save_payload(struct battle_institute_save *state)
{
    return &state->single_wins;
}

#ifdef NON_MATCHING
bool battle_institute_save_is_royal_win_count_full(const struct battle_institute_save *state)
{
    return state->royal.royal_win_count >= 5;
}
#endif

#ifdef NON_MATCHING
void battle_institute_save_get_scout_trainer_data(const struct battle_institute_save *state,
    unsigned int index, uint16_t *trainer_id, uint16_t *value_8c, uint16_t *value_f0,
    uint8_t *value_158, uint8_t *value_18a)
{
    if (index >= BATTLE_SCOUT_TRAINER_CAPACITY) {
        battle_save_assert(0, 0, 0, 0);
        return;
    }

    *trainer_id = state->scout_trainer_ids[index];
    *value_8c = state->scout_values_8c[index];
    *value_f0 = state->scout_values_f0[index];
    *value_158 = state->scout_values_158[index];
    *value_18a = state->scout_values_18a[index];
}
#endif

#ifdef NON_MATCHING
bool battle_institute_save_is_full_scout_trainer_data(const struct battle_institute_save *state)
{
    return find_scout_trainer_id(state, UINT16_MAX) == BATTLE_SCOUT_TRAINER_CAPACITY;
}
#endif

#ifdef NON_MATCHING
bool battle_institute_save_is_exist_scout_trainer_data(const struct battle_institute_save *state,
    uint16_t trainer_id)
{
    return trainer_id != UINT16_MAX
        && find_scout_trainer_id(state, trainer_id) != BATTLE_SCOUT_TRAINER_CAPACITY;
}
#endif

#ifdef NON_MATCHING
uint16_t battle_institute_save_find_free_scout_trainer_index(const struct battle_institute_save *state)
{
    return find_scout_trainer_id(state, UINT16_MAX);
}
#endif
