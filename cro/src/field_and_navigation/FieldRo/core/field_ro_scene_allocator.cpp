#ifdef NON_MATCHING
// Guarded source for the verified instruction windows in the layout manifest.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ViewParams {
    unsigned reserved;
    void *heap, *records, *scene, *source;
};
struct SceneAllocator {
    uint8_t reserved[32];
    void **first;
    void *heap, *records, *allocator, *scene, *source, *member;
    void *secondary_heap, *heaps[4], *secondary_allocator, *allocators[4];
    void **second;
    uint8_t reserved_104[8];
    void *last;
};
struct MemberSetup {
    void *name, *heap, *allocator, *scene;
    unsigned count;
};
typedef void *(*Allocate)(void *, unsigned);
typedef void (*Attach)(void *, void *);
typedef void (*Initialize)(void *, void *, void *);
} // namespace

extern "C" {
extern char cro_address_FieldRo_01c3c8[];
extern char cro_address_FieldRo_01c3cc[];
extern char cro_address_FieldRo_01c3d0[];
extern void *cro_address_FieldRo_01c3d4;
extern char cro_address_FieldRo_01c3d8[];
void *cro_target_FieldRo_heap_001184(void *, int, unsigned, unsigned, unsigned, const char *);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void *cro_target_FieldRo_allocator_00047c(void *, void *);
void *cro_target_FieldRo_construct_01c94c(void *);
void *cro_target_FieldRo_construct_067d5c(void *);
void *cro_target_FieldRo_construct_002e4c(void *);
void *cro_target_FieldRo_construct_01cf64(void *);
unsigned cro_target_FieldRo_count_00118c(void *);
void cro_target_FieldRo_initialize_01c970(void *, MemberSetup *);
}

// File 0x01c114, text +0x01bf94.
extern "C" void field_ro_initialize_scene_allocator(SceneAllocator *scene, const ViewParams *params)
{
    scene->records = params->records;
    scene->scene = params->scene;
    void *heap = cro_target_FieldRo_heap_001184(params->heap, -2, 909312, 0, 0, cro_address_FieldRo_01c3c8);
    scene->heap = heap;
    scene->secondary_heap = cro_target_FieldRo_heap_001184(heap, -2, 729088, 0, 0, cro_address_FieldRo_01c3cc);
    for (int i = 0; i < 4; ++i)
        scene->heaps[i] = cro_target_FieldRo_heap_001184(scene->heap, -2, 40960, 0, 0, cro_address_FieldRo_01c3d0);
    void *allocator = cro_target_FieldRo_alloc_000194(44, scene->heap);
    if (allocator)
        allocator = cro_target_FieldRo_allocator_00047c(allocator, scene->heap);
    scene->allocator = allocator;
    void *source = cro_target_FieldRo_alloc_000194(8, scene->heap);
    bool allocated = source != 0;
    __schedule_barrier();
    __nop();
    if (allocated)
        source = cro_target_FieldRo_construct_01c94c(source);
    scene->source = source;
    field<void *>(source, 4) = params->source;
    allocator = cro_target_FieldRo_alloc_000194(44, scene->heap);
    if (allocator)
        allocator = cro_target_FieldRo_allocator_00047c(allocator, scene->secondary_heap);
    scene->secondary_allocator = allocator;
    for (int i = 0; i < 4; ++i) {
        allocator = cro_target_FieldRo_alloc_000194(44, scene->heap);
        allocated = allocator != 0;
        __schedule_barrier();
        __nop();
        if (allocated)
            allocator = cro_target_FieldRo_allocator_00047c(allocator, scene->heaps[i]);
        scene->allocators[i] = allocator;
    }
    scene->first = static_cast<void **>(field<Allocate>(field<void *>(scene->allocator, 0), 8)(scene->allocator, 96));
    for (int i = 0; i < 24; ++i) {
        void *allocator = scene->allocator;
        cro_address_FieldRo_01c3d4 = allocator;
        void *member = field<Allocate>(field<void *>(allocator, 0), 8)(allocator, 360);
        if (member)
            member = cro_target_FieldRo_construct_067d5c(member);
        scene->first[i] = member;
        void *owner = field<void *>(scene->scene, 12);
        field<Attach>(field<void *>(owner, 0), 16)(owner, member);
    }
    scene->second = static_cast<void **>(field<Allocate>(field<void *>(scene->allocator, 0), 8)(scene->allocator, 16));
    for (int i = 0; i < 4; ++i) {
        void *allocator = scene->allocator;
        cro_address_FieldRo_01c3d4 = allocator;
        void *member = field<Allocate>(field<void *>(allocator, 0), 8)(allocator, 360);
        if (member)
            member = cro_target_FieldRo_construct_067d5c(member);
        scene->second[i] = member;
        void *owner = field<void *>(scene->scene, 12);
        field<Attach>(field<void *>(owner, 0), 16)(owner, member);
    }
    void *member = cro_target_FieldRo_alloc_000194(24, scene->heap);
    allocated = member != 0;
    __schedule_barrier();
    __nop();
    if (allocated)
        member = cro_target_FieldRo_construct_002e4c(member);
    scene->member = member;
    field<Initialize>(field<void *>(member, 0), 8)(member, scene->allocator, scene->heap);
    member = cro_target_FieldRo_alloc_000194(24, scene->heap);
    allocated = member != 0;
    __schedule_barrier();
    __nop();
    if (allocated)
        member = cro_target_FieldRo_construct_01cf64(member);
    scene->last = member;
    MemberSetup setup;
    setup.name = cro_address_FieldRo_01c3d8;
    setup.heap = 0;
    setup.allocator = 0;
    setup.scene = 0;
    setup.count = 0;
    setup.heap = scene->secondary_heap;
    setup.allocator = scene->secondary_allocator;
    setup.scene = scene->scene;
    setup.count = cro_target_FieldRo_count_00118c(scene->records);
    cro_target_FieldRo_initialize_01c970(scene->last, &setup);
}
#endif
