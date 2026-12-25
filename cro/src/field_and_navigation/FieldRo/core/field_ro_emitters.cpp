#ifdef NON_MATCHING
// See the emitter register and position-copy gaps in field_ro_blockers.tsv.
#include "../../../leaf_fields.hpp"
#include <stddef.h>

extern "C" void *cro_target_FieldRo_allocate_000194(size_t, void *);

struct EmitterHandle {
    EmitterHandle() : set(0) {}

    static __forceinline void *operator new(size_t size, void *heap) throw()
    {
        return cro_target_FieldRo_allocate_000194(size, heap);
    }

    void *set;
    uint32_t word_04;
};

struct EmitterArgs {
    uint32_t word_00;
    void *owner;
    void *system;
    float position[3];
};

struct EmitterState {
    uint8_t prefix[16];
    void *owner;
    void *system;
    EmitterHandle *handle;
    float position[3];
};

extern "C" int cro_target_FieldRo_create_00188c(void *, EmitterHandle *, const float *,
                                               int, int, uint8_t, uint32_t);

template<int Id, bool Copy>
static __forceinline int create_emitter(EmitterState *state, const EmitterArgs *args)
{
    if (Copy) {
        state->position[0] = args->position[0];
        state->position[1] = args->position[1];
        state->position[2] = args->position[2];
    }
    state->owner = args->owner;
    state->system = args->system;
    state->handle = new (cro::field<void *>(state->owner, 4)) EmitterHandle;
    return cro_target_FieldRo_create_00188c(state->system, state->handle,
                                            Copy ? state->position : args->position, 0, Id, 0, ~0u);
}

// File 0x040484, text +0x040304.
extern "C" int field_ro_create_emitter_13(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<13, false>(state, args);
}

// File 0x041c84, text +0x041b04.
extern "C" int field_ro_create_emitter_12(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<12, false>(state, args);
}

// File 0x0485e4, text +0x048464.
extern "C" int field_ro_create_emitter_21(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<21, false>(state, args);
}

// File 0x048c7c, text +0x048afc.
extern "C" int field_ro_create_emitter_22(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<22, false>(state, args);
}

// File 0x03e3b8, text +0x03e238.
extern "C" int field_ro_create_emitter_11(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<11, true>(state, args);
}

// File 0x046f10, text +0x046d90.
extern "C" int field_ro_create_emitter_18(EmitterState *state, const EmitterArgs *args)
{
    return create_emitter<18, true>(state, args);
}
#endif
