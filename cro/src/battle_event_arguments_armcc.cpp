typedef unsigned char Byte;
struct EventOwner {
    unsigned reserved[3];
    void *context;
};
struct EventArguments {
    unsigned first;
    unsigned second;
    unsigned third;
};

extern "C" void *cro_target_Battle_two_09003c(void *, unsigned);
extern "C" void *cro_target_Battle_three_041050(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_08c490(void *, const unsigned *);
extern "C" void cro_target_Battle_two_031198(void *, const unsigned *);
extern "C" void cro_target_Battle_three_08d554(void *, Byte, unsigned short);

extern "C" void cro_target_Battle_two_08dcec(void *, Byte);

// CRO file offset 0x5a30.
extern "C" bool battle_apply_event_byte_at_005a30(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    // Keep both argument loads before the byte conversions.
    __schedule_barrier();
    void *context = state->context;
    const Byte slot = first;
    const Byte value = second;
    __schedule_barrier();
    cro_target_Battle_two_08dcec(cro_target_Battle_two_09003c(context, slot), value);
    return true;
}

// CRO file offset 0x6560.
extern "C" bool battle_apply_event_halfword_at_006560(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const Byte value = arguments->second;
    void *slot = cro_target_Battle_two_09003c(state->context, static_cast<Byte>(arguments->first));
    cro_target_Battle_three_08d554(slot, value, static_cast<unsigned short>(arguments->third));
    return true;
}

// CRO file offset 0x83ac.
extern "C" bool battle_apply_event_payload_at_0083ac(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    unsigned payload = arguments->third;
    void *context = cro_target_Battle_three_041050(state->context, static_cast<Byte>(second), static_cast<Byte>(first));
    cro_target_Battle_two_08c490(context, &payload);
    return true;
}

// CRO file offset 0xbda8.
extern "C" bool battle_apply_event_payload_at_00bda8(EventOwner *state, unsigned, const EventArguments *arguments)
{
    const unsigned first = arguments->first;
    const unsigned second = arguments->second;
    unsigned payload = arguments->third;
    void *context = cro_target_Battle_three_041050(state->context, static_cast<Byte>(second), static_cast<Byte>(first));
    cro_target_Battle_two_031198(context, &payload);
    return true;
}

// CRO file offset 0x43430.
extern "C" void battle_clear_event_flag_at_043430(Byte *state, unsigned kind)
{
    if (!state[25])
        return;
    if (kind == 126 || kind == 128 || kind == 125 || kind == 127)
        state[26] = 0;
}

// CRO file offset 0x4358c.
extern "C" void battle_clear_event_flag_at_04358c(Byte *state, unsigned kind)
{
    if (!state[25])
        return;
    if (kind == 126 || kind == 128 || kind == 125 || kind == 127)
        state[26] = 0;
}

// CRO file offset 0x887e8.
extern "C" void *battle_read_checked_event_at_0887e8(void *const *state, unsigned index)
{
    if (index >= 24)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!state[33 + index])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return state[33 + index];
}

// CRO file offset 0x9003c.
extern "C" void *battle_read_checked_event_at_09003c(void *const *state, unsigned index)
{
    if (index >= 24)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!state[33 + index])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return state[33 + index];
}
