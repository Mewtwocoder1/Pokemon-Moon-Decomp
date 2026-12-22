#include "field_ro_cleanup.hpp"
#include "field_ro_grid_state.hpp"

namespace {
struct ModelChoice {
    uint8_t reserved[140];
    void *models[3];
    uint8_t reserved_152[32];
    uint8_t index;
};
struct ModelResources {
    uint8_t reserved[68];
    unsigned active;
    FieldObject *view;
    void *modules[3];
    unsigned first, second;
    void *member_a;
    uint8_t *array_a;
    unsigned a,b,c;
    void *member_b;
    uint8_t *array_b;
    unsigned d,e,f;
};
struct ResourcePair {
    void *member;
    void *array;
    unsigned a,b,c;
};
typedef void (*SetModel)(void *, unsigned, unsigned, unsigned);
} // namespace

extern "C" {
void *cro_target_FieldRo_game_00048c();
void cro_target_FieldRo_array_00045c(void *);
void *cro_target_FieldRo_ro_00120c();
void cro_target_FieldRo_dispose_001214(void *, void *);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void cro_target_FieldRo_create_05fdfc(void *, unsigned, void *, bool);
bool cro_target_FieldRo_finished_058498(void *);
bool cro_target_FieldRo_created_0010f4(void *);
void cro_target_FieldRo_detach_059de8(void *, void *);
void cro_target_FieldRo_destroy_0018f4(void *);
bool cro_target_FieldRo_query_0721ac(void *);
bool cro_target_FieldRo_query_071db0(void *);
void cro_target_FieldRo_update_054cd4(void *);
void cro_target_FieldRo_update_054bb4(void *);
bool cro_target_FieldRo_query_0762f0(void *);
bool cro_target_FieldRo_query_07613c(void *);
bool cro_target_FieldRo_query_06a13c(void *);
void cro_target_FieldRo_clear_03e038(void *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void *cro_target_FieldRo_process_001b5c(void *);
void *cro_target_FieldRo_alloc_000474(unsigned, void *);
void *cro_target_FieldRo_movework_0011cc(void *, unsigned);
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
void *cro_target_FieldRo_lookup_04fad0(void *);
void cro_target_FieldRo_flag_04fe94(void *, unsigned, bool);
}

// File 0x07b3f0, text +0x07b270.
extern "C" void field_ro_release_scene_resources(void *object)
{
    release_object<228>(object);
    cro_target_FieldRo_clear_03e038(field<void *>(object, 216));
    release_object<216>(object);
    ResourcePair *pair = field<ResourcePair *>(object, 212);
    if (pair) {
        if (pair->array) {
            cro_target_FieldRo_array_00045c(pair->array);
            pair->array = 0;
        }
        if (pair->member) {
            cro_target_FieldRo_delete_000184(pair->member);
            pair->member = 0;
        }
        pair->a = 0;
        pair->b = 0;
        pair->c = 0;
        cro_target_FieldRo_delete_000184(pair);
        field<ResourcePair *>(object, 212) = 0;
    }
    release_object<208>(object);
    release_object<204>(object);
}

// File 0x0843b4, text +0x084234.
extern "C" bool field_ro_query_selected_model(ModelChoice *object)
{
    if (object->index != 3 && cro_target_FieldRo_created_0010f4(object->models[object->index])) {
        void *model = object->models[object->index];
        typedef unsigned (*Query)(void *);
        return field<Query *>(model, 0)[6](model) != 0;
    }
    return false;
}

#ifdef NON_MATCHING
// File 0x01e614, text +0x01e494.
extern "C" void field_ro_release_model_group_resources(ModelResources *object)
{
    FieldObject *view = object->view;
    object->first = 0;
    object->second = 0;
    if (view) {
        view->methods[1](view);
        object->view = 0;
    }
    if (object->array_a) {
        cro_target_FieldRo_array_00045c(object->array_a - 8);
        object->array_a = 0;
    }
    if (object->member_a) {
        cro_target_FieldRo_delete_000184(object->member_a);
        object->member_a = 0;
    }
    object->a = 0;
    object->b = 0;
    object->c = 0;
    if (object->array_b) {
        cro_target_FieldRo_array_00045c(object->array_b - 8);
        object->array_b = 0;
    }
    if (object->member_b) {
        cro_target_FieldRo_delete_000184(object->member_b);
        object->member_b = 0;
    }
    object->d = 0;
    object->e = 0;
    object->f = 0;
    void *manager = cro_target_FieldRo_ro_00120c();
    for (unsigned i = 0; i < 3; ++i) {
        void *module = object->modules[i];
        if (module)
            cro_target_FieldRo_dispose_001214(manager, module);
    }
    object->active = 0;
}

// File 0x02cc14, text +0x02ca94.
extern "C" bool field_ro_advance_resource_shutdown(void *object)
{
    switch (field<unsigned>(object, 12)) {
    case 0:
        if (field<void *>(object, 108)) {
            void *manager = field<void *>(field<void *>(cro_target_FieldRo_game_00048c(), 44), 216);
            cro_target_FieldRo_release_06fe6c(manager, field<void *>(object, 108));
            field<void *>(object, 108) = 0;
        }
        if (field<void *>(object, 112)) {
            void *manager = field<void *>(field<void *>(cro_target_FieldRo_game_00048c(), 44), 216);
            cro_target_FieldRo_release_06fe6c(manager, field<void *>(object, 112));
            field<void *>(object, 112) = 0;
        }
        ++field<unsigned>(object, 12);
        return false;
    case 1:
        cro_target_FieldRo_create_05fdfc(field<void *>(field<void *>(cro_target_FieldRo_game_00048c(), 44), 216), 52, field<void *>(object, 16), true);
        cro_target_FieldRo_create_05fdfc(field<void *>(field<void *>(cro_target_FieldRo_game_00048c(), 44), 216), 53, field<void *>(object, 16), true);
        ++field<unsigned>(object, 12);
        break;
    }
    return true;
}

// File 0x03dfb8, text +0x03de38.
extern "C" void field_ro_release_completed_slots(void *object)
{
    if (field<uint8_t>(object, 400)) {
        for (unsigned i = 0; i < 44; ++i) {
            FieldObject *&slot = (&field<FieldObject *>(object, 4))[i];
            if (slot) {
                if (cro_target_FieldRo_finished_058498(slot)) {
                    slot->methods[4](slot);
                    if (slot) {
                        slot->methods[1](slot);
                        slot = 0;
                    }
                } else {
                    slot->methods[5](slot);
                }
            }
        }
    }
}

// File 0x042d58, text +0x042bd8.
extern "C" bool field_ro_release_actor_model(void *object)
{
    if (cro_target_FieldRo_created_0010f4(&field<uint8_t>(object, 36))) {
        cro_target_FieldRo_detach_059de8(field<void *>(object, 32), field<void *>(object, 40));
        cro_target_FieldRo_destroy_0018f4(&field<uint8_t>(object, 36));
    }
    for (unsigned i = 0; i < 2; ++i) {
        FieldObject *&slot = (&field<FieldObject *>(object, 256))[i];
        if (slot) {
            cro_target_FieldRo_remove_001194(*field<FieldObject **>(object, 268), slot);
            if (slot) {
                slot->methods[1](slot);
                slot = 0;
            }
        }
    }
    release_object<252>(object);
    if (field<void *>(object, 24)) {
        cro_target_FieldRo_delete_000184(field<void *>(object, 24));
        field<void *>(object, 24) = 0;
    }
    if (field<void *>(object, 20) && field<void *>(object, 16)) {
        field<void *>(object, 20) = 0;
        field<void *>(object, 16) = 0;
    }
    return true;
}

// File 0x051d78, text +0x051bf8.
extern "C" void field_ro_release_attached_model_pairs(void *object)
{
    void *group = field<void *>(object, 80);
    if (group) {
        for (unsigned i = 0; i < 4; ++i) {
            FieldObject *&slot = (&field<FieldObject *>(object, 1124))[i];
            if (slot) {
                slot->methods[2](slot);
                if (slot) {
                    slot->methods[1](slot);
                    slot = 0;
                }
            }
            FieldObject *entry = (&field<FieldObject *>(group, 608))[i];
            if (entry) {
                entry->methods[2](entry);
                entry->methods[1](entry);
            }
            (&field<FieldObject *>(group, 608))[i] = 0;
        }
    }
}

// File 0x074ed4, text +0x074d54.
extern "C" bool field_ro_update_object_grid(ObjectGrid *object)
{
    cro_target_FieldRo_update_054cd4(object->controller);
    if (object->active)
        cro_target_FieldRo_update_054bb4(object);
    bool changed = false;
    unsigned x;
    void **row;
    void *entry;
    unsigned y = 0;
    goto check_row;
    do {
        row = object->rows[y];
        x = 0;
        goto check_column;
        do {
            entry = *row;
            if (entry && cro_target_FieldRo_query_0721ac(entry))
                changed = true;
            ++x;
            ++row;
        check_column:
            continue;
        } while (x < object->size->columns);
        ++y;
    check_row:
        continue;
    } while (y < object->size->rows);
    if (cro_target_FieldRo_query_0762f0(object->effects))
        changed = true;
    return changed;
}

// File 0x075128, text +0x074fa8.
extern "C" bool field_ro_refresh_object_grid(ObjectGrid *object)
{
    bool changed = false;
    cro_target_FieldRo_update_054cd4(object->controller);
    unsigned x;
    void **row;
    void *entry;
    unsigned y = 0;
    goto check_row;
    do {
        row = object->rows[y];
        x = 0;
        goto check_column;
        do {
            entry = *row;
            if (entry && cro_target_FieldRo_query_071db0(entry))
                changed = true;
            ++x;
            ++row;
        check_column:
            continue;
        } while (x < object->size->columns);
        ++y;
    check_row:
        continue;
    } while (y < object->size->rows);
    if (cro_target_FieldRo_query_07613c(object->effects))
        changed = true;
    if (cro_target_FieldRo_query_06a13c(object->effects))
        changed = true;
    return changed;
}

// File 0x0839e4, text +0x083864.
extern "C" void field_ro_reset_process_state(void *object)
{
    if (field<uint8_t>(object, 40))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (field<void *>(object, 16)) {
        if (field<uint8_t>(object, 40))
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        if (field<uint8_t>(object, 32)) {
            field<uint8_t>(object, 32) = 0;
            void *manager = field<void *>(object, 16);
            if (manager) {
                void *process = cro_target_FieldRo_process_001b5c(manager);
                if (process) {
                    field<uint8_t>(process, 28) = 1;
                    field<unsigned>(object, 0) = 0;
                    field<unsigned>(object, 4) = 0;
                    field<unsigned>(object, 8) = 0;
                }
                field<uint8_t>(object, 40) = 1;
            }
        }
    }
}

// File 0x084000, text +0x083e80.
extern "C" void field_ro_allocate_index_array(void *object)
{
    if (!field<unsigned *>(object, 112)) {
        field<unsigned *>(object, 112) = static_cast<unsigned *>(cro_target_FieldRo_alloc_000474(1024, field<void *>(object, 36)));
        for (unsigned i = 0; i < 256; i += 2) {
            field<unsigned *>(object, 112)[i] = ~0u;
            field<unsigned *>(object, 112)[i + 1] = ~0u;
        }
    }
}

// File 0x08527c, text +0x0850fc.
extern "C" bool field_ro_has_model_fields(void *object)
{
    unsigned index = field<unsigned>(object, 44);
    if (index >= 32)
        return false;
    void *group = field<void *>(object, 32);
    uint8_t slot = index;
    if (slot >= 32) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return false;
    }
    void *entry = field<void *>(group, 12 + 4 * slot);
    return entry && field<void *>(entry, 192) && field<void *>(entry, 188);
}

