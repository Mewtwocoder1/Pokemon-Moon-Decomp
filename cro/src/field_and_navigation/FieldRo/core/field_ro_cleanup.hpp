#ifndef FIELD_RO_CLEANUP_HPP
#define FIELD_RO_CLEANUP_HPP

#include "../../../leaf_fields.hpp"

using cro::field;

struct FieldObject {
    void (**methods)(FieldObject *);
};

extern "C" {
void *cro_target_FieldRo_emitter_00189c(void *handle);
void cro_target_FieldRo_kill_0018ec(void *emitter);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_remove_001194(FieldObject *parent, FieldObject *child);
void cro_target_FieldRo_heap_0010cc(void *);
}

struct EffectState {
    uint8_t unknown_00[16];
    uint32_t value_10;
    uint32_t value_14;
    void *handle;
};

template<unsigned Offset>
static __forceinline void release_object(void *object)
{
    FieldObject *entry = field<FieldObject *>(object, Offset);
    if (entry) {
        entry->methods[1](entry);
        field<FieldObject *>(object, Offset) = 0;
    }
}

#endif
