#include "../../leaf_fields.hpp"

typedef unsigned char Byte;

struct TransitionScene;
struct TransitionModel;

struct TransitionSettings {
    Byte reserved_00[3];
    Byte sky_enabled;
    Byte reserved_04[24];
    unsigned sky_type;
};

struct TransitionSceneMethods {
    unsigned reserved[10];
    const TransitionSettings *(*get_settings)(TransitionScene *);
};

struct TransitionBackground {
    Byte reserved[64];
    void *skybox;
};

struct TransitionSlot {
    void *buffers[3];
    TransitionModel *models[3];
    TransitionModel *extra;
};

struct TransitionScene {
    const TransitionSceneMethods *methods;
    Byte reserved_004[184];
    TransitionBackground *background;
    Byte reserved_0c0[172];
    unsigned active_slot;
    unsigned reserved_170;
    TransitionSlot slots[2];
};

extern "C" void cro_target_Battle_detach_07893c(TransitionScene *, unsigned);
extern "C" void cro_target_Battle_background_000468(TransitionBackground *, unsigned);
extern "C" void cro_target_Battle_changesky_001700(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_timezone_000620(unsigned);
extern "C" void cro_target_Battle_allocateslot_0786a4(TransitionScene *, TransitionSlot *, unsigned);
extern "C" void cro_target_Battle_allocateconfigured_0787b8(TransitionScene *, TransitionSlot *, unsigned);
extern "C" void cro_target_Battle_configurespecial_039950(TransitionScene *, TransitionSlot *);

template <typename Method>
static inline Method transition_method(void *object, unsigned offset)
{
    return cro::field<Method>(cro::field<void *>(object, 0), offset);
}

static __forceinline bool scene_sky_enabled(TransitionScene *scene)
{
    return scene->methods->get_settings(scene) && scene->methods->get_settings(scene)->sky_enabled == 1;
}

static __forceinline void configure_sky_slot(TransitionScene *scene, unsigned slot)
{
    TransitionScene *current = reinterpret_cast<TransitionScene *>(
        reinterpret_cast<Byte *>(scene) + slot * sizeof(TransitionSlot));
    cro_target_Battle_allocateconfigured_0787b8(scene, &current->slots[0], 0);
    TransitionModel *model = current->slots[0].models[0];
    __schedule_barrier();
    const float zero = 0.0f;
    transition_method<void (*)(TransitionModel *, float, float, float)>(model, 20)(model, zero, 1.4f, 5.0f);
    model = current->slots[0].models[0];
    __schedule_barrier();
    transition_method<void (*)(TransitionModel *, float, float, float)>(model, 92)(model, zero, zero, -15.0f);
    model = current->slots[0].models[0];
    __schedule_barrier();
    transition_method<void (*)(TransitionModel *, float, float, float)>(model, 52)(model, 0.15f, 0.07f, 0.1f);
}

// CRO file offset 0x74fc0. Switch the active background resource slot and refresh its sky request.
extern "C" void battle_switch_background_slot(TransitionScene *scene, unsigned mode)
{
    const unsigned slot = scene->active_slot;
    cro_target_Battle_detach_07893c(scene, slot == 0);
    switch (mode) {
    case 0:
        if (scene_sky_enabled(scene)) {
            const unsigned sky = scene->methods->get_settings(scene)->sky_type;
            __schedule_barrier();
            cro_target_Battle_changesky_001700(scene->background->skybox, static_cast<Byte>(sky), 10);
            unsigned transition = scene->methods->get_settings(scene)->sky_type == 1 ? 8 : 0;
            cro_target_Battle_background_000468(scene->background, transition);
            switch (cro_target_Battle_timezone_000620(1)) {
            case 0:
                configure_sky_slot(scene, slot);
                break;
            case 1:
                configure_sky_slot(scene, slot);
                break;
            case 2:
                break;
            case 3:
                configure_sky_slot(scene, slot);
                break;
            case 4:
                configure_sky_slot(scene, slot);
                break;
            }
        } else {
            cro_target_Battle_background_000468(scene->background, 0);
        }
        break;
    case 2:
        cro_target_Battle_background_000468(scene->background, 2);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    case 3:
        cro_target_Battle_background_000468(scene->background, 14);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    case 1:
        cro_target_Battle_background_000468(scene->background, 5);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 0, 10);
        break;
    case 5: {
        cro_target_Battle_background_000468(scene->background, 2);
        TransitionScene *current = reinterpret_cast<TransitionScene *>(
            reinterpret_cast<Byte *>(scene) + slot * sizeof(TransitionSlot));
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 0);
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 1);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    }
    case 6: {
        cro_target_Battle_background_000468(scene->background, 5);
        TransitionScene *current = reinterpret_cast<TransitionScene *>(
            reinterpret_cast<Byte *>(scene) + slot * sizeof(TransitionSlot));
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 0);
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 1);
        cro_target_Battle_allocateconfigured_0787b8(scene, &current->slots[0], 2);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 0, 10);
        break;
    }
    case 4:
    case 7:
        cro_target_Battle_background_000468(scene->background, 11);
        cro_target_Battle_configurespecial_039950(scene, &scene->slots[slot]);
        if (scene_sky_enabled(scene)) {
            const unsigned sky = scene->methods->get_settings(scene)->sky_type;
            cro_target_Battle_changesky_001700(scene->background->skybox, static_cast<Byte>(sky), 10);
        }
        break;
    }
    scene->active_slot = scene->active_slot == 0;
}