// File 0x085978, text +0x0857f8.
extern "C" unsigned field_ro_read_grid_record(uint8_t **data, const void *record, unsigned x, unsigned y)
{
    uint8_t *base = *data + field<unsigned>(record, 48);
    unsigned columns = field<unsigned>(record, 20);
    if (x < columns && y < field<unsigned>(record, 24))
        return field<unsigned>(base, 4 * (columns * y + x)) & 255u;
    if (!(x < columns && y < field<unsigned>(record, 24)))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return field<unsigned>(base, 0) & 255u;
}

// File 0x0892b0, text +0x089130.
extern "C" void field_ro_restore_changed_animation(void *, void *entry)
{
    cro_target_FieldRo_movework_0011cc(entry, 68);
    void *actor = field<void *>(entry, 0);
    void *model = field<void *>(actor, 248);
    if (cro_target_FieldRo_animation_000994(model, 0, 31) != field<unsigned>(actor, 252)) {
        SetModel method = field<SetModel *>(model, 0)[11];
        void *actor = field<void *>(entry, 0);
        method(model, field<unsigned>(actor, 252), 0, 31);
    }
}

// File 0x08a570, text +0x08a3f0.
extern "C" void field_ro_apply_animation_and_flag(void *, void *entry)
{
    void *state = cro_target_FieldRo_movework_0011cc(entry, 32);
    void *actor = field<void *>(entry, 0);
    void *animation = field<void *>(state, 24);
    void *model = field<void *>(actor, 248);
    unsigned id = field<unsigned>(animation, 240);
    field<SetModel *>(model, 0)[11](model, id, 0, 31);
    if (field<unsigned>(state, 0) == 3 || field<unsigned>(state, 0) == 4)
        cro_target_FieldRo_flag_04fe94(cro_target_FieldRo_lookup_04fad0(field<void *>(state, 24)), 4, true);
}
#endif
