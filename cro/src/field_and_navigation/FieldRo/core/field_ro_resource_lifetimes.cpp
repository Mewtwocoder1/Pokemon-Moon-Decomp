#include "field_ro_cleanup.hpp"

namespace {
struct ObjectGroup {
    uint8_t reserved[700];
    FieldObject *slots[24];
    unsigned count;
};
struct EdgeState {
    uint8_t reserved[128];
    unsigned flags;
    void *edge;
    void *outline;
    uint8_t reserved_140[3156];
    unsigned enabled;
};
}
extern "C" {
void cro_target_FieldRo_edge_0014f4(void *, unsigned, int);
void cro_target_FieldRo_outline_0014fc(void *, unsigned, int);
void cro_target_FieldRo_clear_06438c(void *);
void cro_target_FieldRo_save_0751c0(void *, void *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void *cro_target_FieldRo_allocate_000194(unsigned, void *);
void *cro_target_FieldRo_singleton_00048c();
bool cro_target_FieldRo_test_068b20(void *, unsigned, unsigned);
void *cro_target_FieldRo_movework_001b1c(const void *, unsigned);
bool cro_target_FieldRo_finished_00082c(uint8_t);
void cro_target_FieldRo_play_001e94(uint8_t, unsigned, int);
void cro_target_FieldRo_update_0701f4(void *);
void cro_target_FieldRo_update_06ff48(void *);
void cro_target_FieldRo_accessor_0001d4(void *);
void cro_target_FieldRo_accessor_0001dc(void *, void *);
void *cro_target_FieldRo_accessor_0001e4(void *, unsigned);
void cro_target_FieldRo_accessor_00025c(void *);
}

// File 0x025568, text +0x0253e8.
extern "C" bool field_ro_initialize_edge_rendering(EdgeState *object)
{
    bool enabled = object->enabled != 0;
    cro_target_FieldRo_edge_0014f4(object->edge, 0, enabled);
    cro_target_FieldRo_outline_0014fc(object->outline, 0, enabled);
    object->flags = 0;
    return true;
}

// File 0x0290a4, text +0x028f24.
extern "C" void field_ro_visit_used_effect_slots(ObjectGroup *group)
{
    const unsigned limit = group->count;
    for (unsigned i = 0; i < limit; ++i) {
        FieldObject *slot = group->slots[i];
        if (slot && field<uint8_t>(slot, 16))
            slot->methods[15](slot);
    }
}

// File 0x02ab84, text +0x02aa04.
extern "C" void field_ro_clear_model_then_group(void *object)
{
    FieldObject *entry = field<FieldObject *>(object, 40);
    if (entry) {
        entry->methods[2](entry);
        release_object<40>(object);
    }
    cro_target_FieldRo_clear_06438c(object);
}

// File 0x04b640, text +0x04b4c0.
extern "C" void field_ro_allocate_member_record(void *object, void *const *args)
{
    void *source = args[1];
    field<void *>(object, 16) = source;
    field<void *>(object, 20) = args[2];
    unsigned *entry = static_cast<unsigned *>(cro_target_FieldRo_allocate_000194(8, field<void *>(source, 4)));
    if (entry)
        *entry = 0;
    field<unsigned *>(object, 24) = entry;
}

// File 0x068ad0, text +0x068950.
extern "C" void * field_ro_read_first_linked_data(void *object)
{
    void *accessor;
    cro_target_FieldRo_accessor_0001d4(&accessor);
    cro_target_FieldRo_accessor_0001dc(&accessor, field<void *>(object, 4));
    void *data = cro_target_FieldRo_accessor_0001e4(&accessor, 0);
    cro_target_FieldRo_accessor_00025c(&accessor);
    return data;
}

// File 0x06a1f8, text +0x06a078.
extern "C" void field_ro_notify_required_member(void *object)
{
    if (!field<void *>(object, 36))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (field<void *>(object, 36))
        field<FieldObject *>(object, 36)->methods[21](field<FieldObject *>(object, 36));
}

// File 0x0897f8, text +0x089678.
extern "C" bool field_ro_is_other_move_kind(const void *entry, unsigned size)
{
    unsigned kind = field<uint8_t>(cro_target_FieldRo_movework_001b1c(entry, size), 1);
    return kind != 14 && kind != 26 && kind != 16 && kind != 17 && kind != 18 && kind != 19 && kind != 20 && kind != 21;
}

// File 0x08d2ac, text +0x08d12c.
extern "C" bool field_ro_is_selected_move_kind(const void *entry, unsigned size)
{
    unsigned kind = field<uint8_t>(cro_target_FieldRo_movework_001b1c(entry, size), 1);
    return kind == 8 || kind == 1 || kind == 2 || kind == 9 || kind == 10 || kind == 12 || kind == 13;
}

#ifdef NON_MATCHING
// File 0x02d7ac, text +0x02d62c.
extern "C" void field_ro_reset_active_object(void *object)
{
    void *entry = field<void *>(object, 40);
    if (entry && field<void *>(object, 72)) {
        cro_target_FieldRo_save_0751c0(entry, &field<uint8_t>(object, 52));
        field<void *>(object, 72) = 0;
    }
    FieldObject *self = static_cast<FieldObject *>(object);
    self->methods[17](self);
    field<unsigned>(object, 48) = 1;
    field<uint8_t>(object, 16) = 0;
}


// File 0x053e9c, text +0x053d1c.
extern "C" void field_ro_visit_unused_effect_slots(ObjectGroup *group)
{
    const unsigned limit = 24;
    for (unsigned i = group->count; i < limit; ++i) {
        FieldObject *slot = group->slots[i];
        if (slot && field<uint8_t>(slot, 16))
            slot->methods[15](slot);
    }
}

// File 0x0588a4, text +0x058724.
extern "C" void field_ro_allocate_member_state(void *object, void *const *args)
{
    void *source = args[1];
    field<void *>(object, 16) = source;
    field<void *>(object, 20) = args[2];
    unsigned *entry = static_cast<unsigned *>(cro_target_FieldRo_allocate_000194(8, field<void *>(source, 4)));
    if (entry)
        *entry = 0;
    else
        entry = 0;
    field<unsigned *>(object, 24) = entry;
    field<unsigned>(object, 28) = 0;
    field<unsigned>(object, 32) = 0;
    field<uint16_t>(object, 36) = 0;
}

// File 0x069b88, text +0x069a08.
extern "C" void field_ro_check_and_set_field_key(void *object, void *system, unsigned key)
{
    if (cro_target_FieldRo_test_068b20(system, key, 0))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    field<unsigned>(object, 32) = key;
}

// File 0x06eba8, text +0x06ea28.
extern "C" void field_ro_play_finished_voice(void *object, unsigned voice)
{
    if (cro_target_FieldRo_finished_00082c(field<unsigned>(object, 256))) {
        cro_target_FieldRo_play_001e94(field<unsigned>(object, 256), voice, 0);
        cro_target_FieldRo_update_0701f4(object);
        cro_target_FieldRo_update_06ff48(object);
    }
}

// File 0x06fe50, text +0x06fcd0.
extern "C" unsigned field_ro_read_inherited_word(void *object)
{
    void *parent = field<void *>(object, 316);
    if (parent)
        return field_ro_read_inherited_word(parent);
    return field<unsigned>(object, 208);
}

// File 0x070680, text +0x070500.
extern "C" uint8_t * field_ro_get_inherited_record(void *object, unsigned index)
{
    void *parent = field<void *>(object, 316);
    if (parent)
        return field_ro_get_inherited_record(parent, index);
    return field<uint8_t *>(object, 256) + 268 * index;
}

// File 0x071ab0, text +0x071930.
extern "C" void * field_ro_initialize_heap_state(void *object, void *root, unsigned mode)
{
    field<void *>(object, 0) = root;
    void *game = cro_target_FieldRo_singleton_00048c();
    void *value = field<void *>(field<void *>(field<void *>(game, 36), 204), 12);
    field<unsigned>(object, 12) = 0;
    field<unsigned>(object, 16) = 0;
    field<unsigned>(object, 20) = 0;
    field<unsigned>(object, 24) = 0;
    field<unsigned>(object, 28) = 0;
    field<void *>(object, 4) = value;
    field<unsigned>(object, 8) = mode;
    return object;
}
#endif
