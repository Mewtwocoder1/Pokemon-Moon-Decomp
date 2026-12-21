typedef unsigned char Byte;

struct FlagRecord {
    unsigned flags;
    unsigned reserved;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_one_000d90(void *);
extern "C" void cro_target_Battle_five_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_three_000f18(void *, float *, unsigned);
extern "C" void cro_target_Battle_two_03cd24(void *, float);

// CRO file offset 0x907fc.
extern "C" bool battle_has_record_flag_at_0907fc(const FlagRecord *state, unsigned index)
{
    if (index >= 42)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return (state[index + 4].flags & 7) != 0;
}

// CRO file offset 0x97844.
extern "C" void battle_update_widget_scalar_at_097844(void *input, void **state)
{
    float value;
    cro_target_Battle_three_000f18(input, &value, 1);
    cro_target_Battle_two_03cd24(state[45], value);
}

// CRO file offset 0x98df8.
extern "C" void battle_start_widget_animation_at_098df8(Byte *state, unsigned slot)
{
    Byte *owner = state;
    void *layout = cro_target_Battle_one_000d90(state);
    if (!layout)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    unsigned animations[2] = {0, 0};
    cro_target_Battle_five_0004c8(layout, 0, animations[slot], true, true);
    owner[148] = slot;
}

struct AnimationChild;

struct AnimationChildOperations {
    unsigned reserved[8];
    bool (*busy)(AnimationChild *);
};

struct AnimationChild {
    const AnimationChildOperations *operations;
};

extern "C" void cro_target_Battle_two_098df8(void *, unsigned);
extern "C" bool cro_target_Battle_one_001b20(void *);

// CRO file offset 0x613d8.
extern "C" void battle_start_first_child_at_0613d8(Byte *state)
{
    unsigned index = 0;
    state[76] = index;
    __schedule_barrier();
    void *child = reinterpret_cast<void **>(state)[10];
    if (child)
        cro_target_Battle_two_098df8(child, index);
}

// CRO file offset 0x9d094.
extern "C" bool battle_is_animation_idle_at_09d094(void **state)
{
    bool ready = !cro_target_Battle_one_001b20(state);
    AnimationChild *child = static_cast<AnimationChild *>(state[263]);
    if (child && ready)
        ready = !child->operations->busy(child);
    return ready;
}

extern "C" void cro_target_Battle_two_000708(void *, unsigned);

// CRO file offset 0x98c08.
extern "C" void battle_enable_animated_panel_at_098c08(Byte *state)
{
    Byte *owner = state;
    cro_target_Battle_two_000708(state, 1);
    void *view = cro_target_Battle_one_000d90(state);
    if (!view)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    unsigned enabled = 1;
    cro_target_Battle_five_0004c8(view, 0, enabled, enabled, enabled);
    owner[172] = enabled;
}