struct SceneResource;
struct SceneResourceMethods {
    void (*destruct)(SceneResource *);
    void (*release)(SceneResource *);
    unsigned reserved[38];
    unsigned (*is_in_use)(SceneResource *);
};
struct SceneResource {
    const SceneResourceMethods *methods;
};

struct SceneResourceGroups {
    unsigned reserved_00;
    SceneResource ***groups;
    int *lengths;
    unsigned reserved_0c;
    int group_count;
};

struct SceneResourceOwner {
    Byte reserved_000[148];
    void *context;
    Byte reserved_098[24];
    void *view;
    Byte reserved_0b4[40];
    void *resource_list;
    Byte reserved_0e0[12];
    void *renderer;
    SceneResource *models[4];
    Byte reserved_100[40];
    void *allocator;
    Byte reserved_12c[40];
    SceneResourceGroups *secondary_resources;
    SceneResourceGroups *primary_resources;
    SceneResourceGroups *tertiary_resources;
};

extern "C" void cro_target_Battle_modelstate_001708(SceneResource *, unsigned, unsigned);
extern "C" void cro_target_Battle_detachresource_000a50(void *, SceneResource *);
extern "C" void cro_target_Battle_attachresource_000800(void *, SceneResource *, unsigned);
extern "C" void cro_target_Battle_deletearray_0008e8(void *);
extern "C" void cro_target_Battle_refreshresourcecontext_001710(void *, void *, void *);

static __forceinline void release_unused_groups(SceneResourceGroups *resources, void *list)
{
    for (int group = 0; group < resources->group_count; ++group) {
        if (resources->groups[group] == 0)
            continue;
        bool occupied = false;
        for (int i = 0; i < resources->lengths[group]; ++i) {
            SceneResource *resource = resources->groups[group][i];
            if (resource->methods->is_in_use(resource)) {
                occupied = true;
                continue;
            }
            cro_target_Battle_detachresource_000a50(list, resources->groups[group][i]);
            resource = resources->groups[group][i];
            if (resource) {
                resource->methods->release(resource);
                resources->groups[group][i] = 0;
            }
        }
        if (occupied == 0 && resources->groups[group]) {
            cro_target_Battle_deletearray_0008e8(resources->groups[group]);
            resources->groups[group] = 0;
        }
    }
}

