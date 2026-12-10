typedef unsigned char Byte;

struct SceneFloatState {
    float unknown[1740];
    float value;
};

struct SceneFloatOwner {
    Byte unknown[160];
    const SceneFloatState *child;
};

struct IndexedState {
    Byte active;
    int index;
    unsigned fields[6];
};

// CRO file offset 0x66e0.
extern "C" void battle_clear_configuration_at_0066e0(Byte *state)
{
    *reinterpret_cast<unsigned *>(state + 2812) = 0;
    state[2721] &= ~8u;
}

// CRO file offset 0x3c764.
extern "C" void battle_initialize_timing_at_03c764(Byte *state)
{
    state[188] = 1;
    state[189] = 0;
    reinterpret_cast<unsigned *>(state + 192)[0] = 0;
    reinterpret_cast<unsigned *>(state + 192)[1] = 90;
}

// CRO file offset 0x73a4c. The parent routine branches here when its scale is zero.
extern "C" float battle_read_child_float_at_073a4c(const SceneFloatOwner *state)
{
    return state->child->value;
}

// CRO file offset 0x9a240.
extern "C" void battle_initialize_indexed_state_at_09a240(IndexedState *state)
{
    state->active = 0;
    state->fields[0] = 0;
    state->index = -1;
    state->fields[1] = 0;
    state->fields[2] = 0;
    state->fields[3] = 0;
    state->fields[4] = 0;
    state->fields[5] = 0;
}

// CRO file offset 0xb2f00.
extern "C" void battle_clear_slot_state_at_0b2f00(Byte *state)
{
    state[12034] = 0;
    state[12032] = 0;
    state[12035] &= ~15u;
}

struct SlotCounter {
    Byte reserved;
    Byte active;
    unsigned limit;
    unsigned reserved_word;
    unsigned count;
    Byte slot;
};

// CRO file offset 0x27688.
extern "C" Byte battle_expire_counter_at_027688(SlotCounter *state)
{
    const Byte active = state->active;
    if (active && state->limit != 255 && ++state->count >= state->limit) {
        state->active = 0;
        state->slot = 31;
        return active;
    }
    return 0;
}

// CRO file offset 0x3e3cc.
extern "C" void battle_copy_position_at_03e3cc(Byte *state, const unsigned *position)
{
    unsigned *destination = reinterpret_cast<unsigned *>(state + 84);
    destination[0] = position[0];
    destination[1] = position[1];
    destination[2] = position[2];
    __schedule_barrier();
    state[56] = 1;
}
