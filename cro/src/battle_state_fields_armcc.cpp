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

struct SceneScaleFactors {
    float reserved;
    float multiplier;
    float adjustment;
};

struct SceneScaleOwner {
    Byte reserved_000[160];
    const SceneFloatState *child;
    Byte reserved_0a4[55];
    Byte mode;
    Byte reserved_0dc[36];
    const SceneScaleFactors *factors;
    Byte preset;
};

static __forceinline float scene_preset_scale(Byte preset)
{
    if (preset == 0)
        return 0.65f;
    if (preset != 2)
        return 1.1f;
    return 1.4f;
}

extern "C" float cro_target_Battle_childscale_073a4c(const SceneScaleOwner *);

// CRO file offset 0x739f0. Use the preset scale or read the current child scale.
extern "C" float battle_read_scene_scale(const SceneScaleOwner *state)
{
    if (state->mode == 1)
        return scene_preset_scale(state->preset);
    const SceneScaleFactors *factors = state->factors;
    if (factors->adjustment == 0.0f)
        return cro_target_Battle_childscale_073a4c(state);
    const SceneFloatState *child = state->child;
    const float multiplier = factors->multiplier;
    __schedule_barrier();
    return child->value * multiplier;
}

// CRO file offset 0x73a6c. Blend the scale halfway toward one and apply the adjustment.
extern "C" float battle_read_blended_scene_scale(const SceneScaleOwner *state)
{
    float base = state->child->value;
    if (state->mode == 1)
        base = scene_preset_scale(state->preset);
    const SceneScaleFactors *factors = state->factors;
    const float difference = base - 1.0f;
    const float adjustment = factors->adjustment;
    __schedule_barrier();
    float scale = 1.0f + difference * 0.5f;
    if (adjustment != 0.0f)
        scale = adjustment * scale;
    return scale;
}

struct ScenePendingSlot;
struct ScenePendingSlotMethods {
    unsigned reserved[65];
    void (*finish)(ScenePendingSlot *, unsigned);
};

struct ScenePendingSlot {
    const ScenePendingSlotMethods *methods;
    Byte reserved_004[688];
    const void *resource;
    Byte reserved_2b8[107];
    Byte needs_refresh;
};

struct ScenePendingSlotView {
    Byte reserved[256];
    ScenePendingSlot *slot;
};

struct ScenePendingSlotState {
    Byte reserved[756];
    Byte pending;
    unsigned index;
};

extern "C" void cro_target_Battle_prepareslot_0016e0(ScenePendingSlot *);
extern "C" void cro_target_Battle_refreshslot_0016e8(ScenePendingSlot *);

// CRO file offset 0x73b48. Refresh and finalize the pending slot.
extern "C" void battle_finish_pending_scene_slot(ScenePendingSlotState *state)
{
    if (!state->pending)
        return;

    Byte *base = reinterpret_cast<Byte *>(state);
    const ScenePendingSlotView *entry = reinterpret_cast<const ScenePendingSlotView *>(
        base + state->index * sizeof(ScenePendingSlot *));
    ScenePendingSlot *slot = entry->slot;
    const volatile ScenePendingSlot *pending_slot = slot;
    if (pending_slot->resource) {
        if (pending_slot->needs_refresh) {
            cro_target_Battle_prepareslot_0016e0(slot);
            cro_target_Battle_refreshslot_0016e8(slot);
        }
    }
    slot->methods->finish(slot, 4);
    state->pending = 0;
}
