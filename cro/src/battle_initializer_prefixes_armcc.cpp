struct FlagState {
    const void *table;
    unsigned first;
    unsigned second;
    unsigned char enabled;
};

struct HalfwordState {
    const void *table;
    unsigned short fields[4];
};

extern "C" const unsigned char cro_address_Battle_05b054[];
extern "C" const unsigned char cro_address_Battle_091d88[];

extern "C" FlagState *cro_target_Battle_words_05b038(
    FlagState *state, unsigned second, unsigned third, const void *table);
extern "C" HalfwordState *cro_target_Battle_words_091d6c(
    HalfwordState *state, const void *table, unsigned value);

// CRO file offset 0x5b034.
extern "C" FlagState *battle_load_initializer_table_at_05b034(
    FlagState *state, unsigned second, unsigned third)
{
    return cro_target_Battle_words_05b038(state, second, third, cro_address_Battle_05b054);
}

// CRO file offset 0x91d64.
extern "C" HalfwordState *battle_prepare_initializer_at_091d64(HalfwordState *state)
{
    return cro_target_Battle_words_091d6c(state, cro_address_Battle_091d88, 42);
}

// CRO file offset 0x5b038.
extern "C" FlagState *battle_finish_flag_initializer_at_05b038(
    FlagState *state, unsigned, unsigned, const void *table)
{
    volatile FlagState *fields = state;
    fields->first = 0;
    fields->table = table;
    __schedule_barrier();
    fields->second = 0;
    fields->enabled = 1;
    return state;
}

// CRO file offset 0x91d6c.
extern "C" HalfwordState *battle_finish_halfword_initializer_at_091d6c(
    HalfwordState *state, const void *table, unsigned value)
{
    volatile HalfwordState *fields = state;
    fields->table = table;
    __schedule_barrier();
    fields->fields[0] = 0;
    fields->fields[3] = value;
    fields->fields[1] = 0;
    fields->fields[2] = 0;
    return state;
}

struct PairInitializerState {
    const void *table;
    struct {
        unsigned first;
        unsigned second;
    } arguments;
    unsigned words[4];
};

struct TrioInitializerState {
    const void *table;
    struct {
        unsigned first;
        unsigned second;
        unsigned third;
    } arguments;
    unsigned char reserved_10[44];
    unsigned char flag;
    unsigned char reserved_3d[27];
    unsigned count;
};

extern "C" const unsigned char cro_address_Battle_031520[];
extern "C" const unsigned char cro_address_Battle_042fe8[];

// CRO file offset 0x314f8.
extern "C" PairInitializerState *battle_initialize_argument_pair_at_0314f8(
    PairInitializerState *state, unsigned first, unsigned second)
{
    const void *table = cro_address_Battle_031520;
    __schedule_barrier();
    state->table = table;
    state->arguments.first = first;
    state->arguments.second = second;
    __schedule_barrier();
    volatile PairInitializerState *fields = state;
    for (unsigned index = 0; index < 4; ++index)
        fields->words[index] = 0;
    return state;
}

// CRO file offset 0x42fc0.
extern "C" TrioInitializerState *battle_initialize_argument_trio_at_042fc0(
    TrioInitializerState *state, unsigned first, unsigned second, unsigned third)
{
    const void *table = cro_address_Battle_042fe8;
    __schedule_barrier();
    state->table = table;
    state->flag = 0;
    state->count = 0;
    state->arguments.first = first;
    state->arguments.second = second;
    state->arguments.third = third;
    return state;
}

struct PacketInitializerState {
    const void *table;
    unsigned reserved_04;
    unsigned char first;
    unsigned char second;
    unsigned char kind;
    unsigned value;
};

struct ModeResetState {
    unsigned char reserved_000[588];
    unsigned value;
    unsigned char reserved_250[28];
    unsigned char flag;
};

extern "C" const unsigned char cro_address_Battle_07c760[];
extern "C" unsigned cro_address_Battle_08f1f4;
extern "C" ModeResetState *cro_target_Battle_words_08f1d8(
    ModeResetState *state, unsigned mode, unsigned *target);

// CRO file offset 0x7c738.
extern "C" PacketInitializerState *battle_initialize_packet_at_07c738(
    volatile PacketInitializerState *state, unsigned first, unsigned second, unsigned value)
{
    __schedule_barrier();
    const void *table = cro_address_Battle_07c760;
    __schedule_barrier();
    state->kind = 10;
    state->first = first;
    state->table = table;
    state->second = second;
    state->value = value;
    return const_cast<PacketInitializerState *>(state);
}

