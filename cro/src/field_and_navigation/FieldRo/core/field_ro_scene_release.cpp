#include "field_ro_cleanup.hpp"

extern "C" void cro_target_FieldRo_destroy_0018f4(void *model);
extern "C" int cro_target_FieldRo_detach_058064(void *object);

template<unsigned Offset, typename T>
struct SceneField {
    uint8_t prefix[Offset];
    T value;
};

template<unsigned Offset>
static __forceinline FieldObject *scene_child(void *object)
{
    return static_cast<SceneField<Offset, FieldObject *> *>(object)->value;
}

template<unsigned Offset>
static __forceinline void release_child(void *object)
{
    SceneField<Offset, FieldObject *> *slot = static_cast<SceneField<Offset, FieldObject *> *>(object);
    if (slot->value) {
        slot->value->methods[1](slot->value);
        slot->value = 0;
    }
}

template<unsigned Parents, unsigned Slot, unsigned Child>
static __forceinline void detach(void *object)
{
    FieldObject **parents = static_cast<SceneField<Parents, FieldObject **> *>(object)->value;
    cro_target_FieldRo_remove_001194(parents[Slot], scene_child<Child>(object));
}

template<unsigned Parents, unsigned Child>
static __forceinline void detach_and_release(void *object)
{
    detach<Parents, 0, Child>(object);
    release_child<Child>(object);
}

template<unsigned Start>
static __forceinline void release_scene(void *object)
{
    detach<Start + 20, 4, Start + 16>(object);
    release_child<Start>(object);
    detach_and_release<Start + 20, Start + 8>(object);
    detach_and_release<Start + 20, Start + 12>(object);
    release_child<Start + 4>(object);
}

// File 0x043330, text +0x0431b0. Also at 0x045ed4.
extern "C" int field_ro_release_scene(void *object)
{
    release_scene<20>(object);
    return 1;
}

// File 0x03c6d4, text +0x03c554. Also at 0x043fd4.
extern "C" int field_ro_release_linked_scene(void *object)
{
    detach<40, 4, 36>(object);
    detach<40, 0, 32>(object);
    release_child<28>(object);
    release_child<32>(object);
    release_child<16>(object);
    SceneField<20, uint32_t[2]> *pair = static_cast<SceneField<20, uint32_t[2]> *>(object);
    if (pair->value[1] && pair->value[0]) {
        pair->value[1] = 0;
        pair->value[0] = 0;
    }
    return 1;
}

static __forceinline void kill_emitter(EffectState *state)
{
    if (cro_target_FieldRo_emitter_00189c(state->handle))
        cro_target_FieldRo_kill_0018ec(cro_target_FieldRo_emitter_00189c(state->handle));
}

static __forceinline void release_handle(EffectState *state)
{
    if (state->handle) {
        cro_target_FieldRo_delete_000184(state->handle);
        state->handle = 0;
    }
}

static __forceinline int finish_effect(EffectState *state)
{
    release_handle(state);
    if (state->value_14 && state->value_10) {
        state->value_14 = 0;
        state->value_10 = 0;
    }
    return 1;
}

// File 0x03b0b8, text +0x03af38.
extern "C" int field_ro_release_enabled_effect(EffectState *state)
{
    if (field<uint32_t>(state, 32))
        kill_emitter(state);
    return finish_effect(state);
}

// File 0x048bbc, text +0x048a3c.
extern "C" int field_ro_release_optional_effect(EffectState *state)
{
    if (state->handle) {
        kill_emitter(state);
        release_handle(state);
    }
    if (state->value_14)
        state->value_14 = 0;
    if (state->value_10)
        state->value_10 = 0;
    return 1;
}

#ifdef NON_MATCHING
// File 0x04b580, text +0x04b400. Also at 0x04bde8.
extern "C" int field_ro_release_active_effect(EffectState *state)
{
    const bool active = cro_target_FieldRo_emitter_00189c(state->handle)
        && field<int>(cro_target_FieldRo_emitter_00189c(state->handle), 4) > 0;
    if (active)
        cro_target_FieldRo_kill_0018ec(cro_target_FieldRo_emitter_00189c(state->handle));
    return finish_effect(state);
}
#endif

struct EffectScene : EffectState {
    uint32_t word_1c;
    FieldObject *owner;
    FieldObject *member_24;
    FieldObject *first;
    FieldObject *second;
    FieldObject *child;
    FieldObject **parents;
};

static __forceinline void release_effect_children(EffectScene *scene)
{
    cro_target_FieldRo_remove_001194(scene->parents[4], scene->child);
    if (scene->owner) {
        scene->owner->methods[1](scene->owner);
        scene->owner = 0;
    }
    cro_target_FieldRo_remove_001194(scene->parents[0], scene->first);
    if (scene->first) {
        scene->first->methods[1](scene->first);
        scene->first = 0;
    }
    cro_target_FieldRo_remove_001194(scene->parents[0], scene->second);
    if (scene->second) {
        scene->second->methods[1](scene->second);
        scene->second = 0;
    }
    if (scene->member_24) {
        scene->member_24->methods[1](scene->member_24);
        scene->member_24 = 0;
    }
}

// File 0x0451f8, text +0x045078.
extern "C" int field_ro_release_effect_scene(EffectScene *state)
{
    kill_emitter(state);
    release_effect_children(state);
    return finish_effect(state);
}

#ifdef NON_MATCHING
// File 0x041b28, text +0x0419a8.
extern "C" int field_ro_release_scene_owner(EffectScene *state)
{
    FieldObject *owner = reinterpret_cast<FieldObject *>(state);
    owner->methods[6](owner);
    release_effect_children(state);
    return finish_effect(state);
}
#endif

// File 0x042350, text +0x0421d0.
extern "C" int field_ro_release_model_pair(uint8_t *object)
{
    detach<248, 4, 244>(object);
    cro_target_FieldRo_destroy_0018f4(object + 16);
    detach_and_release<248, 236>(object);
    detach_and_release<248, 240>(object);
    release_child<232>(object);
    return 1;
}

// File 0x04649c, text +0x04631c.
extern "C" int field_ro_release_model_child(uint8_t *object)
{
    detach<244, 4, 240>(object);
    cro_target_FieldRo_destroy_0018f4(object + 16);
    detach_and_release<244, 236>(object);
    release_child<232>(object);
    return 1;
}

// File 0x058064, text +0x057ee4.
extern "C" int field_ro_release_optional_children(uint8_t *object)
{
    detach<248, 4, 244>(object);
    cro_target_FieldRo_destroy_0018f4(object + 16);
    if (scene_child<236>(object))
        detach_and_release<248, 236>(object);
    if (scene_child<240>(object))
        detach_and_release<248, 240>(object);
    release_child<232>(object);
    return 1;
}

// File 0x046970, text +0x0467f0. Also at 0x046e40.
extern "C" int field_ro_release_extra_children(void *object)
{
    detach_and_release<248, 296>(object);
    detach_and_release<248, 300>(object);
    return cro_target_FieldRo_detach_058064(object);
}

// File 0x056770, text +0x0565f0.
extern "C" void field_ro_release_single_child(void *object)
{
    if (field<FieldObject *>(object, 8)) {
        void *owner = field<void *>(object, 4);
        FieldObject **parents = field<FieldObject **>(owner, 32);
        cro_target_FieldRo_remove_001194(parents[0], field<FieldObject *>(object, 8));
        release_child<8>(object);
    }
}