// CRO file offset 0x755c4. Refresh attached models and release all unused resource groups.
extern "C" void battle_release_unused_scene_resources(SceneResourceOwner *owner)
{
    for (int index = 0; index < 4; ++index) {
        const unsigned slot = static_cast<Byte>(index);
        if (owner->models[slot]) {
            cro_target_Battle_modelstate_001708(owner->models[slot], 0, 1);
            cro_target_Battle_detachresource_000a50(owner->resource_list, owner->models[slot]);
            cro_target_Battle_attachresource_000800(owner->resource_list, owner->models[slot], 64);
        }
    }
    void *view = cro::field<void *>(owner->view, 916);
    if (view) {
        volatile float *offset = &cro::field<float>(view, 264);
        offset[0] = 0.0f;
        __schedule_barrier();
        offset[1] = -1.0f;
        offset[2] = -1.0f;
    }
    release_unused_groups(owner->primary_resources, owner->resource_list);
    release_unused_groups(owner->secondary_resources, owner->resource_list);
    release_unused_groups(owner->tertiary_resources, owner->resource_list);
    cro_target_Battle_refreshresourcecontext_001710(owner->renderer, owner->context, owner->allocator);
}


extern "C" void battle_case_order_switch_background_slot(TransitionScene *scene, unsigned mode)
{
    const unsigned slot = scene->active_slot;
    cro_target_Battle_detach_07893c(scene, slot == 0);
    switch (mode) {
    case 4:
    case 7:
        cro_target_Battle_background_000468(scene->background, 11);
        cro_target_Battle_configurespecial_039950(scene, &scene->slots[slot]);
        if (scene_sky_enabled(scene)) {
            const unsigned sky = scene->methods->get_settings(scene)->sky_type;
            cro_target_Battle_changesky_001700(scene->background->skybox, static_cast<Byte>(sky), 10);
        }
        break;
    
case 6: {
        cro_target_Battle_background_000468(scene->background, 5);
        TransitionScene *current = reinterpret_cast<TransitionScene *>(
            reinterpret_cast<Byte *>(scene) + slot * sizeof(TransitionSlot));
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 0);
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 1);
        cro_target_Battle_allocateconfigured_0787b8(scene, &current->slots[0], 2);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 0, 10);
        break;
    }
    
case 5: {
        cro_target_Battle_background_000468(scene->background, 2);
        TransitionScene *current = reinterpret_cast<TransitionScene *>(
            reinterpret_cast<Byte *>(scene) + slot * sizeof(TransitionSlot));
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 0);
        cro_target_Battle_allocateslot_0786a4(scene, &current->slots[0], 1);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    }
    
case 1:
        cro_target_Battle_background_000468(scene->background, 5);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 0, 10);
        break;
    
case 3:
        cro_target_Battle_background_000468(scene->background, 14);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    
case 2:
        cro_target_Battle_background_000468(scene->background, 2);
        cro_target_Battle_allocateslot_0786a4(scene, &scene->slots[slot], 0);
        if (scene_sky_enabled(scene))
            cro_target_Battle_changesky_001700(scene->background->skybox, 1, 10);
        break;
    
case 0:
        if (scene_sky_enabled(scene)) {
            const unsigned sky = scene->methods->get_settings(scene)->sky_type;
            __schedule_barrier();
            cro_target_Battle_changesky_001700(scene->background->skybox, static_cast<Byte>(sky), 10);
            unsigned transition = scene->methods->get_settings(scene)->sky_type == 1 ? 8 : 0;
            cro_target_Battle_background_000468(scene->background, transition);
            switch (cro_target_Battle_timezone_000620(1)) {
            case 0:
                configure_sky_slot(scene, slot);
                break;
            case 1:
                configure_sky_slot(scene, slot);
                break;
            case 2:
                break;
            case 3:
                configure_sky_slot(scene, slot);
                break;
            case 4:
                configure_sky_slot(scene, slot);
                break;
            }
        } else {
            cro_target_Battle_background_000468(scene->background, 0);
        }
        break;
    }
    scene->active_slot = scene->active_slot == 0;
}
