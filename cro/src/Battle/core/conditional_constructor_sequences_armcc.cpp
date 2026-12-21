#include <stddef.h>
template<class T> static inline T &capture_field(void *base, unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base) + offset);
}
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_append_078500(void *, void **);
extern "C" void *cro_target_Battle_constructor_028128(void *, void *);
extern "C" void *cro_target_Battle_constructor_0289dc(void *);
extern "C" void *cro_target_Battle_constructor_0298a0(void *, void *);
extern "C" void *cro_target_Battle_constructor_0432ac(void *, void *);
extern "C" void *cro_target_Battle_constructor_045c78(void *, void *);
extern "C" void *cro_target_Battle_constructor_049adc(void *, void *);
extern "C" void *cro_target_Battle_constructor_098e60(void *, void *);
extern "C" void *cro_target_Battle_constructor_09f94c(void *, void *);
extern "C" void *cro_target_Battle_constructor_0a144c(void *, void *);
extern "C" void *cro_target_Battle_constructor_0a31e0(void *, void *);
extern "C" void *cro_target_Battle_constructor_0a5134(void *, void *);

// CRO file offsets 0x33be8–0x33c18. Allocate and conditionally construct the original resource.
extern "C" void battle_conditional_constructor_033c04_conditional_heap(void *owner)
{
    typedef void *(*HeapQuery)(void *);
    void *heap = capture_field<HeapQuery>(capture_field<void *>(owner, 0), 324)(owner);
    void *memory = cro_target_Battle_allocate_000210(16, heap);
    memory = memory ? cro_target_Battle_constructor_049adc(memory, owner) : 0;
    cro_target_Battle_append_078500(capture_field<void *>(owner, 516), &memory);
}

// CRO file offsets 0x33ecc–0x33efc. Allocate and conditionally construct the original resource.
extern "C" void battle_conditional_constructor_033ee8_conditional_heap(void *owner)
{
    typedef void *(*HeapQuery)(void *);
    void *heap = capture_field<HeapQuery>(capture_field<void *>(owner, 0), 324)(owner);
    void *memory = cro_target_Battle_allocate_000210(16, heap);
    memory = memory ? cro_target_Battle_constructor_028128(memory, owner) : 0;
    cro_target_Battle_append_078500(capture_field<void *>(owner, 520), &memory);
}

// CRO file offsets 0x34024–0x34054. Allocate and conditionally construct the original resource.
extern "C" void battle_conditional_constructor_034040_conditional_heap(void *owner)
{
    typedef void *(*HeapQuery)(void *);
    void *heap = capture_field<HeapQuery>(capture_field<void *>(owner, 0), 324)(owner);
    void *memory = cro_target_Battle_allocate_000210(36, heap);
    memory = memory ? cro_target_Battle_constructor_0298a0(memory, owner) : 0;
    cro_target_Battle_append_078500(capture_field<void *>(owner, 524), &memory);
}

// CRO file offsets 0x3405c–0x3408c. Allocate and conditionally construct the original resource.
extern "C" void battle_conditional_constructor_034078_conditional_heap(void *owner)
{
    typedef void *(*HeapQuery)(void *);
    void *heap = capture_field<HeapQuery>(capture_field<void *>(owner, 0), 324)(owner);
    void *memory = cro_target_Battle_allocate_000210(12, heap);
    memory = memory ? cro_target_Battle_constructor_045c78(memory, owner) : 0;
    cro_target_Battle_append_078500(capture_field<void *>(owner, 524), &memory);
}

// CRO file offsets 0x340c4–0x340f4. Allocate and conditionally construct the original resource.
extern "C" void battle_conditional_constructor_0340e0_conditional_heap(void *owner)
{
    typedef void *(*HeapQuery)(void *);
    void *heap = capture_field<HeapQuery>(capture_field<void *>(owner, 0), 324)(owner);
    void *memory = cro_target_Battle_allocate_000210(20, heap);
    memory = memory ? cro_target_Battle_constructor_0432ac(memory, owner) : 0;
    cro_target_Battle_append_078500(capture_field<void *>(owner, 520), &memory);
}

// CRO file offsets 0x30b98–0x30bb4. Allocate and conditionally construct the original resource.
extern "C" bool battle_conditional_constructor_030ba8_assignment(void *owner, void *heap)
{
    void *memory = cro_target_Battle_allocate_000210(176, heap);
    if (memory)
        memory = cro_target_Battle_constructor_098e60(memory, static_cast<unsigned char *>(owner) + 60);
    capture_field<void *>(owner, 40) = memory;
    return memory != 0;
}

// CRO file offsets 0x6c278–0x6c294. Allocate and conditionally construct the original resource.
extern "C" bool battle_conditional_constructor_06c288_assignment(void *owner, void *heap)
{
    void *memory = cro_target_Battle_allocate_000210(456, heap);
    if (memory)
        memory = cro_target_Battle_constructor_0a144c(memory, static_cast<unsigned char *>(owner) + 192);
    capture_field<void *>(owner, 48) = memory;
    return memory != 0;
}

// CRO file offsets 0x6ad68–0x6ad84. Allocate and conditionally construct the original resource.
extern "C" bool battle_conditional_constructor_06ad78_assignment(void *owner, void *heap, void *request)
{
    void *memory = cro_target_Battle_allocate_000210(384, heap);
    if (memory)
        memory = cro_target_Battle_constructor_0a31e0(memory, request);
    capture_field<void *>(owner, 40) = memory;
    return memory != 0;
}

// CRO file offsets 0x6c760–0x6c77c. Allocate and conditionally construct the original resource.
extern "C" bool battle_conditional_constructor_06c770_assignment(void *owner, void *heap, void *request)
{
    void *memory = cro_target_Battle_allocate_000210(248, heap);
    if (memory)
        memory = cro_target_Battle_constructor_09f94c(memory, request);
    capture_field<void *>(owner, 40) = memory;
    return memory != 0;
}

// CRO file offsets 0x87e0c–0x87e38. Allocate and conditionally construct the original resource.
extern "C" void * battle_conditional_constructor_087e20_assignment(void *owner, void *heap)
{
    for (unsigned i=0; i<24; ++i) {
        void *memory = cro_target_Battle_allocate_000210(768, heap);
        if (memory)
            memory = cro_target_Battle_constructor_0289dc(memory);
        capture_field<void *>(owner, 228 + 4*i) = memory;
    }
    return owner;
}
