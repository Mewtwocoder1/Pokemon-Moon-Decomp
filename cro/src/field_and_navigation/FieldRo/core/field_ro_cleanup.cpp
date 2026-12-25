#include "field_ro_cleanup.hpp"

struct SceneChildren {
    uint8_t unknown_00[16];
    FieldObject *owner;
    FieldObject *member_14;
    FieldObject *first;
    FieldObject *second;
    FieldObject *child_20;
    FieldObject **parents;
};

// File 0x03d024, text +0x03cea4. Shared sites are in cpp_branch_sites.tsv.
extern "C" int field_ro_release_effect(EffectState *object)
{
    if (cro_target_FieldRo_emitter_00189c(object->handle))
        cro_target_FieldRo_kill_0018ec(cro_target_FieldRo_emitter_00189c(object->handle));
    if (object->handle) {
        cro_target_FieldRo_delete_000184(object->handle);
        object->handle = 0;
    }
    if (object->value_14 && object->value_10) {
        object->value_14 = 0;
        object->value_10 = 0;
    }
    return 1;
}

// File 0x040318, text +0x040198.
extern "C" int field_ro_remove_scene_children(SceneChildren *object)
{
    cro_target_FieldRo_remove_001194(object->parents[4], object->child_20);
    object->owner->methods[2](object->owner);
    cro_target_FieldRo_remove_001194(object->parents[0], object->first);
    release_object<24>(object);
    cro_target_FieldRo_remove_001194(object->parents[0], object->second);
    release_object<28>(object);
    release_object<16>(object);
    release_object<20>(object);
    return 1;
}

template<unsigned Heap>
static __forceinline int release_heap(uint8_t *object)
{
    FieldObject *owner = field<FieldObject *>(object, Heap + 36);
    if (owner) {
        owner->methods[6](owner);
        field<FieldObject *>(object, Heap + 36) = 0;
    }
    cro_target_FieldRo_heap_0010cc(object + Heap);
    return 1;
}

// File 0x03a414, text +0x03a294.
extern "C" int field_ro_release_heap(uint8_t *object)
{
    return release_heap<16>(object);
}

// File 0x0460e8, text +0x045f68.
extern "C" int field_ro_release_heap_at_20(uint8_t *object)
{
    return release_heap<20>(object);
}

template<unsigned Offset, unsigned Count>
static __forceinline void clear_objects(uint8_t *object)
{
    for (unsigned i = 0; i < Count; ++i) {
        uint8_t *base = object + i * 4;
        FieldObject *entry = field<FieldObject *>(base, Offset);
        if (entry) {
            entry->methods[2](entry);
            entry = field<FieldObject *>(base, Offset);
            if (entry) {
                entry->methods[1](entry);
                field<FieldObject *>(base, Offset) = 0;
            }
        }
    }
}

// File 0x053ee8, text +0x053d68.
extern "C" void field_ro_clear_objects_184_32(uint8_t *object)
{
    clear_objects<184, 32>(object);
}

// File 0x053fe0, text +0x053e60.
extern "C" void field_ro_clear_objects_312_24(uint8_t *object)
{
    clear_objects<312, 24>(object);
}

// File 0x054038, text +0x053eb8.
extern "C" void field_ro_clear_objects_800_16(uint8_t *object)
{
    clear_objects<800, 16>(object);
}

// File 0x054090, text +0x053f10.
extern "C" void field_ro_clear_objects_604_24(uint8_t *object)
{
    clear_objects<604, 24>(object);
}

// File 0x0540e8, text +0x053f68.
extern "C" void field_ro_clear_objects_540_16(uint8_t *object)
{
    clear_objects<540, 16>(object);
}
