#include "field_ro_cleanup.hpp"

namespace {

struct Resources {
    void *member;
    uint8_t *array;
    unsigned a,b,c;
};

struct ModelArgs {
    unsigned reserved;
    void *source;
    void *heap;
    unsigned value;
    unsigned data[3];
};

struct GridSize {
    uint8_t reserved[16];
    int columns, rows;
};

struct ObjectGrid {
    uint8_t reserved[56];
    GridSize *size;
    unsigned reserved_60;
    void ***rows;
};

struct MoveState {
    uint8_t reserved[140];
    FieldObject *models[3];
    int8_t mode;
    uint8_t reserved_153[31];
    uint8_t index;
    uint8_t reserved_185[87];
    int state;
    int countdown;
};

struct CharaScript {
    uint8_t reserved[28];
    void *state;
    uint8_t reserved_32[166];
    uint8_t pending;
};

struct CharaFactory {
    uint8_t reserved[412];
    int ids[3];
    uint8_t model_loader;
};

struct ProcessState {
    unsigned first, second, third;
    unsigned reserved_12;
    void *manager;
    uint8_t reserved_20[12];
    uint8_t mode;
    uint8_t reserved_33[7];
    uint8_t active;
};

struct ActionState {
    uint8_t reserved[824];
    void *slots[6];
};

struct ActionEntry {
    ActionState *owner;
};

struct ActionWork {
    uint8_t reserved[88];
    int8_t values[6];
};

}

extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void *cro_target_FieldRo_script_0004ec();
void cro_target_FieldRo_unload_00062c(void *, unsigned);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void *cro_target_FieldRo_array_00045c(void *);
int cro_target_FieldRo_coords_054ab8(void *, unsigned, int *, int *);
unsigned cro_target_FieldRo_rand_000374(unsigned);
bool cro_target_FieldRo_available_0004e4(void *, unsigned);
void *cro_target_FieldRo_process_001b5c(void *);
bool cro_target_FieldRo_created_0010f4(void *);
void cro_target_FieldRo_update_019000(void *);
void cro_target_FieldRo_update_0186d4(void *);
void cro_target_FieldRo_update_0185dc(void *);
void *cro_target_FieldRo_actionwork_002294(void *, unsigned);
void cro_target_FieldRo_draw_00222c(void *, unsigned);
void cro_target_FieldRo_draw_002234(void *, unsigned);
void cro_target_FieldRo_draw_017628(void *, unsigned);
void cro_target_FieldRo_draw_02f174(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
unsigned cro_target_FieldRo_zone_001274(void *);
unsigned cro_target_FieldRo_count_00127c(void *);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
void *cro_target_FieldRo_data_0001e4(void *, unsigned);
void *cro_target_FieldRo_get_066d44(void *);
void cro_target_FieldRo_detach_0239dc(void *, void *);
void cro_target_FieldRo_release_06fe6c(void *, void *);
unsigned cro_target_FieldRo_anime_06e83c(void *);
void cro_target_FieldRo_anime_0004cc(void *, unsigned, bool);
void cro_target_FieldRo_anime_06ec8c(void *, unsigned);
void *cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_add_00193c(void *, void *, unsigned, unsigned, uint16_t, unsigned);
}

// File 0x067998, text +0x067818.
extern "C" void field_ro_update_selected_model(MoveState *object)
{
    if (object->countdown > 0) {
        --object->countdown;
        return;
    }
    if (object->state == 2) {
        cro_target_FieldRo_update_019000(object);
        cro_target_FieldRo_update_0186d4(object);
        cro_target_FieldRo_update_0185dc(object);
        if (object->index != 3 && cro_target_FieldRo_created_0010f4(object->models[object->index])) {
            FieldObject *model = object->models[object->index];
            typedef void (*SetMode)(void *, unsigned);
            field<SetMode *>(model, 0)[7](model, 31);
            model = object->models[object->index];
            field<SetMode *>(model, 0)[5](model, object->mode);
        }
    }
}

// File 0x068924, text +0x0687a4.
extern "C" int field_ro_find_flagged_slot(const uint8_t (*table)[8], unsigned group, unsigned index)
{
    if (group >= 3)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (index >= 8)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return table[group][index] ? static_cast<int>(index) : -1;
}

