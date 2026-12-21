#include <string.h>
typedef unsigned char Byte;
struct WordPair { unsigned first, second; };
extern "C" {

void battle_fill_word_at_0e253c(unsigned *field, unsigned value)
{
    memset(field, value, 4);
}

void battle_write_pair_at_06cad8(Byte *state, WordPair value)
{
    *reinterpret_cast<WordPair *>(state + 180) = value;
}

void battle_decrement_counter_at_02b20c(Byte *state)
{
    if (state[25])
        --state[25];
}

void battle_increment_counter_at_08c114(Byte *state)
{
    if (state[467] < 255)
        ++state[467];
}

void battle_set_halfword_and_flag_at_02866c(Byte *state, Byte flag, unsigned short value)
{
    state[758] = flag;
    *reinterpret_cast<unsigned short *>(state + 756) = value;
}

float battle_select_value_at_072248(const Byte *state)
{
    if (state[112] && state[188])
        return *reinterpret_cast<const float *>(state + 176);
    return *reinterpret_cast<const float *>(state + 100);
}

void battle_set_float_at_07646c(Byte *state, float value)
{
    *reinterpret_cast<float *>(state + 108) = value;
    state[56] = 1;
}

void battle_enable_flag_at_05fc10(unsigned *state)
{
    if (state[6] & (1u << 24))
        state[6] |= 1u << 28;
}

void battle_write_choice_at_09d6c0(Byte *state, unsigned choice)
{
    if (choice == 1)
        state[1072] = 1;
}

void battle_write_choice_at_09f6d4(Byte *state, unsigned choice)
{
    if (choice == 1)
        state[244] = 1;
}

Byte *battle_select_field_at_076a20(Byte *state)
{
    return state[112] ? state + 160 : state + 72;
}

Byte *battle_select_field_at_07705c(Byte *state)
{
    return state[112] ? state + 148 : state + 60;
}

void battle_mark_index_at_099b6c(Byte *state, unsigned index)
{
    state[index + 82344] |= 1;
}

void battle_mark_index_at_099de0(Byte *state, unsigned index)
{
    state[index + 82344] |= 2;
}

bool battle_has_flag_at_0294f8(const Byte *state)
{
    return state[178] || state[176];
}

bool battle_is_empty_at_03a0e0(const unsigned *const *state)
{
    return state[58][14] == 0;
}

bool battle_has_phase_at_04b13c(const Byte *state)
{
    return state[40] >= 3;
}

bool battle_is_nonpositive_at_06bb90(const int *state)
{
    return state[69] <= 0;
}

bool battle_low_bits_clear_at_07b924(const unsigned *state)
{
    return (*state & 7) == 0;
}

bool battle_below_limit_at_07c938(const Byte *state)
{
    return state[9] < state[10];
}

bool battle_in_range_at_07f708(unsigned value)
{
    return value <= 3;
}

bool battle_in_range_at_07fe64(unsigned value)
{
    return value < 6;
}

bool battle_is_kind_at_090838(const unsigned *state)
{
    return (*state & 15) == 6;
}

bool battle_has_phase_at_0e068c(const Byte *state)
{
    return state[24] >= 6;
}

bool battle_is_kind_at_08c050(const Byte *const *state)
{
    return state[3][103] == 2;
}

unsigned battle_half_value_at_08859c(unsigned kind, unsigned value)
{
    return kind == 2 ? 0 : value >> 1;
}

void battle_clear_index_at_061878(Byte *state, unsigned index)
{
    state[index + 82344] &= ~3;
}

void battle_set_nonzero_at_08d540(unsigned short *state, unsigned value)
{
    state[283] = value ? value : 1;
}

void battle_clamp_choice_at_0430d8(volatile int *state, int choice)
{
    state[12] = choice;
    state[12] = choice > 6 ? 6 : choice;
}

unsigned battle_read_slot_at_065098(const Byte *state, unsigned index, Byte *flag)
{
    const Byte *slot = state + index * 44;
    *flag = slot[2792];
    return *reinterpret_cast<const unsigned *>(slot + 2760);
}

bool battle_slot_is_empty_at_08daa4(const unsigned *state, unsigned index)
{
    return state[688 + index * 11] == 0;
}

void battle_set_flag_fields_at_08da18(Byte *state, Byte first, Byte second)
{
    *reinterpret_cast<unsigned *>(state + 16) = 0;
    state[20] = 0;
    state[21] = first;
    state[22] = second;
}

unsigned battle_select_halfword_at_07bfb4(const unsigned short *state)
{
    return state[14] & 32 ? state[236] : state[6];
}

void battle_clamp_halfword_at_08f0a4(unsigned short *state, unsigned amount)
{
    state[8] += amount;
    if (state[8] > state[7])
        state[8] = state[7];
}

void battle_set_enabled_value_at_07704c(Byte *state, unsigned value)
{
    unsigned *pair = reinterpret_cast<unsigned *>(state + 780);
    pair[0] = 1;
    pair[1] = value;
}

}
