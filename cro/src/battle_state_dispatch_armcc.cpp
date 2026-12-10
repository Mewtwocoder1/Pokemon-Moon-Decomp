typedef unsigned char Byte;
struct Subsystem;
struct SubsystemMethods {
    void (*unknown[30])();
    int (*read_state)(Subsystem *);
    int (*read_result)(Subsystem *);
};
struct Subsystem {
    const SubsystemMethods *methods;
};
struct Owner {
    Byte unknown[112];
    Subsystem *subsystem;
};
extern "C" void cro_target_Battle_two_06cd70(void *, unsigned);
extern "C" void cro_target_Battle_two_06b13c(void *, unsigned);
extern "C" void cro_target_Battle_two_079558(void *, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

struct Entry {
    Byte key;
    Byte value;
};
extern "C" void cro_target_Battle_two_070a00(void *, unsigned);
extern "C" void cro_target_Battle_two_06a73c(void *, unsigned);
extern "C" void cro_target_Battle_two_06be48(void *, unsigned);

// CRO file offset 0x6d8ec.
extern "C" void battle_select_mode_at_06d8ec(Byte *state)
{
    if (state[48] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06cd70(state, 7);
    else
        cro_target_Battle_two_06cd70(state, 6);
    state[48] = 1;
}

// CRO file offset 0x6e44c.
extern "C" void battle_select_mode_at_06e44c(Byte *state)
{
    if (state[48] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06b13c(state, 5);
    else
        cro_target_Battle_two_06b13c(state, 4);
    state[48] = 1;
}

// CRO file offset 0x6d57c.
extern "C" bool battle_advance_mode_at_06d57c(Byte *state)
{
    if (state[48] == 1) {
        state[56] = 1;
    } else if (state[48] == 2) {
        cro_target_Battle_two_079558(state, 3);
    } else {
        return false;
    }
    return true;
}

// CRO file offset 0x6e574.
extern "C" bool battle_is_subsystem_active_at_06e574(Owner *owner)
{
    if (owner->subsystem && owner->subsystem->methods->read_result(owner->subsystem) == 2)
        return false;
    int state = owner->subsystem->methods->read_state(owner->subsystem);
    return state != 3 && state != 2;
}

// CRO file offset 0x7f0bc.
extern "C" void battle_set_entry_at_07f0bc(Entry *entries, unsigned index, Byte key, Byte value)
{
    if (index < 24) {
        entries[index].key = key;
        entries[index].value = value;
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }
}

// CRO file offset 0x44634.
extern "C" void battle_select_mode_at_044634(Byte *state)
{
    if (state[52] != 0)
        return;
    if (state[44] <= 2)
        cro_target_Battle_two_070a00(state, 6);
    else
        cro_target_Battle_two_070a00(state, 5);
    state[52] = 1;
}

// CRO file offset 0x558d0.
extern "C" void battle_select_mode_at_0558d0(Byte *state)
{
    if (state[52] != 0)
        return;
    if (state[44] <= 3)
        cro_target_Battle_two_06a73c(state, 7);
    else
        cro_target_Battle_two_06a73c(state, 6);
    state[52] = 1;
}

// CRO file offset 0x6145c.
extern "C" void battle_select_mode_at_06145c(Byte *state)
{
    if (state[104] != 0)
        return;
    if (state[40] <= 2)
        cro_target_Battle_two_06be48(state, 7);
    else
        cro_target_Battle_two_06be48(state, 6);
    state[104] = 1;
}