// CRO file offset 0x8f1d0.
extern "C" ModeResetState *battle_prepare_mode_reset_at_08f1d0(ModeResetState *state)
{
    return cro_target_Battle_words_08f1d8(state, 2848, &cro_address_Battle_08f1f4);
}

// CRO file offset 0x8f1d8.
extern "C" ModeResetState *battle_finish_mode_reset_at_08f1d8(
    volatile ModeResetState *state, unsigned mode, unsigned *target)
{
    if (*target != 2848)
        *target = mode;
    __schedule_barrier();
    state->flag = 0;
    state->value = 0;
    return const_cast<ModeResetState *>(state);
}

struct ExtendedModeResetState {
    unsigned char reserved_000[508];
    unsigned char flag_1fc;
    unsigned char reserved_1fd[79];
    unsigned words[3];
    unsigned char reserved_258[188];
    unsigned char flag_314;
    unsigned char flag_315;
};
struct FlagTripletInitializerState {
    const void *table;
    unsigned first;
    unsigned second;
    unsigned reserved_0c;
    unsigned fourth;
    unsigned fifth;
    unsigned char first_flag;
    unsigned char second_flag;
    unsigned char enabled;
    unsigned last;
};
extern "C" unsigned cro_address_Battle_039418;
extern "C" const unsigned char cro_address_Battle_043574[];
extern "C" ExtendedModeResetState *cro_target_Battle_words_0393ec(
    ExtendedModeResetState *state, unsigned expected, unsigned *mode);
extern "C" FlagTripletInitializerState *cro_target_Battle_words_043544(
    FlagTripletInitializerState *state, unsigned second, unsigned third, const void *table);

// CRO file offset 0x393e4.
extern "C" ExtendedModeResetState *battle_prepare_extended_mode_reset_at_0393e4(ExtendedModeResetState *state)
{
    return cro_target_Battle_words_0393ec(state, 0x1070, &cro_address_Battle_039418);
}

// CRO file offset 0x393ec.
extern "C" ExtendedModeResetState *battle_finish_extended_mode_reset_at_0393ec(
    ExtendedModeResetState *state, unsigned expected, unsigned *mode)
{
    if (*mode != expected)
        *mode = expected;
    __schedule_barrier();
    volatile ExtendedModeResetState *fields = state;
    fields->words[2] = 0;
    fields->words[0] = 0;
    fields->words[1] = 0;
    fields->flag_315 = 0;
    fields->flag_314 = 0;
    fields->flag_1fc = 0;
    return state;
}

// CRO file offset 0x43540.
extern "C" FlagTripletInitializerState *battle_load_flag_triplet_table_at_043540(FlagTripletInitializerState *state, unsigned second, unsigned third)
{
    return cro_target_Battle_words_043544(state, second, third, cro_address_Battle_043574);
}

// CRO file offset 0x43544.
extern "C" FlagTripletInitializerState *battle_finish_flag_triplet_at_043544(
    FlagTripletInitializerState *state, unsigned, unsigned, const void *table)
{
    volatile FlagTripletInitializerState *fields = state;
    fields->first = 0;
    fields->second = 0;
    fields->table = table;
    fields->fourth = 0;
    fields->fifth = 0;
    fields->first_flag = 0;
    __schedule_barrier();
    fields->second_flag = 0;
    fields->enabled = 1;
    fields->last = 0;
    return state;
}

struct FlagPairInitializerState {
    unsigned char reserved_00[20];
    unsigned char flags[3];
};

struct FinalFlagInitializerState {
    unsigned char reserved_000[2708];
    unsigned char final_flag;
};

// CRO file offset 0x531d4.
extern "C" FlagPairInitializerState *battle_store_initializer_flags_at_0531d4(
    FlagPairInitializerState *state, unsigned, unsigned first, unsigned third)
{
    volatile FlagPairInitializerState *fields = state;
    fields->flags[0] = first;
    fields->flags[2] = third;
    return state;
}

// CRO file offset 0x41c4.
extern "C" FinalFlagInitializerState *battle_store_final_initializer_flag_at_0041c4(
    FinalFlagInitializerState *state, unsigned, unsigned value)
{
    state->final_flag = value;
    return state;
}