// File 0x06e83c, text +0x06e6bc.
extern "C" unsigned field_ro_select_available_animation(void *object)
{
    switch (field<unsigned>(object, 172)) {
    case 1:
        return 46;
    case 2:
        return 47;
    default:
        break;
    }
    unsigned value = cro_target_FieldRo_rand_000374(100);
    unsigned result = 46;
    if (value < 50 && cro_target_FieldRo_available_0004e4(field<void *>(object, 32), 47))
        result = 47;
    return result;
}

// File 0x081f34, text +0x081db4.
extern "C" unsigned field_ro_apply_actor_slot_values(void *, ActionEntry *entry)
{
    ActionWork *work = static_cast<ActionWork *>(cro_target_FieldRo_actionwork_002294(entry, 96));
    if (entry->owner->slots[0])
        field<int>(entry->owner->slots[0], 32) = work->values[0];
    if (entry->owner->slots[1])
        field<int>(entry->owner->slots[1], 32) = work->values[1];
    if (entry->owner->slots[2])
        field<int>(entry->owner->slots[2], 32) = work->values[2];
    if (entry->owner->slots[3])
        field<int>(entry->owner->slots[3], 32) = work->values[3];
    if (entry->owner->slots[4])
        field<int>(entry->owner->slots[4], 32) = work->values[4];
    if (entry->owner->slots[5])
        field<int>(entry->owner->slots[5], 32) = work->values[5];
    return 3;
}

// File 0x083894, text +0x083714.
extern "C" void field_ro_set_process_requested_mode(ProcessState *object, uint8_t mode)
{
    if (object->active)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (object->mode != mode) {
        object->mode = mode;
        void *manager = object->manager;
        if (manager) {
            void *process = cro_target_FieldRo_process_001b5c(manager);
            if (process) {
                field<uint8_t>(process, 28) = 1;
                object->first = 0;
                object->second = 0;
                object->third = 0;
            }
            object->active = 1;
        }
    }
}

// File 0x085130, text +0x084fb0.
extern "C" bool field_ro_is_special_model_id(void *object)
{
    unsigned id = field<unsigned>(field<void *>(object, 32), 48);
    return id == 5700 || id == 5701 || id == 5702 || id == 5703 || id == 5704 || id == 5705 || id == 5103 || id == 5104 || id == 5105 || id == 5106 || id == 5107 || id == 5108 || id == 5109 || id == 5110;
}

#ifdef NON_MATCHING
// File 0x0084a0, text +0x008320.
extern "C" void field_ro_latch_pending_mode(void *object)
{
    if (field<unsigned>(object, 28) == 0 && field<unsigned>(object, 20) == 1)
        field<unsigned>(object, 28) = 1;
}

// File 0x00af28, text +0x00ada8.
extern "C" int field_ro_release_script_chara_model(void *context, const unsigned *args)
{
    CharaScript *system = static_cast<CharaScript *>(cro_target_FieldRo_script_0004ec());
    void *state = system->state;
    unsigned id = args[1];
    CharaFactory *factory = field<CharaFactory *>(field<void *>(state, 36), 204);
    if (system->pending) {
        if (factory->ids[0] >= 0 && factory->ids[0] == id)
            factory->ids[0] = -1;
        else if (factory->ids[1] >= 0 && factory->ids[1] == id)
            factory->ids[1] = -1;
        else if (factory->ids[2] >= 0 && factory->ids[2] == id)
            factory->ids[2] = -1;
        else
            cro_target_FieldRo_unload_00062c(&factory->model_loader, id);
        system->pending = 0;
    }
    return 0;
}

// File 0x01e0d0, text +0x01df50.
extern "C" bool field_ro_advance_model_detach(void *object, unsigned *state)
{
    void *member = field<void *>(object, 140);
    if (!member)
        return true;
    switch (*state) {
    case 0: {
        FieldObject *view = &field<FieldObject>(member, 16);
        typedef void (*SetMode)(void *, unsigned);
        field<SetMode *>(view, 0)[5](view, 0);
        void *child = field<void *>(field<void *>(object, 140), 20);
        uint8_t *group = static_cast<uint8_t *>(cro_target_FieldRo_get_066d44(field<void *>(object, 88)));
        cro_target_FieldRo_detach_0239dc(group + 288, child);
        ++*state;
        break;
    }
    case 1:
        cro_target_FieldRo_release_06fe6c(field<void *>(object, 92), member);
        field<void *>(object, 140) = 0;
        return true;
    }
    return false;
}

