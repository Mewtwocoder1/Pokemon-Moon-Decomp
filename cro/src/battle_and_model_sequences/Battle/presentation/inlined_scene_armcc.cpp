#include "../../../leaf_fields.hpp"

namespace {

typedef unsigned char Byte;

struct DisplayState {
    Byte reserved[8];
    void *display;
    Byte unknown[12];
    void *pane;
};

struct DisplayStateOwner {
    Byte reserved[1364];
    const DisplayState *display_state;
};

struct SceneChild;

struct Scene {
    Byte reserved[1376];
    SceneChild *child;
};

struct SceneOwner {
    Byte reserved[216];
    Scene *scene;
};

struct HalfwordState {
    Byte reserved[26];
    unsigned short first;
    unsigned short second;
};

struct ByteState {
    Byte reserved[16];
    Byte first;
    Byte padding;
    Byte second;
};

struct ByteStateOwner {
    Byte reserved[28];
    const ByteState *state;
};

// The legacy ARM target emits the no-op used at these inlined call boundaries.
__forceinline void inlined_call_boundary()
{
    __schedule_barrier();
    __nop();
    __schedule_barrier();
}

__forceinline Scene *get_scene(const SceneOwner *owner)
{
    Scene *scene = owner->scene;
    inlined_call_boundary();
    return scene;
}

} // namespace

extern "C" void cro_target_Battle_visibility_0004c0(void *display, void *pane, bool visible);
extern "C" void cro_target_Battle_scene_061f80(Scene *scene);
extern "C" void cro_target_Battle_scene_02d648(SceneChild *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_scene_02d524(SceneChild *, unsigned);
extern "C" unsigned cro_target_Battle_scene_02d564(SceneChild *, unsigned);
extern "C" void cro_target_Battle_scene_07a6a4(SceneChild *, unsigned, unsigned);

// CRO file offset 0x3ebac.
extern "C" void battle_hide_display_pane_at_03ebac(const DisplayStateOwner *owner)
{
    const DisplayState *state = owner->display_state;
    inlined_call_boundary();
    void *pane = state->pane;
    __schedule_barrier();
    void *display = state->display;
    __schedule_barrier();
    cro_target_Battle_visibility_0004c0(display, pane, false);
}

// CRO file offset 0x98174.
extern "C" void battle_set_child_byte_at_098174(void *owner, Byte value)
{
    void *state = cro::field<void *>(owner, 1228);
    inlined_call_boundary();
    cro::field<Byte>(state, 295) = value;
}

// CRO file offset 0xaf210.
extern "C" void battle_forward_scene_arguments_at_0af210(
    const SceneOwner *owner, unsigned first, unsigned second, unsigned third)
{
    cro_target_Battle_scene_02d648(get_scene(owner)->child, first, second, third);
}

// CRO file offset 0xaf2c8.
extern "C" void battle_release_scene_resources_at_0af2c8(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xaf2f0.
extern "C" unsigned battle_read_scene_child_slot_at_0af2f0(const SceneOwner *owner, unsigned slot)
{
    return cro_target_Battle_scene_02d524(get_scene(owner)->child, slot);
}

// CRO file offset 0xaf300.
extern "C" unsigned battle_read_scene_child_group_at_0af300(const SceneOwner *owner, unsigned group)
{
    return cro_target_Battle_scene_02d564(get_scene(owner)->child, group);
}

// CRO file offset 0xaf310.
extern "C" void battle_update_scene_child_slot_at_0af310(
    const SceneOwner *owner, unsigned slot, unsigned value)
{
    cro_target_Battle_scene_07a6a4(get_scene(owner)->child, slot, value);
}

// CRO file offset 0xaf4b4.
extern "C" void battle_release_scene_resources_at_0af4b4(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xaf8e0.
extern "C" void battle_release_scene_resources_at_0af8e0(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xafc8c.
extern "C" void battle_release_scene_resources_at_0afc8c(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xafde0.
extern "C" void battle_release_scene_resources_at_0afde0(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xb0580.
extern "C" void battle_release_scene_resources_at_0b0580(const SceneOwner *owner)
{
    cro_target_Battle_scene_061f80(get_scene(owner));
}

// CRO file offset 0xdd928.
extern "C" int battle_read_nested_signed_byte_at_0dd928(const void *owner)
{
    const void *state = cro::field<const void *>(owner, 4);
    inlined_call_boundary();
    const void *params = cro::field<const void *>(state, 12);
    return cro::field<signed char>(params, 120);
}

// CRO file offset 0xdde10.
extern "C" unsigned battle_read_child_byte_at_0dde10(const ByteStateOwner *owner)
{
    const ByteState *state = owner->state;
    inlined_call_boundary();
    return state->first;
}

// CRO file offset 0xdde58.
extern "C" unsigned battle_read_child_byte_at_0dde58(const ByteStateOwner *owner)
{
    const ByteState *state = owner->state;
    inlined_call_boundary();
    return state->second;
}

// CRO file offset 0xdf5c8.
extern "C" unsigned battle_read_state_halfword_at_0df5c8(const HalfwordState *state)
{
    inlined_call_boundary();
    return state->second;
}

// CRO file offset 0xdf5d4.
extern "C" unsigned battle_read_state_halfword_at_0df5d4(const HalfwordState *state)
{
    inlined_call_boundary();
    return state->first;
}

// CRO file offset 0xdf5e0.
extern "C" int battle_read_child_signed_byte_at_0df5e0(const void *owner)
{
    const void *state = cro::field<const void *>(owner, 48);
    inlined_call_boundary();
    return cro::field<signed char>(state, 228);
}

// CRO file offset 0xdfdf4.
extern "C" const void *battle_get_nested_state_at_0dfdf4(const void *owner)
{
    const Byte *state = cro::field<const Byte *>(owner, 208);
    inlined_call_boundary();
    return state + 328;
}
