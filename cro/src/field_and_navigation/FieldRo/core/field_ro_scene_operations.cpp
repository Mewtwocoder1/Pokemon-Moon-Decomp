#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Destroyable {
    void (**methods)(Destroyable *);
};
struct SceneCleanup {
    uint8_t reserved[144];
    void *manager;
    uint8_t reserved_148[88];
    void *group;
    Destroyable *model, *actor;
    uint8_t reserved_248[8];
    uint8_t active;
    uint8_t reserved_257[111];
    void *member;
};
struct ResourceTable {
    unsigned reserved;
    void *data;
    void *slots[6];
};
struct ScriptSystem {
    uint8_t reserved[44];
    void *world, *other, *script;
};
} // namespace

extern "C" {
void cro_target_FieldRo_release_005b5c(void *);
void *cro_target_FieldRo_get_0021bc(void *, uint8_t);
void cro_target_FieldRo_remove_025614(void *, void *);
void cro_target_FieldRo_release_04bf94(void *);
void cro_target_FieldRo_finish_0021f4(void *);
void cro_target_FieldRo_free_0021fc(void *);
void cro_target_FieldRo_release_002204(void *);
void cro_target_FieldRo_release_077200(void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_initialize_00183c(void *);
void *cro_target_FieldRo_index_0001e4(void *, unsigned);
void cro_target_FieldRo_destroy_00025c(void *);
void *cro_target_FieldRo_file_000494(void *);
void cro_target_FieldRo_configure_00079c(void *, void *, void *, void *, unsigned);
void cro_target_FieldRo_mode_000744(void *, unsigned);
}

#ifdef NON_MATCHING
// File 0x07d7b4, text +0x07d634.
extern "C" void field_ro_release_scene_actor(SceneCleanup *scene)
{
    cro_target_FieldRo_release_005b5c(scene->actor);
    Destroyable *actor = scene->actor;
    if (actor) {
        actor->methods[1](actor);
        scene->actor = 0;
    }
    for (unsigned i = 0; i < 5; ++i)
        cro_target_FieldRo_remove_025614(scene->manager, field<void *>(cro_target_FieldRo_get_0021bc(scene->group, i), 4));
    cro_target_FieldRo_release_04bf94(scene->model);
    Destroyable *model = scene->model;
    if (model) {
        model->methods[1](model);
        scene->model = 0;
    }
    cro_target_FieldRo_finish_0021f4(scene->group);
    bool active = scene->active != 0;
    void *group = scene->group;
    if (active) {
        cro_target_FieldRo_free_0021fc(group);
        scene->active = 0;
        __nop();
    } else {
        __nop();
        cro_target_FieldRo_release_002204(group);
    }
    cro_target_FieldRo_release_077200(scene->member);
    if (scene->member) {
        cro_target_FieldRo_delete_000184(scene->member);
        scene->member = 0;
    }
}

#endif

// File 0x066af4, text +0x066974.
extern "C" void field_ro_initialize_resource_table(ResourceTable *table, void *data)
{
    table->data = data;
    unsigned resource;
    cro_target_FieldRo_initialize_00183c(&resource);
    table->slots[0] = cro_target_FieldRo_index_0001e4(&resource, 0);
    table->slots[1] = cro_target_FieldRo_index_0001e4(&resource, 1);
    table->slots[2] = cro_target_FieldRo_index_0001e4(&resource, 2);
    table->slots[3] = cro_target_FieldRo_index_0001e4(&resource, 3);
    table->slots[4] = cro_target_FieldRo_index_0001e4(&resource, 4);
    table->slots[5] = cro_target_FieldRo_index_0001e4(&resource, 5);
    cro_target_FieldRo_destroy_00025c(&resource);
}

#ifdef NON_MATCHING
// File 0x00cbc0, text +0x00ca40.
extern "C" int field_ro_configure_script_scene(void *context)
{
    ScriptSystem *system = field<ScriptSystem *>(field<void *>(context, 68), 148);
    void *script = system->script;
    uint8_t *state = field<uint8_t *>(system->world, 144)+2936;
    void *file = cro_target_FieldRo_file_000494(system);
    void *other = system->other;
    cro_target_FieldRo_configure_00079c(state, field<void *>(other, 20), field<void *>(other, 12), file, 1);
    cro_target_FieldRo_mode_000744(field<void *>(script, 32), 16);
    return 0;
}
#endif