// File 0x03bc98, text +0x03bb18.
extern "C" void field_ro_draw_view_for_frame(void *object, unsigned display)
{
    if (field<uint8_t>(object, 140)) {
        void *view = cro_target_FieldRo_view_00191c(object);
        if (view)
            cro_target_FieldRo_add_00193c(view, field<void *>(object, 128), display, 0, field<unsigned>(object, 136) & 255, 0);
    }
}

// File 0x03caa4, text +0x03c924.
extern "C" void field_ro_allocate_view_and_parameters(void *object, const ModelArgs *args)
{
    field<unsigned>(object, 32) = args->data[0];
    field<unsigned>(object, 36) = args->data[1];
    field<unsigned>(object, 40) = args->data[2];
    void *source = args->source;
    field<void *>(object, 16) = source;
    field<void *>(object, 20) = args->heap;
    unsigned *record = static_cast<unsigned *>(cro_target_FieldRo_alloc_000194(8, field<void *>(source, 4)));
    if (record)
        *record = 0;
    field<unsigned *>(object, 24) = record;
    field<unsigned>(object, 28) = args->value;
}

// File 0x053834, text +0x0536b4.
extern "C" bool field_ro_is_grid_cell_occupied(ObjectGrid *object, unsigned point)
{
    int x, y;
    if (!cro_target_FieldRo_coords_054ab8(object, point, &x, &y))
        return false;
    GridSize *size = object->size;
    void ***rows = object->rows;
    if (!size || !rows)
        return false;
    if (x < 0 || x >= size->columns || y < 0 || y >= size->rows)
        return false;
    void *cell = rows[y][x];
    return cell && !field<uint8_t>(cell, 45) && field<uint8_t>(cell, 46);
}

// File 0x0538c4, text +0x053744.
extern "C" bool field_ro_is_grid_cell_free(ObjectGrid *object, unsigned point)
{
    int x, y;
    if (!cro_target_FieldRo_coords_054ab8(object, point, &x, &y))
        return false;
    GridSize *size = object->size;
    void ***rows = object->rows;
    if (!size || !rows)
        return false;
    if (x < 0 || x >= size->columns || y < 0 || y >= size->rows)
        return false;
    void *cell = rows[y][x];
    return cell && !field<uint8_t>(cell, 45);
}

// File 0x06631c, text +0x06619c.
extern "C" void * field_ro_get_zone_resource(void *object, unsigned, unsigned slot)
{
    unsigned index = cro_target_FieldRo_zone_001274(field<void *>(object, 0));
    if (cro_target_FieldRo_count_00127c(field<void *>(object, 0)) > index) {
        void *accessor = &field<uint8_t>(object, 108 + slot * 4);
        if (cro_target_FieldRo_size_00022c(accessor, index))
            return cro_target_FieldRo_data_0001e4(accessor, index);
    }
    return 0;
}

// File 0x07db3c, text +0x07d9bc.
extern "C" void field_ro_draw_scene_layers(void *object, unsigned display)
{
    unsigned state = cro_target_FieldRo_get_06afb4(field<void *>(object, 192));
    cro_target_FieldRo_draw_02f174(field<void *>(object, 140), display, state);
    void *layer = field<void *>(object, 224);
    if (layer)
        cro_target_FieldRo_draw_017628(layer, display);
    cro_target_FieldRo_draw_00222c(field<void *>(object, 148), display);
    void *shop = field<void *>(object, 372);
    if (shop)
        cro_target_FieldRo_draw_002234(shop, display);
}

// File 0x07e180, text +0x07e000.
extern "C" void * field_ro_clear_two_resource_groups(void *object)
{
    Resources *resource = &field<Resources>(object, 72);
    if (resource->array) {
        cro_target_FieldRo_array_00045c(resource->array - 8);
        resource->array = 0;
    }
    if (resource->member) {
        cro_target_FieldRo_delete_000184(resource->member);
        resource->member = 0;
    }
    resource->a = 0;
    resource->b = 0;
    resource->c = 0;
    --resource;
    if (resource->array) {
        cro_target_FieldRo_array_00045c(resource->array - 8);
        resource->array = 0;
    }
    if (resource->member) {
        cro_target_FieldRo_delete_000184(resource->member);
        resource->member = 0;
    }
    resource->a = 0;
    resource->b = 0;
    resource->c = 0;
    return object;
}
#endif
