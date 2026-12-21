#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct ScenePanel;
struct ScenePanelContext {
    unsigned reserved[2];
    void *heap;
    unsigned reserved_00c[2];
    unsigned parameter;
};
struct ScenePanelConfiguration {
    ScenePanelContext *context;
    void *controller;
    unsigned archive;
    void *layout_parameter;
    Byte initial_animation;
    Byte resource_group;
    Byte reserved[6];
    void *resource;
};
struct ScenePanelAnimation {
    void *layout;
    void *entry;
    unsigned index;
    Byte group;
};
struct ScenePanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    ScenePanelConfiguration configuration;
    Byte phase;
    Byte reserved_0a1[3];
    ScenePanelAnimation *animation;
    void *panel_resource;
    Byte option;
};
struct ScenePanelTextDefaults {
    void *resource;
    unsigned options[2];
};
struct ScenePanelLayoutDefaults {
    unsigned options[3];
    void *resource;
    unsigned tail;
};
struct ScenePanelDrawParameters {
    unsigned words[9];
};
struct ScenePanelDefaults {
    unsigned resource_groups[8];
    ScenePanelDrawParameters draw;
    unsigned reserved_044;
    unsigned text[2];
    unsigned layout[3];
    unsigned layout_tail;
};
extern "C" void cro_target_Battle_panelassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" const Byte cro_address_Battle_0992e8[];
extern "C" const Byte cro_address_Battle_099354[];
extern "C" const Byte cro_address_Battle_0993a8[];
extern "C" const ScenePanelDefaults cro_address_Battle_0992ec;
extern "C" void cro_target_Battle_panelphase_0793a4(ScenePanel *, unsigned);
extern "C" void cro_target_Battle_panelupdate_001998(ScenePanel *);
extern "C" ScenePanel *cro_target_Battle_panelbasector_000758(ScenePanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_panellayout_000d90(ScenePanel *);
extern "C" void *cro_target_Battle_panelarchive_001498(void *, unsigned);
extern "C" void *cro_target_Battle_paneldraw_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_panelallocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_panelentry_000658(void *, unsigned);
extern "C" void *cro_target_Battle_panelloadentry_000550(void *, unsigned);
extern "C" void cro_target_Battle_panelshow_0004c0(void *, void *, unsigned);
extern "C" void cro_target_Battle_panelanimate_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelresolver_0019b8(void *, void *, void *);
extern "C" void cro_target_Battle_panelresolvemode_0019c0(void *, unsigned);
extern "C" unsigned cro_target_Battle_paneldrawoption_0019c8(void *);
extern "C" unsigned cro_target_Battle_paneldrawvalue_0019d0(void *, unsigned);
extern "C" void cro_target_Battle_paneldrawsetup_0014a0(ScenePanel *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_panelattach_0014b0(ScenePanel *, const Byte **);
extern "C" void cro_target_Battle_panelsetmode_000708(ScenePanel *, unsigned);
extern "C" void *cro_target_Battle_panelrender_0010c8(ScenePanel *);
extern "C" void cro_target_Battle_panelrenderflags_0014b8(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_panelresolveelement_0019d8(void *, unsigned);
extern "C" void cro_target_Battle_panelsetelement_001530(void *, void *, unsigned);
extern "C" void cro_target_Battle_panelfreeresolver_0019e0(void *);
extern "C" unsigned cro_target_Battle_panelhasgroup_0019a8(void *, unsigned);
extern "C" void cro_target_Battle_panelreleasegroup_0019b0(void *, unsigned);
extern "C" void cro_target_Battle_panelfree_000208(void *);
extern "C" void cro_target_Battle_panelcleanup_001448(ScenePanel *);
extern "C" void cro_target_Battle_panelcleanupdraw_001450(ScenePanel *);
extern "C" ScenePanel *cro_target_Battle_panelbasedtor_001460(ScenePanel *);

// CRO file offset 0x98db4. Advance timed panel phases before the base update.
extern "C" void battle_update_scene_panel(ScenePanel *panel)
{
    if (panel->phase == 1)
        cro_target_Battle_panelphase_0793a4(panel, 2);
    if (panel->phase == 3)
        cro_target_Battle_panelphase_0793a4(panel, 4);
    cro_target_Battle_panelupdate_001998(panel);
}

// CRO file offset 0x98e60. Construct the scene panel, its resolver and animation resources.
extern "C" ScenePanel *battle_construct_scene_panel(ScenePanel *panel, const ScenePanelConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    ScenePanel *owner = cro_target_Battle_panelbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0992e8;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    owner->configuration.context = 0;
    owner->configuration.controller = 0;
    owner->configuration.resource = 0;
    field<unsigned>(owner, 152) = 0;
    owner->configuration.archive = 0;
    owner->configuration.layout_parameter = 0;
    owner->configuration.initial_animation = 0;
    owner->configuration.resource_group = 0;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->controller)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->panel_resource = 0;
    owner->animation = 0;
    owner->option = 0;
    owner->configuration = *configuration;
    const ScenePanelDefaults *defaults = &cro_address_Battle_0992ec;
    ScenePanelTextDefaults text;
    text.resource = configuration->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = configuration->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_panelinitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.archive, reinterpret_cast<unsigned>(owner->configuration.layout_parameter), 0, 8);
    __nop();
    void *handle = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    void *draw = cro_target_Battle_paneldraw_0004d8(handle, 0);
    ScenePanelAnimation *animation = static_cast<ScenePanelAnimation *>(cro_target_Battle_panelallocate_000210(16, configuration->context->heap));
    if (animation) {
        animation->layout = 0;
        animation->index = ~0u;
        animation->entry = 0;
        animation->group = 8;
    }
    owner->animation = animation;
    if (!animation)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 0);
    animation = owner->animation;
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation->index = 0;
    animation->layout = handle;
    animation->entry = entry;
    owner->panel_resource = cro_target_Battle_panelloadentry_000550(archive, 1);
    if (!owner->panel_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!field<void *volatile>(owner, 168))
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *resource_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!resource_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelshow_0004c0(resource_layout, owner->panel_resource, 1);
    unsigned resolver[12];
    cro_target_Battle_panelresolver_0019b8(resolver, archive, draw);
    cro_target_Battle_panelresolvemode_0019c0(resolver, 3);
    ScenePanelDrawParameters parameters = defaults->draw;
    parameters.words[1] = cro_target_Battle_paneldrawoption_0019c8(resolver);
    parameters.words[2] = cro_target_Battle_paneldrawvalue_0019d0(resolver, 18);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_paneldrawsetup_0014a0(owner, owner->configuration.context, draw_archive, &parameters, 1);
    cro_target_Battle_panelattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_panelsetmode_000708(owner, 0);
    __nop();
    cro_target_Battle_panelrenderflags_0014b8(cro_target_Battle_panelrender_0010c8(owner), 0, 0x50006);
    void *element = cro_target_Battle_panelresolveelement_0019d8(resolver, 22);
    cro_target_Battle_panelsetelement_001530(handle, element, 90);
    __nop();
    cro_target_Battle_panelfreeresolver_0019e0(resolver);
    animation = owner->animation;
    const Byte resource_group = configuration->resource_group;
    if (animation->group != resource_group) {
        cro_target_Battle_panelshow_0004c0(animation->layout, animation->entry, 1);
        void *group_archive = cro_target_Battle_panelarchive_001498(animation->layout, animation->index);
        unsigned old_group = field<const unsigned>(defaults, animation->group * 4);
        const unsigned old_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, old_group);
        __nop();
        if (old_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, old_group);
        }
        unsigned new_group = field<const unsigned>(defaults, resource_group * 4);
        const unsigned new_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, new_group);
        __nop();
        if (new_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, new_group);
        }
        cro_target_Battle_panelanimate_0004c8(animation->layout, animation->index, field<const unsigned>(defaults, resource_group * 4), 1, 0);
        animation->group = resource_group;
    }
    const Byte initial = configuration->initial_animation;
    void *initial_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!initial_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned animations[2] = {0, 0};
    cro_target_Battle_panelanimate_0004c8(initial_layout, 0, animations[initial], 1, 1);
    owner->configuration.initial_animation = initial;
    return owner;
}

// CRO file offset 0x992f4. Release panel resources and delete the object.
extern "C" void battle_delete_scene_panel(ScenePanel *panel)
{
    const Byte *methods = cro_address_Battle_099354;
    panel->methods = methods;
    panel->secondary_methods = methods + 104;
    if (panel->animation) {
        cro_target_Battle_panelfree_000208(panel->animation);
        panel->animation = 0;
    }
    cro_target_Battle_panelcleanup_001448(panel);
    __nop();
    cro_target_Battle_panelcleanupdraw_001450(panel);
    __nop();
    ScenePanel *base = cro_target_Battle_panelbasedtor_001460(panel);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

// CRO file offset 0x99358. Release panel resources before base destruction.
extern "C" void battle_destroy_scene_panel(ScenePanel *panel)
{
    const Byte *methods = cro_address_Battle_0993a8;
    ScenePanelAnimation *animation = panel->animation;
    panel->methods = methods;
    panel->secondary_methods = methods + 104;
    if (animation) {
        cro_target_Battle_panelfree_000208(animation);
        panel->animation = 0;
    }
    cro_target_Battle_panelcleanup_001448(panel);
    __nop();
    cro_target_Battle_panelcleanupdraw_001450(panel);
    cro_target_Battle_panelbasedtor_001460(panel);
}

struct SceneController;
struct SceneControllerMethods {
    unsigned reserved_000[12];
    void *(*get_selection)(SceneController *);
    unsigned reserved_034[9];
    void *(*get_catalog)(SceneController *);
    void *(*get_participant)(SceneController *, unsigned);
    unsigned reserved_05c[1];
    unsigned (*is_blocked)(SceneController *, unsigned);
    unsigned reserved_068[4];
    unsigned (*get_mode)(SceneController *);
    unsigned reserved_07c[8];
    unsigned (*get_current)(SceneController *);
    unsigned reserved_0a0[24];
    unsigned (*is_demo)(SceneController *);
};
struct SceneController {
    const SceneControllerMethods *methods;
};
struct SceneListNode {
    SceneListNode *previous;
    SceneListNode *next;
    Byte type;
    Byte occupied;
};
struct SceneList {
    SceneListNode *sentinel;
    void *storage;
    unsigned capacity;
    unsigned reserved;
    unsigned count;
};
struct SceneCatalogResults {
    unsigned *entries;
    unsigned short count;
};
struct SceneManager {
    Byte reserved_000[24];
    unsigned phase;
    Byte heap_state[8];
    void *heap;
    Byte reserved_028[64];
    SceneList *primary_list;
    SceneList *secondary_list;
    SceneController *controller;
    void *extra_resource;
    void *scene;
    void *demo;
};
extern "C" void *cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" unsigned cro_target_Battle_sceneentryready_001a48(void *);
extern "C" unsigned cro_target_Battle_sceneentryvalid_0018c0(void *);
extern "C" unsigned cro_target_Battle_sceneparticipantready_0001f8(void *);
extern "C" void cro_target_Battle_sceneenqueue_067e90(SceneList *, const Byte *);
extern "C" unsigned cro_target_Battle_sceneidle_001a58(SceneManager *);
extern "C" unsigned cro_target_Battle_sceneactive_001a60(void *);
extern "C" void cro_target_Battle_sceneadvance_001a68();
extern "C" void *cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" unsigned cro_target_Battle_scenecatalogcount_001a70(void *, unsigned, unsigned);
extern "C" const unsigned *cro_target_Battle_scenecatalogitem_001a78(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_scenecatalogfilter_001128(unsigned, unsigned);
typedef void *(*SceneHeapAllocator)(void *);
typedef void (*SceneObjectTick)(void *);
typedef void (*SceneObjectSetActive)(void *, unsigned);
template<typename Function> static __forceinline Function scene_virtual(void *object, unsigned offset)
{
    return field<Function>(field<void *>(object, 0), offset);
}

// CRO file offset 0x99838. Check whether a scene selection can be activated.
extern "C" unsigned battle_scene_selection_available(SceneManager *manager, unsigned selected)
{
    const unsigned current = manager->controller->methods->get_current(manager->controller);
    if (manager->controller->methods->is_blocked(manager->controller, current))
        return 0;
    const unsigned flag_bytes = 6;
    for (unsigned offset = 0; offset < flag_bytes; offset += 2) {
        const Byte *flags = reinterpret_cast<const Byte *>(manager) + 81920 + offset + 424;
        if ((flags[0] & 1) || (flags[1] & 1))
            return 0;
    }
    void *selection = manager->controller->methods->get_selection(manager->controller);
    if (!selection)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_selectentry_091690(selection, static_cast<Byte>(selected));
    __nop();
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    entry = field<void *>(entry, 0);
    __nop();
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!cro_target_Battle_sceneentryready_001a48(entry))
        return 0;
    __nop();
    if (!cro_target_Battle_sceneentryvalid_0018c0(entry))
        return 0;
    __nop();
    void *participant = manager->controller->methods->get_participant(manager->controller, current);
    if (participant && !cro_target_Battle_sceneparticipantready_0001f8(participant))
        return 0;
    return 1;
}

static __forceinline void scene_clear_list(SceneList *list)
{
    SceneListNode *node = list->sentinel->next;
    while (node != list->sentinel) {
        SceneListNode *current = node;
        SceneListNode *sentinel = field<SceneListNode *volatile>(list, 0);
        if (node == sentinel) {
            node = sentinel;
            continue;
        }
        node = current->next;
        current->previous->next = node;
        current->next->previous = current->previous;
        current->occupied = 0;
        current->previous = 0;
        current->next = 0;
        --list->count;
    }
}

// CRO file offset 0x99b84. Reset both scene lists and enqueue the mode's event sequence.
extern "C" void battle_reset_scene_event_lists(SceneManager *manager, unsigned mode)
{
    scene_clear_list(manager->primary_list);
    scene_clear_list(manager->secondary_list);
    Byte event;
    if (mode == 0) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 1) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 2;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 2) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 2;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 3) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        __nop();
        __nop();
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    }
}

// CRO file offset 0x99d38. Update the scene initialization gate and enable the current view.
extern "C" unsigned battle_poll_scene_activation(SceneManager *manager)
{
    if (!cro_target_Battle_sceneidle_001a58(manager))
        return 0;
    if (manager->controller->methods->is_demo(manager->controller))
        return 1;
    scene_virtual<SceneObjectTick>(manager->scene, 52)(manager->scene);
    if (!cro_target_Battle_sceneactive_001a60(manager->scene))
        return 0;
    cro_target_Battle_sceneadvance_001a68();
    SceneController *controller = manager->controller;
    void *view = manager->scene;
    const unsigned mode = controller->methods->get_mode(controller);
    scene_virtual<SceneObjectSetActive>(view, 104)(view, mode != 3);
    return 1;
}

static __forceinline void scene_collect_catalog(SceneCatalogResults *results, void *catalog, unsigned group, unsigned filter)
{
    if (!results)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!catalog)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (group >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    const unsigned count = cro_target_Battle_scenecatalogcount_001a70(catalog, group, 0);
    for (unsigned index = 0; index < count; ++index) {
        const unsigned *item = cro_target_Battle_scenecatalogitem_001a78(catalog, group, index);
        const unsigned matches = cro_target_Battle_scenecatalogfilter_001128(filter, *item & 1023);
        __nop();
        if (matches) {
            if (results->count >= 36) {
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                __nop();
                __nop();
                break;
            }
            results->entries[results->count] = *item;
            ++results->count;
        }
    }
}

// CRO file offset 0x99df8. Collect catalog results for all four filters across six groups.
extern "C" void battle_collect_scene_catalogs(SceneManager *manager, SceneCatalogResults *results)
{
    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    for (int filter = 0; filter < 4; ++filter) {
        void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
        results[filter].entries = static_cast<unsigned *>(cro_target_Battle_scenearray_000798(144, heap));
        results[filter].count = 0;
    }
    for (unsigned group = 0; group < 6; ++group) {
        for (unsigned filter = 0; filter < 4; ++filter) {
            scene_collect_catalog(&results[filter], catalog, group, static_cast<Byte>(filter));
        }
    }
}

// CRO file offset 0x99f78. Collect catalog results for a single filter.
extern "C" void battle_collect_scene_catalog(SceneManager *manager, SceneCatalogResults *results, unsigned filter)
{
    if (!results)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (results->entries)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    results->entries = static_cast<unsigned *>(cro_target_Battle_scenearray_000798(144, heap));
    results->count = 0;
    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    for (unsigned group = 0; group < 6; ++group)
        scene_collect_catalog(results, catalog, group, filter);
}

extern "C" void cro_target_Battle_sceneheapinit_0006f8(void *, void *, void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_sceneresourcector_0019e8(void *, void *, void *);
extern "C" void *cro_target_Battle_scenepoolctor_0019f0(void *, unsigned, unsigned, void *);
extern "C" void *cro_target_Battle_scenehelperctor_0019f8(void *, void *, void *);
extern "C" void *cro_target_Battle_sceneregistryctor_001a00(void *, void *, unsigned);
extern "C" void cro_target_Battle_sceneregistryheap_001a08(void *, void *);
extern "C" void cro_target_Battle_sceneattachregistry_001a10(void *, void *);
extern "C" const Byte cro_address_Battle_09982c[];
extern "C" const unsigned cro_address_Battle_099830[];
extern "C" void *cro_target_Battle_sceneconstructarray_000238(void *, const Byte *, unsigned, unsigned);
extern "C" void *cro_target_Battle_sceneoverlayctor_001a18(void *, unsigned, unsigned, void *, int, unsigned, unsigned);
extern "C" void *cro_target_Battle_sceneviewctor_001a20(void *, unsigned, void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_sceneconfigurecolors_001a28(void *, void *, unsigned);
extern "C" void *cro_target_Battle_scenemodector_09c49c(void *, const void *);
extern "C" void cro_target_Battle_sceneadjustheap_001a30(void *, void *);
extern "C" void *cro_target_Battle_sceneactionctor_001a38(void *, void *);
extern "C" void cro_target_Battle_sceneactionattach_001a40(void *, void *, void *, unsigned);

static __forceinline SceneList *scene_create_event_list(SceneManager *manager)
{
    SceneList *list = static_cast<SceneList *>(cro_target_Battle_panelallocate_000210(20, manager->heap));
    __nop();
    if (list) {
        void *heap = manager->heap;
        list->sentinel = 0;
        list->storage = 0;
        list->capacity = 0;
        list->reserved = 0;
        list->count = 0;
        SceneListNode *sentinel = static_cast<SceneListNode *>(cro_target_Battle_panelallocate_000210(12, heap));
        __nop();
        if (sentinel) {
            sentinel->previous = 0;
            sentinel->next = 0;
            sentinel->type = 0;
            sentinel->occupied = 0;
        }
        list->sentinel = sentinel;
        void *storage = cro_target_Battle_scenearray_000798(48, heap);
        __nop();
        if (storage)
            storage = cro_target_Battle_sceneconstructarray_000238(storage, cro_address_Battle_09982c, 12, 4);
        list->storage = storage;
        list->capacity = 4;
        list->sentinel->previous = list->sentinel;
        list->sentinel->next = list->sentinel;
    }
    return list;
}

// CRO file offset 0x993ac. Allocate the scene manager's resource helpers, lists, and mode-specific view.
extern "C" void battle_initialize_scene_manager(SceneManager *manager, void *source_heap, void *resource)
{
    if (!source_heap)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<Byte *>(manager) + 28, source_heap, source_heap, 204800, 614400);
    void *scene_resource = cro_target_Battle_panelallocate_000210(48, manager->heap);
    __nop();
    if (scene_resource)
        scene_resource = cro_target_Battle_sceneresourcector_0019e8(scene_resource, resource, manager->heap);
    field<void *>(manager, 4) = scene_resource;
    if (!scene_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *pool = cro_target_Battle_panelallocate_000210(40, manager->heap);
    __nop();
    if (pool)
        pool = cro_target_Battle_scenepoolctor_0019f0(pool, 8, 64, manager->heap);
    field<void *>(manager, 88) = pool;
    if (!pool)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    manager->phase = 0;
    void *helper = cro_target_Battle_panelallocate_000210(36, manager->heap);
    __nop();
    if (helper) {
        void *owner = scene_virtual<SceneHeapAllocator>(manager->controller, 348)(manager->controller);
        helper = cro_target_Battle_scenehelperctor_0019f8(helper, owner, reinterpret_cast<Byte *>(manager) + 96);
    }
    field<void *>(manager, 92) = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *registry = cro_target_Battle_panelallocate_000210(28, manager->heap);
    __nop();
    if (registry)
        registry = cro_target_Battle_sceneregistryctor_001a00(registry, manager->heap, 11);
    field<void *>(manager, 128) = registry;
    void *register_heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneregistryheap_001a08(field<void *>(manager, 128), register_heap);
    cro_target_Battle_sceneattachregistry_001a10(field<void *>(manager, 88), field<void *>(manager, 128));
    manager->primary_list = scene_create_event_list(manager);
    manager->secondary_list = scene_create_event_list(manager);
    const unsigned *defaults = cro_address_Battle_099830;
    const unsigned style = defaults[2];
    const unsigned variant = defaults[3];
    const unsigned layer = defaults[4];
    void *overlay = cro_target_Battle_panelallocate_000210(32, manager->heap);
    if (overlay) {
        void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
        overlay = cro_target_Battle_sceneoverlayctor_001a18(overlay, style, variant, heap, static_cast<signed char>(layer), 128, 255);
    }
    field<void *>(manager, 82328) = overlay;
    unsigned view_ids[2] = {defaults[0], defaults[1]};
    for (unsigned index = 0; index < 2; ++index) {
        void *view = cro_target_Battle_panelallocate_000210(32, manager->heap);
        __nop();
        if (view)
            view = cro_target_Battle_sceneviewctor_001a20(view, view_ids[index], manager->heap, 1, 128, 255);
        field<void *>(manager, 82332 + index * 4) = view;
        scene_virtual<SceneObjectTick>(view, 8)(view);
    }
    cro_target_Battle_sceneconfigurecolors_001a28(reinterpret_cast<Byte *>(manager) + 64, reinterpret_cast<Byte *>(manager) + 28, 255);
    if (manager->controller->methods->is_demo(manager->controller)) {
        void *request[4] = {0, 0, 0, 0};
        request[0] = reinterpret_cast<Byte *>(manager) + 28;
        request[2] = field<void *>(manager, 4);
        request[3] = field<void *>(manager, 88);
        request[1] = field<void *>(field<void *>(manager->controller, 176), 1216);
        void *mode = cro_target_Battle_panelallocate_000210(228, manager->heap);
        if (mode)
            mode = cro_target_Battle_scenemodector_09c49c(mode, request);
        manager->demo = mode;
        return;
    }
    void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneadjustheap_001a30(manager->heap, heap);
    void *action = cro_target_Battle_panelallocate_000210(212, manager->heap);
    if (action)
        action = cro_target_Battle_sceneactionctor_001a38(action, reinterpret_cast<Byte *>(manager) + 28);
    manager->scene = action;
    cro_target_Battle_sceneactionattach_001a40(action, reinterpret_cast<Byte *>(manager) + 28, field<void *>(field<void *>(manager->controller, 176), 1216), 0);
}

extern "C" void *cro_target_Battle_scenegetarchive_0008a8(unsigned);
extern "C" void *cro_target_Battle_scenehelperinit_001868(void *, void *, unsigned, void *, unsigned);
extern "C" void *cro_target_Battle_sceneextracreate_001a50(void *, void *, unsigned);

template<unsigned Resource> static __forceinline void *scene_allocate_helper(SceneManager *manager)
{
    void *helper = cro_target_Battle_panelallocate_000210(48, manager->heap);
    __nop();
    if (helper) {
        void *archive = cro_target_Battle_scenegetarchive_0008a8(10);
        helper = cro_target_Battle_scenehelperinit_001868(helper, archive, Resource, manager->heap, 0);
    }
    return helper;
}

// CRO file offset 0x999b0. Create the scene's asynchronous helpers one phase at a time.
extern "C" unsigned battle_poll_scene_helpers(SceneManager *manager)
{
    switch (manager->phase) {
    case 0:
        field<void *>(manager, 8) = scene_allocate_helper<112>(manager);
        if (!field<void *>(manager, 8)) {
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            __nop();
            __nop();
        }
        break;
    case 1:
        field<void *>(manager, 16) = scene_allocate_helper<97>(manager);
        break;
    case 2:
        field<void *>(manager, 20) = scene_allocate_helper<35>(manager);
        break;
    case 3: {
        void *extra = cro_target_Battle_panelallocate_000210(8, manager->heap);
        __nop();
        if (extra)
            extra = cro_target_Battle_sceneextracreate_001a50(extra, manager->heap, 0);
        manager->extra_resource = extra;
        break;
    }
    case 4:
        field<void *>(manager, 12) = scene_allocate_helper<16>(manager);
        if (!field<void *>(manager, 12)) {
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            __nop();
            __nop();
        }
        break;
    case 5:
        return 1;
    default:
        return 0;
    }
    ++manager->phase;
    return 0;
}

extern "C" void cro_target_Battle_sceneupdateselection_001a80(void *, unsigned, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sceneapplyselection_000ea8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sceneupdatetarget_000d88(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sceneselectionmove_001130(void *, unsigned, unsigned);
struct SceneSelectionRecord { unsigned words[2]; };
extern "C" void cro_target_Battle_scenerecordcopy_08db38(SceneSelectionRecord *, const void *, unsigned);
extern "C" unsigned cro_target_Battle_scenerecordvalue_08daec(const SceneSelectionRecord *);

struct SceneSelectionManager {
    const Byte *methods;
    void *resource;
    void *primary_view;
    void *selected_view;
    Byte reserved_010[72];
    void *pool;
    Byte reserved_05c[20];
    SceneController *controller;
};
struct SceneSelectionArguments {
    unsigned command;
    const void *participant;
};

// CRO file offset 0x9a104. Update an existing selection and apply its requested move record.
extern "C" void battle_apply_scene_selection(SceneSelectionManager *manager, unsigned previous, unsigned selected,
                                              unsigned flags, SceneSelectionArguments arguments)
{
    if (previous) {
        unsigned current = field<unsigned>(manager->controller, 676);
        if (current == previous)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_sceneupdateselection_001a80(manager->pool, 0, manager->selected_view, flags, 0);
        cro_target_Battle_sceneapplyselection_000ea8(manager->resource, 8, current);
        cro_target_Battle_sceneupdatetarget_000d88(manager->pool, previous, current);
    }
    if (!selected)
        return;
    unsigned index;
    if (arguments.command == 49)
        index = 13;
    else if (arguments.command == 33)
        index = 23;
    else {
        return cro_target_Battle_sceneapplyselection_000ea8(manager->selected_view, arguments.command, selected);
    }
    SceneSelectionRecord record;
    cro_target_Battle_scenerecordcopy_08db38(&record, arguments.participant, index);
    SceneSelectionRecord snapshot = record;
    unsigned move = cro_target_Battle_scenerecordvalue_08daec(&snapshot);
    unsigned current = field<unsigned>(manager->controller, 676);
    if (current == selected)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_sceneselectionmove_001130(manager->pool, 0, move);
    cro_target_Battle_sceneapplyselection_000ea8(manager->selected_view, arguments.command, current);
    cro_target_Battle_sceneupdatetarget_000d88(manager->pool, selected, current);
}

struct SceneSelectionState {
    unsigned active;
    unsigned id;
};
struct SceneManagerPending { Byte reserved[0x14194]; unsigned pending; };
extern "C" void cro_target_Battle_sceneactivate_09a2a8(SceneManager *, unsigned);
struct SceneManagerOwner {
    Byte reserved[1064];
    SceneManager *manager;
};

// CRO file offset 0x9a26c. Validate the owner's scene manager before marking a selection active.
extern "C" void battle_activate_owned_scene_selection(SceneManagerOwner *owner, unsigned index)
{
    if (!owner->manager)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_sceneactivate_09a2a8(owner->manager, index);
}

// CRO file offset 0x9a2a8. Reset one of two indexed selection records and the pending result.
extern "C" void battle_activate_scene_selection(SceneManager *manager, unsigned index)
{
    SceneSelectionState *state;
    if (index < 2)
        state = &field<SceneSelectionState>(manager, 81920 + 388 + index * 8);
    else {
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        state = &field<SceneSelectionState>(manager, 81920 + 388);
    }
    state->active = 1;
    state->id = ~0u;
    __schedule_barrier();
    reinterpret_cast<SceneManagerPending *>(manager)->pending = 0;
}

typedef unsigned (*SceneSelectionCallback)(SceneController *, Byte, Byte, unsigned, void *);

// CRO file offset 0x9a348. Dispatch a selection callback through the controller.
extern "C" unsigned battle_dispatch_scene_selection(SceneManager *manager, void *receiver, unsigned command,
                                                     unsigned category, unsigned slot)
{
    if (receiver) {
        SceneController *controller = manager->controller;
        return scene_virtual<SceneSelectionCallback>(controller, 404)(controller, static_cast<Byte>(category),
                                                                      static_cast<Byte>(slot), command, receiver);
    }
    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    return 1;
}

// CRO file offset 0x9a408. Find a preferred catalog move or the first move accepted by filter two.
extern "C" unsigned battle_find_scene_catalog_move(SceneManager *manager)
{
    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    unsigned first = ~0u;
    unsigned short preferred = 0;
    void *data = field<void *>(manager->controller, 4);
    if (data) {
        void *settings = field<void *>(field<void *>(data, 2532), 36);
        if (settings)
            preferred = field<unsigned short>(settings, 5120 + 152);
    }
    for (unsigned group = 0; group < 6; ++group) {
        unsigned count = cro_target_Battle_scenecatalogcount_001a70(catalog, group, 0);
        for (unsigned index = 0; index < count; ++index) {
            const unsigned *item = cro_target_Battle_scenecatalogitem_001a78(catalog, group, index);
            const unsigned accepted = cro_target_Battle_scenecatalogfilter_001128(2, *item & 1023);
            __nop();
            if (accepted) {
                if (first == ~0u)
                    first = *item & 1023;
                if (!preferred)
                    return first;
                if ((*item & 1023) == preferred)
                    return *item & 1023;
            }
        }
    }
    return first;
}

extern "C" const Byte cro_address_Battle_09a64c[];
extern "C" const Byte cro_address_Battle_09a654[];
extern "C" const Byte cro_address_Battle_09a658[];
extern "C" const Byte cro_address_Battle_09a8ec[];
extern "C" Byte *cro_target_Battle_sceneheapctor_0006f0(void *);
extern "C" Byte *cro_target_Battle_scenecolorctor_001a90(void *);
extern "C" Byte *cro_target_Battle_sceneconstructrecords_000238(void *, const Byte *, unsigned, unsigned);
extern "C" void cro_target_Battle_scenecolorstop_001a98(void *);
extern "C" void *cro_target_Battle_sceneregistrydtor_001aa0(void *);
extern "C" void *cro_target_Battle_scenebufferfree_0008e8(void *);
extern "C" void *cro_target_Battle_scenepooldtor_000aa8(void *);
extern "C" Byte *cro_target_Battle_scenecolordtor_001aa8(void *);
extern "C" Byte *cro_target_Battle_sceneheapdtor_001ab0(void *);

// CRO file offset 0x9a584. Construct the manager's heap, color controller, and 32 participant records.
extern "C" SceneManager *battle_construct_scene_manager(SceneManager *manager, SceneController *controller)
{
    field<const Byte *>(manager, 0) = cro_address_Battle_09a64c;
    Byte *heap = cro_target_Battle_sceneheapctor_0006f0(reinterpret_cast<Byte *>(manager) + 28);
    Byte *colors = cro_target_Battle_scenecolorctor_001a90(heap + 36);
    SceneManager *owner = reinterpret_cast<SceneManager *>(colors - 64);
    owner->controller = controller;
    Byte *records = cro_target_Battle_sceneconstructrecords_000238(reinterpret_cast<Byte *>(owner) + 132,
                                                                  cro_address_Battle_09a654, 2568, 32);
    Byte *selectors = cro_target_Battle_sceneconstructrecords_000238(records + 65536 + 16640,
                                                                    cro_address_Battle_09a658, 8, 2);
    owner = reinterpret_cast<SceneManager *>(selectors - 81920 - 388);
    __schedule_barrier();
    field<void *>(owner, 4) = 0;
    field<void *>(owner, 88) = 0;
    field<void *>(owner, 8) = 0;
    field<void *>(owner, 92) = 0;
    field<unsigned>(owner, 96) = 0;
    field<void *>(owner, 100) = 0;
    owner->primary_list = 0;
    owner->secondary_list = 0;
    owner->extra_resource = 0;
    field<void *>(owner, 12) = 0;
    owner->scene = 0;
    field<void *>(owner, 16) = 0;
    field<void *>(owner, 20) = 0;
    owner->demo = 0;
    field<void *>(owner, 128) = 0;
    Byte *tail = reinterpret_cast<Byte *>(owner) + 81920;
    Byte *flags = reinterpret_cast<Byte *>(owner) + 65536 + 16640;
    field<unsigned>(tail, 420) = 0;
    owner->phase = 0;
    field<unsigned>(tail, 404) = 0;
    field<unsigned>(flags, 152) = 0;
    field<void *>(tail, 412) = 0;
    field<void *>(tail, 416) = 0;
    field<unsigned>(flags, 168) = 0;
    field<unsigned short>(flags, 172) = 0;
    return owner;
}

template<unsigned Method> static __forceinline void scene_release_member(void *owner, unsigned offset)
{
    void *object = field<void *>(owner, offset);
    if (object) {
        scene_virtual<SceneObjectTick>(object, Method)(object);
        field<void *>(owner, offset) = 0;
    }
}
static __forceinline void scene_destroy_event_list(SceneList *&member)
{
    SceneList *list = member;
    if (list) {
        if (list->storage) {
            cro_target_Battle_scenebufferfree_0008e8(list->storage);
            list->storage = 0;
        }
        if (list->sentinel) {
            cro_target_Battle_panelfree_000208(list->sentinel);
            list->sentinel = 0;
        }
        list->capacity = 0;
        list->reserved = 0;
        list->count = 0;
        cro_target_Battle_panelfree_000208(list);
        member = 0;
    }
}

// CRO file offset 0x9a66c. Destroy all scene manager resources, views, lists and embedded controllers.
extern "C" SceneManager *battle_destroy_scene_manager(SceneManager *manager)
{
    field<const Byte *>(manager, 0) = cro_address_Battle_09a8ec;
    cro_target_Battle_scenecolorstop_001a98(reinterpret_cast<Byte *>(manager) + 64);
    scene_release_member<4>(manager, 81920 + 408);
    const unsigned count = 2;
    for (unsigned i = 0; i < count; ++i)
        scene_release_member<4>(manager, 81920 + 412 + i * 4);
    scene_release_member<24>(manager, 124);
    scene_release_member<24>(manager, 120);
    scene_release_member<4>(manager, 116);
    if (field<void *>(manager, 128)) {
        void *registry = cro_target_Battle_sceneregistrydtor_001aa0(field<void *>(manager, 128));
        __nop();
        __nop();
        cro_target_Battle_panelfree_000208(registry);
        field<void *>(manager, 128) = 0;
    }
    scene_destroy_event_list(manager->primary_list);
    scene_destroy_event_list(manager->secondary_list);
    scene_release_member<4>(manager, 100);
    scene_release_member<4>(manager, 92);
    scene_release_member<4>(manager, 20);
    scene_release_member<4>(manager, 16);
    scene_release_member<4>(manager, 8);
    scene_release_member<4>(manager, 12);
    scene_release_member<4>(manager, 4);
    if (field<void *>(manager, 88)) {
        void *pool = cro_target_Battle_scenepooldtor_000aa8(field<void *>(manager, 88));
        __nop();
        __nop();
        cro_target_Battle_panelfree_000208(pool);
        field<void *>(manager, 88) = 0;
    }
    Byte *colors = cro_target_Battle_scenecolordtor_001aa8(reinterpret_cast<Byte *>(manager) + 64);
    __nop();
    Byte *heap = cro_target_Battle_sceneheapdtor_001ab0(colors - 36);
    return reinterpret_cast<SceneManager *>(heap - 28);
}

struct SceneSelectionPanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    ScenePanelContext *context;
    void *archive_context;
    void *listener;
    void *resource;
    unsigned parameters[6];
    Byte option;
    Byte reserved_0ad[3];
    Byte phase;
    Byte reserved_0b1[3];
    void *helper;
    void *elements[2];
    unsigned initialized;
    unsigned helper_phase;
};
extern "C" void cro_target_Battle_selectionpanelphase_001468(SceneSelectionPanel *, unsigned);
extern "C" void *cro_target_Battle_selectionpanellayout_000d90(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionpanelsettext_001940(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selectionpanelhastext_0015c0(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionpanelsethelpertext_001ab8(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selectionhelperready_001ac8(void *);
extern "C" unsigned cro_target_Battle_selectionpanelpending_001ad0(SceneSelectionPanel *);

// CRO file offset 0x9a930. Advance the selection panel's visible phase.
extern "C" void battle_advance_selection_panel(SceneSelectionPanel *panel)
{
    if (panel->phase == 1) {
        panel->phase = 2;
        return;
    }
    if (panel->phase == 3) {
        panel->phase = 4;
        cro_target_Battle_selectionpanelphase_001468(panel, 0);
    }
}

// CRO file offset 0x9a990. Set the panel's text and propagate it to an active helper.
extern "C" void battle_set_selection_panel_text(SceneSelectionPanel *panel, unsigned message)
{
    void *layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    cro_target_Battle_selectionpanelsettext_001940(layout, panel->archive_context, message, 0, 128, 0);
    if (cro_target_Battle_selectionpanelhastext_0015c0(panel))
        cro_target_Battle_selectionpanelsethelpertext_001ab8(panel->helper, panel->archive_context, message, 1, 128, 0);
}

// CRO file offset 0x9aa10. Poll the selection helper and the panel's pending state.
extern "C" unsigned battle_poll_selection_panel(SceneSelectionPanel *panel)
{
    if (!panel->helper_phase && cro_target_Battle_selectionhelperready_001ac8(panel->helper))
        ++panel->helper_phase;
    if (panel->helper_phase == 1 && !cro_target_Battle_selectionpanelpending_001ad0(panel))
        return 1;
    return 0;
}

struct SceneSelectionElementRequest {
    unsigned options[10];
    void *archive;
    void *panel;
    void *layout;
};
struct SceneSelectionElement {
    void *entry;
    void *component;
    void *control;
    unsigned reserved[4];
    unsigned ids[5];
    SceneSelectionElementRequest request;
    Byte active;
};
struct SceneSelectionDefaults {
    SceneSelectionElementRequest elements[2];
    unsigned reserved;
    unsigned text[2];
    unsigned layout[3];
    unsigned reserved_080;
    unsigned layout_tail;
};
extern "C" const SceneSelectionDefaults cro_address_Battle_09aed0;
extern "C" const Byte cro_address_Battle_09b038[];
extern "C" const Byte cro_address_Battle_09b0c8[];
extern "C" const Byte cro_address_Battle_09b14c[];
extern "C" void cro_target_Battle_selectionpanelinitialize_001488(SceneSelectionPanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_selectionpanelresource_000650(SceneSelectionPanel *, unsigned);
extern "C" void cro_target_Battle_selectioncopy_000490(void *, const void *, unsigned);
extern "C" void *cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_selectionelementcontrol_0004e8(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_selectionpanelattachcontrol_001ad8(SceneSelectionPanel *, void *, unsigned);
extern "C" void cro_target_Battle_selectionpaneldrawsetup_0014a0(SceneSelectionPanel *, ScenePanelContext *, void *,
                                                                ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_selectionpanelattach_0014b0(SceneSelectionPanel *, const Byte **);
extern "C" void *cro_target_Battle_selectionpanelrender_0010c8(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionpanelrenderflags_0014b8(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_selectionpanelhelperctor_0019f8(void *, ScenePanelContext *, void *);
extern "C" void *cro_target_Battle_selectionlayoutdetail_001ae0(void *);
extern "C" void *cro_target_Battle_selectionpaneldetail_001ae8(SceneSelectionPanel *, unsigned);
extern "C" void *cro_target_Battle_selectionpanelinput_001af0(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionhelperconfigure_001af8(void *, void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionpanelvalue_067d5c(SceneSelectionPanel *, unsigned);

// CRO file offset 0x9aa68. Initialize both selection elements, their layout and shared helper.
extern "C" unsigned battle_initialize_selection_panel(SceneSelectionPanel *panel)
{
    if (panel->initialized)
        return panel->initialized == 1;
    const SceneSelectionDefaults *defaults = &cro_address_Battle_09aed0;
    ScenePanelTextDefaults text;
    text.resource = panel->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = panel->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_selectionpanelinitialize_001488(panel, panel->context, 0, 32, &text, 1, &layout, 1,
                                                     panel->parameters[3], panel->parameters[4], 0, 8);
    void *archive = cro_target_Battle_selectionpanelresource_000650(panel, 0);
    SceneSelectionElementRequest requests[2];
    cro_target_Battle_selectioncopy_000490(requests, defaults->elements, 104);
    requests[0].archive = archive;
    requests[0].panel = cro_target_Battle_paneldraw_0004d8(cro_target_Battle_selectionpanellayout_000d90(panel), 0);
    requests[0].layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    requests[1].archive = archive;
    requests[1].panel = cro_target_Battle_paneldraw_0004d8(cro_target_Battle_selectionpanellayout_000d90(panel), 0);
    requests[1].layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    for (unsigned index = 0; index < 2; ++index) {
        SceneSelectionElement *element = static_cast<SceneSelectionElement *>(cro_target_Battle_panelallocate_000210(104, panel->context->heap));
        __nop();
        if (element) {
            element->reserved[0] = 0;
            element->reserved[1] = 0;
            element->reserved[2] = 0;
            element->reserved[3] = 0;
            SceneSelectionElementRequest *request = &requests[index];
            element->ids[0] = 65535;
            element->ids[1] = 65535;
            element->ids[2] = 65535;
            element->ids[3] = 65535;
            element->ids[4] = 65535;
            if (!request->layout)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            if (!request->archive)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            if (!request->panel)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->entry = cro_target_Battle_panelentry_000658(request->archive, request->options[0]);
            if (!element->entry)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->component = cro_target_Battle_selectionelementcomponent_001358(request->archive, element->entry, 14, request->panel);
            if (!element->component)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->control = cro_target_Battle_selectionelementcontrol_0004e8(request->archive, element->entry, 4, request->panel);
            if (!element->control)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->request = *request;
            element->active = 0;
            element->request.options[2] = reinterpret_cast<unsigned>(element->entry);
            element->request.options[3] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(request->archive, element->entry, 3, request->panel));
            if (!element->request.options[3])
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        }
        panel->elements[index] = element;
        cro_target_Battle_selectionpanelattachcontrol_001ad8(panel, element->control, panel->parameters[1 + index]);
    }
    void *handle = cro_target_Battle_selectionpanellayout_000d90(panel);
    ScenePanelDrawParameters draw[2];
    draw[0] = field<ScenePanelDrawParameters>(panel->elements[0], 52);
    draw[1] = field<ScenePanelDrawParameters>(panel->elements[1], 52);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_selectionpaneldrawsetup_0014a0(panel, panel->context, draw_archive, draw, 2);
    cro_target_Battle_selectionpanelattach_0014b0(panel, &panel->secondary_methods);
    if (panel->option) {
        void *render = cro_target_Battle_selectionpanelrender_0010c8(panel);
        for (unsigned index = 0; index < 2; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, field<unsigned>(panel->elements[index], 52), 0x50006);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, panel->context->heap);
    __nop();
    if (helper)
        helper = cro_target_Battle_selectionpanelhelperctor_0019f8(helper, panel->context, panel->parameters);
    panel->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *layout_handle = cro_target_Battle_selectionpanellayout_000d90(panel);
    __nop();
    __nop();
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout_handle);
    void *mode = cro_target_Battle_selectionpaneldetail_001ae8(panel, 1);
    void *input = cro_target_Battle_selectionpanelinput_001af0(panel);
    cro_target_Battle_selectionhelperconfigure_001af8(panel->helper, input, mode, detail, 0, 0);
    cro_target_Battle_selectionpanelvalue_067d5c(panel, panel->parameters[5]);
    cro_target_Battle_selectionpanelphase_001468(panel, 0);
    return ++panel->initialized == 1;
}

struct SceneSelectionPanelConfiguration {
    ScenePanelContext *context;
    void *archive_context;
    void *listener;
    void *resource;
    unsigned parameters[6];
    Byte option;
};
extern "C" SceneSelectionPanel *cro_target_Battle_selectionpanelbasector_000758(SceneSelectionPanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionpanelfill_076000(unsigned *, unsigned);
extern "C" void cro_target_Battle_selectionpanelcleanup_001448(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionpanelcleanupdraw_001450(SceneSelectionPanel *);
extern "C" SceneSelectionPanel *cro_target_Battle_selectionpanelbasedtor_001460(SceneSelectionPanel *);

// CRO file offset 0x9aedc. Establish the selection panel's configuration and reset both element slots.
extern "C" SceneSelectionPanel *battle_construct_selection_panel(SceneSelectionPanel *panel, const SceneSelectionPanelConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneSelectionPanel *owner = cro_target_Battle_selectionpanelbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_09b038;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    SceneSelectionPanelConfiguration *stored = &field<SceneSelectionPanelConfiguration>(owner, 132);
    stored->context = 0;
    stored->archive_context = 0;
    stored->listener = 0;
    stored->resource = 0;
    stored->parameters[0] = 0;
    stored->parameters[3] = 0;
    stored->parameters[4] = 0;
    stored->option = 0;
    stored->parameters[5] = 1;
    cro_target_Battle_selectionpanelfill_076000(&stored->parameters[1], ~0u);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[3])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[4])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->parameters[0])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->initialized = 0;
    owner->helper_phase = 0;
    owner->elements[0] = 0;
    owner->elements[1] = 0;
    owner->phase = 0;
    owner->helper = 0;
    cro_target_Battle_selectioncopy_000490(stored, configuration, 41);
    return owner;
}

template<const Byte *Methods> static __forceinline void scene_release_selection_panel(SceneSelectionPanel *panel)
{
    void *helper = panel->helper;
    const Byte *methods = Methods;
    panel->methods = methods;
    __schedule_barrier();
    panel->secondary_methods = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper, 4)(helper);
        panel->helper = 0;
    }
    for (unsigned index = 0; index < 2; ++index) {
        if (panel->elements[index]) {
            cro_target_Battle_panelfree_000208(panel->elements[index]);
            panel->elements[index] = 0;
        }
    }
    cro_target_Battle_selectionpanelcleanup_001448(panel);
    __nop();
    cro_target_Battle_selectionpanelcleanupdraw_001450(panel);
}

// CRO file offset 0x9b03c. Destroy and delete the selection panel.
extern "C" void battle_delete_selection_panel(SceneSelectionPanel *panel)
{
    scene_release_selection_panel<cro_address_Battle_09b0c8>(panel);
    __nop();
    SceneSelectionPanel *base = cro_target_Battle_selectionpanelbasedtor_001460(panel);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

// CRO file offset 0x9b0cc. Destroy the selection panel's helper, elements and base.
extern "C" void battle_destroy_selection_panel(SceneSelectionPanel *panel)
{
    scene_release_selection_panel<cro_address_Battle_09b14c>(panel);
    cro_target_Battle_selectionpanelbasedtor_001460(panel);
}

struct SceneSelectionPanelOwner {
    Byte reserved[44];
    SceneSelectionPanel *panel;
};
extern "C" void cro_target_Battle_selectionhelperclose_001b00(void *);
extern "C" void cro_target_Battle_selectionclose_09b184(SceneSelectionPanel *);
extern "C" void cro_target_Battle_selectionaction_09b1f4(SceneSelectionPanel *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionhelperaction_001b08(void *, unsigned, unsigned, unsigned);

// CRO file offset 0x9b150. Forward the close request through the owning scene.
extern "C" void battle_close_owned_selection_panel(SceneSelectionPanelOwner *owner)
{
    if (!owner->panel)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectionclose_09b184(owner->panel);
}

// CRO file offset 0x9b184. Close the panel's live helper.
extern "C" void battle_close_selection_panel(SceneSelectionPanel *panel)
{
    if (!panel->helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectionhelperclose_001b00(panel->helper);
}

// CRO file offset 0x9b1b8. Start the fixed action on the owner panel.
extern "C" void battle_start_owned_selection_action(SceneSelectionPanelOwner *owner)
{
    if (!owner->panel)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectionaction_09b1f4(owner->panel, 91, 1);
}

// CRO file offset 0x9b1f4. Trigger the animation and send the action to the attached helper.
extern "C" void battle_start_selection_action(SceneSelectionPanel *panel, unsigned action, unsigned flags)
{
    if (!panel->helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    if (!layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimate_0004c8(layout, 0, 14, 1, 1);
    cro_target_Battle_selectionhelperaction_001b08(panel->helper, action, 1, flags);
}

struct SceneAttachmentView {
    const Byte *methods;
    Byte base[124];
    void *archive_resource;
    unsigned reserved_084[2];
    ScenePanelContext *context;
    unsigned layout_id;
    unsigned archive_id;
    unsigned initialization;
    unsigned release_phase;
    Byte desired;
    Byte current;
    Byte reserved_0a2[2];
    void *attachment_resource;
    unsigned opening_animation;
    unsigned closing_animation;
    Byte active;
    Byte transition;
    Byte reserved_0b2[2];
    void *helper;
};
struct SceneAttachmentAnimations {
    unsigned opening;
    unsigned closing;
};
struct SceneAttachmentDefaults {
    SceneAttachmentAnimations animations[8];
    unsigned reserved_040;
    unsigned text[2];
    unsigned layout[3];
    void *layout_resource;
    unsigned layout_tail;
};
extern "C" const SceneAttachmentAnimations cro_address_Battle_09b550[];
extern "C" const SceneAttachmentDefaults cro_address_Battle_09b720;
extern "C" const Byte cro_address_Battle_09b7e0[];
extern "C" void *cro_target_Battle_attachmentlayout_000d90(SceneAttachmentView *);
extern "C" void cro_target_Battle_attachmenttext_001940(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_attachmentanimationdone_0004d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_attachmentupdate_001998(SceneAttachmentView *);
extern "C" void cro_target_Battle_attachmentinitialize_001488(SceneAttachmentView *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_attachmentphase_001468(SceneAttachmentView *, unsigned);
extern "C" void *cro_target_Battle_attachmentarchive_000650(SceneAttachmentView *, unsigned);
extern "C" void *cro_target_Battle_attachmenthelperctor_001b10(void *);
extern "C" void cro_target_Battle_attachmenthelperinit_001b18(void *, void *);
extern "C" void cro_target_Battle_attachmentsetup_09b5a8(SceneAttachmentView *);
extern "C" void cro_target_Battle_attachmentcleanup_001448(SceneAttachmentView *);
extern "C" void cro_target_Battle_attachmentcleanupdraw_001450(SceneAttachmentView *);
extern "C" SceneAttachmentView *cro_target_Battle_attachmentbasedtor_001460(SceneAttachmentView *);

// CRO file offset 0x9b2c8. Set the attachment caption for the active message category.
extern "C" void battle_set_attachment_caption(SceneAttachmentView *view, unsigned message)
{
    if (view->active && static_cast<Byte>(message) == 2) {
        void *layout = cro_target_Battle_attachmentlayout_000d90(view);
        cro_target_Battle_attachmenttext_001940(layout, view->archive_resource, message, 0, 120, 0);
    }
}

// CRO file offset 0x9b374. Drive opening and closing animation states for a changed attachment.
extern "C" void battle_update_attachment_view(SceneAttachmentView *view)
{
    if (!view->active)
        return;
    void *layout = cro_target_Battle_attachmentlayout_000d90(view);
    if (!layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    const SceneAttachmentAnimations *animations = cro_address_Battle_09b550;
    if (view->transition == 0) {
        const Byte requested = view->desired;
        const Byte previous = view->current;
        if (requested == previous) {
            cro_target_Battle_attachmentupdate_001998(view);
            return;
        }
        if (previous) {
            void *closing = cro_target_Battle_attachmentlayout_000d90(view);
            if (!closing)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            const unsigned animation = animations[previous].closing;
            view->closing_animation = animation;
            cro_target_Battle_panelanimate_0004c8(closing, 0, animation, 1, 1);
            view->transition = 2;
        } else {
            view->current = requested;
            if (!requested) {
                cro_target_Battle_attachmentupdate_001998(view);
                return;
            }
            void *opening = cro_target_Battle_attachmentlayout_000d90(view);
            if (!opening)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            const unsigned animation = animations[requested].opening;
            view->opening_animation = animation;
            cro_target_Battle_panelanimate_0004c8(opening, 0, animation, 1, 1);
            view->transition = 1;
        }
    }
    if (view->transition == 1) {
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, view->opening_animation)) {
            view->transition = 0;
            cro_target_Battle_attachmentupdate_001998(view);
            return;
        }
    }
    if (view->transition == 2 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, view->closing_animation)) {
        const Byte requested = view->desired;
        if (view->current == requested) {
            view->transition = 0;
        } else {
            view->current = requested;
            if (!requested) {
                view->transition = 0;
            } else {
                void *opening = cro_target_Battle_attachmentlayout_000d90(view);
                if (!opening)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                const unsigned animation = animations[requested].opening;
                view->opening_animation = animation;
                cro_target_Battle_panelanimate_0004c8(opening, 0, animation, 1, 1);
                view->transition = 1;
            }
        }
    }
    cro_target_Battle_attachmentupdate_001998(view);
}

struct AttachmentTextOptions { unsigned words[2]; };
struct AttachmentLayoutOptions { unsigned words[3]; };
struct SceneAttachmentHelperRequest {
    ScenePanelContext *context;
    SceneAttachmentView *owner;
    unsigned reserved[2];
    unsigned controls[5];
    unsigned labels[5];
    unsigned invalid;
};
// CRO file offset 0x9b5a8. Create the attachment layout and its helper configuration.
extern "C" void battle_initialize_attachment_view(SceneAttachmentView *view)
{
    const SceneAttachmentDefaults *defaults = &cro_address_Battle_09b720;
    struct InitializationScratch { unsigned reserved; ScenePanelLayoutDefaults layout; SceneAttachmentHelperRequest request; ScenePanelTextDefaults text; } scratch;
    ScenePanelTextDefaults &text = scratch.text;
    field<AttachmentTextOptions>(&text, 4) = field<AttachmentTextOptions>(defaults, 68);
    text.resource = view->archive_resource;
    ScenePanelLayoutDefaults &layout = scratch.layout;
    layout.resource = defaults->layout_resource;
    layout.tail = defaults->layout_tail;
    field<AttachmentLayoutOptions>(&layout, 0) = field<AttachmentLayoutOptions>(defaults, 76);
    layout.resource = view->archive_resource;
    cro_target_Battle_attachmentinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
    cro_target_Battle_attachmentphase_001468(view, 0);
    view->attachment_resource = cro_target_Battle_panelloadentry_000550(cro_target_Battle_attachmentarchive_000650(view, 0), 13);
    if (!view->attachment_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *helper = cro_target_Battle_panelallocate_000210(84, view->context->heap);
    if (helper)
        helper = cro_target_Battle_attachmenthelperctor_001b10(helper);
    view->helper = helper;
    SceneAttachmentHelperRequest &request = scratch.request;
    request.invalid = 65535;
    request.owner = 0;
    __schedule_barrier();
    request.reserved[0] = 0;
    request.reserved[1] = 0;
    request.controls[3] = 18;
    request.controls[4] = 12;
    request.controls[0] = 21;
    request.controls[1] = 19;
    request.controls[2] = 20;
    request.labels[2] = 112;
    request.labels[3] = 114;
    request.labels[4] = 121;
    request.labels[0] = 108;
    request.labels[1] = 115;
    request.context = view->context;
    request.owner = view;
    cro_target_Battle_attachmenthelperinit_001b18(view->helper, &request);
}

// CRO file offset 0x9b728. Complete the attachment initialization phase and mark it active.
extern "C" unsigned battle_poll_attachment_initialization(SceneAttachmentView *view)
{
    if (view->active == 1)
        return 1;
    unsigned phase = view->initialization;
    if (phase == 0) {
        cro_target_Battle_attachmentsetup_09b5a8(view);
        phase = ++view->initialization;
    }
    if (phase != 1)
        return 0;
    view->initialization = 0;
    view->active = 1;
    view->release_phase = 0;
    return 1;
}

// CRO file offset 0x9b780. Destroy the live attachment and delete the view.
extern "C" void battle_delete_attachment_view(SceneAttachmentView *view)
{
    struct AttachmentChild { void (**methods)(AttachmentChild *); };
    const Byte *methods = cro_address_Battle_09b7e0;
    AttachmentChild *helper = static_cast<AttachmentChild *>(view->helper);
    __schedule_barrier();
    view->methods = methods;
    if (helper) {
        helper->methods[1](helper);
        view->helper = 0;
    }
    cro_target_Battle_attachmentcleanup_001448(view);
    __nop();
    cro_target_Battle_attachmentcleanupdraw_001450(view);
    __nop();
    SceneAttachmentView *base = cro_target_Battle_attachmentbasedtor_001460(view);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

struct SceneNavigationChoice {
    unsigned resource;
    Byte code;
    Byte reserved[3];
};
struct SceneNavigationView {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    unsigned initialize_phase;
    unsigned release_phase;
    Byte input_mode;
    Byte reserved_08d;
    unsigned short initial_number;
    Byte active;
    Byte started;
    Byte option;
    Byte reserved_093;
    ScenePanelContext *context;
    void *message_context;
    unsigned layout_id;
    unsigned archive_id;
    unsigned input_settings;
    Byte previous;
    Byte current;
    Byte reserved_0aa[2];
    void *number_context;
    void *secondary_number_context;
    void *initial_number_context;
    void *helper;
    int selected;
    SceneNavigationChoice choices[2];
    void *scene;
    unsigned first_result;
    unsigned second_result;
    void *first_attachment;
    void *second_attachment;
};
struct SceneNavigationOwner {
    Byte reserved[216];
    void *controller;
};
extern "C" unsigned cro_target_Battle_navigationblocked_001b20(SceneNavigationView *);
extern "C" unsigned cro_target_Battle_navigationkey_0006b0(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_navigationdirection_000ef8(void *, unsigned);
extern "C" void *cro_target_Battle_navigationrender_0010c8(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationresult_001588(void *, unsigned);
extern "C" void *cro_target_Battle_navigationlayout_000d90(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationselection_0014d8(void *, void *, unsigned);
extern "C" void cro_target_Battle_navigationcue_000dc0(unsigned, unsigned, int, unsigned);

static __forceinline unsigned scene_update_navigation_choice(SceneNavigationView *view, int requested)
{
    int selected = requested;
    if (selected >= 1)
        selected = 1;
    else if (selected <= 0)
        selected = 0;
    void *layout = cro_target_Battle_navigationlayout_000d90(view);
    __nop();
    void *archive = cro_target_Battle_panelarchive_001498(layout, 0);
    bool changed = view->selected != selected;
    view->selected = selected;
    if (static_cast<unsigned>(selected) >= 2)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_navigationselection_0014d8(view->helper, archive, view->choices[view->selected].resource);
    return changed;
}

// CRO file offset 0x9b840. Dispatch confirm/cancel and clamp directional movement to two choices.
extern "C" unsigned battle_dispatch_navigation_input(SceneNavigationView *view, void *input, void *direction)
{
    if (cro_target_Battle_navigationblocked_001b20(view))
        return 1;
    if (cro_target_Battle_navigationkey_0006b0(input, 16, 0)) {
        void *render = cro_target_Battle_navigationrender_0010c8(view);
        cro_target_Battle_navigationresult_001588(render, view->choices[view->selected].code);
        return 0;
    }
    if (cro_target_Battle_navigationkey_0006b0(input, 32, 0)) {
        __nop();
        void *render = cro_target_Battle_navigationrender_0010c8(view);
        __nop();
        cro_target_Battle_navigationresult_001588(render, 0);
        return 0;
    }
    bool changed;
    if (cro_target_Battle_navigationdirection_000ef8(direction, 1)) {
        changed = scene_update_navigation_choice(view, view->selected - 1);
    } else if (cro_target_Battle_navigationdirection_000ef8(direction, 2)) {
        changed = scene_update_navigation_choice(view, view->selected + 1);
    } else {
        return 1;
    }
    if (changed) {
        cro_target_Battle_navigationcue_000dc0(0x50005, 0, -1, 0);
        __nop();
        __nop();
    }
    return 0;
}

extern "C" SceneNavigationView *cro_target_Battle_navigationactiveview_076a34(void *);
extern "C" void cro_target_Battle_navigationmode_0af8bc(void *, unsigned);
extern "C" void cro_target_Battle_navigationactivate_09bc4c(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationnumber_09baac(SceneNavigationView *, unsigned);
extern "C" void cro_target_Battle_navigationformat_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_navigationtext_001940(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_navigationhashelper_0015c0(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationhelpertext_001ab8(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_navigationhelperactivate_0014e0(void *);
extern "C" void cro_target_Battle_navigationinputmode_067c34(SceneNavigationView *, unsigned);
extern "C" void cro_target_Battle_navigationphase_001468(SceneNavigationView *, unsigned);
extern "C" void cro_target_Battle_navigationhelperupdate_001ac0(void *);
extern "C" void cro_target_Battle_navigationupdate_001998(SceneNavigationView *);
extern "C" unsigned cro_target_Battle_navigationhelperready_001ac8(void *);
extern "C" unsigned cro_target_Battle_navigationpending_001ad0(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationcleanup_001448(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationcleanupdraw_001450(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationscenestop_000710(void *);

// CRO file offset 0x9ba64. Activate the current navigation view and display the requested number.
extern "C" void battle_show_owned_navigation_number(SceneNavigationOwner *view, unsigned, unsigned number)
{
    SceneNavigationView *active = cro_target_Battle_navigationactiveview_076a34(view->controller);
    if (!active->started) {
        cro_target_Battle_navigationmode_0af8bc(view->controller, 0);
        cro_target_Battle_navigationactivate_09bc4c(active);
    }
    cro_target_Battle_navigationnumber_09baac(active, number);
}

static __forceinline unsigned scene_navigation_digits(unsigned remaining)
{
    unsigned digits = 1;
    while (remaining >= 10) {
        ++digits;
        remaining /= 10;
    }
    return digits;
}

// CRO file offset 0x9baac. Format the number using its decimal digit count.
extern "C" void battle_show_navigation_number(SceneNavigationView *view, unsigned number)
{
    void *layout = cro_target_Battle_navigationlayout_000d90(view);
    cro_target_Battle_navigationformat_001520(layout, view->number_context, 92, number, scene_navigation_digits(number), 0, 1, 1);
}

// CRO file offset 0x9bb50. Select the first navigation choice matching the requested code.
extern "C" void battle_select_navigation_code(SceneNavigationView *view, unsigned code)
{
    for (unsigned index = 0; index < 2; ++index) {
        if (view->choices[index].code == static_cast<Byte>(code)) {
            void *layout = cro_target_Battle_navigationlayout_000d90(view);
            __nop();
            void *archive = cro_target_Battle_panelarchive_001498(layout, 0);
            view->selected = index;
            if (index >= 2)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            return cro_target_Battle_navigationselection_0014d8(view->helper, archive, view->choices[view->selected].resource);
        }
    }
}

// CRO file offset 0x9bbd0. Set the navigation caption and any active helper caption.
extern "C" void battle_set_navigation_caption(SceneNavigationView *view, unsigned message)
{
    if (view->active && static_cast<Byte>(message) == 2) {
        void *layout = cro_target_Battle_navigationlayout_000d90(view);
        cro_target_Battle_navigationtext_001940(layout, view->message_context, message, 0, 128, 0);
        if (cro_target_Battle_navigationhashelper_0015c0(view))
            cro_target_Battle_navigationhelpertext_001ab8(view->helper, view->message_context, message, 1, 128, 0);
    }
}

// CRO file offset 0x9bc4c. Start the navigation helper when the active view is first opened.
extern "C" void battle_activate_navigation_view(SceneNavigationView *view)
{
    if (view->active != 1)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (view->started != 1) {
        view->started = 1;
        cro_target_Battle_navigationhelperactivate_0014e0(view->helper);
        cro_target_Battle_navigationinputmode_067c34(view, 0);
        cro_target_Battle_navigationphase_001468(view, 1);
    }
}

// CRO file offset 0x9bcb0. Poll the navigation input state before the normal update.
extern "C" void battle_update_navigation_view(SceneNavigationView *view)
{
    if (!view->active)
        return;
    if (view->input_mode == 1 && !cro_target_Battle_navigationblocked_001b20(view)) {
        view->previous = view->current;
        view->current = 4;
        cro_target_Battle_navigationinputmode_067c34(view, 0);
    }
    cro_target_Battle_navigationhelperupdate_001ac0(view->helper);
    cro_target_Battle_navigationupdate_001998(view);
}

// CRO file offset 0x9bd1c. Poll the navigation release sequence and destroy every attachment.
extern "C" unsigned battle_release_navigation_view(SceneNavigationView *view)
{
    if (!view->active)
        return 1;
    if (view->release_phase == 0) {
        view->release_phase = 1;
        return 0;
    }
    if (view->release_phase == 1) {
        bool ready = cro_target_Battle_navigationhelperready_001ac8(view->helper) != 0;
        if (!cro_target_Battle_navigationpending_001ad0(view) && ready)
            ++view->release_phase;
        return 0;
    }
    if (view->release_phase != 2)
        return 0;
    cro_target_Battle_navigationcleanup_001448(view);
    __nop();
    cro_target_Battle_navigationcleanupdraw_001450(view);
    __nop();
    cro_target_Battle_navigationscenestop_000710(view->scene);
    scene_release_member<24>(view, 208);
    scene_release_member<4>(view, 224);
    scene_release_member<4>(view, 220);
    scene_release_member<4>(view, 184);
    view->release_phase = 0;
    view->initialize_phase = 0;
    view->active = 0;
    return 1;
}

struct SceneNavigationConfiguration {
    ScenePanelContext *context;
    void *message_context;
    unsigned layout_id;
    unsigned archive_id;
};
struct SceneNavigationSceneConfiguration {
    ScenePanelContext *context;
    void *message_context;
};
struct SceneNavigationEntry {
    void *resource;
    unsigned flags;
};
struct SceneNavigationDefaults {
    unsigned reserved;
    unsigned text[2];
    ScenePanelLayoutDefaults layout;
    SceneNavigationEntry entries[3];
    unsigned reserved_038[28];
    unsigned choice_codes[3];
};
extern "C" const SceneNavigationDefaults cro_address_Battle_09c2f4;
extern "C" const ScenePanelDrawParameters cro_address_Battle_09c2f8[3];
extern "C" const Byte cro_address_Battle_09c560[];
extern "C" const Byte cro_address_Battle_09c5cc[];
extern "C" const Byte cro_address_Battle_09c628[];
extern "C" void *cro_target_Battle_navigationscenector_001b28(void *, const SceneNavigationSceneConfiguration *, unsigned);
extern "C" void cro_target_Battle_navigationinitialize_001488(SceneNavigationView *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_navigationhelperctor_0019f8(void *, ScenePanelContext *, unsigned *);
extern "C" void *cro_target_Battle_navigationdetail_001ae8(SceneNavigationView *, unsigned);
extern "C" void *cro_target_Battle_navigationinput_001af0(SceneNavigationView *);
extern "C" void *cro_target_Battle_navigationtextentry_001b30(void *, unsigned);
extern "C" void cro_target_Battle_navigationdrawsetup_0014a0(SceneNavigationView *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_navigationattach_0014b0(SceneNavigationView *, const Byte **);
extern "C" void cro_target_Battle_navigationattachscene_000720(SceneNavigationView *, void *);
extern "C" void cro_target_Battle_navigationresultbounds_001b38(void *, void *, unsigned *, unsigned *);
extern "C" void cro_target_Battle_navigationbuild_09be44(SceneNavigationView *);
extern "C" void cro_target_Battle_navigationattachmentpoll_0013c0(void *);
extern "C" unsigned cro_target_Battle_navigationattachmentready_001328(void *);
extern "C" SceneNavigationView *cro_target_Battle_navigationbasector_000758(SceneNavigationView *, ScenePanelContext *, unsigned, unsigned);
extern "C" SceneNavigationView *cro_target_Battle_navigationbasedtor_001460(SceneNavigationView *);

typedef void (*SceneNavigationAttachResource)(void *, void *);
typedef void (*SceneNavigationSetMode)(void *, unsigned);

// CRO file offset 0x9be44. Construct the navigation scene and bind its layout, controls and numeric inputs.
extern "C" void battle_build_navigation_layout(SceneNavigationView *view)
{
    union NavigationScratch {
        SceneNavigationSceneConfiguration configuration;
        struct { unsigned reserved; ScenePanelLayoutDefaults layout; ScenePanelTextDefaults text; } initial;
        struct { SceneNavigationEntry entries[3]; ScenePanelDrawParameters draw[3]; } resources;
    } scratch;
    SceneNavigationSceneConfiguration &configuration = scratch.configuration;
    configuration = field<SceneNavigationSceneConfiguration>(view, 148);
    void *scene = cro_target_Battle_panelallocate_000210(288, view->context->heap);
    if (scene)
        scene = cro_target_Battle_navigationscenector_001b28(scene, &configuration, 0);
    view->scene = scene;
    scene_virtual<SceneNavigationAttachResource>(scene, 84)(scene, field<void *>(view->second_attachment, 16));
    const SceneNavigationDefaults *defaults = &cro_address_Battle_09c2f4;
    ScenePanelTextDefaults &text = scratch.initial.text;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    text.resource = field<void *>(view->first_attachment, 16);
    ScenePanelLayoutDefaults &layout = scratch.initial.layout;
    layout = defaults->layout;
    layout.resource = field<void *>(view->first_attachment, 16);
    cro_target_Battle_navigationinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
    cro_target_Battle_navigationphase_001468(view, 0);
    __nop();
    void *handle = cro_target_Battle_navigationlayout_000d90(view);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_navigationhelperctor_0019f8(helper, view->context, &view->input_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_navigationdetail_001ae8(view, 1);
    void *input = cro_target_Battle_navigationinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    view->number_context = cro_target_Battle_navigationtextentry_001b30(archive, 18);
    if (!view->number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->secondary_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 22);
    if (!view->secondary_number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->initial_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 20);
    if (!view->secondary_number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneNavigationEntry *entries = scratch.resources.entries;
    entries[0].flags = defaults->entries[0].flags;
    entries[1].flags = defaults->entries[1].flags;
    entries[2].flags = defaults->entries[2].flags;
    entries[0].resource = cro_target_Battle_panelentry_000658(archive, 24);
    entries[1].resource = cro_target_Battle_panelentry_000658(archive, 17);
    entries[2].resource = cro_target_Battle_panelentry_000658(archive, 16);
    void *element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entries[1].resource, 11, panel);
    cro_target_Battle_panelsetelement_001530(handle, element, 95);
    element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entries[2].resource, 11, panel);
    cro_target_Battle_panelsetelement_001530(handle, element, 94);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, entries[1].resource, 9, panel);
    cro_target_Battle_panelshow_0004c0(handle, element, 1);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, entries[2].resource, 7, panel);
    cro_target_Battle_panelshow_0004c0(handle, element, 1);
    ScenePanelDrawParameters *draw = scratch.resources.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_09c2f8, 108);
    draw[0].words[1] = reinterpret_cast<unsigned>(entries[0].resource);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[0].resource, 29, panel));
    draw[1].words[1] = reinterpret_cast<unsigned>(entries[1].resource);
    draw[1].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[1].resource, 0, panel));
    draw[2].words[1] = reinterpret_cast<unsigned>(entries[2].resource);
    draw[2].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[2].resource, 0, panel));
    cro_target_Battle_navigationdrawsetup_0014a0(view, view->context, archive, draw, 3);
    cro_target_Battle_navigationattach_0014b0(view, &view->secondary_methods);
    __nop();
    void *render = cro_target_Battle_navigationrender_0010c8(view);
    for (unsigned index = 0; index < 3; ++index)
        cro_target_Battle_selectionpanelrenderflags_0014b8(render, index, entries[index].flags);
    const unsigned first_code = defaults->choice_codes[0];
    const unsigned second_code = defaults->choice_codes[2];
    void *first = cro_target_Battle_selectionelementcomponent_001358(archive, entries[2].resource, 2, panel);
    void *second = cro_target_Battle_selectionelementcomponent_001358(archive, entries[1].resource, 2, panel);
    view->choices[1].resource = reinterpret_cast<unsigned>(second);
    field<unsigned>(&view->choices[1], 4) = second_code;
    view->choices[0].resource = reinterpret_cast<unsigned>(first);
    field<unsigned>(&view->choices[0], 4) = first_code;
    cro_target_Battle_navigationattachscene_000720(view, view->scene);
    scene_virtual<SceneNavigationSetMode>(view->scene, 60)(view->scene, 0);
    const unsigned number = view->initial_number;
    cro_target_Battle_navigationformat_001520(handle, view->initial_number_context, 92, number, scene_navigation_digits(number), 0, 0, 0);
    cro_target_Battle_navigationresultbounds_001b38(handle, view->number_context, &view->first_result, &view->second_result);
}

// CRO file offset 0x9c300. Poll attachment loading, build the layout once and initialize the selection.
extern "C" unsigned battle_poll_navigation_initialization(SceneNavigationView *view, const unsigned *settings)
{
    if (view->active == 1)
        return 1;
    unsigned phase = view->initialize_phase;
    if (phase == 0) {
        view->input_settings = *settings;
        void *heap = view->context->heap;
        void *first = cro_target_Battle_panelallocate_000210(32, heap);
        if (first)
            first = cro_target_Battle_sceneoverlayctor_001a18(first, 67, 7, heap, 0, 128, 255);
        view->first_attachment = first;
        scene_virtual<SceneObjectTick>(first, 8)(first);
        void *second = cro_target_Battle_panelallocate_000210(32, heap);
        if (second)
            second = cro_target_Battle_sceneoverlayctor_001a18(second, 69, 0, heap, 1, 128, 255);
        view->second_attachment = second;
        scene_virtual<SceneObjectTick>(second, 8)(second);
        phase = ++view->initialize_phase;
    }
    if (phase == 1) {
        cro_target_Battle_navigationattachmentpoll_0013c0(view->first_attachment);
        __nop();
        cro_target_Battle_navigationattachmentpoll_0013c0(view->second_attachment);
        __nop();
        if (cro_target_Battle_navigationattachmentready_001328(view->first_attachment) &&
            cro_target_Battle_navigationattachmentready_001328(view->second_attachment))
            ++view->initialize_phase;
    }
    phase = view->initialize_phase;
    if (phase == 2) {
        cro_target_Battle_navigationbuild_09be44(view);
        void *layout = cro_target_Battle_navigationlayout_000d90(view);
        __nop();
        void *archive = cro_target_Battle_panelarchive_001498(layout, 0);
        view->selected = 0;
        cro_target_Battle_navigationselection_0014d8(view->helper, archive, view->choices[0].resource);
        cro_target_Battle_navigationinputmode_067c34(view, 2);
        phase = ++view->initialize_phase;
    }
    if (phase == 3) {
        view->initialize_phase = 0;
        view->active = 1;
        view->release_phase = 0;
        return 1;
    }
    return 0;
}

// CRO file offset 0x9c49c. Construct the navigation object and initialize both choice records.
extern "C" SceneNavigationView *battle_construct_navigation_view(SceneNavigationView *view, const SceneNavigationConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneNavigationView *owner = cro_target_Battle_navigationbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_09c560;
    owner->secondary_methods = methods + 104;
    __schedule_barrier();
    owner->context = 0;
    owner->methods = methods;
    owner->message_context = 0;
    owner->layout_id = 0;
    owner->archive_id = 0;
    owner->input_settings = 0;
    owner->first_result = ~0u;
    owner->first_attachment = 0;
    owner->second_result = ~0u;
    owner->helper = 0;
    owner->initialize_phase = 0;
    owner->release_phase = 0;
    owner->input_mode = 0;
    owner->active = 0;
    owner->started = 0;
    owner->option = 0;
    owner->selected = 0;
    owner->initial_number = 0;
    owner->current = 4;
    owner->previous = 4;
    owner->number_context = 0;
    owner->secondary_number_context = 0;
    owner->initial_number_context = 0;
    owner->scene = 0;
    owner->second_attachment = 0;
    #pragma unroll(0)
    for (unsigned i = 0; i < 2; ++i) {
        owner->choices[i].resource = 0;
        owner->choices[i].code = 4;
    }
    field<SceneNavigationConfiguration>(owner, 148) = *configuration;
    return owner;
}

template<const Byte *Methods> static __forceinline void scene_navigation_destroy_members(SceneNavigationView *view)
{
    void *helper = view->helper;
    const Byte *methods = Methods;
    view->methods = methods;
    view->secondary_methods = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper, 4)(helper);
        view->helper = 0;
        __schedule_barrier();
    }
    cro_target_Battle_navigationcleanup_001448(view);
    __nop();
    cro_target_Battle_navigationcleanupdraw_001450(view);
}

// CRO file offset 0x9c564. Destroy the navigation helper and delete the view.
extern "C" void battle_delete_navigation_view(SceneNavigationView *view)
{
    const Byte *methods = cro_address_Battle_09c5cc;
    void *helper = view->helper;
    Byte *table_address = reinterpret_cast<Byte *>(view);
    field<const Byte *>(table_address, 0) = methods;
    table_address += 128;
    field<const Byte *>(table_address, 0) = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper, 4)(helper);
        view->helper = 0;
    }
    cro_target_Battle_navigationcleanup_001448(view);
    __nop();
    cro_target_Battle_navigationcleanupdraw_001450(view);
    __nop();
    SceneNavigationView *base = cro_target_Battle_navigationbasedtor_001460(view);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

// CRO file offset 0x9c5d0. Destroy the navigation helper and base without deleting the owner.
extern "C" void battle_destroy_navigation_view(SceneNavigationView *view)
{
    scene_navigation_destroy_members<cro_address_Battle_09c628>(view);
    cro_target_Battle_navigationbasedtor_001460(view);
}

struct SceneRosterPanel;
struct SceneRosterMove {
    unsigned short move;
    Byte pp;
    Byte maximum_pp;
    void *text;
};
struct SceneRosterRowConfiguration {
    SceneRosterPanel *owner;
    ScenePanelContext *context;
    void *participant;
    Byte mode;
    Byte reserved_00d[3];
    void *layout_resource;
    void *text;
    void *item_text;
    unsigned parameters[13];
    SceneRosterMove moves[4];
    Byte move_count;
};
struct SceneRosterRow {
    unsigned state;
    Byte index;
    Byte reserved_005[3];
    void *child;
    Byte selected;
    Byte reserved_00d;
    Byte visible;
    Byte initialized;
    SceneRosterRowConfiguration configuration;
};
struct SceneRosterController {
    const Byte *methods;
    unsigned initial[3];
    unsigned selected;
    unsigned reserved_014[4];
    unsigned first_result;
    unsigned second_result;
    Byte enabled;
    Byte visible;
    Byte option;
};
struct SceneRosterSlot {
    void *participant;
    Byte index;
    Byte mode;
    Byte reserved[2];
};
struct SceneRosterPanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    ScenePanelContext *context;
    void *message_context;
    unsigned reserved_08c[2];
    unsigned layout_id;
    unsigned archive_id;
    void *archive_resource;
    unsigned helper_settings[2];
    SceneRosterSlot slots[6];
    Byte animation_phase;
    Byte selection_phase;
    Byte preference;
    Byte reserved_0db;
    SceneRosterRow rows[6];
    void *first_result;
    void *second_result;
    void *empty_text;
    void *icon;
    void *entry;
    void *number_context;
    void *secondary_number_context;
    void *icons[2];
    void *panel_element;
    void *overlay;
    SceneRosterController *controller;
    Byte active;
    Byte reserved_425[3];
    void *helper;
    void *control_helper;
    Byte selection_ready;
    Byte reserved_431[3];
    SceneRosterPanel *owner;
    void *initial_resource;
    Byte helper_animation;
    Byte helper_option;
    Byte reserved_43e[2];
    unsigned phase;
};
struct SceneRosterControlRequest {
    ScenePanelContext *context;
    SceneRosterPanel *owner;
    unsigned zero;
    const Byte **methods;
    unsigned invalid[4];
    unsigned group;
    unsigned controls[4];
    unsigned bounds[2];
};
extern "C" const unsigned cro_address_Battle_09cc90[];
extern "C" const Byte cro_address_Battle_09cc94[];
extern "C" void cro_target_Battle_rosterinitialize_001488(SceneRosterPanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_rosterphase_001468(SceneRosterPanel *, unsigned);
extern "C" void *cro_target_Battle_rosterarchive_000650(SceneRosterPanel *, unsigned);
extern "C" void *cro_target_Battle_rosterlayout_000d90(SceneRosterPanel *);
extern "C" void cro_target_Battle_rosterrowconfig_09d3ac(SceneRosterPanel *, SceneRosterRowConfiguration *, unsigned);
extern "C" void cro_target_Battle_rosterrowinit_09cca4(SceneRosterRow *, const SceneRosterRowConfiguration *, Byte);
extern "C" void cro_target_Battle_rosterchildpoll_001b40(void *);
extern "C" unsigned cro_target_Battle_rosterchildready_001b48(void *);
extern "C" void *cro_target_Battle_rostericon_000530(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_rostercontrolmode_001b50(void *, unsigned);
extern "C" void *cro_target_Battle_rostertextctor_000260(void *, unsigned, void *);
extern "C" void cro_target_Battle_rostertextset_0009e8(void *, const unsigned short *);
extern "C" void *cro_target_Battle_rosterhelperctor_0019f8(void *, ScenePanelContext *, void *);
extern "C" void *cro_target_Battle_rosterlayoutdetail_001b58(void *, unsigned);
extern "C" void *cro_target_Battle_rosterlayoutinput_001b60(void *);
typedef void (*SceneRosterControllerSetup)(SceneRosterController *, SceneRosterPanel *, SceneRosterPanel *, unsigned, void *, ScenePanelContext *, unsigned);

// CRO file offset 0x9c62c. Poll the six roster rows and build the shared roster layout resources.
extern "C" unsigned battle_initialize_roster_panel(SceneRosterPanel *view)
{
    if (view->phase == 0) {
        const unsigned *defaults = cro_address_Battle_09cc90;
        ScenePanelTextDefaults text;
        text.resource = view->archive_resource;
        field<AttachmentTextOptions>(&text, 4) = field<AttachmentTextOptions>(defaults, 272);
        ScenePanelLayoutDefaults layout = field<ScenePanelLayoutDefaults>(defaults, 280);
        layout.resource = view->archive_resource;
        cro_target_Battle_rosterinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
        cro_target_Battle_rosterphase_001468(view, 0);
        void *archive = cro_target_Battle_rosterarchive_000650(view, 0);
        if (!archive)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->initial_resource = cro_target_Battle_panelloadentry_000550(archive, 129);
        if (!view->initial_resource)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->owner = view;
        ++view->phase;
    }
    if (view->phase == 1) {
        for (unsigned index = 0; index < 6; ++index) {
            SceneRosterRowConfiguration request;
            request.owner = 0;
            request.context = 0;
            request.participant = 0;
            request.text = 0;
            request.item_text = 0;
            request.move_count = 0;
            request.layout_resource = 0;
            request.mode = 0;
            for (unsigned i = 0; i < 4; ++i) {
                field<unsigned>(&request.moves[i], 0) = 0;
                request.moves[i].text = 0;
            }
            cro_target_Battle_rosterrowconfig_09d3ac(view, &request, index);
            cro_target_Battle_rosterrowinit_09cca4(&view->rows[index], &request, static_cast<Byte>(index));
        }
        ++view->phase;
    }
    if (view->phase == 2) {
        bool ready = true;
        for (unsigned index = 0; index < 6; ++index) {
            SceneRosterRow *row = &view->rows[index];
            if (row->child) {
                cro_target_Battle_rosterchildpoll_001b40(row->child);
                __nop();
                if (!cro_target_Battle_rosterchildready_001b48(row->child))
                    ready = false;
            }
        }
        if (ready)
            ++view->phase;
    }
    if (view->phase == 3) {
        void *layout = cro_target_Battle_rosterlayout_000d90(view);
        void *archive = cro_target_Battle_rosterarchive_000650(view, 0);
        if (!archive)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
        SceneRosterController *controller = static_cast<SceneRosterController *>(cro_target_Battle_panelallocate_000210(48, view->context->heap));
        if (controller) {
            controller->reserved_014[0] = 0;
            controller->methods = cro_address_Battle_09cc94;
            controller->initial[0] = 0;
            controller->initial[1] = 0;
            controller->selected = ~0u;
            controller->initial[2] = 0;
            controller->reserved_014[1] = 0;
            controller->reserved_014[2] = 0;
            controller->first_result = ~0u;
            controller->reserved_014[3] = 0;
            controller->second_result = ~0u;
            controller->visible = 1;
            controller->enabled = 1;
            controller->option = 0;
        }
        view->controller = controller;
        scene_virtual<SceneRosterControllerSetup>(controller, 36)(controller, view, view, 0, panel, view->context, 0);
        cro_target_Battle_rosterphase_001468(view, 0);
        view->entry = cro_target_Battle_panelentry_000658(archive, 18);
        if (!view->entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->number_context = cro_target_Battle_navigationtextentry_001b30(archive, 43);
        if (!view->number_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelsetelement_001530(layout, view->number_context, 83);
        view->secondary_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 20);
        if (!view->secondary_number_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelentry_000658(archive, 3);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->icon = cro_target_Battle_rostericon_000530(archive, entry, 238, panel);
        if (!view->icon)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        const unsigned *defaults = cro_address_Battle_09cc90;
        unsigned icon_entries[2];
        icon_entries[0] = defaults[2];
        icon_entries[1] = defaults[3];
        for (unsigned index = 0; index < 2; ++index) {
            void *entry = cro_target_Battle_panelentry_000658(archive, icon_entries[index]);
            if (!entry)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            view->icons[index] = cro_target_Battle_rostericon_000530(archive, entry, 243, panel);
            if (!view->icons[index])
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        }
        void *control = cro_target_Battle_panelallocate_000210(84, view->context->heap);
        if (control)
            control = cro_target_Battle_attachmenthelperctor_001b10(control);
        view->control_helper = control;
        SceneRosterControlRequest request;
        request.invalid[0] = ~0u;
        request.bounds[0] = 65535;
        request.bounds[1] = 65535;
        request.owner = 0;
        request.invalid[1] = ~0u;
        request.invalid[2] = ~0u;
        request.controls[0] = 264;
        request.methods = &view->secondary_methods;
        request.zero = 0;
        request.controls[1] = 271;
        request.controls[2] = 268;
        request.controls[3] = 270;
        request.invalid[3] = ~0u;
        request.group = 7;
        request.context = view->context;
        request.owner = view;
        cro_target_Battle_attachmenthelperinit_001b18(view->control_helper, &request);
        cro_target_Battle_rostercontrolmode_001b50(view->control_helper, 15);
        void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
        if (text)
            text = cro_target_Battle_rostertextctor_000260(text, 3, view->context->heap);
        view->empty_text = text;
        static const unsigned short empty[2] = {0, 0};
        cro_target_Battle_rostertextset_0009e8(text, empty);
        entry = cro_target_Battle_panelentry_000658(archive, 22);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->panel_element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entry, 280, panel);
        if (!view->panel_element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
        if (helper)
            helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, view->helper_settings);
        view->helper = helper;
        void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout);
        void *mode = cro_target_Battle_rosterlayoutdetail_001b58(layout, 1);
        void *input = cro_target_Battle_rosterlayoutinput_001b60(layout);
        cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
        cro_target_Battle_attachmentanimationdone_0004d0(view->helper, 0, 3);
        cro_target_Battle_panelanimate_0004c8(layout, 0, 333, 1, 1);
        ++view->phase;
    }
    return view->phase == 4;
}

extern "C" unsigned cro_target_Battle_rosterchildvisible_001550(void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterchildshow_0004c0(void *, void *, unsigned);
extern "C" void *cro_target_Battle_rosterchildctor_001b68(void *, SceneRosterPanel *, ScenePanelContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_rosterchildsetup_001b70(void *, unsigned, void *, unsigned, void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterparticipantready_091660(void *);
extern "C" void cro_target_Battle_rosterchildactivate_001b78(void *, unsigned, unsigned, unsigned);

// CRO file offset 0x9cca4. Copy the row configuration and create a child for the occupied slot.
extern "C" void battle_initialize_roster_row(SceneRosterRow *row, const SceneRosterRowConfiguration *configuration, Byte index)
{
    if (!configuration->owner)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (row->child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectioncopy_000490(&row->configuration, configuration, 113);
    row->index = index;
    if (configuration->participant) {
        void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
        unsigned flags;
        if (row->child) {
            flags = cro_target_Battle_rosterchildvisible_001550(row->child, 0);
            if (flags)
                flags = cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
        } else {
            flags = cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
            __nop();
            __nop();
        }
        flags &= 0xffff0000u;
        SceneRosterPanel *owner = configuration->owner;
        ScenePanelContext *context = configuration->context;
        void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
        if (child)
            child = cro_target_Battle_rosterchildctor_001b68(child, owner, context, 0, 0, 1, flags);
        row->child = child;
        cro_target_Battle_rosterchildsetup_001b70(child, 0, field<void *>(configuration->participant, 0), 184,
                                                  configuration->layout_resource, 0);
        row->initialized = 1;
        if (cro_target_Battle_rosterparticipantready_091660(configuration->participant))
            return cro_target_Battle_rosterchildactivate_001b78(row->child, configuration->parameters[0], 1, 1);
    } else {
        void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
        if (row->child) {
            if (cro_target_Battle_rosterchildvisible_001550(row->child, 0))
                cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
        } else {
            cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
            __nop();
            __nop();
        }
        row->visible = 0;
    }
}

extern "C" void *cro_target_Battle_rosterchilddtor_001b80(void *);
extern "C" void cro_target_Battle_rostertransition_067b74(SceneRosterPanel *, unsigned);
extern "C" void cro_target_Battle_rostermode_000708(SceneRosterPanel *, unsigned);
extern "C" void cro_target_Battle_rosterselectanimation_001508(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_rosterattachcursor_067a84(void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterselectionvalue_06eb0c(void *);
extern "C" void cro_target_Battle_rosterselectionapply_06ed9c(SceneRosterPanel *, int);

// CRO file offset 0x9cf10. Release the move text, auxiliary text and child owned by a roster row.
extern "C" SceneRosterRow *battle_destroy_roster_row(SceneRosterRow *row)
{
    for (int index = 0; index < 4; ++index) {
        Byte *slot = reinterpret_cast<Byte *>(row) + index * 8;
        void *text = field<void *>(slot, 100);
        if (text) {
            scene_virtual<SceneObjectTick>(text, 4)(text);
            field<void *>(slot, 100) = 0;
        }
    }
    scene_release_member<4>(row, 36);
    scene_release_member<4>(row, 40);
    if (row->child) {
        void *child = cro_target_Battle_rosterchilddtor_001b80(row->child);
        __nop();
        __nop();
        cro_target_Battle_panelfree_000208(child);
        row->child = 0;
    }
    return row;
}

// CRO file offset 0x9cfac. Advance the roster opening and selection phases.
extern "C" void battle_update_roster_phase(SceneRosterPanel *view)
{
    void *layout = cro_target_Battle_rosterlayout_000d90(view);
    unsigned phase = view->animation_phase;
    if (phase == 1) {
        phase = 2;
        view->animation_phase = phase;
    }
    if (phase == 2) {
        scene_virtual<SceneObjectTick>(view->controller, 40)(view->controller);
        if (view->selection_phase == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 23))
            cro_target_Battle_rostertransition_067b74(view, 2);
        bool continue_selection = true;
        if (view->selection_phase == 2) {
            if (view->selection_ready == 1)
                cro_target_Battle_rostertransition_067b74(view, 3);
            else
                continue_selection = false;
        }
        if (continue_selection && view->selection_phase == 3 &&
            cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 24))
            cro_target_Battle_rostertransition_067b74(view, 0);
    }
    if (view->animation_phase == 3) {
        SceneRosterPanel *receiver = view;
        __schedule_barrier();
        receiver->animation_phase = 4;
        return cro_target_Battle_rostermode_000708(receiver, 0);
    }
}

struct SceneRosterPosition {
    float x, y, z;
};

// CRO file offset 0x9d0ec. Select a visible roster row and update the cursor and previous selection.
extern "C" void battle_select_roster_row(SceneRosterPanel *view, int requested)
{
    if (!view->active)
        return;
    if (static_cast<unsigned>(requested) >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (requested < 0)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneRosterRow *volatile previous = 0;
    for (unsigned index = 0; index < 6; index += 2) {
        if (view->rows[index].selected) {
            previous = &view->rows[index];
            break;
        }
        if (view->rows[index + 1].selected) {
            previous = &view->rows[index + 1];
            break;
        }
    }
    bool applied = false;
    SceneRosterPanel **cursor = &view->owner;
    for (int index = 0; index < 6; ++index) {
        SceneRosterRow *row = &view->rows[index];
        if (index == requested) {
            if (applied || !row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant))
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[11], 1, 1);
            const bool changed = row->selected != 1;
            if (changed && cursor) {
                void *target = field<void *>(cursor, 4);
                const volatile SceneRosterPosition &source = field<volatile SceneRosterPosition>(row->configuration.layout_resource, 28);
                const float x = source.x;
                const float y = source.y;
                const float z = source.z;
                __schedule_barrier();
                SceneRosterPosition &destination = field<SceneRosterPosition>(target, 28);
                destination.x = x;
                destination.y = y;
                destination.z = z;
                field<Byte>(target, 68) = (field<Byte>(target, 68) & 239) | 16;
                cro_target_Battle_rosterattachcursor_067a84(cursor, 1);
            }
            row->selected = 1;
            if (changed) {
                if (view->preference == 1) {
                    void *controller_state = field<void *>(view->controller, 4);
                    if (controller_state && previous) {
                        void *selection = field<void *>(controller_state, 4);
                        previous->state = selection ? cro_target_Battle_rosterselectionvalue_06eb0c(selection) :
                                                       field<unsigned>(controller_state, 36);
                    }
                }
                applied = true;
            }
        } else {
            if (!row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant)) {
                cro_target_Battle_rosterselectanimation_001508(layout, 0, row->configuration.parameters[11], 0);
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[12], 1, 1);
            }
            row->selected = 0;
        }
    }
    if (view->selection_phase == 1 || view->selection_phase == 2)
        cro_target_Battle_rostertransition_067b74(view, 0);
    cro_target_Battle_rosterselectionapply_06ed9c(view, requested);
}

extern "C" const unsigned cro_address_Battle_09d6b8[];
extern "C" const unsigned cro_address_Battle_09d6bc[];
extern "C" unsigned cro_target_Battle_rostermovecount_07ab84(void *);
extern "C" unsigned short cro_target_Battle_rostermoveid_07ab2c(void *, unsigned);
extern "C" Byte cro_target_Battle_rostermovepp_0de09c(void *, unsigned);
extern "C" Byte cro_target_Battle_rostermovemaxpp_0de17c(void *, unsigned);
extern "C" void cro_target_Battle_rosterformatmove_001b88(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_rosterreadtext_001b90(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" void cro_target_Battle_rosterformatdetail_001b98(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_rosterformatitem_001ba0(void *, unsigned, unsigned, unsigned);

struct SceneRosterResourceIds { unsigned ids[6]; };
struct SceneRosterParameters { unsigned words[13]; };

// CRO file offset 0x9d3ac. Populate a row with participant information, move text and layout resources.
extern "C" void battle_build_roster_row_configuration(SceneRosterPanel *view, SceneRosterRowConfiguration *configuration, unsigned index)
{
    if (!configuration)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (index >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    union RowConfigurationScratch {
        struct { unsigned reserved[4]; void *archive; unsigned reserved_014; SceneRosterResourceIds resources; } entry;
        SceneRosterParameters parameters[6];
    } scratch;
    void *layout = cro_target_Battle_rosterlayout_000d90(view);
    scratch.entry.archive = cro_target_Battle_panelarchive_001498(layout, 0);
    configuration->owner = view;
    configuration->context = view->context;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    configuration->mode = view->slots[index].mode;
    void *participant = view->slots[index].participant;
    configuration->participant = participant;
    if (participant) {
        const unsigned count = cro_target_Battle_rostermovecount_07ab84(participant);
        if (count > 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        for (unsigned slot = 0; slot < count; slot = static_cast<Byte>(slot + 1)) {
            Byte *move = reinterpret_cast<Byte *>(configuration) + slot * 8;
            if (field<void *>(move, 84))
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            field<unsigned short>(move, 80) = cro_target_Battle_rostermoveid_07ab2c(participant, slot);
            field<Byte>(move, 82) = cro_target_Battle_rostermovepp_0de09c(participant, slot);
            field<Byte>(move, 83) = cro_target_Battle_rostermovemaxpp_0de17c(participant, slot);
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            field<void *>(move, 84) = text;
            cro_target_Battle_rosterformatmove_001b88(layout, 0, field<unsigned short>(move, 80));
            cro_target_Battle_rosterreadtext_001b90(layout, field<void *>(move, 84), 2);
        }
        configuration->move_count = static_cast<Byte>(count);
        void *data = field<void *>(participant, 0);
        __nop();
        __nop();
        unsigned detail = cro_target_Battle_rosterdetailvalue_0012a8(data);
        if (detail) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->text = text;
            cro_target_Battle_rosterformatdetail_001b98(layout, 0, detail);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->text, 4);
        }
        const unsigned item = field<unsigned short>(participant, 18);
        if (item) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->item_text = text;
            cro_target_Battle_rosterformatitem_001ba0(layout, 0, item, 1);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->item_text, 5);
        }
    }
    scratch.entry.resources = field<SceneRosterResourceIds>(cro_address_Battle_09d6b8, 300);
    configuration->layout_resource = cro_target_Battle_panelentry_000658(scratch.entry.archive, scratch.entry.resources.ids[index]);
    if (!configuration->layout_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectioncopy_000490(scratch.parameters, cro_address_Battle_09d6bc, 312);
    field<SceneRosterParameters>(configuration, 28) = scratch.parameters[index];
}

extern "C" void cro_target_Battle_rosterphaseupdate_09cfac(SceneRosterPanel *);
extern "C" void cro_target_Battle_rostercontrolupdate_001ba8(void *);
extern "C" void cro_target_Battle_rosterupdate_001998(SceneRosterPanel *);
extern "C" unsigned cro_target_Battle_rosterchildfinished_001bb0(void *);
extern "C" unsigned cro_target_Battle_rosterhelperfinished_001ac8(void *);
extern "C" unsigned cro_target_Battle_rosterpending_001ad0(SceneRosterPanel *);

// CRO file offset 0x9d704. Update the active row children and poll the shared helper animation.
extern "C" void battle_update_roster_panel(SceneRosterPanel *view)
{
    cro_target_Battle_rosterphaseupdate_09cfac(view);
    for (unsigned index = 0; index < 6; ++index) {
        SceneRosterRow *row = &view->rows[index];
        if (row->visible && row->child) {
            if (row->initialized && cro_target_Battle_rosterchildvisible_001550(row->child, 0)) {
                void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
                if (row->child) {
                    if (cro_target_Battle_rosterchildvisible_001550(row->child, 0))
                        cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 1);
                } else {
                    cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
                    __nop();
                    __nop();
                }
                row->initialized = 0;
            }
            cro_target_Battle_rosterchildpoll_001b40(row->child);
        }
    }
    SceneRosterPanel **cursor = &view->owner;
    if (view->helper_animation == 1) {
        void *layout = cro_target_Battle_rosterlayout_000d90(*cursor);
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 8)) {
            cro_target_Battle_panelanimate_0004c8(layout, 0, 10, 1, 1);
            field<Byte>(cursor, 8) = 2;
        }
    } else if (view->helper_animation == 3) {
        void *layout = cro_target_Battle_rosterlayout_000d90(*cursor);
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 9))
            field<Byte>(cursor, 8) = 0;
    }
    cro_target_Battle_rostercontrolupdate_001ba8(view->control_helper);
    cro_target_Battle_rosterupdate_001998(view);
}

// CRO file offset 0x9d874. Check that all occupied rows and the shared helper have completed.
extern "C" unsigned battle_roster_panel_finished(SceneRosterPanel *view)
{
    unsigned finished = 1;
    const unsigned count = 6;
    unsigned index = 0;
    do {
        void *child = view->rows[index].child;
        if (child && !cro_target_Battle_rosterchildfinished_001bb0(child))
            finished = 0;
        ++index;
    } while (count > index);
    if (!cro_target_Battle_rosterhelperfinished_001ac8(view->helper))
        finished = 0;
    if (cro_target_Battle_rosterpending_001ad0(view))
        finished = 0;
    return finished;
}

// CRO file offset 0x9d8dc. Count the six roster slots.
extern "C" unsigned battle_roster_slot_count()
{
    const unsigned count = 6;
    unsigned index = 0;
    __schedule_barrier();
    do {
        ++index;
        __schedule_barrier();
    } while (count > index);
    return index;
}

struct SceneRosterPanelConfiguration {
    ScenePanelContext *context;
    void *message_context;
    unsigned reserved_008[2];
    unsigned layout_id;
    unsigned archive_id;
    void *archive_resource;
    unsigned helper_settings[2];
    SceneRosterSlot slots[6];
};
extern "C" const Byte cro_address_Battle_09dabc[];
extern "C" const Byte cro_address_Battle_09dac0[];
extern "C" const Byte cro_address_Battle_09dac4[];
extern "C" SceneRosterPanel *cro_target_Battle_rosterbasector_000758(SceneRosterPanel *, ScenePanelContext *, unsigned, unsigned);

// CRO file offset 0x9d8f4. Construct the roster panel, input slot records and six empty child rows.
extern "C" SceneRosterPanel *battle_construct_roster_panel(SceneRosterPanel *panel, const SceneRosterPanelConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneRosterPanel *owner = cro_target_Battle_rosterbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_09dabc;
    owner->secondary_methods = methods + 96;
    owner->methods = methods;
    Byte *slots = cro_target_Battle_sceneconstructrecords_000238(owner->slots, cro_address_Battle_09dac0, 8, 6);
    Byte *config = slots - 36;
    field<unsigned>(config, 0) = 0;
    field<unsigned>(config, 4) = 0;
    field<unsigned>(config, 24) = 0;
    field<unsigned>(config, 16) = 0;
    field<unsigned>(config, 20) = 0;
    field<unsigned>(config, 28) = 0;
    field<unsigned>(config, 8) = 0;
    field<unsigned>(config, 12) = 0;
    field<Byte>(config, 32) = 0;
    field<unsigned>(config, 36) = 0;
    field<unsigned>(config, 40) = 0;
    field<unsigned>(config, 44) = 0;
    field<unsigned>(config, 48) = 0;
    field<unsigned>(config, 52) = 0;
    field<unsigned>(config, 56) = 0;
    field<unsigned>(config, 60) = 0;
    field<unsigned>(config, 64) = 0;
    field<unsigned>(config, 68) = 0;
    field<unsigned>(config, 72) = 0;
    field<unsigned>(config, 76) = 0;
    field<unsigned>(config, 80) = 0;
    Byte *rows = cro_target_Battle_sceneconstructrecords_000238(config + 88, cro_address_Battle_09dac4, 132, 6);
    owner = reinterpret_cast<SceneRosterPanel *>(rows - 220);
    Byte *cursor = rows + 856;
    field<void *>(cursor, 4) = 0;
    field<void *>(cursor, 0) = 0;
    field<Byte>(cursor, 8) = 0;
    field<Byte>(cursor, 9) = 0;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->layout_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->animation_phase = 0;
    owner->preference = 0;
    owner->entry = 0;
    owner->secondary_number_context = 0;
    owner->first_result = 0;
    owner->overlay = 0;
    owner->controller = 0;
    owner->selection_phase = 0;
    owner->panel_element = 0;
    owner->control_helper = 0;
    owner->helper = 0;
    owner->icon = 0;
    owner->number_context = 0;
    owner->active = 0;
    owner->selection_ready = 0;
    owner->phase = 0;
    owner->icons[0] = 0;
    owner->icons[1] = 0;
    owner->second_result = 0;
    owner->empty_text = 0;
    cro_target_Battle_selectioncopy_000490(&owner->context, configuration, 84);
    return owner;
}

struct SceneChoicePanelSlotConfiguration {
    Byte mode;
    Byte reserved_001[3];
    void *resource;
    void *control;
    void *secondary;
    unsigned animations[4];
};
struct SceneChoiceParticipantConfiguration {
    unsigned flags;
    void *participant;
    void *options;
};
struct SceneChoicePanelSlot {
    void *owner;
    void *child;
    unsigned id;
    unsigned draw_parameters[8];
    unsigned animation;
    SceneChoicePanelSlotConfiguration configuration;
    SceneChoiceParticipantConfiguration participant;
    Byte visible;
    Byte reserved_05d[3];
};
struct SceneChoicePanelDefinition {
    unsigned words[9];
};
struct SceneChoicePanelBinding {
    void *element;
    unsigned mode;
};
struct SceneChoicePanelTool {
    void *control;
    void *allocator;
    void *heap;
    void *layout;
    unsigned state;
    void *image;
    unsigned frame;
};
struct SceneChoicePanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    Byte reserved_084[28];
    SceneChoicePanelDefinition definitions[11];
    ScenePanelContext *context;
    void *message_context;
    void *listener;
    void *archive_resource;
    unsigned helper_settings;
    unsigned layout_id;
    unsigned archive_id;
    SceneChoiceParticipantConfiguration participants[4];
    unsigned selection;
    Byte initial_mode;
    Byte display_mode;
    Byte show_detail;
    Byte reserved_27f;
    unsigned detail_id;
    unsigned detail_options;
    Byte phase;
    Byte reserved_289[7];
    void *helper;
    SceneChoicePanelBinding bindings[4];
    SceneChoicePanelSlot slots[4];
    SceneChoicePanelTool *tool;
    Byte detail_visible;
    Byte reserved_439[3];
    void *detail_element;
    void *reserved_440;
    void *reserved_444;
    void *resource_entries[11];
};
typedef void (*SceneChoicePanelSetValue)(SceneChoicePanel *, unsigned);
extern "C" void *cro_target_Battle_choicepanelrender_0010c8(SceneChoicePanel *);
extern "C" unsigned cro_target_Battle_choicepanelhashelper_0015c0(SceneChoicePanel *);
extern "C" void cro_target_Battle_choicepanelinput_0676f0(SceneChoicePanel *, unsigned);
extern "C" void *cro_target_Battle_choicepanellayout_000d90(SceneChoicePanel *);
extern "C" unsigned cro_target_Battle_choicepanelready_001bc0(SceneChoicePanel *);
extern "C" void cro_target_Battle_choicepanelupdate_001998(SceneChoicePanel *);

// CRO file offset 0x9e6c4. Dispatch the selected mode when the panel has a listener.
extern "C" void battle_dispatch_choice_panel_selection(SceneChoicePanel *view)
{
    if (!view->listener)
        return;
    unsigned mode;
    switch (view->selection) {
    case 0:
        mode = 0;
        __schedule_barrier();
        break;
    case 1:
        mode = 1;
        __schedule_barrier();
        break;
    case 2:
        mode = 2;
        __schedule_barrier();
        break;
    case 3:
        mode = 3;
        __schedule_barrier();
        break;
    default:
        return;
    }
    void *render = cro_target_Battle_choicepanelrender_0010c8(view);
    __nop();
    cro_target_Battle_navigationresult_001588(render, mode);
    __nop();
    if (!cro_target_Battle_choicepanelhashelper_0015c0(view))
        scene_virtual<SceneChoicePanelSetValue>(view, 104)(view, mode);
}

// CRO file offset 0x9e754. Set one of the four direct modes or scan the configured slot IDs.
extern "C" void battle_set_choice_panel_selection(SceneChoicePanel *view, unsigned selection)
{
    if (selection == 0) {
        view->selection = 0;
        return cro_target_Battle_choicepanelinput_0676f0(view, 1);
    }
    if (selection == 1 || selection == 2 || selection == 3) {
        view->selection = selection;
        return cro_target_Battle_choicepanelinput_0676f0(view, 1);
    }
    for (unsigned index = 0; index < 4; index += 2) {
        if (field<volatile unsigned>(&view->slots[index], 8) == selection ||
            field<volatile unsigned>(&view->slots[index + 1], 8) == selection)
            return;
    }
}

// CRO file offset 0x9e7cc. Set the choice panel's caption and any active helper caption.
extern "C" void battle_set_choice_panel_caption(SceneChoicePanel *view, unsigned message)
{
    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    cro_target_Battle_navigationtext_001940(layout, view->message_context, message, 0, 119, 0);
    if (cro_target_Battle_choicepanelhashelper_0015c0(view))
        cro_target_Battle_navigationhelpertext_001ab8(view->helper, view->message_context, message, 1, 119, 0);
}

// CRO file offset 0x9e82c. Update the choice panel phases, attached children and shared helper.
extern "C" void battle_update_choice_panel(SceneChoicePanel *view)
{
    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    if (view->phase == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 7))
        scene_virtual<SceneChoicePanelSetValue>(view, 116)(view, 2);
    if (view->phase == 4) {
        if (!cro_target_Battle_choicepanelready_001bc0(view) ||
            cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 9))
            scene_virtual<SceneChoicePanelSetValue>(view, 116)(view, 5);
    }
    for (unsigned index = 0; index < 4; ++index) {
        void *child = view->slots[index].child;
        if (child)
            cro_target_Battle_rosterchildpoll_001b40(child);
    }
    cro_target_Battle_navigationhelperupdate_001ac0(view->helper);
    cro_target_Battle_choicepanelupdate_001998(view);
}

struct SceneChoiceBindingDefinition {
    unsigned mode;
    unsigned definition;
};
struct SceneChoiceRenderFlag {
    unsigned slot;
    unsigned flag;
};
extern "C" const unsigned cro_address_Battle_09e1ec[];
extern "C" const SceneChoicePanelDefinition cro_address_Battle_09e1f0[11];
extern "C" const SceneChoiceBindingDefinition cro_address_Battle_09e1f4[4];
extern "C" const SceneChoiceRenderFlag cro_address_Battle_09e1f8[11];
extern "C" const unsigned cro_address_Battle_09e650[];
extern "C" const SceneChoicePanelSlotConfiguration cro_address_Battle_09e654[4];
extern "C" const Byte cro_address_Battle_09e658[4][4];
extern "C" const unsigned cro_address_Battle_09eb54[];
extern "C" void cro_target_Battle_choiceinitialize_001488(SceneChoicePanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_choicearchive_000650(SceneChoicePanel *, unsigned);
extern "C" void *cro_target_Battle_choicehelperctor_0019f8(void *, ScenePanelContext *, unsigned *);
extern "C" void *cro_target_Battle_choicedetail_001ae8(SceneChoicePanel *, unsigned);
extern "C" void *cro_target_Battle_choiceinput_001af0(SceneChoicePanel *);
extern "C" void cro_target_Battle_choiceprepareslot_09e41c(SceneChoicePanel *, unsigned, const SceneChoiceParticipantConfiguration *, void *, unsigned);
extern "C" void cro_target_Battle_choiceconfigureslot_09e900(SceneChoicePanelSlot *, const SceneChoicePanelSlotConfiguration *,
    const ScenePanelDrawParameters *, SceneChoicePanel *, unsigned, const SceneChoiceParticipantConfiguration *, ScenePanelContext *);
extern "C" void cro_target_Battle_choiceclearscratch_000628(void *, unsigned);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_choicedrawsetup_0014a0(SceneChoicePanel *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_choiceattach_0014b0(SceneChoicePanel *, const Byte **);
extern "C" void cro_target_Battle_choicephase_001468(SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_choicedisplaymode_09e244(SceneChoicePanel *, unsigned);
extern "C" void *cro_target_Battle_choicecontrolctor_001308(void *, void *, void *, unsigned);
extern "C" const unsigned *cro_target_Battle_choicecontrolbind_001bb8(void *, void *, unsigned);
extern "C" void cro_target_Battle_choicecontrolstart_0015d0(void *, unsigned, unsigned, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_choicevisibility_06d750(SceneChoicePanel *, unsigned, unsigned);
extern "C" void *cro_target_Battle_choicelayouttool_001578(void *);
extern "C" void cro_target_Battle_choicetoolconfigure_001410(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_choicedetailbind_001580(void *, void *, unsigned);
extern "C" void *cro_target_Battle_choiceelementresource_000500(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_choiceparticipantcore_07b618(void *);
extern "C" unsigned cro_target_Battle_choiceparticipantstat_0903c4(void *, unsigned);

// CRO file offset 0x9dad8. Initialize the choice scene, four optional participant slots and draw resources.
extern "C" void battle_initialize_choice_panel_layout(SceneChoicePanel *view)
{
    const unsigned *defaults = cro_address_Battle_09e1ec;
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[74];
    text.options[1] = defaults[75];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[76];
    layout.options[1] = defaults[77];
    layout.options[2] = defaults[78];
    layout.resource = view->archive_resource;
    layout.tail = defaults[80];
    cro_target_Battle_choiceinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                              view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_choicepanellayout_000d90(view);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_choicehelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_choicedetail_001ae8(view, 1);
    void *input = cro_target_Battle_choiceinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 2, 0);
    cro_target_Battle_selectioncopy_000490(view->definitions, cro_address_Battle_09e1f0, 396);
    const SceneChoiceBindingDefinition *bindings = cro_address_Battle_09e1f4;
    for (unsigned index = 0; index < 4; ++index) {
        const SceneChoiceBindingDefinition *binding = &bindings[index];
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[binding->definition].words[7]);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        SceneChoicePanelBinding *destination = &view->bindings[index];
        destination->element = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 6, panel);
        if (!destination->element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        destination->mode = view->definitions[binding->definition].words[6];
    }
    for (unsigned index = 0; index < 11; ++index) {
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[index].words[7]);
        view->resource_entries[index] = entry;
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    }
    for (int index = 0; index < 4; ++index) {
        SceneChoiceParticipantConfiguration *participant = &view->participants[index];
        if (participant->participant) {
            cro_target_Battle_choiceprepareslot_09e41c(view, index, participant, panel, view->initial_mode);
            SceneChoicePanelSlot *slot = &view->slots[index];
            const unsigned visible = slot->visible == 1;
            if (slot->child) {
                void *slot_layout = cro_target_Battle_choicepanellayout_000d90(static_cast<SceneChoicePanel *>(slot->owner));
                if (!slot->configuration.control)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                if (slot->configuration.control)
                    cro_target_Battle_panelshow_0004c0(slot_layout, slot->configuration.control, visible);
            }
        }
    }
    union DrawScratch {
        struct {
            ScenePanelDrawParameters draw[11];
            ScenePanelDrawParameters configured[7];
            ScenePanelDrawParameters temporary;
        } records;
        SceneChoiceRenderFlag render_flags[11];
    } scratch;
    ScenePanelDrawParameters *draw = scratch.records.draw;
    ScenePanelDrawParameters *configured = scratch.records.configured;
    ScenePanelDrawParameters &temporary = scratch.records.temporary;
    cro_target_Battle_choiceclearscratch_000628(draw, 396);
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 0);
    configured[0] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 2);
    configured[1] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 3);
    configured[2] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 1);
    configured[3] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 4);
    configured[4] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 5);
    configured[5] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 10);
    configured[6] = temporary;
    for (unsigned index = 0; index < 7; ++index)
        draw[index] = configured[index];
    unsigned draw_count = 7;
    if (view->slots[0].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[0], 8);
    if (view->slots[1].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[1], 8);
    if (view->slots[2].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[2], 8);
    if (view->slots[3].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[3], 8);
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_choicedrawsetup_0014a0(view, view->context, layout_archive, draw, draw_count);
    if (field<Byte>(view, 645)) {
        void *render = cro_target_Battle_choicepanelrender_0010c8(view);
        cro_target_Battle_selectioncopy_000490(scratch.render_flags, cro_address_Battle_09e1f8, 88);
        for (int index = 0; index < 11; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, scratch.render_flags[index].slot, scratch.render_flags[index].flag);
    }
    void *allocator = field<void *>(view->context, 4);
    void *heap = view->context->heap;
    void *image = cro_target_Battle_rostericon_000530(archive, view->resource_entries[5], 14, panel);
    SceneChoicePanelTool *tool = static_cast<SceneChoicePanelTool *>(cro_target_Battle_panelallocate_000210(28, view->context->heap));
    if (tool) {
        tool->allocator = 0;
        tool->heap = 0;
        tool->state = ~0u;
        tool->image = 0;
        tool->layout = 0;
        tool->frame = ~0u;
        tool->state = 0;
        tool->allocator = allocator;
        tool->heap = heap;
        tool->layout = handle;
        tool->image = image;
        void *control = cro_target_Battle_panelallocate_000210(20, heap);
        if (control)
            control = cro_target_Battle_choicecontrolctor_001308(control, allocator, heap, 1);
        tool->control = control;
        tool->frame = *cro_target_Battle_choicecontrolbind_001bb8(tool->layout, tool->image, 1);
        tool->state = 0;
        cro_target_Battle_choicecontrolstart_0015d0(tool->control, 0, 0, tool->image, 0, 0);
    }
    view->tool = tool;
    cro_target_Battle_choiceattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_choicephase_001468(view, 0);
    const Byte initial_mode = view->initial_mode;
    void *animation_layout = cro_target_Battle_choicepanellayout_000d90(view);
    unsigned animations[4];
    animations[0] = defaults[33];
    animations[1] = defaults[34];
    animations[2] = defaults[35];
    animations[3] = defaults[36];
    cro_target_Battle_panelanimate_0004c8(animation_layout, 0, animations[initial_mode], 1, 1);
    cro_target_Battle_choicedisplaymode_09e244(view, view->display_mode);
}

// CRO file offset 0x9e244. Configure choice-detail visibility and the associated opening or closing animation.
extern "C" void battle_set_choice_panel_display_mode(SceneChoicePanel *view, unsigned mode)
{
    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    view->detail_element = 0;
    view->reserved_440 = 0;
    view->reserved_444 = 0;
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
    if (mode == 0) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
        cro_target_Battle_choicevisibility_06d750(view, 2, 1);
        cro_target_Battle_choicevisibility_06d750(view, 5, 1);
        view->detail_visible = 1;
        cro_target_Battle_panelanimate_0004c8(layout, 0, 5, 1, 1);
        return;
    }
    if (mode == 1) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
        view->detail_element = cro_target_Battle_selectionelementcontrol_0004e8(archive, view->resource_entries[10], 16, panel);
        if (!view->detail_element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (view->show_detail) {
            void *detail_layout = cro_target_Battle_choicepanellayout_000d90(view);
            cro_target_Battle_panelsetelement_001530(detail_layout, view->detail_element, 7);
        } else {
            cro_target_Battle_choicevisibility_06d750(view, 10, 1);
            const unsigned id = view->detail_id;
            const unsigned options = view->detail_options;
            void *detail_layout = cro_target_Battle_choicepanellayout_000d90(view);
            if (id) {
                void *tool = cro_target_Battle_choicelayouttool_001578(detail_layout);
                cro_target_Battle_choicetoolconfigure_001410(tool, 0, id, options, 0);
                cro_target_Battle_choicedetailbind_001580(detail_layout, view->detail_element, 6);
                __nop();
                __nop();
            } else {
                cro_target_Battle_panelsetelement_001530(detail_layout, view->detail_element, 7);
            }
        }
    } else if (mode == 2) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
    } else {
        return;
    }
    cro_target_Battle_choicevisibility_06d750(view, 2, 0);
    cro_target_Battle_choicevisibility_06d750(view, 5, 0);
    view->detail_visible = 0;
    cro_target_Battle_panelanimate_0004c8(layout, 0, 6, 1, 1);
}

static __forceinline void scene_choice_fill_configuration(SceneChoicePanelSlotConfiguration *configuration, void *archive, void *panel, void *const *entry)
{
    configuration->resource = cro_target_Battle_choiceelementresource_000500(archive, *entry, 30, panel);
    configuration->control = cro_target_Battle_selectionelementcomponent_001358(archive, *entry, 32, panel);
    configuration->secondary = cro_target_Battle_selectionelementsecondary_001490(archive, *entry, 26, panel);
}

// CRO file offset 0x9e41c. Select and populate one of four participant slot configurations.
extern "C" void battle_build_choice_panel_slot(SceneChoicePanel *view, unsigned index, const SceneChoiceParticipantConfiguration *participant,
                                                void *panel, unsigned mode)
{
    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!panel)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    const unsigned draw_ids = cro_address_Battle_09e650[0];
    SceneChoicePanelSlotConfiguration configurations[4];
    cro_target_Battle_selectioncopy_000490(configurations, cro_address_Battle_09e654, 128);
    scene_choice_fill_configuration(&configurations[0], archive, panel, &view->resource_entries[6]);
    scene_choice_fill_configuration(&configurations[1], archive, panel, &view->resource_entries[7]);
    scene_choice_fill_configuration(&configurations[2], archive, panel, &view->resource_entries[8]);
    scene_choice_fill_configuration(&configurations[3], archive, panel, &view->resource_entries[9]);
    SceneChoicePanelSlotConfiguration *selected = &configurations[index];
    selected->mode = cro_address_Battle_09e658[mode][index];
    ScenePanelDrawParameters temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, reinterpret_cast<const Byte *>(&draw_ids)[index]);
    ScenePanelDrawParameters draw = temporary;
    cro_target_Battle_choiceconfigureslot_09e900(&view->slots[index], selected, &draw, view, 0, participant, view->context);
}

extern "C" void *cro_target_Battle_choicechildctor_001b68(void *, SceneChoicePanel *, ScenePanelContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_choicepending_001ad0(SceneChoicePanel *);
extern "C" void cro_target_Battle_choicehelperanimate_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_choicephaseinput_0676f0(SceneChoicePanel *, unsigned, unsigned);

// CRO file offset 0x9e900. Configure a participant's slot, create its control, and determine availability.
extern "C" void battle_configure_choice_panel_slot(SceneChoicePanelSlot *slot, const SceneChoicePanelSlotConfiguration *configuration,
    const ScenePanelDrawParameters *draw, SceneChoicePanel *owner, unsigned option,
    const SceneChoiceParticipantConfiguration *participant, ScenePanelContext *context)
{
    slot->configuration = *configuration;
    slot->owner = owner;
    slot->participant = *participant;
    field<ScenePanelDrawParameters>(slot, 8) = *draw;
    if (!slot->configuration.resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.control)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.secondary)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(slot->configuration.secondary) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
    if (child)
        child = cro_target_Battle_choicechildctor_001b68(child, owner, context, option, 0, 1, flags);
    slot->child = child;
    if (!child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned mode = configuration->mode != 0;
    void *core;
    if (participant->flags)
        core = cro_target_Battle_choiceparticipantcore_07b618(participant->participant);
    else
        core = field<void *>(participant->participant, 0);
    cro_target_Battle_rosterchildsetup_001b70(slot->child, 0, core, 88, slot->configuration.resource, mode);
    if (slot->child) {
        slot->animation = slot->configuration.animations[configuration->mode ? 3 : 2];
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->animation, 1, 1);
    }
    field<void *>(slot, 16) = slot->configuration.secondary;
    if (cro_target_Battle_rosterparticipantready_091660(participant->participant))
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->configuration.animations[0], 1, 1);
    slot->visible = 0;
    if (field<void *>(participant->options, 4)) {
        slot->visible = 1;
        return;
    }
    struct StatIds { Byte ids[8]; };
    StatIds ids = *reinterpret_cast<const StatIds *>(cro_address_Battle_09eb54 + 1);
    for (unsigned index = 0; index < 7; ++index) {
        if (cro_target_Battle_choiceparticipantstat_0903c4(participant->participant, ids.ids[index]) != 6) {
            slot->visible = 1;
            return;
        }
    }
}

// CRO file offset 0x9eb58. Initialize the empty participant slot.
extern "C" void battle_reset_choice_panel_slot(SceneChoicePanelSlot *slot)
{
    const unsigned invalid = 65535;
    slot->owner = 0;
    slot->animation = invalid;
    slot->child = 0;
    slot->id = 11;
    slot->visible = 0;
    slot->draw_parameters[0] = 0;
    slot->draw_parameters[1] = 0;
    slot->draw_parameters[2] = invalid;
    slot->draw_parameters[3] = invalid;
    slot->draw_parameters[4] = invalid;
    slot->draw_parameters[5] = invalid;
    slot->draw_parameters[6] = invalid;
    __schedule_barrier();
    field<unsigned>(slot, 48) = 0;
    slot->draw_parameters[7] = invalid;
    __schedule_barrier();
    slot->configuration.resource = 0;
    slot->configuration.control = 0;
    slot->configuration.secondary = 0;
    slot->configuration.animations[0] = 0;
    slot->configuration.animations[1] = 0;
    slot->configuration.animations[2] = 0;
    slot->configuration.animations[3] = 0;
    slot->participant.flags = 0;
    slot->participant.participant = 0;
    slot->participant.options = 0;
}

// CRO file offset 0x9ebf8. Check the four participant animations and shared helper.
extern "C" unsigned battle_choice_panel_animation_finished(SceneChoicePanel *view)
{
    unsigned finished = 1;
    const unsigned count = 4;
    unsigned index = 0;
    do {
        void *child = view->slots[index].child;
        if (child && !cro_target_Battle_rosterchildfinished_001bb0(child)) {
            finished = 0;
            break;
        }
        ++index;
    } while (index < count);
    if (!cro_target_Battle_rosterhelperfinished_001ac8(view->helper))
        finished = 0;
    if (cro_target_Battle_choicepending_001ad0(view))
        finished = 0;
    return finished;
}

// CRO file offset 0x9ec7c. Change the opening, active, or closing phase of the choice panel.
extern "C" void battle_set_choice_panel_phase(SceneChoicePanel *view, unsigned phase)
{
    if (view->phase == phase)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->phase = phase;
    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    if (view->phase == 0)
        return;
    if (view->phase == 1) {
        cro_target_Battle_choicephase_001468(view, 1);
        cro_target_Battle_navigationcue_000dc0(0x50015, 0, -1, 0);
        cro_target_Battle_panelanimate_0004c8(layout, 0, 7, 1, 1);
        for (int index = 0; index < 4; ++index) {
            SceneChoicePanelSlot *slot = &view->slots[index];
            if (slot->child) {
                slot->animation = slot->configuration.animations[1];
                cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->animation, 1, 1);
            }
        }
        cro_target_Battle_choicehelperanimate_0014d0(view->helper, 1, 3);
    } else if (view->phase == 2) {
        cro_target_Battle_choicephaseinput_0676f0(view, 1, view->selection);
    } else if (view->phase == 3) {
        return;
    } else if (view->phase == 4) {
        cro_target_Battle_panelanimate_0004c8(layout, 0, 9, 1, 1);
        cro_target_Battle_choicehelperanimate_0014d0(view->helper, 0, 3);
    }
}

struct SceneHandoffView;
struct SceneHandoffListener;
struct SceneHandoffListenerMethods {
    void (*reserved[2])();
    unsigned (*dispatch)(SceneHandoffListener *, SceneHandoffView *, unsigned);
};
struct SceneHandoffListener {
    const SceneHandoffListenerMethods *methods;
};
struct SceneHandoffConfiguration {
    ScenePanelContext *context;
    void *message_context;
    SceneHandoffListener *listener;
    void *archive_resource;
    unsigned helper_settings;
    unsigned layout_id;
    unsigned archive_id;
    void *presenter;
};
struct SceneHandoffSignal {
    SceneHandoffView *owner;
    unsigned value;
    Byte pending;
    Byte reserved[3];
};
struct SceneHandoffView {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    const Byte *signal_methods;
    SceneHandoffConfiguration configuration;
    Byte phase;
    Byte detail_phase;
    Byte reserved_0aa[2];
    unsigned icon_phase;
    unsigned icon_id;
    void *name_text;
    void *description_text;
    void *number_text;
    void *presenter_text;
    void *icon;
    void *detail_element;
    SceneHandoffSignal signals[2];
    void *helper;
    void *icon_control;
    void *reserved_0ec;
    void *control_helper;
    Byte detail_ready;
    Byte reserved_0f5[3];
};
struct SceneHandoffRenderFlag {
    Byte slot;
    Byte reserved[3];
    unsigned flag;
};
struct SceneHandoffAnimation {
    unsigned caption;
    unsigned animation;
};
struct SceneHandoffAnimations {
    SceneHandoffAnimation entries[4];
};
struct SceneHandoffButtonList {
    const unsigned *entries;
    unsigned short count;
};
struct SceneHandoffInputConfiguration {
    Byte reserved[20];
    Byte button_mode;
    Byte reserved_015[19];
    SceneHandoffButtonList *buttons;
};
struct SceneHandoffInput {
    Byte reserved[28];
    SceneHandoffInputConfiguration *configuration;
    Byte reserved_020[8];
    SceneHandoffView *view;
};
struct SceneHandoffControlRequest {
    ScenePanelContext *context;
    SceneHandoffView *view;
    unsigned zero;
    const Byte **signal_methods;
    unsigned links[4];
    unsigned parameters[7];
};

extern "C" const unsigned cro_address_Battle_09f408[];
extern "C" const ScenePanelDrawParameters cro_address_Battle_09f40c[4];
extern "C" const SceneHandoffAnimations cro_address_Battle_09f644;
extern "C" const Byte cro_address_Battle_09fad0[];
extern "C" const Byte cro_address_Battle_09fad4[];
extern "C" void cro_target_Battle_handoffinitialize_001488(SceneHandoffView *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_handoffarchive_000650(SceneHandoffView *, unsigned);
extern "C" void *cro_target_Battle_handofflayout_000d90(SceneHandoffView *);
extern "C" void cro_target_Battle_handoffdrawsetup_0014a0(SceneHandoffView *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_handoffattach_0014b0(SceneHandoffView *, const Byte **);
extern "C" void *cro_target_Battle_handoffrender_0010c8(SceneHandoffView *);
extern "C" void cro_target_Battle_handoffattachcontrol_001ad8(SceneHandoffView *, void *, unsigned);
extern "C" void cro_target_Battle_handoffbindhelper_0014d8(void *, void *, void *);
extern "C" void cro_target_Battle_handoffvisibility_001468(SceneHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffphase_06c540(SceneHandoffView *, unsigned);
extern "C" void cro_target_Battle_handoffdetailphase_067584(SceneHandoffView *, unsigned);
extern "C" unsigned cro_target_Battle_handoffhashelper_0015c0(SceneHandoffView *);
extern "C" void cro_target_Battle_handoffupdate_001998(SceneHandoffView *);
extern "C" void cro_target_Battle_handoffhelperupdate_001ac0(void *);
extern "C" SceneHandoffView *cro_target_Battle_handoffbasector_000758(SceneHandoffView *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_handoffvalues_001438(unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_handofflayoutresource_0010d8(void *, unsigned);
extern "C" void cro_target_Battle_handoffpresent_001bc8(void *, unsigned, void *);
extern "C" void cro_target_Battle_handoffbindtext_001bd0(void *, void *, void *);
extern "C" void cro_target_Battle_handoffselectvalues_09f548(SceneHandoffView *, unsigned, unsigned, unsigned);

// CRO file offset 0x9ee90. Build the handoff scene's controls, caption resources and icon.
extern "C" void battle_initialize_handoff_panel(SceneHandoffView *view)
{
    const unsigned *defaults = cro_address_Battle_09f408;
    union Scratch {
        ScenePanelDrawParameters draw[4];
        SceneHandoffControlRequest control;
        struct {
            unsigned reserved[7];
            ScenePanelLayoutDefaults layout;
            ScenePanelTextDefaults text;
        } initial;
    } scratch;
    ScenePanelTextDefaults &text = scratch.initial.text;
    text.resource = view->configuration.archive_resource;
    text.options[0] = defaults[53];
    text.options[1] = defaults[54];
    ScenePanelLayoutDefaults &layout = scratch.initial.layout;
    layout.options[0] = defaults[55];
    layout.options[1] = defaults[56];
    layout.options[2] = defaults[57];
    layout.resource = view->configuration.archive_resource;
    layout.tail = defaults[59];
    cro_target_Battle_handoffinitialize_001488(view, view->configuration.context, 0, 32, &text, 1, &layout, 1,
        view->configuration.layout_id, view->configuration.archive_id, 0, 8);
    void *archive = cro_target_Battle_handoffarchive_000650(view, 0);
    void *handle = cro_target_Battle_handofflayout_000d90(view);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *primary = cro_target_Battle_panelentry_000658(archive, 16);
    if (!primary)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *caption = cro_target_Battle_panelentry_000658(archive, 2);
    if (!caption)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *first = cro_target_Battle_panelentry_000658(archive, 20);
    if (!first)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelentry_000658(archive, 19);
    if (!second)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_09f40c, 144);
    draw[0].words[1] = reinterpret_cast<unsigned>(caption);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, caption, 27, panel));
    draw[1].words[1] = reinterpret_cast<unsigned>(primary);
    draw[1].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, primary, 37, panel));
    draw[2].words[1] = reinterpret_cast<unsigned>(first);
    draw[2].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, first, 60, panel));
    draw[3].words[1] = reinterpret_cast<unsigned>(second);
    draw[3].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, second, 60, panel));
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_handoffdrawsetup_0014a0(view, view->configuration.context, layout_archive, draw, 4);
    cro_target_Battle_handoffattach_0014b0(view, &view->secondary_methods);
    void *render = cro_target_Battle_handoffrender_0010c8(view);
    const SceneHandoffRenderFlag *flags = reinterpret_cast<const SceneHandoffRenderFlag *>(defaults);
    for (int index = 0; index < 4; ++index)
        cro_target_Battle_panelrenderflags_0014b8(render, flags[index].slot, flags[index].flag);
    void *element = cro_target_Battle_selectionelementcontrol_0004e8(archive, primary, 38, panel);
    if (!element)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_handoffattachcontrol_001ad8(view, element, 57);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->configuration.context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->configuration.context, &view->configuration.helper_settings);
    view->helper = helper;
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_rosterlayoutdetail_001b58(handle, 1);
    void *input = cro_target_Battle_rosterlayoutinput_001b60(handle);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_choicehelperanimate_0014d0(view->helper, 0, 3);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, primary, 48, panel);
    cro_target_Battle_handoffbindhelper_0014d8(view->helper, archive, element);
    void *icon_control = cro_target_Battle_panelallocate_000210(20, view->configuration.context->heap);
    if (icon_control)
        icon_control = cro_target_Battle_choicecontrolctor_001308(icon_control, field<void *>(view->configuration.context, 4), view->configuration.context->heap, 1);
    view->icon_control = icon_control;
    void *control_helper = cro_target_Battle_panelallocate_000210(84, view->configuration.context->heap);
    if (control_helper)
        control_helper = cro_target_Battle_attachmenthelperctor_001b10(control_helper);
    view->control_helper = control_helper;
    SceneHandoffControlRequest &request = scratch.control;
    request.context = view->configuration.context;
    request.view = view;
    request.zero = 0;
    request.signal_methods = &view->signal_methods;
    request.links[0] = ~0u;
    request.links[1] = ~0u;
    request.links[2] = ~0u;
    request.links[3] = ~0u;
    request.parameters[0] = 11;
    request.parameters[1] = 82;
    request.parameters[2] = 89;
    request.parameters[3] = 86;
    request.parameters[4] = 88;
    request.parameters[5] = 65535;
    request.parameters[6] = 65535;
    cro_target_Battle_attachmenthelperinit_001b18(view->control_helper, &request);
    cro_target_Battle_rostercontrolmode_001b50(view->control_helper, 30);
    view->name_text = cro_target_Battle_navigationtextentry_001b30(archive, 3);
    if (!view->name_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->description_text = cro_target_Battle_navigationtextentry_001b30(archive, 7);
    if (!view->description_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->number_text = cro_target_Battle_navigationtextentry_001b30(archive, 9);
    if (!view->number_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->presenter_text = cro_target_Battle_navigationtextentry_001b30(archive, 5);
    if (!view->presenter_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon_entry = cro_target_Battle_panelentry_000658(archive, 14);
    if (!icon_entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->icon = cro_target_Battle_rostericon_000530(archive, icon_entry, 64, panel);
    if (!view->icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->detail_element = cro_target_Battle_panelloadentry_000550(archive, 0);
    if (!view->detail_element)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->signals[0].owner = view;
    view->signals[0].value = 0;
    view->signals[0].pending = 0;
    view->signals[1].owner = view;
    view->signals[1].value = 0;
    view->signals[1].pending = 0;
    cro_target_Battle_handoffvisibility_001468(view, 0);
}

// CRO file offset 0x9f464. Validate the selected button and unpack its two values.
extern "C" void battle_select_handoff_panel_button(SceneHandoffInput *scene, int index)
{
    if (scene->configuration->buttons->count <= index)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (index < 0)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!scene->configuration)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!scene->configuration->buttons)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    const unsigned *entry = &scene->configuration->buttons->entries[index];
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneHandoffInputConfiguration *configuration = scene->configuration;
    unsigned packed = *entry;
    unsigned mode = configuration->button_mode;
    __schedule_barrier();
    cro_target_Battle_handoffselectvalues_09f548(scene->view, packed & 1023, (packed >> 10) & 1023, mode);
}

// CRO file offset 0x9f548. Display the selected button's resource values and schedule its icon.
extern "C" void battle_display_handoff_button_values(SceneHandoffView *view, unsigned first, unsigned second, unsigned mode)
{
    void *layout = cro_target_Battle_handofflayout_000d90(view);
    SceneHandoffAnimations animations = cro_address_Battle_09f644;
    const SceneHandoffAnimation *animation = &animations.entries[mode];
    cro_target_Battle_panelsetelement_001530(layout, view->name_text, animation->caption);
    cro_target_Battle_panelanimate_0004c8(layout, 0, animation->animation, 1, 1);
    cro_target_Battle_handoffvalues_001438(view->configuration.archive_id, 0, first, second);
    cro_target_Battle_choicedetailbind_001580(layout, view->description_text, 5);
    cro_target_Battle_navigationformat_001520(layout, view->number_text, 13, second, 3, 0, 0, 1);
    void *resource = cro_target_Battle_handofflayoutresource_0010d8(layout, 1);
    cro_target_Battle_handoffpresent_001bc8(view->configuration.presenter, first, resource);
    resource = cro_target_Battle_handofflayoutresource_0010d8(layout, 1);
    cro_target_Battle_handoffbindtext_001bd0(layout, view->presenter_text, resource);
    view->icon_phase = 0;
    view->icon_id = first;
}

// CRO file offset 0x9f668. Forward button dispatch and signal an accepted action.
extern "C" unsigned battle_dispatch_handoff_panel_button(SceneHandoffView *view, unsigned button)
{
    SceneHandoffListener *listener = view->configuration.listener;
    if (listener && listener->methods->dispatch(listener, view, button)) {
        switch (button) {
        case 2:
            __schedule_barrier();
            view->signals[0].pending = 1;
            break;
        case 3:
            __schedule_barrier();
            view->signals[1].pending = 1;
            break;
        }
        return 0;
    }
    return 1;
}

// CRO file offset 0x9f6e4. Update the handoff caption and its helper when active.
extern "C" void battle_set_handoff_panel_caption(SceneHandoffView *view, unsigned message)
{
    void *layout = cro_target_Battle_handofflayout_000d90(view);
    cro_target_Battle_selectionpanelsettext_001940(layout, view->configuration.message_context, message, 0, 128, 0);
    if (cro_target_Battle_handoffhashelper_0015c0(view))
        cro_target_Battle_selectionpanelsethelpertext_001ab8(view->helper, view->configuration.message_context, message, 1, 128, 0);
}

// CRO file offset 0x9f744. Advance handoff transitions, clear signals and animate the selected icon.
extern "C" void battle_update_handoff_panel(SceneHandoffView *view)
{
    void *layout = cro_target_Battle_handofflayout_000d90(view);
    if (view->phase == 1)
        cro_target_Battle_handoffphase_06c540(view, 2);
    if (view->phase == 2) {
        if (view->detail_phase == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 10))
            cro_target_Battle_handoffdetailphase_067584(view, 2);
        if (view->detail_phase != 2 || view->detail_ready == 1) {
            if (view->detail_phase == 2)
                cro_target_Battle_handoffdetailphase_067584(view, 3);
            if (view->detail_phase == 3 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 11))
                cro_target_Battle_handoffdetailphase_067584(view, 0);
        }
    }
    if (view->phase == 3)
        cro_target_Battle_handoffphase_06c540(view, 4);
    const unsigned signal_count = 2;
    unsigned index = 0;
    __schedule_barrier();
    do {
        if (view->signals[index].pending == 1)
            view->signals[index].pending = 0;
        ++index;
    } while (signal_count > index);
    if (view->icon_id != ~0u) {
        void *icon_layout = cro_target_Battle_handofflayout_000d90(view);
        if (view->icon_phase == 0) {
            cro_target_Battle_panelshow_0004c0(icon_layout, view->icon, 0);
            ++view->icon_phase;
        } else if (view->icon_phase == 1) {
            cro_target_Battle_choicecontrolstart_0015d0(view->icon_control, 0, view->icon_id, view->icon, 0, 0);
            ++view->icon_phase;
        } else if (view->icon_phase == 2) {
            cro_target_Battle_panelshow_0004c0(icon_layout, view->icon, 1);
            ++view->icon_phase;
            view->icon_id = ~0u;
        }
    }
    cro_target_Battle_handoffhelperupdate_001ac0(view->helper);
    cro_target_Battle_rostercontrolupdate_001ba8(view->control_helper);
    cro_target_Battle_handoffupdate_001998(view);
}

// CRO file offset 0x9f94c. Construct the view, signals and validated handoff configuration.
extern "C" SceneHandoffView *battle_construct_handoff_panel(SceneHandoffView *view, const SceneHandoffConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneHandoffView *owner = cro_target_Battle_handoffbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_09fad0;
    owner->methods = methods;
    __schedule_barrier();
    owner->secondary_methods = methods + 104;
    owner->signal_methods = methods + 140;
    owner->configuration.context = 0;
    owner->configuration.message_context = 0;
    owner->configuration.listener = 0;
    owner->configuration.archive_resource = 0;
    owner->configuration.layout_id = 0;
    owner->configuration.archive_id = 0;
    owner->configuration.helper_settings = 0;
    owner->configuration.presenter = 0;
    Byte *signals = cro_target_Battle_sceneconstructrecords_000238(owner->signals, cro_address_Battle_09fad4, 12, 2);
    owner = reinterpret_cast<SceneHandoffView *>(signals - 204);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->layout_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->helper_settings)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->detail_phase = 0;
    owner->helper = 0;
    owner->icon_control = 0;
    owner->reserved_0ec = 0;
    owner->name_text = 0;
    owner->description_text = 0;
    owner->number_text = 0;
    owner->presenter_text = 0;
    owner->icon = 0;
    owner->control_helper = 0;
    owner->detail_element = 0;
    owner->detail_ready = 0;
    owner->icon_id = ~0u;
    owner->icon_phase = 0;
    owner->configuration = *configuration;
    return owner;
}

struct SceneActorPanel;
struct SceneActorDisplay {
    ScenePanelDrawParameters main;
    ScenePanelDrawParameters secondary;
};
struct SceneActorOption {
    unsigned short id;
    Byte status;
    signed char detail;
    Byte available;
    Byte variant;
    Byte reserved_006[2];
    unsigned short secondary_id;
    Byte secondary_status;
    signed char secondary_detail;
    void *preview;
    Byte button_type;
    Byte preferred;
    Byte reserved_012[2];
    signed char disabled;
    Byte move_type;
    Byte reserved_016[2];
};
struct SceneActorEntry {
    SceneActorDisplay *primary;
    SceneActorDisplay *alternate;
    SceneActorOption option;
    Byte mode;
    Byte reserved_021[3];
};
struct SceneActorButton;
struct SceneActorButtonConfiguration {
    unsigned button;
    unsigned resource_id;
    void *layout;
    unsigned group;
    unsigned panel;
};
struct SceneActorButtonMethods {
    void (*initialize)(SceneActorButton *, const SceneActorButtonConfiguration *);
    void (*reserved)();
    void (*show)(SceneActorButton *, unsigned);
};
struct SceneActorButton {
    const SceneActorButtonMethods *methods;
    ScenePanelDrawParameters draw;
    SceneActorButtonConfiguration configuration;
    void *component;
    void *scale_component;
    Byte state;
    signed char selected;
    Byte reserved_046[2];
};
struct SceneActorPanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    unsigned layout_id;
    unsigned archive_id;
    ScenePanelContext *context;
    void *message_context;
    void *listener;
    void *animation_context;
    void *archive_resource;
    unsigned helper_settings;
    Byte visibility;
    Byte mode;
    Byte style;
    Byte reserved_0a7;
    int count;
    Byte view_mode;
    Byte reserved_0ad[3];
    SceneActorOption options[4];
    Byte phase;
    Byte pane_mode;
    Byte reserved_112[2];
    unsigned selection;
    SceneActorEntry entries[4];
    SceneActorButton *buttons[2];
    SceneActorButton *active_button;
    void *icon_helper;
    unsigned reserved_1b8;
    void *archive;
    void *helper;
    Byte preferred;
    Byte reserved_1c5[3];
};
struct SceneActorAlternateButtons { unsigned words[42]; };
struct SceneActorPrimaryButtons { unsigned words[22]; };
struct SceneActorAlternateLayout {
    void *entry;
    void *component;
    void *secondary;
    void *resource;
    void *resource_secondary;
    void *detail;
    void *caption;
    void *number;
    void *icon_resource;
    void *icon;
    void *indicator;
};
struct SceneActorPrimaryLayout {
    void *entry;
    void *component;
    void *secondary;
    void *resource;
    void *resource_secondary;
    void *detail;
    void *icon_resource;
    void *icon;
};
struct SceneActorRenderFlag { unsigned button; unsigned flag; };
struct SceneActorIconRequest {
    void *layout;
    unsigned group;
    void *element;
    unsigned reserved_00c;
    unsigned enabled;
    unsigned first;
    unsigned second;
    unsigned reserved_01c;
    unsigned option;
};
extern "C" const unsigned cro_address_Battle_0a06d8[];
extern "C" const SceneActorButtonMethods cro_address_Battle_0a06e0;
extern "C" const SceneActorButtonMethods cro_address_Battle_0a06e4;
extern "C" const ScenePanelDrawParameters cro_address_Battle_0a06e8[19];
extern "C" const unsigned cro_address_Battle_0a06ec[];
extern "C" const SceneActorRenderFlag cro_address_Battle_0a06f0[19];
extern "C" const unsigned cro_address_Battle_0a06f4[];
extern "C" const Byte cro_address_Battle_0a0bc0[];
extern "C" const SceneActorAlternateButtons cro_address_Battle_0a11cc[4];
extern "C" const unsigned cro_address_Battle_0a11d0[];
extern "C" const SceneActorPrimaryButtons cro_address_Battle_0a1388[4];
extern "C" const unsigned cro_address_Battle_0a138c[];
extern "C" void cro_target_Battle_actorinitialize_001488(SceneActorPanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_actorlayout_000d90(SceneActorPanel *);
extern "C" void *cro_target_Battle_actorarchive_000650(SceneActorPanel *, unsigned);
extern "C" void cro_target_Battle_actorpreparealternate_0a0fd0(SceneActorPanel *, SceneActorAlternateButtons *, SceneActorAlternateLayout *, unsigned);
extern "C" void cro_target_Battle_actorprepareprimary_0a11d4(SceneActorPanel *, SceneActorPrimaryButtons *, SceneActorPrimaryLayout *, unsigned);
extern "C" SceneActorDisplay *cro_target_Battle_actoralternatector_067368(void *, void *, unsigned);
extern "C" SceneActorDisplay *cro_target_Battle_actorprimaryctor_0a9810(void *, void *, unsigned);
extern "C" void cro_target_Battle_actoralternateinit_067038(SceneActorDisplay *, const SceneActorAlternateButtons *, const SceneActorAlternateLayout *, void *, void *);
extern "C" void cro_target_Battle_actorprimaryinit_0a9410(SceneActorDisplay *, const SceneActorPrimaryButtons *, const SceneActorPrimaryLayout *, void *, void *);
extern "C" void cro_target_Battle_actoralternatemove_0a9290(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actoralternatepp_066f70(SceneActorDisplay *, unsigned, unsigned);
extern "C" void cro_target_Battle_actoralternatedisabled_066f60(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actoralternatestatus_06630c(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actoralternatedetail_0663c8(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actorprimarymove_0a9740(SceneActorDisplay *, unsigned, void *, unsigned);
extern "C" void cro_target_Battle_actorprimarydisabled_0a9728(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actorprimarystatus_0a9714(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimarydetail_0a9738(SceneActorDisplay *, int);
extern "C" void cro_target_Battle_actorprimarytype_0a96d4(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprimaryvisible_066f50(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actoralternatevisible_066df8(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorentrymode_066e08(SceneActorEntry *, unsigned, void *);
extern "C" void cro_target_Battle_actordrawsetup_0014a0(SceneActorPanel *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void cro_target_Battle_actorattach_0014b0(SceneActorPanel *, const Byte **);
extern "C" void cro_target_Battle_actorvisibility_001468(SceneActorPanel *, unsigned);
extern "C" void *cro_target_Battle_actorrender_0010c8(SceneActorPanel *);
extern "C" void *cro_target_Battle_actordetail_001ae8(SceneActorPanel *, unsigned);
extern "C" void *cro_target_Battle_actorinput_001af0(SceneActorPanel *);
extern "C" void cro_target_Battle_actorhelperstart_0014e0(void *);
extern "C" void *cro_target_Battle_actoriconctor_001bd8(void *);
extern "C" void cro_target_Battle_actoriconsetup_001be0(void *, const SceneActorIconRequest *, void *);
extern "C" void cro_target_Battle_actorbuttonselected_066d70(SceneActorButton *, unsigned);
extern "C" void cro_target_Battle_actorbuttonscale_001be8(void *, void *, const float *);
extern "C" SceneActorDisplay *cro_target_Battle_actorprimarydtor_0a9914(SceneActorDisplay *);
extern "C" SceneActorDisplay *cro_target_Battle_actoralternatedtor_066bc8(SceneActorDisplay *);
extern "C" void cro_target_Battle_actorfree_000208(void *);
extern "C" void cro_target_Battle_actorphase_06b440(SceneActorPanel *, unsigned);
extern "C" void cro_target_Battle_actorsetup_066828(SceneActorPanel *, unsigned);

static __forceinline SceneActorButton *scene_actor_create_button(SceneActorPanel *view, const SceneActorButtonMethods *methods)
{
    SceneActorButton *button = static_cast<SceneActorButton *>(cro_target_Battle_panelallocate_000210(72, view->context->heap));
    if (button) {
        cro_target_Battle_choiceclearscratch_000628(button, 72);
        button->state = 0;
        button->selected = 0;
        button->component = 0;
        button->scale_component = 0;
        button->draw.words[1] = 0;
        button->draw.words[2] = 0;
        button->draw.words[3] = 65535;
        button->draw.words[4] = 65535;
        button->draw.words[5] = 65535;
        button->draw.words[6] = 65535;
        button->draw.words[7] = 65535;
        button->configuration.group = 0;
        button->draw.words[8] = 65535;
        button->configuration.panel = 0;
        button->methods = methods;
        button->draw.words[0] = 19;
    }
    return button;
}

// CRO file offset 0x9fae8. Build the four move choice entries, auxiliary buttons, draw list and icon helper.
extern "C" void battle_initialize_actor_choice_panel(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    union Scratch {
        struct {
            SceneActorAlternateButtons alternate_buttons;
            SceneActorAlternateLayout alternate_layout;
            SceneActorPrimaryButtons primary_buttons;
            SceneActorPrimaryLayout primary_layout;
        } entries;
        ScenePanelDrawParameters draw[19];
        SceneActorRenderFlag flags[19];
        struct {
            unsigned resolver[12];
            SceneActorIconRequest request;
        } icon;
        SceneActorButtonConfiguration button;
    } scratch;
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[221];
    text.options[1] = defaults[222];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[223];
    layout.options[1] = defaults[224];
    layout.options[2] = defaults[225];
    layout.resource = view->archive_resource;
    layout.tail = defaults[227];
    cro_target_Battle_actorinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = archive;
    SceneActorAlternateLayout &alternate_layout = scratch.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        void *context = view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.entries.alternate_buttons, &alternate_layout, context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.entries.primary_buttons, &primary_layout, context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.button.button = defaults[1];
    scratch.button.resource_id = defaults[2];
    scratch.button.layout = handle;
    scratch.button.group = defaults[4];
    scratch.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.button);
    scratch.button.button = defaults[6];
    scratch.button.resource_id = defaults[7];
    scratch.button.layout = handle;
    scratch.button.group = defaults[9];
    scratch.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.button);
    void *entry = cro_target_Battle_panelentry_000658(archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    draw[0] = view->entries[0].alternate->secondary;
    draw[1] = view->entries[1].alternate->secondary;
    draw[2] = view->entries[2].alternate->secondary;
    draw[3] = view->entries[3].alternate->secondary;
    draw[4] = view->entries[0].alternate->main;
    draw[5] = view->entries[1].alternate->main;
    draw[6] = view->entries[2].alternate->main;
    draw[7] = view->entries[3].alternate->main;
    draw[8] = view->entries[0].primary->secondary;
    draw[9] = view->entries[1].primary->secondary;
    draw[10] = view->entries[2].primary->secondary;
    draw[11] = view->entries[3].primary->secondary;
    draw[12] = view->entries[0].primary->main;
    draw[13] = view->entries[1].primary->main;
    draw[14] = view->entries[2].primary->main;
    draw[15] = view->entries[3].primary->main;
    draw[16] = view->buttons[0]->draw;
    draw[17] = view->buttons[1]->draw;
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    void *render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.icon.resolver, view->archive, panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

// CRO file offset 0xa0708. Resolve the first auxiliary choice button's layout resources.
extern "C" void battle_initialize_actor_first_button(SceneActorButton *button, const SceneActorButtonConfiguration *configuration)
{
    button->configuration = *configuration;
    __schedule_barrier();
    button->configuration = *configuration;
    void *archive = cro_target_Battle_panelarchive_001498(configuration->layout, configuration->group);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, configuration->resource_id);
    void *panel = cro_target_Battle_paneldraw_0004d8(configuration->layout, configuration->panel);
    button->component = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 2, panel);
    if (!button->component)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->scale_component = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 1, panel);
    if (!button->scale_component)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[0] = configuration->button;
    button->draw.words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, configuration->resource_id));
    if (!button->draw.words[1])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 0, panel));
    if (!button->draw.words[2])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[3] = 13;
    button->draw.words[4] = 14;
    button->draw.words[5] = 15;
    button->draw.words[6] = 18;
    button->draw.words[7] = 17;
    button->draw.words[8] = 16;
}

// CRO file offset 0xa0864. Toggle auxiliary button visibility and restore its unselected scale.
extern "C" void battle_show_actor_choice_button(SceneActorButton *button, unsigned visible)
{
    if (visible) {
        if (button->selected) {
            cro_target_Battle_actorbuttonselected_066d70(button, 1);
        } else {
            float scale[2];
            scale[0] = 1.0f;
            scale[1] = 1.0f;
            __schedule_barrier();
            cro_target_Battle_actorbuttonscale_001be8(button->configuration.layout, button->scale_component, scale);
            cro_target_Battle_actorbuttonselected_066d70(button, 0);
        }
    }
    cro_target_Battle_panelshow_0004c0(button->configuration.layout, reinterpret_cast<void *>(button->draw.words[1]), visible);
}

// CRO file offset 0xa08e0. Animate auxiliary button selection and save its selection state.
extern "C" void battle_select_actor_choice_button(SceneActorButton *button, unsigned selected)
{
    if (selected) {
        if (!button->selected) {
            cro_target_Battle_panelanimate_0004c8(button->configuration.layout, button->configuration.group, 22, 1, 1);
            cro_target_Battle_panelanimate_0004c8(button->configuration.layout, button->configuration.group, 19, 1, 1);
            cro_target_Battle_actorbuttonselected_066d70(button, 1);
        }
    } else if (button->selected) {
        cro_target_Battle_panelanimate_0004c8(button->configuration.layout, button->configuration.group, 20, 1, 1);
        cro_target_Battle_actorbuttonselected_066d70(button, 0);
    }
    button->selected = selected;
}

// CRO file offset 0xa09f8. Destroy the two displays of a move choice entry.
extern "C" SceneActorEntry *battle_destroy_actor_choice_entry(SceneActorEntry *entry)
{
    if (entry->primary) {
        cro_target_Battle_actorfree_000208(cro_target_Battle_actorprimarydtor_0a9914(entry->primary));
        entry->primary = 0;
    }
    if (entry->alternate) {
        SceneActorDisplay *alternate = cro_target_Battle_actoralternatedtor_066bc8(entry->alternate);
        __nop();
        __nop();
        cro_target_Battle_actorfree_000208(alternate);
        entry->alternate = 0;
    }
    return entry;
}

// CRO file offset 0xa0a44. Advance the move selection phase and its closing animations.
extern "C" void battle_update_actor_choice_phase(SceneActorPanel *view)
{
    void *layout = cro_target_Battle_actorlayout_000d90(view);
    if (view->phase == 1) {
        if (view->style == 5 && view->mode) {
            cro_target_Battle_actorphase_06b440(view, 3);
        } else {
            if (view->style == 5 || view->count > 4)
                view->style = 1;
            int index = 0;
            for (; index < view->count; ++index) {
                if (cro_address_Battle_0a0bc0[index] == view->style) {
                    view->selection = index;
                    break;
                }
            }
            if (index >= view->count) {
                view->style = 1;
                view->selection = 0;
            }
            cro_target_Battle_actorphase_06b440(view, 2);
        }
    }
    if (view->phase == 4) {
        if (view->pane_mode == 0 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 12))
            cro_target_Battle_actorsetup_066828(view, 1);
        if (view->pane_mode == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 0))
            cro_target_Battle_actorsetup_066828(view, 2);
        if (view->pane_mode == 3 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 1))
            cro_target_Battle_actorsetup_066828(view, 4);
    }
    if (view->phase == 6)
        cro_target_Battle_actorphase_06b440(view, 7);
}

// CRO file offset 0xa0bc4. Resolve the second auxiliary choice button's layout resources.
extern "C" void battle_initialize_actor_second_button(SceneActorButton *button, const SceneActorButtonConfiguration *configuration)
{
    button->configuration = *configuration;
    void *archive = cro_target_Battle_panelarchive_001498(configuration->layout, configuration->group);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, configuration->resource_id);
    void *panel = cro_target_Battle_paneldraw_0004d8(configuration->layout, configuration->panel);
    button->component = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 78, panel);
    if (!button->component)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->scale_component = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 77, panel);
    if (!button->scale_component)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[0] = configuration->button;
    button->draw.words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, configuration->resource_id));
    if (!button->draw.words[1])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 76, panel));
    if (!button->draw.words[2])
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    button->draw.words[3] = 2;
    button->draw.words[4] = 3;
    button->draw.words[5] = 4;
    button->draw.words[6] = 7;
    button->draw.words[7] = 6;
    button->draw.words[8] = 5;
}

// CRO file offset 0xa0fd0. Resolve the alternate move layout and its button records.
extern "C" void battle_prepare_actor_alternate_layout(SceneActorPanel *view, SceneActorAlternateButtons *buttons,
    SceneActorAlternateLayout *layout, unsigned index)
{
    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    union Scratch {
        SceneActorAlternateButtons buttons[4];
        unsigned resource_ids[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.buttons, cro_address_Battle_0a11cc, 672);
    cro_target_Battle_selectioncopy_000490(buttons, &scratch.buttons[index], 168);
    scratch.resource_ids[0] = cro_address_Battle_0a11d0[140];
    scratch.resource_ids[1] = cro_address_Battle_0a11d0[141];
    scratch.resource_ids[2] = cro_address_Battle_0a11d0[142];
    scratch.resource_ids[3] = cro_address_Battle_0a11d0[143];
    layout->entry = cro_target_Battle_panelentry_000658(archive, scratch.resource_ids[index]);
    if (!layout->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->component = cro_target_Battle_selectionelementcomponent_001358(archive, layout->entry, 153, panel);
    layout->secondary = cro_target_Battle_selectionelementsecondary_001490(archive, layout->entry, 150, panel);
    void *resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 151, panel);
    layout->resource = resource;
    layout->resource_secondary = cro_target_Battle_selectionelementsecondary_001490(archive, resource, 249, panel);
    layout->detail = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 156, panel);
    layout->caption = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 144, panel);
    layout->number = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 140, panel);
    layout->icon_resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 152, panel);
    layout->indicator = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 142, panel);
    void *icon = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 148, panel);
    if (!icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->icon = cro_target_Battle_rostericon_000530(archive, icon, 255, panel);
}

// CRO file offset 0xa11d4. Resolve the primary move layout and its button records.
extern "C" void battle_prepare_actor_primary_layout(SceneActorPanel *view, SceneActorPrimaryButtons *buttons,
    SceneActorPrimaryLayout *layout, unsigned index)
{
    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    union Scratch {
        SceneActorPrimaryButtons buttons[4];
        unsigned resource_ids[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.buttons, cro_address_Battle_0a1388, 352);
    cro_target_Battle_selectioncopy_000490(buttons, &scratch.buttons[index], 88);
    scratch.resource_ids[0] = cro_address_Battle_0a138c[232];
    scratch.resource_ids[1] = cro_address_Battle_0a138c[233];
    scratch.resource_ids[2] = cro_address_Battle_0a138c[234];
    scratch.resource_ids[3] = cro_address_Battle_0a138c[235];
    layout->entry = cro_target_Battle_panelentry_000658(archive, scratch.resource_ids[index]);
    if (!layout->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->component = cro_target_Battle_selectionelementcomponent_001358(archive, layout->entry, 170, panel);
    layout->secondary = cro_target_Battle_selectionelementsecondary_001490(archive, layout->entry, 169, panel);
    void *resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 172, panel);
    layout->resource = resource;
    layout->resource_secondary = cro_target_Battle_selectionelementsecondary_001490(archive, resource, 249, panel);
    layout->detail = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 166, panel);
    layout->icon_resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 173, panel);
    void *icon = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 171, panel);
    if (!icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->icon = cro_target_Battle_rostericon_000530(archive, icon, 255, panel);
}

struct SceneActorPanelRequest {
    unsigned layout_id;
    unsigned archive_id;
    ScenePanelContext *context;
    void *message_context;
    void *listener;
    void *animation_context;
    void *archive_resource;
    unsigned helper_settings;
    Byte visibility;
    Byte mode;
    Byte style;
    Byte reserved_023;
    int count;
    Byte view_mode;
    Byte reserved_029[3];
    SceneActorOption options[4];
};
extern "C" const Byte cro_address_Battle_0a0fcc[];
extern "C" const Byte cro_address_Battle_0a15e0[];
extern "C" const Byte cro_address_Battle_0a15e4[];
extern "C" const Byte cro_address_Battle_0a15e8[];
extern "C" const Byte cro_address_Battle_0a16b0[];
extern "C" const Byte cro_address_Battle_0a16b4[];
extern "C" unsigned cro_target_Battle_actoralternateready_06681c(SceneActorDisplay *);
extern "C" unsigned cro_target_Battle_actorprimaryready_066810(SceneActorDisplay *);
extern "C" void cro_target_Battle_actorcursorplace_0014d8(void *, void *, void *);
extern "C" unsigned cro_target_Battle_actorhashelper_0015c0(SceneActorPanel *);
extern "C" void cro_target_Battle_actorcaption_001940(void *, void *, unsigned, unsigned, unsigned long long);
extern "C" void cro_target_Battle_actorhelpercaption_001ab8(void *, void *, unsigned, unsigned, unsigned long long);
extern "C" SceneActorPanel *cro_target_Battle_actorbasector_000758(SceneActorPanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_actoriconstop_001bf8(void *);
extern "C" void cro_target_Battle_actorcleanup_001448(SceneActorPanel *);
extern "C" void cro_target_Battle_actorcleanupdraw_001450(SceneActorPanel *);
extern "C" void cro_target_Battle_actorarraydestroy_001458(void *, const Byte *, unsigned, unsigned);
extern "C" SceneActorPanel *cro_target_Battle_actorbasedtor_001460(SceneActorPanel *);
struct SceneActorResource;
struct SceneActorResourceMethods {
    void (*reserved)();
    void (*release)(SceneActorResource *);
};
struct SceneActorResource {
    const SceneActorResourceMethods *methods;
};

// CRO file offset 0xa0d14. Show the second auxiliary button and restart its visible animation.
extern "C" void battle_show_actor_second_button(SceneActorButton *button, unsigned visible)
{
    if (visible) {
        float scale[2];
        scale[0] = 1.0f;
        scale[1] = 1.0f;
        __schedule_barrier();
        cro_target_Battle_actorbuttonscale_001be8(button->configuration.layout, button->scale_component, scale);
        if (cro_target_Battle_attachmentanimationdone_0004d0(button->configuration.layout, button->configuration.group, 11))
            cro_target_Battle_panelanimate_0004c8(button->configuration.layout, button->configuration.group, 11, 1, 1);
    }
    cro_target_Battle_panelshow_0004c0(button->configuration.layout, reinterpret_cast<void *>(button->draw.words[1]), visible);
}

// CRO file offset 0xa0d8c. Select the second auxiliary button's animation.
extern "C" void battle_select_actor_second_button(SceneActorButton *button, unsigned selected)
{
    void *layout = button->configuration.layout;
    unsigned group = button->configuration.group;
    __schedule_barrier();
    cro_target_Battle_panelanimate_0004c8(layout, group, selected ? 8 : 10, 1, 1);
    button->selected = selected;
}

// CRO file offset 0xa0e3c. Resolve a selected move button and place the selection cursor.
extern "C" void battle_select_actor_choice_entry(SceneActorPanel *view, unsigned button)
{
    for (int index = 0; index < 4; ++index) {
        SceneActorEntry *entry = &view->entries[index];
        unsigned id = ~0u;
        if (entry->mode == 0)
            id = entry->alternate->main.words[0];
        else if (entry->mode == 1)
            id = entry->primary->main.words[0];
        if (id == button) {
            if (view->count <= index)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            const unsigned other = view->selection != static_cast<unsigned>(index);
            for (int slot = 0; slot < view->count; ++slot) {
                if (slot == index) {
                    if (view->phase == 3)
                        cro_target_Battle_actorphase_06b440(view, 2);
                    if (!other)
                        break;
                    SceneActorEntry *selected = &view->entries[index];
                    void *target = 0;
                    if (selected->mode == 0) {
                        if (cro_target_Battle_actoralternateready_06681c(selected->alternate))
                            target = field<void *>(selected->alternate, 248);
                    } else if (selected->mode == 1) {
                        if (cro_target_Battle_actorprimaryready_066810(selected->primary))
                            target = field<void *>(selected->primary, 168);
                    }
                    if (target) {
                        view->selection = index;
                        field<Byte>(view, 440) = cro_address_Battle_0a0fcc[index];
                        return cro_target_Battle_actorcursorplace_0014d8(view->helper, view->archive, target);
                    }
                    break;
                }
            }
        }
    }
    if ((button == 17 || button == 16) && view->mode && view->phase == 2)
        return cro_target_Battle_actorphase_06b440(view, 3);
}

// CRO file offset 0xa1390. Update the move panel caption and active helper.
extern "C" void battle_set_actor_choice_caption(SceneActorPanel *view, unsigned message)
{
    void *layout = cro_target_Battle_actorlayout_000d90(view);
    const unsigned long long limits = 128;
    cro_target_Battle_actorcaption_001940(layout, view->message_context, message, 0, limits);
    if (cro_target_Battle_actorhashelper_0015c0(view))
        cro_target_Battle_actorhelpercaption_001ab8(view->helper, view->message_context, message, 1, limits);
}

// CRO file offset 0xa144c. Construct the move panel, its option array and its display entries.
extern "C" SceneActorPanel *battle_construct_actor_choice_panel(SceneActorPanel *view, const SceneActorPanelRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneActorPanel *owner = cro_target_Battle_actorbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a15e0;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    Byte *options = cro_target_Battle_sceneconstructrecords_000238(owner->options, cro_address_Battle_0a15e4, 24, 4);
    SceneActorPanelRequest *request = reinterpret_cast<SceneActorPanelRequest *>(options - 44);
    request->layout_id = 0;
    request->archive_id = 0;
    request->animation_context = 0;
    request->context = 0;
    request->message_context = 0;
    request->listener = 0;
    request->archive_resource = 0;
    request->helper_settings = 0;
    request->view_mode = 0;
    request->visibility = 1;
    request->mode = 0;
    request->count = 0;
    request->style = 1;
    Byte *entries = cro_target_Battle_sceneconstructrecords_000238(reinterpret_cast<Byte *>(request) + 148, cro_address_Battle_0a15e8, 36, 4);
    owner = reinterpret_cast<SceneActorPanel *>(entries - 280);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (configuration->count > 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (configuration->count <= 0)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->helper_settings)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->buttons[0] = 0;
    owner->buttons[1] = 0;
    owner->helper = 0;
    owner->archive = 0;
    owner->icon_helper = 0;
    owner->active_button = 0;
    owner->phase = 0;
    field<Byte>(owner, 440) = 1;
    owner->pane_mode = 1;
    owner->selection = 0;
    owner->preferred = 1;
    cro_target_Battle_selectioncopy_000490(&owner->layout_id, configuration, 140);
    return owner;
}

// CRO file offset 0xa15ec. Delete a move panel after releasing the helper and display entries.
extern "C" void battle_delete_actor_choice_panel(SceneActorPanel *view)
{
    const Byte *methods = cro_address_Battle_0a16b0;
    __schedule_barrier();
    view->methods = methods;
    view->secondary_methods = methods + 104;
    cro_target_Battle_rosterhelperfinished_001ac8(view->helper);
    cro_target_Battle_actoriconstop_001bf8(view->icon_helper);
    if (view->icon_helper) {
        cro_target_Battle_actorfree_000208(view->icon_helper);
        view->icon_helper = 0;
    }
    if (view->helper) {
        SceneActorResource *helper = static_cast<SceneActorResource *>(view->helper);
        helper->methods->release(helper);
        view->helper = 0;
    }
    if (view->buttons[1]) {
        cro_target_Battle_actorfree_000208(view->buttons[1]);
        view->buttons[1] = 0;
    }
    if (view->buttons[0]) {
        cro_target_Battle_actorfree_000208(view->buttons[0]);
        view->buttons[0] = 0;
    }
    cro_target_Battle_actorcleanup_001448(view);
    __nop();
    cro_target_Battle_actorcleanupdraw_001450(view);
    cro_target_Battle_actorarraydestroy_001458(view->entries, cro_address_Battle_0a16b4, 36, 4);
    __nop();
    SceneActorPanel *owner = cro_target_Battle_actorbasedtor_001460(view);
    __nop();
    cro_target_Battle_actorfree_000208(owner);
}

struct ScenePositionPanelRequest {
    unsigned layout_id;
    unsigned archive_id;
    void *listener;
    ScenePanelContext *context;
    void *message_context;
    void *icon_context;
    void *archive_resource;
    unsigned short selection_id;
    unsigned short alternate_id;
    void *alternate_context;
    Byte type;
    Byte variant;
    Byte appearance;
    Byte appearance_variant;
    int resource;
    int detail;
    void *text_buffer;
    Byte prepare_flags;
    Byte use_alternate;
};
struct ScenePositionPanel {
    const Byte *methods;
    Byte base[124];
    const Byte *secondary_methods;
    ScenePositionPanelRequest configuration;
    Byte phase;
    Byte reserved_0bd[3];
    float position[3];
    Byte active;
    Byte reserved_0cd[3];
    unsigned animation;
    void *first_resource;
    void *second_resource;
};
struct ScenePositionLookup { unsigned key; unsigned value; };
extern "C" const Byte cro_address_Battle_0a1cbc[];
extern "C" const unsigned cro_address_Battle_0a1cc8[];
extern "C" const ScenePositionLookup cro_address_Battle_0a1ccc[31];
extern "C" const unsigned cro_address_Battle_0a2038[18];
extern "C" void *cro_target_Battle_positionlayout_000d90(ScenePositionPanel *);
extern "C" void cro_target_Battle_positionphase_06b008(ScenePositionPanel *, unsigned);
extern "C" void cro_target_Battle_positionupdate_001998(ScenePositionPanel *);
extern "C" ScenePositionPanel *cro_target_Battle_positionbasector_000758(ScenePositionPanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_positioninitialize_001488(ScenePositionPanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_positionarchive_000650(ScenePositionPanel *, unsigned);
extern "C" void cro_target_Battle_positionprepare_001c08(void *, unsigned, void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_positionlookup_0003c0(unsigned);
extern "C" void cro_target_Battle_positioncaption_001ad8(ScenePositionPanel *, void *, unsigned);
extern "C" void cro_target_Battle_positiontext_001c18(void *, void *, const unsigned short *);
extern "C" void cro_target_Battle_positionnumber_001c10(ScenePositionPanel *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_positionspecial_000398(unsigned);
extern "C" void cro_target_Battle_positiontextbuffer_001c20(ScenePositionPanel *, void *, void *);
extern "C" void cro_target_Battle_positionicon_001618(void *, unsigned, void *);
extern "C" void cro_target_Battle_positionattach_0014b0(ScenePositionPanel *, const Byte **);
extern "C" void cro_target_Battle_positionvisibility_001468(ScenePositionPanel *, unsigned);

// CRO file offset 0xa18b0. Advance the position panel when its animation finishes.
extern "C" void battle_update_choice_position_panel(ScenePositionPanel *view)
{
    void *layout = cro_target_Battle_positionlayout_000d90(view);
    if (view->phase == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, view->animation))
        cro_target_Battle_positionphase_06b008(view, 2);
    if (view->phase == 3)
        cro_target_Battle_positionphase_06b008(view, 4);
    cro_target_Battle_positionupdate_001998(view);
}

// CRO file offset 0xa190c. Construct the position and details panel and bind its text and icon resources.
extern "C" ScenePositionPanel *battle_construct_choice_position_panel(ScenePositionPanel *view, const ScenePositionPanelRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    ScenePositionPanel *owner = cro_target_Battle_positionbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a1cbc;
    owner->methods = methods;
    owner->secondary_methods = methods + 100;
    owner->configuration.layout_id = 0;
    owner->configuration.archive_id = 0;
    owner->configuration.icon_context = 0;
    owner->configuration.listener = 0;
    owner->configuration.context = 0;
    owner->configuration.message_context = 0;
    owner->configuration.archive_resource = 0;
    owner->configuration.alternate_context = 0;
    owner->configuration.text_buffer = 0;
    owner->configuration.type = 0;
    owner->configuration.selection_id = 0;
    owner->configuration.alternate_id = 0;
    owner->configuration.variant = 0;
    owner->configuration.appearance = 0;
    owner->configuration.appearance_variant = 0;
    owner->configuration.resource = 0;
    owner->configuration.detail = 0;
    owner->configuration.prepare_flags = 0;
    owner->configuration.use_alternate = 0;
    owner->position[0] = 0.0f;
    owner->position[1] = 0.0f;
    owner->position[2] = 0.0f;
    owner->first_resource = 0;
    owner->second_resource = 0;
    owner->active = 0;
    owner->animation = 65535;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->text_buffer)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->icon_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 54);
    const unsigned *defaults = cro_address_Battle_0a1cc8;
    ScenePanelTextDefaults text;
    text.resource = owner->configuration.archive_resource;
    text.options[0] = defaults[22];
    text.options[1] = defaults[23];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[24];
    layout.options[1] = defaults[25];
    layout.options[2] = defaults[26];
    layout.resource = owner->configuration.archive_resource;
    layout.tail = defaults[28];
    cro_target_Battle_positioninitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.layout_id, owner->configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_positionlayout_000d90(owner);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_positionarchive_000650(owner, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->first_resource = cro_target_Battle_panelloadentry_000550(archive, 28);
    owner->second_resource = cro_target_Battle_panelloadentry_000550(archive, 27);
    cro_target_Battle_panelanimate_0004c8(handle, 0, 23, 1, 1);
    const unsigned move = owner->configuration.selection_id;
    union Scratch {
        ScenePositionLookup types[31];
        unsigned icons[18];
        unsigned variants[3];
    } scratch;
    if (owner->configuration.use_alternate) {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 22, 1, 1);
        if (!owner->configuration.alternate_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_positionprepare_001c08(handle, 0, owner->configuration.alternate_context, 0, 0);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 29), 3);
        unsigned type = cro_target_Battle_positionlookup_0003c0(owner->configuration.alternate_id);
        cro_target_Battle_selectioncopy_000490(scratch.types, cro_address_Battle_0a1ccc, 248);
        unsigned value = ~0u;
        for (unsigned index = 0; index < 31; ++index) {
            if (scratch.types[index].key == type) {
                value = scratch.types[index].value;
                break;
            }
        }
        void *caption = cro_target_Battle_navigationtextentry_001b30(archive, 35);
        if (!caption)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (value != ~0u)
            cro_target_Battle_positioncaption_001ad8(owner, caption, value);
        else {
            static const unsigned short empty[2] = {0, 0};
            cro_target_Battle_positiontext_001c18(handle, caption, empty);
        }
    } else {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 21, 1, 1);
    }
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 18), 9);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 20), 12, configuration->appearance, 2, 0, 0, 0);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 22), 12, configuration->appearance_variant, 2, 0, 0, 0);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 2), 34);
    scratch.variants[0] = defaults[0];
    scratch.variants[1] = defaults[1];
    scratch.variants[2] = defaults[2];
    if (owner->configuration.variant >= 3)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.variants[owner->configuration.variant], 1, 1);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 4), 35);
    if (configuration->resource > 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 13, configuration->resource, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 86);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 6), 36);
    if (configuration->detail > 0 && cro_target_Battle_positionspecial_000398(owner->configuration.selection_id) != 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 13, configuration->detail, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 86);
    cro_target_Battle_positiontextbuffer_001c20(owner, cro_target_Battle_navigationtextentry_001b30(archive, 12), configuration->text_buffer);
    if (!owner->configuration.use_alternate) {
        cro_target_Battle_selectioncopy_000490(scratch.icons, cro_address_Battle_0a2038, 72);
        if (configuration->type >= 18)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.icons[configuration->type], 1, 1);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 26);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon = cro_target_Battle_rostericon_000530(archive, entry, 43, panel);
    cro_target_Battle_positionicon_001618(owner->configuration.icon_context, configuration->type, icon);
    cro_target_Battle_positionattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_positionvisibility_001468(owner, 0);
    return owner;
}

struct SceneCommandPanel;
struct SceneCommandTarget {
    unsigned short nickname[13];
    Byte name_attribute;
    Byte remote_name;
    Byte corner_color;
    signed char available;
    Byte reserved_01e[2];
    void *participant;
    Byte selectable;
    Byte reserved_025[3];
    unsigned slot;
    Byte effectiveness;
    signed char detail;
    Byte reserved_02e[2];
};
struct SceneCommandSlotConfiguration {
    SceneCommandTarget target;
    unsigned entry_id;
    unsigned text_id;
    unsigned animations[24];
};
struct SceneCommandSlot {
    const Byte *methods;
    Byte highlighted;
    Byte reserved_005[3];
    SceneCommandSlotConfiguration configuration;
    void *child;
    SceneCommandPanel *owner;
    unsigned layout_index;
    ScenePanelDrawParameters draw;
    void *entry;
    void *pane;
    void *helper;
    void *text_control;
};
struct SceneCommandRequest {
    ScenePanelContext *context;
    void *message_context;
    void *listener;
    Byte network_mode;
    Byte input_mode;
    Byte reserved_00e[2];
    unsigned layout_id;
    unsigned archive_id;
    void *archive_resource;
    unsigned helper_settings;
    signed char selection;
    Byte reserved_021[3];
    SceneCommandTarget targets[4];
    union {
        int selection;
        signed char paired_slots[4];
    } pairing;
};
struct SceneCommandPanel {
    const Byte *methods;
    Byte reserved[124];
    const Byte *secondary_methods;
    SceneCommandRequest configuration;
    Byte phase;
    Byte highlighted;
    Byte reserved_16e[2];
    SceneCommandSlot *slots[4];
};
struct SceneCommandTextConfiguration {
    void *layout;
    unsigned index;
    void *pane;
    unsigned animations[6];
};
struct SceneCommandMapping {
    unsigned input;
    unsigned slot;
};

extern "C" const unsigned cro_address_Battle_0a2664[];
extern "C" const Byte cro_address_Battle_0a2668[];
extern "C" const ScenePanelDrawParameters cro_address_Battle_0a266c[5];
extern "C" const unsigned cro_address_Battle_0a2670[];
extern "C" const Byte cro_address_Battle_0a2d68[];
extern "C" const Byte cro_address_Battle_0a2de0[];
extern "C" const unsigned cro_address_Battle_0a2ecc[];
extern "C" const Byte cro_address_Battle_0a332c[];
extern "C" const Byte cro_address_Battle_0a3330[];
extern "C" const Byte cro_address_Battle_0a33ac[];
extern "C" const Byte cro_address_Battle_0a341c[];
extern "C" void cro_target_Battle_commandinitialize_001488(SceneCommandPanel *, ScenePanelContext *, unsigned, unsigned,
    const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_commandlayout_000d90(SceneCommandPanel *);
extern "C" void *cro_target_Battle_commandarchive_000650(SceneCommandPanel *, unsigned);
extern "C" void cro_target_Battle_commandslotsetup_0a26bc(SceneCommandSlot *, const SceneCommandSlotConfiguration *, SceneCommandPanel *, unsigned, float, ScenePanelContext *, unsigned);
extern "C" void cro_target_Battle_commanddrawrecord_06672c(ScenePanelDrawParameters *, SceneCommandSlot *, unsigned);
extern "C" void cro_target_Battle_commanddrawsetup_0014a0(SceneCommandPanel *, ScenePanelContext *, void *, ScenePanelDrawParameters *, unsigned);
extern "C" void *cro_target_Battle_commandrender_0010c8(SceneCommandPanel *);
extern "C" void cro_target_Battle_commandbuttonenable_0014a8(SceneCommandPanel *, unsigned, int, unsigned);
extern "C" void cro_target_Battle_commandpair_001c28(void *, const unsigned *, unsigned);
extern "C" void cro_target_Battle_commandassert_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_commandupdate_001998(SceneCommandPanel *);
extern "C" void cro_target_Battle_commandvisibility_001468(SceneCommandPanel *, unsigned);
extern "C" void cro_target_Battle_commandattach_0014b0(SceneCommandPanel *, const Byte **);
extern "C" void *cro_target_Battle_commanddetail_001ae8(SceneCommandPanel *, unsigned);
extern "C" void *cro_target_Battle_commandinput_001af0(SceneCommandPanel *);
extern "C" void *cro_target_Battle_commandtextctor_0663e0(void *, const SceneCommandTextConfiguration *);
extern "C" void cro_target_Battle_commandtextcolor_066314(void *, unsigned);
extern "C" void cro_target_Battle_commandtextdetail_0663d0(void *, int);
extern "C" void cro_target_Battle_commandmodel_0015f0(void *, unsigned, void *);
extern "C" unsigned cro_target_Battle_commandgender_000508(void *);
extern "C" unsigned cro_target_Battle_commandanimate_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_commandshow_0004c0(void *, void *, unsigned);
extern "C" void *cro_target_Battle_commandchildctor_001b68(void *, SceneCommandPanel *, ScenePanelContext *, unsigned, float, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_commandhighlight_0664f0(SceneCommandPanel *, int);
extern "C" unsigned cro_target_Battle_commandhashelper_0015c0(SceneCommandPanel *);
extern "C" void cro_target_Battle_commandphase_06a304(SceneCommandPanel *, unsigned);
extern "C" unsigned cro_target_Battle_commandhelpervisible_0014c8(void *, unsigned);
extern "C" unsigned cro_target_Battle_commandpending_001ad0(SceneCommandPanel *);
extern "C" SceneCommandPanel *cro_target_Battle_commandbasector_000758(SceneCommandPanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_commandcleanup_001448(SceneCommandPanel *);
extern "C" void cro_target_Battle_commandcleanupdraw_001450(SceneCommandPanel *);
extern "C" SceneCommandPanel *cro_target_Battle_commandbasedtor_001460(SceneCommandPanel *);

static __forceinline void scene_command_reset_target(SceneCommandTarget *target)
{
    cro_target_Battle_choiceclearscratch_000628(target->nickname, 26);
    target->corner_color = 0;
    target->available = -1;
    target->participant = 0;
    target->remote_name = 0;
    target->selectable = 0;
    target->detail = 0;
    target->slot = 255;
    target->effectiveness = 1;
}

// CRO file offset 0xa20ac. Construct four command targets and register their layout buttons.
extern "C" void battle_initialize_command_panel(SceneCommandPanel *view)
{
    SceneCommandRequest &configuration = view->configuration;
    const unsigned *defaults = cro_address_Battle_0a2664;
    ScenePanelTextDefaults text;
    text.resource = configuration.archive_resource;
    text.options[0] = defaults[240];
    text.options[1] = defaults[241];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[242];
    layout.options[1] = defaults[243];
    layout.options[2] = defaults[244];
    layout.resource = configuration.archive_resource;
    layout.tail = defaults[246];
    cro_target_Battle_commandinitialize_001488(view, configuration.context, 0, 32, &text, 1, &layout, 1,
        configuration.layout_id, configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_commandlayout_000d90(view);
    void *archive = cro_target_Battle_commandarchive_000650(view, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (configuration.network_mode == 0)
        cro_target_Battle_panelanimate_0004c8(handle, 0, 0, 1, 1);
    else if (configuration.network_mode == 1)
        cro_target_Battle_panelanimate_0004c8(handle, 0, 1, 1, 1);
    union Scratch {
        SceneCommandSlotConfiguration slots[4];
        struct {
            ScenePanelDrawParameters draw[5];
            ScenePanelDrawParameters temporary;
        } records;
        SceneActorRenderFlag flags[5];
        unsigned paired[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.slots, defaults, 608);
    scratch.slots[0].target = configuration.targets[0];
    scratch.slots[1].target = configuration.targets[1];
    scratch.slots[2].target = configuration.targets[2];
    scratch.slots[3].target = configuration.targets[3];
    const Byte *methods = cro_address_Battle_0a2668;
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = static_cast<SceneCommandSlot *>(cro_target_Battle_panelallocate_000210(224, configuration.context->heap));
        if (slot) {
            slot->methods = methods;
            scene_command_reset_target(&slot->configuration.target);
            slot->child = 0;
            slot->owner = 0;
            slot->entry = 0;
            slot->layout_index = ~0u;
            slot->pane = 0;
            slot->text_control = 0;
            slot->helper = 0;
            slot->highlighted = 0;
            slot->draw.words[0] = 5;
            slot->draw.words[1] = 0;
            slot->draw.words[3] = 65535;
            slot->draw.words[2] = 0;
            slot->draw.words[4] = 65535;
            slot->draw.words[5] = 65535;
            slot->draw.words[6] = 65535;
            slot->draw.words[7] = 65535;
            slot->draw.words[8] = 65535;
        }
        view->slots[index] = slot;
        if (!slot)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_commandslotsetup_0a26bc(view->slots[index], &scratch.slots[index], view, 0, 0.0f,
            configuration.context, configuration.helper_settings);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 28);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.records.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a266c, 180);
    draw[0].words[1] = reinterpret_cast<unsigned>(entry);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 68, panel));
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[0], 3);
    draw[1] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[2], 1);
    draw[2] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[1], 4);
    draw[3] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[3], 2);
    draw[4] = scratch.records.temporary;
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_commanddrawsetup_0014a0(view, configuration.context, draw_archive, draw, 5);
    if (configuration.input_mode) {
        const SceneActorRenderFlag *flags = reinterpret_cast<const SceneActorRenderFlag *>(defaults + 197);
        for (unsigned index = 0; index < 5; ++index)
            scratch.flags[index] = flags[index];
        void *render = cro_target_Battle_commandrender_0010c8(view);
        for (unsigned index = 0; index < 5; ++index)
            cro_target_Battle_panelrenderflags_0014b8(render, scratch.flags[index].button, scratch.flags[index].flag);
    }
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        int enabled = static_cast<signed char>(configuration.targets[index].selectable);
        cro_target_Battle_commandbuttonenable_0014a8(slot->owner, slot->draw.words[0], enabled, 1);
        void *slot_layout = cro_target_Battle_commandlayout_000d90(slot->owner);
        int kind = slot->configuration.target.available;
        unsigned animation = 0;
        if (enabled) {
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[2];
            else if (kind == 2)
                animation = slot->configuration.animations[3];
        } else {
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[4];
            else if (kind == 2)
                animation = slot->configuration.animations[5];
        }
        cro_target_Battle_panelanimate_0004c8(slot_layout, slot->layout_index, animation, 1, 1);
    }
    void *render = cro_target_Battle_commandrender_0010c8(view);
    for (unsigned index = 0; index < 4; ++index)
        scratch.paired[index] = cro_address_Battle_0a2670[0];
    unsigned count = 0;
    for (unsigned index = 0; index < 4; ++index) {
        int paired = configuration.pairing.paired_slots[index];
        if (paired == -1)
            break;
        if (static_cast<unsigned>(paired) >= 4)
            cro_target_Battle_commandassert_0001b8(0, 0, 0);
        scratch.paired[count++] = view->slots[configuration.pairing.paired_slots[index]]->draw.words[0];
    }
    if (count)
        cro_target_Battle_commandpair_001c28(render, scratch.paired, count);
    cro_target_Battle_commandupdate_001998(view);
    cro_target_Battle_commandvisibility_001468(view, 0);
    cro_target_Battle_commandattach_0014b0(view, &view->secondary_methods);
}

// CRO file offset 0xa26bc. Set up a command target's name, portrait, helper and participant control.
extern "C" void battle_initialize_command_slot(SceneCommandSlot *slot, const SceneCommandSlotConfiguration *configuration,
    SceneCommandPanel *owner, unsigned layout_index, float position, ScenePanelContext *context, unsigned settings)
{
    if (!context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!owner)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!settings)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    slot->owner = owner;
    slot->layout_index = layout_index;
    cro_target_Battle_selectioncopy_000490(&slot->configuration, configuration, 152);
    void *layout = cro_target_Battle_commandlayout_000d90(owner);
    void *archive = cro_target_Battle_commandarchive_000650(owner, layout_index);
    void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
    slot->entry = cro_target_Battle_panelentry_000658(archive, configuration->entry_id);
    if (!slot->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *name = cro_target_Battle_navigationtextentry_001b30(archive, configuration->text_id);
    if (!name)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *text = cro_target_Battle_handofflayoutresource_0010d8(layout, 0);
    cro_target_Battle_rostertextset_0009e8(text, slot->configuration.target.nickname);
    if (slot->configuration.target.remote_name == 1) {
        void *tool = cro_target_Battle_choicelayouttool_001578(layout);
        cro_target_Battle_choicetoolconfigure_001410(tool, 0, reinterpret_cast<unsigned>(text), slot->configuration.target.name_attribute, 0);
        cro_target_Battle_choicedetailbind_001580(layout, name, 6);
    } else {
        cro_target_Battle_positionprepare_001c08(layout, 0, text, 0, 0);
        cro_target_Battle_choicedetailbind_001580(layout, name, 6);
    }
    unsigned animation = slot->configuration.animations[20];
    switch (slot->configuration.target.corner_color) {
    case 1: animation = slot->configuration.animations[21]; break;
    case 2: animation = slot->configuration.animations[22]; break;
    case 3: animation = slot->configuration.animations[23]; break;
    }
    cro_target_Battle_panelanimate_0004c8(layout, layout_index, animation, 1, 1);
    void *portrait = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 12, panel);
    if (!portrait)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *label = cro_target_Battle_selectionelementcomponent_001358(archive, slot->entry, 17, panel);
    if (!label)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    slot->pane = cro_target_Battle_selectionelementcomponent_001358(archive, slot->entry, 16, panel);
    if (!slot->pane)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation = slot->configuration.animations[2];
    if (slot->configuration.target.available == 2)
        animation = slot->configuration.animations[3];
    cro_target_Battle_panelanimate_0004c8(layout, layout_index, animation, 1, 1);
    void *helper = cro_target_Battle_panelallocate_000210(36, context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, context, &settings);
    slot->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout);
    void *mode = cro_target_Battle_commanddetail_001ae8(slot->owner, 1);
    void *input = cro_target_Battle_commandinput_001af0(slot->owner);
    cro_target_Battle_selectionhelperconfigure_001af8(slot->helper, input, mode, detail, 0, 0);
    cro_target_Battle_handoffbindhelper_0014d8(slot->helper, archive, slot->pane);
    if (slot->helper)
        cro_target_Battle_choicehelperanimate_0014d0(slot->helper, 0, 3);
    SceneCommandTextConfiguration request;
    request.layout = cro_target_Battle_commandlayout_000d90(slot->owner);
    request.index = slot->layout_index;
    request.pane = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 13, panel);
    request.animations[0] = slot->configuration.animations[14];
    request.animations[1] = slot->configuration.animations[15];
    request.animations[2] = slot->configuration.animations[16];
    request.animations[3] = slot->configuration.animations[17];
    request.animations[4] = slot->configuration.animations[18];
    request.animations[5] = slot->configuration.animations[19];
    void *control = cro_target_Battle_panelallocate_000210(40, context->heap);
    if (control)
        control = cro_target_Battle_commandtextctor_0663e0(control, &request);
    slot->text_control = control;
    if (!slot->configuration.target.participant) {
        cro_target_Battle_panelshow_0004c0(layout, portrait, 0);
        cro_target_Battle_panelshow_0004c0(layout, label, 0);
        return cro_target_Battle_commandtextdetail_0663d0(slot->text_control, 0);
    }
    cro_target_Battle_panelshow_0004c0(layout, portrait, 1);
    cro_target_Battle_panelshow_0004c0(layout, label, 1);
    void *participant = slot->configuration.target.participant;
    int kind = slot->configuration.target.available;
    void *actor = 0;
    if (kind == 0 || kind == 1)
        actor = field<void *>(participant, 0);
    else if (kind == 2)
        actor = cro_target_Battle_choiceparticipantcore_07b618(participant);
    void *actor_name = cro_target_Battle_selectionelementcontrol_0004e8(archive, slot->entry, 9, panel);
    if (!actor_name)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_commandmodel_0015f0(layout, 0, actor);
    cro_target_Battle_choicedetailbind_001580(layout, actor_name, 0);
    unsigned flags;
    unsigned gender = cro_target_Battle_commandgender_000508(actor);
    if (gender == 0)
        flags = cro_target_Battle_commandanimate_0004c8(layout, layout_index, slot->configuration.animations[0], 1, 1);
    else if (gender == 1)
        flags = cro_target_Battle_commandanimate_0004c8(layout, layout_index, slot->configuration.animations[1], 1, 1);
    else {
        void *gender_icon = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 14, panel);
        if (!gender_icon)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        flags = cro_target_Battle_commandshow_0004c0(layout, gender_icon, 0);
    }
    flags &= 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
    if (child)
        child = cro_target_Battle_commandchildctor_001b68(child, owner, context, layout_index, position, 1, flags);
    slot->child = child;
    if (!child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_rosterchildsetup_001b70(slot->child, 0, actor, 78, portrait, 0);
    cro_target_Battle_commandtextcolor_066314(slot->text_control, slot->configuration.target.effectiveness);
    cro_target_Battle_commandtextdetail_0663d0(slot->text_control, slot->configuration.target.detail);
}

static __forceinline void scene_command_release_slot(SceneCommandSlot *slot, void *text)
{
    if (text) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(text);
        resource->methods->release(resource);
        slot->text_control = 0;
    }
    if (slot->helper) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(slot->helper);
        resource->methods->release(resource);
        slot->helper = 0;
    }
    if (slot->child) {
        void *child = cro_target_Battle_rosterchilddtor_001b80(slot->child);
        __nop();
        __nop();
        cro_target_Battle_actorfree_000208(child);
        slot->child = 0;
    }
}

// CRO file offset 0xa2cec. Delete the command slot and its resources.
extern "C" void battle_delete_command_slot(SceneCommandSlot *slot)
{
    void *text = slot->text_control;
    const Byte *methods = cro_address_Battle_0a2d68;
    slot->methods = methods;
    if (text) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(text);
        resource->methods->release(resource);
        slot->text_control = 0;
    }
    if (slot->helper) {
        SceneActorResource *resource = static_cast<SceneActorResource *>(slot->helper);
        resource->methods->release(resource);
        slot->helper = 0;
    }
    if (slot->child) {
        void *child = cro_target_Battle_rosterchilddtor_001b80(slot->child);
        __nop();
        __nop();
        cro_target_Battle_actorfree_000208(child);
        slot->child = 0;
    }
    cro_target_Battle_actorfree_000208(slot);
}

// CRO file offset 0xa2d6c. Release resources owned by a command slot.
extern "C" SceneCommandSlot *battle_destroy_command_slot(SceneCommandSlot *slot)
{
    void *text = slot->text_control;
    __schedule_barrier();
    slot->methods = cro_address_Battle_0a2de0;
    scene_command_release_slot(slot, text);
    return slot;
}

// CRO file offset 0xa2e20. Initialize a command target configuration's default values.
extern "C" SceneCommandTarget *battle_reset_command_target(SceneCommandTarget *target)
{
    scene_command_reset_target(target);
    return target;
}

// CRO file offset 0xa2e68. Translate an input button into a command target and highlight it.
extern "C" void battle_highlight_command_target(SceneCommandPanel *view, unsigned input)
{
    const unsigned *table = cro_address_Battle_0a2ecc;
    unsigned button = static_cast<Byte>(input);
    unsigned first = table[248];
    unsigned second = table[250];
    unsigned third = table[252];
    unsigned fourth = table[254];
    __schedule_barrier();
    signed char selection;
    if (button == 3)
        selection = static_cast<signed char>(first);
    else if (button == 1)
        selection = static_cast<signed char>(second);
    else if (button == 4)
        selection = static_cast<signed char>(third);
    else if (button == 2)
        selection = static_cast<signed char>(fourth);
    else
        return;
    if (selection != -1)
        cro_target_Battle_commandhighlight_0664f0(view, selection);
}

// CRO file offset 0xa2ed4. Set a command caption and forward it to active slot helpers.
extern "C" void battle_set_command_panel_caption(SceneCommandPanel *view, unsigned message)
{
    void *layout = cro_target_Battle_commandlayout_000d90(view);
    cro_target_Battle_selectionpanelsettext_001940(layout, view->configuration.message_context, message, 0, 128, 0);
    const unsigned count = 4;
    unsigned index = 0;
    do {
        void *context = view->configuration.message_context;
        SceneCommandSlot *slot = view->slots[index];
        if (slot->helper && cro_target_Battle_commandhashelper_0015c0(slot->owner))
            cro_target_Battle_selectionpanelsethelpertext_001ab8(slot->helper, context, message, 1, 128, 0);
        ++index;
    } while (index < count);
}

// CRO file offset 0xa2f68. Advance panel phase, animate each target highlight, and refresh the text controls.
extern "C" void battle_update_command_panel(SceneCommandPanel *view)
{
    if (view->phase == 1)
        cro_target_Battle_commandphase_06a304(view, 2);
    else if (view->phase == 3)
        cro_target_Battle_commandphase_06a304(view, 4);
    cro_target_Battle_commandupdate_001998(view);
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        if (slot->child)
            cro_target_Battle_rosterchildpoll_001b40(slot->child);
        else
            cro_target_Battle_commandtextdetail_0663d0(slot->text_control, 0);
        if (slot->helper) {
            cro_target_Battle_handoffhelperupdate_001ac0(slot->helper);
            int kind = slot->configuration.target.available;
            unsigned animation = 0;
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[6];
            else if (kind == 2)
                animation = slot->configuration.animations[7];
            void *layout = cro_target_Battle_commandlayout_000d90(slot->owner);
            if (slot->helper && (cro_target_Battle_commandhelpervisible_0014c8(slot->helper, 1) ||
                                 cro_target_Battle_commandhelpervisible_0014c8(slot->helper, 2))) {
                if (!slot->highlighted) {
                    slot->highlighted = 1;
                    cro_target_Battle_panelanimate_0004c8(layout, 0, animation, 1, 1);
                }
            } else if (slot->highlighted == 1) {
                slot->highlighted = 0;
                cro_target_Battle_rosterselectanimation_001508(layout, 0, animation, 1);
            }
        }
        cro_target_Battle_commandtextcolor_066314(slot->text_control, slot->configuration.target.effectiveness);
        cro_target_Battle_commandtextdetail_0663d0(slot->text_control, slot->configuration.target.detail);
    }
}

// CRO file offset 0xa30dc. Check whether all populated target controls are visible.
extern "C" unsigned battle_command_panel_targets_visible(SceneCommandPanel *view)
{
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        __schedule_barrier();
        if (slot->configuration.target.participant && !cro_target_Battle_rosterchildvisible_001550(slot->child, 0))
            return 0;
    }
    return 1;
}

// CRO file offset 0xa3128. Wait for target animations, release completed helpers, and check pending input.
extern "C" unsigned battle_command_panel_finished(SceneCommandPanel *view)
{
    unsigned finished = 1;
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        unsigned child_finished = 1;
        if (slot->child && !cro_target_Battle_rosterchildfinished_001bb0(slot->child))
            child_finished = 0;
        if (slot->helper) {
            if (!cro_target_Battle_rosterhelperfinished_001ac8(slot->helper)) {
                finished = 0;
                break;
            }
            if (slot->helper) {
                SceneActorResource *resource = static_cast<SceneActorResource *>(slot->helper);
                resource->methods->release(resource);
                slot->helper = 0;
            }
        }
        if (!child_finished) {
            finished = 0;
            break;
        }
    }
    if (cro_target_Battle_commandpending_001ad0(view))
        finished = 0;
    return finished;
}

// CRO file offset 0xa31e0. Construct the panel and copy validated command request data.
extern "C" SceneCommandPanel *battle_construct_command_panel(SceneCommandPanel *view, const SceneCommandRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    SceneCommandPanel *owner = cro_target_Battle_commandbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a332c;
    owner->methods = methods;
    owner->secondary_methods = methods + 108;
    Byte *targets = cro_target_Battle_sceneconstructrecords_000238(owner->configuration.targets, cro_address_Battle_0a3330, 48, 4);
    SceneCommandRequest *request = reinterpret_cast<SceneCommandRequest *>(targets - 36);
    request->network_mode = 0;
    request->context = 0;
    request->message_context = 0;
    request->archive_resource = 0;
    request->layout_id = 0;
    request->archive_id = 0;
    request->helper_settings = 0;
    request->listener = 0;
    request->selection = 2;
    request->input_mode = 0;
    request->pairing.selection = -1;
    owner = reinterpret_cast<SceneCommandPanel *>(reinterpret_cast<Byte *>(request) - 132);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->layout_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->highlighted = 255;
    owner->slots[0] = 0;
    owner->slots[1] = 0;
    owner->slots[2] = 0;
    owner->slots[3] = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 232);
    return owner;
}

static __forceinline void scene_command_release_panel_slots(SceneCommandPanel *view, const Byte *methods)
{
    unsigned index = 0;
    __schedule_barrier();
    view->methods = methods;
    view->secondary_methods = methods + 108;
    do {
        if (view->slots[index]) {
            SceneActorResource *resource = reinterpret_cast<SceneActorResource *>(view->slots[index]);
            resource->methods->release(resource);
            view->slots[index] = 0;
        }
        ++index;
    } while (index < 4);
    cro_target_Battle_commandcleanup_001448(view);
    __nop();
    cro_target_Battle_commandcleanupdraw_001450(view);
}

// CRO file offset 0xa3334. Delete the panel after releasing its target slots.
extern "C" void battle_delete_command_panel(SceneCommandPanel *view)
{
    scene_command_release_panel_slots(view, cro_address_Battle_0a33ac);
    __nop();
    SceneCommandPanel *owner = cro_target_Battle_commandbasedtor_001460(view);
    __nop();
    cro_target_Battle_actorfree_000208(owner);
}

// CRO file offset 0xa33b0. Destroy the command panel and its target slots.
extern "C" SceneCommandPanel *battle_destroy_command_panel(SceneCommandPanel *view)
{
    scene_command_release_panel_slots(view, cro_address_Battle_0a341c);
    return cro_target_Battle_commandbasedtor_001460(view);
}


extern "C" ScenePanel *battle_ordered_construct_scene_panel(ScenePanel *incoming_panel, const ScenePanelConfiguration *incoming_configuration)
{
    const ScenePanelConfiguration *configuration = incoming_configuration;
    __schedule_barrier();
    ScenePanel *panel = incoming_panel;
    __schedule_barrier();

    ScenePanelContext *context = configuration->context;
    ScenePanel *owner = cro_target_Battle_panelbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0992e8;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    owner->configuration.context = 0;
    owner->configuration.controller = 0;
    owner->configuration.resource = 0;
    field<unsigned>(owner, 152) = 0;
    owner->configuration.archive = 0;
    owner->configuration.layout_parameter = 0;
    owner->configuration.initial_animation = 0;
    owner->configuration.resource_group = 0;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->controller)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->panel_resource = 0;
    owner->animation = 0;
    owner->option = 0;
    owner->configuration = *configuration;
    const ScenePanelDefaults *defaults = &cro_address_Battle_0992ec;
    ScenePanelTextDefaults text;
    text.resource = configuration->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = configuration->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_panelinitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.archive, reinterpret_cast<unsigned>(owner->configuration.layout_parameter), 0, 8);
    __nop();
    void *handle = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    void *draw = cro_target_Battle_paneldraw_0004d8(handle, 0);
    ScenePanelAnimation *animation = static_cast<ScenePanelAnimation *>(cro_target_Battle_panelallocate_000210(16, configuration->context->heap));
    if (animation) {
        animation->layout = 0;
        animation->index = ~0u;
        animation->entry = 0;
        animation->group = 8;
    }
    owner->animation = animation;
    if (!animation)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 0);
    animation = owner->animation;
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation->index = 0;
    animation->layout = handle;
    animation->entry = entry;
    owner->panel_resource = cro_target_Battle_panelloadentry_000550(archive, 1);
    if (!owner->panel_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!field<void *volatile>(owner, 168))
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *resource_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!resource_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelshow_0004c0(resource_layout, owner->panel_resource, 1);
    unsigned resolver[12];
    cro_target_Battle_panelresolver_0019b8(resolver, archive, draw);
    cro_target_Battle_panelresolvemode_0019c0(resolver, 3);
    ScenePanelDrawParameters parameters = defaults->draw;
    parameters.words[1] = cro_target_Battle_paneldrawoption_0019c8(resolver);
    parameters.words[2] = cro_target_Battle_paneldrawvalue_0019d0(resolver, 18);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_paneldrawsetup_0014a0(owner, owner->configuration.context, draw_archive, &parameters, 1);
    cro_target_Battle_panelattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_panelsetmode_000708(owner, 0);
    __nop();
    cro_target_Battle_panelrenderflags_0014b8(cro_target_Battle_panelrender_0010c8(owner), 0, 0x50006);
    void *element = cro_target_Battle_panelresolveelement_0019d8(resolver, 22);
    cro_target_Battle_panelsetelement_001530(handle, element, 90);
    __nop();
    cro_target_Battle_panelfreeresolver_0019e0(resolver);
    animation = owner->animation;
    const Byte resource_group = configuration->resource_group;
    if (animation->group != resource_group) {
        cro_target_Battle_panelshow_0004c0(animation->layout, animation->entry, 1);
        void *group_archive = cro_target_Battle_panelarchive_001498(animation->layout, animation->index);
        unsigned old_group = field<const unsigned>(defaults, animation->group * 4);
        const unsigned old_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, old_group);
        __nop();
        if (old_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, old_group);
        }
        unsigned new_group = field<const unsigned>(defaults, resource_group * 4);
        const unsigned new_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, new_group);
        __nop();
        if (new_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, new_group);
        }
        cro_target_Battle_panelanimate_0004c8(animation->layout, animation->index, field<const unsigned>(defaults, resource_group * 4), 1, 0);
        animation->group = resource_group;
    }
    const Byte initial = configuration->initial_animation;
    void *initial_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!initial_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned animations[2] = {0, 0};
    cro_target_Battle_panelanimate_0004c8(initial_layout, 0, animations[initial], 1, 1);
    owner->configuration.initial_animation = initial;
    return owner;
}

extern "C" void battle_ordered_initialize_scene_manager(SceneManager *incoming_manager, void *incoming_source_heap, void *incoming_resource)
{
    void *resource = incoming_resource;
    __schedule_barrier();
    void *source_heap = incoming_source_heap;
    __schedule_barrier();
    SceneManager *manager = incoming_manager;
    __schedule_barrier();

    if (!source_heap)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<Byte *>(manager) + 28, source_heap, source_heap, 204800, 614400);
    void *scene_resource = cro_target_Battle_panelallocate_000210(48, manager->heap);
    __nop();
    if (scene_resource)
        scene_resource = cro_target_Battle_sceneresourcector_0019e8(scene_resource, resource, manager->heap);
    field<void *>(manager, 4) = scene_resource;
    if (!scene_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *pool = cro_target_Battle_panelallocate_000210(40, manager->heap);
    __nop();
    if (pool)
        pool = cro_target_Battle_scenepoolctor_0019f0(pool, 8, 64, manager->heap);
    field<void *>(manager, 88) = pool;
    if (!pool)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    manager->phase = 0;
    void *helper = cro_target_Battle_panelallocate_000210(36, manager->heap);
    __nop();
    if (helper) {
        void *owner = scene_virtual<SceneHeapAllocator>(manager->controller, 348)(manager->controller);
        helper = cro_target_Battle_scenehelperctor_0019f8(helper, owner, reinterpret_cast<Byte *>(manager) + 96);
    }
    field<void *>(manager, 92) = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *registry = cro_target_Battle_panelallocate_000210(28, manager->heap);
    __nop();
    if (registry)
        registry = cro_target_Battle_sceneregistryctor_001a00(registry, manager->heap, 11);
    field<void *>(manager, 128) = registry;
    void *register_heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneregistryheap_001a08(field<void *>(manager, 128), register_heap);
    cro_target_Battle_sceneattachregistry_001a10(field<void *>(manager, 88), field<void *>(manager, 128));
    manager->primary_list = scene_create_event_list(manager);
    manager->secondary_list = scene_create_event_list(manager);
    const unsigned *defaults = cro_address_Battle_099830;
    const unsigned style = defaults[2];
    const unsigned variant = defaults[3];
    const unsigned layer = defaults[4];
    void *overlay = cro_target_Battle_panelallocate_000210(32, manager->heap);
    if (overlay) {
        void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
        overlay = cro_target_Battle_sceneoverlayctor_001a18(overlay, style, variant, heap, static_cast<signed char>(layer), 128, 255);
    }
    field<void *>(manager, 82328) = overlay;
    unsigned view_ids[2] = {defaults[0], defaults[1]};
    for (unsigned index = 0; index < 2; ++index) {
        void *view = cro_target_Battle_panelallocate_000210(32, manager->heap);
        __nop();
        if (view)
            view = cro_target_Battle_sceneviewctor_001a20(view, view_ids[index], manager->heap, 1, 128, 255);
        field<void *>(manager, 82332 + index * 4) = view;
        scene_virtual<SceneObjectTick>(view, 8)(view);
    }
    cro_target_Battle_sceneconfigurecolors_001a28(reinterpret_cast<Byte *>(manager) + 64, reinterpret_cast<Byte *>(manager) + 28, 255);
    if (manager->controller->methods->is_demo(manager->controller)) {
        void *request[4] = {0, 0, 0, 0};
        request[0] = reinterpret_cast<Byte *>(manager) + 28;
        request[2] = field<void *>(manager, 4);
        request[3] = field<void *>(manager, 88);
        request[1] = field<void *>(field<void *>(manager->controller, 176), 1216);
        void *mode = cro_target_Battle_panelallocate_000210(228, manager->heap);
        if (mode)
            mode = cro_target_Battle_scenemodector_09c49c(mode, request);
        manager->demo = mode;
        return;
    }
    void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneadjustheap_001a30(manager->heap, heap);
    void *action = cro_target_Battle_panelallocate_000210(212, manager->heap);
    if (action)
        action = cro_target_Battle_sceneactionctor_001a38(action, reinterpret_cast<Byte *>(manager) + 28);
    manager->scene = action;
    cro_target_Battle_sceneactionattach_001a40(action, reinterpret_cast<Byte *>(manager) + 28, field<void *>(field<void *>(manager->controller, 176), 1216), 0);
}

extern "C" void battle_ordered_build_roster_row_configuration(SceneRosterPanel *incoming_view, SceneRosterRowConfiguration *incoming_configuration, unsigned incoming_index)
{
    unsigned index = incoming_index;
    __schedule_barrier();
    SceneRosterRowConfiguration *configuration = incoming_configuration;
    __schedule_barrier();
    SceneRosterPanel *view = incoming_view;
    __schedule_barrier();

    if (!configuration)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (index >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    union RowConfigurationScratch {
        struct { unsigned reserved[4]; void *archive; unsigned reserved_014; SceneRosterResourceIds resources; } entry;
        SceneRosterParameters parameters[6];
    } scratch;
    void *layout = cro_target_Battle_rosterlayout_000d90(view);
    scratch.entry.archive = cro_target_Battle_panelarchive_001498(layout, 0);
    configuration->owner = view;
    configuration->context = view->context;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    configuration->mode = view->slots[index].mode;
    void *participant = view->slots[index].participant;
    configuration->participant = participant;
    if (participant) {
        const unsigned count = cro_target_Battle_rostermovecount_07ab84(participant);
        if (count > 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        for (unsigned slot = 0; slot < count; slot = static_cast<Byte>(slot + 1)) {
            Byte *move = reinterpret_cast<Byte *>(configuration) + slot * 8;
            if (field<void *>(move, 84))
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            field<unsigned short>(move, 80) = cro_target_Battle_rostermoveid_07ab2c(participant, slot);
            field<Byte>(move, 82) = cro_target_Battle_rostermovepp_0de09c(participant, slot);
            field<Byte>(move, 83) = cro_target_Battle_rostermovemaxpp_0de17c(participant, slot);
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            field<void *>(move, 84) = text;
            cro_target_Battle_rosterformatmove_001b88(layout, 0, field<unsigned short>(move, 80));
            cro_target_Battle_rosterreadtext_001b90(layout, field<void *>(move, 84), 2);
        }
        configuration->move_count = static_cast<Byte>(count);
        void *data = field<void *>(participant, 0);
        __nop();
        __nop();
        unsigned detail = cro_target_Battle_rosterdetailvalue_0012a8(data);
        if (detail) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->text = text;
            cro_target_Battle_rosterformatdetail_001b98(layout, 0, detail);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->text, 4);
        }
        const unsigned item = field<unsigned short>(participant, 18);
        if (item) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->item_text = text;
            cro_target_Battle_rosterformatitem_001ba0(layout, 0, item, 1);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->item_text, 5);
        }
    }
    scratch.entry.resources = field<SceneRosterResourceIds>(cro_address_Battle_09d6b8, 300);
    configuration->layout_resource = cro_target_Battle_panelentry_000658(scratch.entry.archive, scratch.entry.resources.ids[index]);
    if (!configuration->layout_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectioncopy_000490(scratch.parameters, cro_address_Battle_09d6bc, 312);
    field<SceneRosterParameters>(configuration, 28) = scratch.parameters[index];
}

extern "C" void battle_ordered_build_choice_panel_slot(SceneChoicePanel *incoming_view, unsigned incoming_index, const SceneChoiceParticipantConfiguration *incoming_participant, void *incoming_panel, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    const SceneChoiceParticipantConfiguration *participant = incoming_participant;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();
    SceneChoicePanel *view = incoming_view;
    __schedule_barrier();

    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!panel)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    const unsigned draw_ids = cro_address_Battle_09e650[0];
    SceneChoicePanelSlotConfiguration configurations[4];
    cro_target_Battle_selectioncopy_000490(configurations, cro_address_Battle_09e654, 128);
    scene_choice_fill_configuration(&configurations[0], archive, panel, &view->resource_entries[6]);
    scene_choice_fill_configuration(&configurations[1], archive, panel, &view->resource_entries[7]);
    scene_choice_fill_configuration(&configurations[2], archive, panel, &view->resource_entries[8]);
    scene_choice_fill_configuration(&configurations[3], archive, panel, &view->resource_entries[9]);
    SceneChoicePanelSlotConfiguration *selected = &configurations[index];
    selected->mode = cro_address_Battle_09e658[mode][index];
    ScenePanelDrawParameters temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, reinterpret_cast<const Byte *>(&draw_ids)[index]);
    ScenePanelDrawParameters draw = temporary;
    cro_target_Battle_choiceconfigureslot_09e900(&view->slots[index], selected, &draw, view, 0, participant, view->context);
}


extern "C" ScenePanel *battle_capture_construct_scene_panel(ScenePanel *incoming_panel, const ScenePanelConfiguration *incoming_configuration)
{
    ScenePanel *panel = incoming_panel;
    __schedule_barrier();
    const ScenePanelConfiguration *configuration = incoming_configuration;
    __schedule_barrier();

    ScenePanelContext *context = configuration->context;
    ScenePanel *owner = cro_target_Battle_panelbasector_000758(panel, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0992e8;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    owner->configuration.context = 0;
    owner->configuration.controller = 0;
    owner->configuration.resource = 0;
    field<unsigned>(owner, 152) = 0;
    owner->configuration.archive = 0;
    owner->configuration.layout_parameter = 0;
    owner->configuration.initial_animation = 0;
    owner->configuration.resource_group = 0;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->controller)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->panel_resource = 0;
    owner->animation = 0;
    owner->option = 0;
    owner->configuration = *configuration;
    const ScenePanelDefaults *defaults = &cro_address_Battle_0992ec;
    ScenePanelTextDefaults text;
    text.resource = configuration->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = configuration->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_panelinitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.archive, reinterpret_cast<unsigned>(owner->configuration.layout_parameter), 0, 8);
    __nop();
    void *handle = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    void *draw = cro_target_Battle_paneldraw_0004d8(handle, 0);
    ScenePanelAnimation *animation = static_cast<ScenePanelAnimation *>(cro_target_Battle_panelallocate_000210(16, configuration->context->heap));
    if (animation) {
        animation->layout = 0;
        animation->index = ~0u;
        animation->entry = 0;
        animation->group = 8;
    }
    owner->animation = animation;
    if (!animation)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 0);
    animation = owner->animation;
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation->index = 0;
    animation->layout = handle;
    animation->entry = entry;
    owner->panel_resource = cro_target_Battle_panelloadentry_000550(archive, 1);
    if (!owner->panel_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!field<void *volatile>(owner, 168))
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *resource_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!resource_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelshow_0004c0(resource_layout, owner->panel_resource, 1);
    unsigned resolver[12];
    cro_target_Battle_panelresolver_0019b8(resolver, archive, draw);
    cro_target_Battle_panelresolvemode_0019c0(resolver, 3);
    ScenePanelDrawParameters parameters = defaults->draw;
    parameters.words[1] = cro_target_Battle_paneldrawoption_0019c8(resolver);
    parameters.words[2] = cro_target_Battle_paneldrawvalue_0019d0(resolver, 18);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_paneldrawsetup_0014a0(owner, owner->configuration.context, draw_archive, &parameters, 1);
    cro_target_Battle_panelattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_panelsetmode_000708(owner, 0);
    __nop();
    cro_target_Battle_panelrenderflags_0014b8(cro_target_Battle_panelrender_0010c8(owner), 0, 0x50006);
    void *element = cro_target_Battle_panelresolveelement_0019d8(resolver, 22);
    cro_target_Battle_panelsetelement_001530(handle, element, 90);
    __nop();
    cro_target_Battle_panelfreeresolver_0019e0(resolver);
    animation = owner->animation;
    const Byte resource_group = configuration->resource_group;
    if (animation->group != resource_group) {
        cro_target_Battle_panelshow_0004c0(animation->layout, animation->entry, 1);
        void *group_archive = cro_target_Battle_panelarchive_001498(animation->layout, animation->index);
        unsigned old_group = field<const unsigned>(defaults, animation->group * 4);
        const unsigned old_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, old_group);
        __nop();
        if (old_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, old_group);
        }
        unsigned new_group = field<const unsigned>(defaults, resource_group * 4);
        const unsigned new_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, new_group);
        __nop();
        if (new_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, new_group);
        }
        cro_target_Battle_panelanimate_0004c8(animation->layout, animation->index, field<const unsigned>(defaults, resource_group * 4), 1, 0);
        animation->group = resource_group;
    }
    const Byte initial = configuration->initial_animation;
    void *initial_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!initial_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned animations[2] = {0, 0};
    cro_target_Battle_panelanimate_0004c8(initial_layout, 0, animations[initial], 1, 1);
    owner->configuration.initial_animation = initial;
    return owner;
}

extern "C" void battle_capture_select_roster_row(SceneRosterPanel *incoming_view, int incoming_requested)
{
    SceneRosterPanel *view = incoming_view;
    __schedule_barrier();
    int requested = incoming_requested;
    __schedule_barrier();

    if (!view->active)
        return;
    if (static_cast<unsigned>(requested) >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (requested < 0)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneRosterRow *volatile previous = 0;
    for (unsigned index = 0; index < 6; index += 2) {
        if (view->rows[index].selected) {
            previous = &view->rows[index];
            break;
        }
        if (view->rows[index + 1].selected) {
            previous = &view->rows[index + 1];
            break;
        }
    }
    bool applied = false;
    SceneRosterPanel **cursor = &view->owner;
    for (int index = 0; index < 6; ++index) {
        SceneRosterRow *row = &view->rows[index];
        if (index == requested) {
            if (applied || !row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant))
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[11], 1, 1);
            const bool changed = row->selected != 1;
            if (changed && cursor) {
                void *target = field<void *>(cursor, 4);
                const volatile SceneRosterPosition &source = field<volatile SceneRosterPosition>(row->configuration.layout_resource, 28);
                const float x = source.x;
                const float y = source.y;
                const float z = source.z;
                __schedule_barrier();
                SceneRosterPosition &destination = field<SceneRosterPosition>(target, 28);
                destination.x = x;
                destination.y = y;
                destination.z = z;
                field<Byte>(target, 68) = (field<Byte>(target, 68) & 239) | 16;
                cro_target_Battle_rosterattachcursor_067a84(cursor, 1);
            }
            row->selected = 1;
            if (changed) {
                if (view->preference == 1) {
                    void *controller_state = field<void *>(view->controller, 4);
                    if (controller_state && previous) {
                        void *selection = field<void *>(controller_state, 4);
                        previous->state = selection ? cro_target_Battle_rosterselectionvalue_06eb0c(selection) :
                                                       field<unsigned>(controller_state, 36);
                    }
                }
                applied = true;
            }
        } else {
            if (!row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant)) {
                cro_target_Battle_rosterselectanimation_001508(layout, 0, row->configuration.parameters[11], 0);
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[12], 1, 1);
            }
            row->selected = 0;
        }
    }
    if (view->selection_phase == 1 || view->selection_phase == 2)
        cro_target_Battle_rostertransition_067b74(view, 0);
    cro_target_Battle_rosterselectionapply_06ed9c(view, requested);
}

extern "C" unsigned battle_capture_dispatch_navigation_input(SceneNavigationView *incoming_view, void *incoming_input, void *incoming_direction)
{
    SceneNavigationView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();
    void *direction = incoming_direction;
    __schedule_barrier();

    if (cro_target_Battle_navigationblocked_001b20(view))
        return 1;
    if (cro_target_Battle_navigationkey_0006b0(input, 16, 0)) {
        void *render = cro_target_Battle_navigationrender_0010c8(view);
        cro_target_Battle_navigationresult_001588(render, view->choices[view->selected].code);
        return 0;
    }
    if (cro_target_Battle_navigationkey_0006b0(input, 32, 0)) {
        __nop();
        void *render = cro_target_Battle_navigationrender_0010c8(view);
        __nop();
        cro_target_Battle_navigationresult_001588(render, 0);
        return 0;
    }
    bool changed;
    if (cro_target_Battle_navigationdirection_000ef8(direction, 1)) {
        changed = scene_update_navigation_choice(view, view->selected - 1);
    } else if (cro_target_Battle_navigationdirection_000ef8(direction, 2)) {
        changed = scene_update_navigation_choice(view, view->selected + 1);
    } else {
        return 1;
    }
    if (changed) {
        cro_target_Battle_navigationcue_000dc0(0x50005, 0, -1, 0);
        __nop();
        __nop();
    }
    return 0;
}

extern "C" void battle_capture_reverse_reset_scene_event_lists(SceneManager *incoming_manager, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    __schedule_barrier();
    SceneManager *manager = incoming_manager;
    __schedule_barrier();

    scene_clear_list(manager->primary_list);
    scene_clear_list(manager->secondary_list);
    Byte event;
    if (mode == 0) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 1) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 2;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 2) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 2;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    } else if (mode == 3) {
        event = 0;
        cro_target_Battle_sceneenqueue_067e90(manager->primary_list, &event);
        __nop();
        __nop();
        event = 1;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
        event = 3;
        cro_target_Battle_sceneenqueue_067e90(manager->secondary_list, &event);
    }
}


extern "C" void battle_stage_initialize_actor_choice_panel(SceneActorPanel *incoming_view)
{
    SceneActorPanel *view = incoming_view;
    __schedule_barrier();

    const unsigned *defaults = cro_address_Battle_0a06d8;
    union Scratch {
        struct {
            SceneActorAlternateButtons alternate_buttons;
            SceneActorAlternateLayout alternate_layout;
            SceneActorPrimaryButtons primary_buttons;
            SceneActorPrimaryLayout primary_layout;
        } entries;
        ScenePanelDrawParameters draw[19];
        SceneActorRenderFlag flags[19];
        struct {
            unsigned resolver[12];
            SceneActorIconRequest request;
        } icon;
        SceneActorButtonConfiguration button;
    } scratch;
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[221];
    text.options[1] = defaults[222];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[223];
    layout.options[1] = defaults[224];
    layout.options[2] = defaults[225];
    layout.resource = view->archive_resource;
    layout.tail = defaults[227];
    cro_target_Battle_actorinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = archive;
    SceneActorAlternateLayout &alternate_layout = scratch.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        void *context = view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.entries.alternate_buttons, &alternate_layout, context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.entries.primary_buttons, &primary_layout, context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.button.button = defaults[1];
    scratch.button.resource_id = defaults[2];
    scratch.button.layout = handle;
    scratch.button.group = defaults[4];
    scratch.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.button);
    scratch.button.button = defaults[6];
    scratch.button.resource_id = defaults[7];
    scratch.button.layout = handle;
    scratch.button.group = defaults[9];
    scratch.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.button);
    void *entry = cro_target_Battle_panelentry_000658(archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    draw[0] = view->entries[0].alternate->secondary;
    draw[1] = view->entries[1].alternate->secondary;
    draw[2] = view->entries[2].alternate->secondary;
    draw[3] = view->entries[3].alternate->secondary;
    draw[4] = view->entries[0].alternate->main;
    draw[5] = view->entries[1].alternate->main;
    draw[6] = view->entries[2].alternate->main;
    draw[7] = view->entries[3].alternate->main;
    draw[8] = view->entries[0].primary->secondary;
    draw[9] = view->entries[1].primary->secondary;
    draw[10] = view->entries[2].primary->secondary;
    draw[11] = view->entries[3].primary->secondary;
    draw[12] = view->entries[0].primary->main;
    draw[13] = view->entries[1].primary->main;
    draw[14] = view->entries[2].primary->main;
    draw[15] = view->entries[3].primary->main;
    draw[16] = view->buttons[0]->draw;
    draw[17] = view->buttons[1]->draw;
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    void *render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.icon.resolver, view->archive, panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

extern "C" void battle_stage_initialize_choice_panel_layout(SceneChoicePanel *incoming_view)
{
    SceneChoicePanel *view = incoming_view;
    __schedule_barrier();

    const unsigned *defaults = cro_address_Battle_09e1ec;
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[74];
    text.options[1] = defaults[75];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[76];
    layout.options[1] = defaults[77];
    layout.options[2] = defaults[78];
    layout.resource = view->archive_resource;
    layout.tail = defaults[80];
    cro_target_Battle_choiceinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                              view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_choicepanellayout_000d90(view);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_choicehelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_choicedetail_001ae8(view, 1);
    void *input = cro_target_Battle_choiceinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 2, 0);
    cro_target_Battle_selectioncopy_000490(view->definitions, cro_address_Battle_09e1f0, 396);
    const SceneChoiceBindingDefinition *bindings = cro_address_Battle_09e1f4;
    for (unsigned index = 0; index < 4; ++index) {
        const SceneChoiceBindingDefinition *binding = &bindings[index];
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[binding->definition].words[7]);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        SceneChoicePanelBinding *destination = &view->bindings[index];
        destination->element = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 6, panel);
        if (!destination->element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        destination->mode = view->definitions[binding->definition].words[6];
    }
    for (unsigned index = 0; index < 11; ++index) {
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[index].words[7]);
        view->resource_entries[index] = entry;
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    }
    for (int index = 0; index < 4; ++index) {
        SceneChoiceParticipantConfiguration *participant = &view->participants[index];
        if (participant->participant) {
            cro_target_Battle_choiceprepareslot_09e41c(view, index, participant, panel, view->initial_mode);
            SceneChoicePanelSlot *slot = &view->slots[index];
            const unsigned visible = slot->visible == 1;
            if (slot->child) {
                void *slot_layout = cro_target_Battle_choicepanellayout_000d90(static_cast<SceneChoicePanel *>(slot->owner));
                if (!slot->configuration.control)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                if (slot->configuration.control)
                    cro_target_Battle_panelshow_0004c0(slot_layout, slot->configuration.control, visible);
            }
        }
    }
    union DrawScratch {
        struct {
            ScenePanelDrawParameters draw[11];
            ScenePanelDrawParameters configured[7];
            ScenePanelDrawParameters temporary;
        } records;
        SceneChoiceRenderFlag render_flags[11];
    } scratch;
    ScenePanelDrawParameters *draw = scratch.records.draw;
    ScenePanelDrawParameters *configured = scratch.records.configured;
    ScenePanelDrawParameters &temporary = scratch.records.temporary;
    cro_target_Battle_choiceclearscratch_000628(draw, 396);
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 0);
    configured[0] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 2);
    configured[1] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 3);
    configured[2] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 1);
    configured[3] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 4);
    configured[4] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 5);
    configured[5] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 10);
    configured[6] = temporary;
    for (unsigned index = 0; index < 7; ++index)
        draw[index] = configured[index];
    unsigned draw_count = 7;
    if (view->slots[0].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[0], 8);
    if (view->slots[1].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[1], 8);
    if (view->slots[2].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[2], 8);
    if (view->slots[3].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[3], 8);
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_choicedrawsetup_0014a0(view, view->context, layout_archive, draw, draw_count);
    if (field<Byte>(view, 645)) {
        void *render = cro_target_Battle_choicepanelrender_0010c8(view);
        cro_target_Battle_selectioncopy_000490(scratch.render_flags, cro_address_Battle_09e1f8, 88);
        for (int index = 0; index < 11; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, scratch.render_flags[index].slot, scratch.render_flags[index].flag);
    }
    void *allocator = field<void *>(view->context, 4);
    void *heap = view->context->heap;
    void *image = cro_target_Battle_rostericon_000530(archive, view->resource_entries[5], 14, panel);
    SceneChoicePanelTool *tool = static_cast<SceneChoicePanelTool *>(cro_target_Battle_panelallocate_000210(28, view->context->heap));
    if (tool) {
        tool->allocator = 0;
        tool->heap = 0;
        tool->state = ~0u;
        tool->image = 0;
        tool->layout = 0;
        tool->frame = ~0u;
        tool->state = 0;
        tool->allocator = allocator;
        tool->heap = heap;
        tool->layout = handle;
        tool->image = image;
        void *control = cro_target_Battle_panelallocate_000210(20, heap);
        if (control)
            control = cro_target_Battle_choicecontrolctor_001308(control, allocator, heap, 1);
        tool->control = control;
        tool->frame = *cro_target_Battle_choicecontrolbind_001bb8(tool->layout, tool->image, 1);
        tool->state = 0;
        cro_target_Battle_choicecontrolstart_0015d0(tool->control, 0, 0, tool->image, 0, 0);
    }
    view->tool = tool;
    cro_target_Battle_choiceattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_choicephase_001468(view, 0);
    const Byte initial_mode = view->initial_mode;
    void *animation_layout = cro_target_Battle_choicepanellayout_000d90(view);
    unsigned animations[4];
    animations[0] = defaults[33];
    animations[1] = defaults[34];
    animations[2] = defaults[35];
    animations[3] = defaults[36];
    cro_target_Battle_panelanimate_0004c8(animation_layout, 0, animations[initial_mode], 1, 1);
    cro_target_Battle_choicedisplaymode_09e244(view, view->display_mode);
}

extern "C" void battle_stage_initialize_command_panel(SceneCommandPanel *incoming_view)
{
    SceneCommandPanel *view = incoming_view;
    __schedule_barrier();

    SceneCommandRequest &configuration = view->configuration;
    const unsigned *defaults = cro_address_Battle_0a2664;
    ScenePanelTextDefaults text;
    text.resource = configuration.archive_resource;
    text.options[0] = defaults[240];
    text.options[1] = defaults[241];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[242];
    layout.options[1] = defaults[243];
    layout.options[2] = defaults[244];
    layout.resource = configuration.archive_resource;
    layout.tail = defaults[246];
    cro_target_Battle_commandinitialize_001488(view, configuration.context, 0, 32, &text, 1, &layout, 1,
        configuration.layout_id, configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_commandlayout_000d90(view);
    void *archive = cro_target_Battle_commandarchive_000650(view, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (configuration.network_mode == 0)
        cro_target_Battle_panelanimate_0004c8(handle, 0, 0, 1, 1);
    else if (configuration.network_mode == 1)
        cro_target_Battle_panelanimate_0004c8(handle, 0, 1, 1, 1);
    union Scratch {
        SceneCommandSlotConfiguration slots[4];
        struct {
            ScenePanelDrawParameters draw[5];
            ScenePanelDrawParameters temporary;
        } records;
        SceneActorRenderFlag flags[5];
        unsigned paired[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.slots, defaults, 608);
    scratch.slots[0].target = configuration.targets[0];
    scratch.slots[1].target = configuration.targets[1];
    scratch.slots[2].target = configuration.targets[2];
    scratch.slots[3].target = configuration.targets[3];
    const Byte *methods = cro_address_Battle_0a2668;
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = static_cast<SceneCommandSlot *>(cro_target_Battle_panelallocate_000210(224, configuration.context->heap));
        if (slot) {
            slot->methods = methods;
            scene_command_reset_target(&slot->configuration.target);
            slot->child = 0;
            slot->owner = 0;
            slot->entry = 0;
            slot->layout_index = ~0u;
            slot->pane = 0;
            slot->text_control = 0;
            slot->helper = 0;
            slot->highlighted = 0;
            slot->draw.words[0] = 5;
            slot->draw.words[1] = 0;
            slot->draw.words[3] = 65535;
            slot->draw.words[2] = 0;
            slot->draw.words[4] = 65535;
            slot->draw.words[5] = 65535;
            slot->draw.words[6] = 65535;
            slot->draw.words[7] = 65535;
            slot->draw.words[8] = 65535;
        }
        view->slots[index] = slot;
        if (!slot)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_commandslotsetup_0a26bc(view->slots[index], &scratch.slots[index], view, 0, 0.0f,
            configuration.context, configuration.helper_settings);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 28);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.records.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a266c, 180);
    draw[0].words[1] = reinterpret_cast<unsigned>(entry);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 68, panel));
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[0], 3);
    draw[1] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[2], 1);
    draw[2] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[1], 4);
    draw[3] = scratch.records.temporary;
    cro_target_Battle_commanddrawrecord_06672c(&scratch.records.temporary, view->slots[3], 2);
    draw[4] = scratch.records.temporary;
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_commanddrawsetup_0014a0(view, configuration.context, draw_archive, draw, 5);
    if (configuration.input_mode) {
        const SceneActorRenderFlag *flags = reinterpret_cast<const SceneActorRenderFlag *>(defaults + 197);
        for (unsigned index = 0; index < 5; ++index)
            scratch.flags[index] = flags[index];
        void *render = cro_target_Battle_commandrender_0010c8(view);
        for (unsigned index = 0; index < 5; ++index)
            cro_target_Battle_panelrenderflags_0014b8(render, scratch.flags[index].button, scratch.flags[index].flag);
    }
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        int enabled = static_cast<signed char>(configuration.targets[index].selectable);
        cro_target_Battle_commandbuttonenable_0014a8(slot->owner, slot->draw.words[0], enabled, 1);
        void *slot_layout = cro_target_Battle_commandlayout_000d90(slot->owner);
        int kind = slot->configuration.target.available;
        unsigned animation = 0;
        if (enabled) {
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[2];
            else if (kind == 2)
                animation = slot->configuration.animations[3];
        } else {
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[4];
            else if (kind == 2)
                animation = slot->configuration.animations[5];
        }
        cro_target_Battle_panelanimate_0004c8(slot_layout, slot->layout_index, animation, 1, 1);
    }
    void *render = cro_target_Battle_commandrender_0010c8(view);
    for (unsigned index = 0; index < 4; ++index)
        scratch.paired[index] = cro_address_Battle_0a2670[0];
    unsigned count = 0;
    for (unsigned index = 0; index < 4; ++index) {
        int paired = configuration.pairing.paired_slots[index];
        if (paired == -1)
            break;
        if (static_cast<unsigned>(paired) >= 4)
            cro_target_Battle_commandassert_0001b8(0, 0, 0);
        scratch.paired[count++] = view->slots[configuration.pairing.paired_slots[index]]->draw.words[0];
    }
    if (count)
        cro_target_Battle_commandpair_001c28(render, scratch.paired, count);
    cro_target_Battle_commandupdate_001998(view);
    cro_target_Battle_commandvisibility_001468(view, 0);
    cro_target_Battle_commandattach_0014b0(view, &view->secondary_methods);
}

extern "C" void battle_stage_initialize_handoff_panel(SceneHandoffView *incoming_view)
{
    SceneHandoffView *view = incoming_view;
    __schedule_barrier();

    const unsigned *defaults = cro_address_Battle_09f408;
    union Scratch {
        ScenePanelDrawParameters draw[4];
        SceneHandoffControlRequest control;
        struct {
            unsigned reserved[7];
            ScenePanelLayoutDefaults layout;
            ScenePanelTextDefaults text;
        } initial;
    } scratch;
    ScenePanelTextDefaults &text = scratch.initial.text;
    text.resource = view->configuration.archive_resource;
    text.options[0] = defaults[53];
    text.options[1] = defaults[54];
    ScenePanelLayoutDefaults &layout = scratch.initial.layout;
    layout.options[0] = defaults[55];
    layout.options[1] = defaults[56];
    layout.options[2] = defaults[57];
    layout.resource = view->configuration.archive_resource;
    layout.tail = defaults[59];
    cro_target_Battle_handoffinitialize_001488(view, view->configuration.context, 0, 32, &text, 1, &layout, 1,
        view->configuration.layout_id, view->configuration.archive_id, 0, 8);
    void *archive = cro_target_Battle_handoffarchive_000650(view, 0);
    void *handle = cro_target_Battle_handofflayout_000d90(view);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *primary = cro_target_Battle_panelentry_000658(archive, 16);
    if (!primary)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *caption = cro_target_Battle_panelentry_000658(archive, 2);
    if (!caption)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *first = cro_target_Battle_panelentry_000658(archive, 20);
    if (!first)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelentry_000658(archive, 19);
    if (!second)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_09f40c, 144);
    draw[0].words[1] = reinterpret_cast<unsigned>(caption);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, caption, 27, panel));
    draw[1].words[1] = reinterpret_cast<unsigned>(primary);
    draw[1].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, primary, 37, panel));
    draw[2].words[1] = reinterpret_cast<unsigned>(first);
    draw[2].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, first, 60, panel));
    draw[3].words[1] = reinterpret_cast<unsigned>(second);
    draw[3].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, second, 60, panel));
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_handoffdrawsetup_0014a0(view, view->configuration.context, layout_archive, draw, 4);
    cro_target_Battle_handoffattach_0014b0(view, &view->secondary_methods);
    void *render = cro_target_Battle_handoffrender_0010c8(view);
    const SceneHandoffRenderFlag *flags = reinterpret_cast<const SceneHandoffRenderFlag *>(defaults);
    for (int index = 0; index < 4; ++index)
        cro_target_Battle_panelrenderflags_0014b8(render, flags[index].slot, flags[index].flag);
    void *element = cro_target_Battle_selectionelementcontrol_0004e8(archive, primary, 38, panel);
    if (!element)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_handoffattachcontrol_001ad8(view, element, 57);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->configuration.context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->configuration.context, &view->configuration.helper_settings);
    view->helper = helper;
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_rosterlayoutdetail_001b58(handle, 1);
    void *input = cro_target_Battle_rosterlayoutinput_001b60(handle);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_choicehelperanimate_0014d0(view->helper, 0, 3);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, primary, 48, panel);
    cro_target_Battle_handoffbindhelper_0014d8(view->helper, archive, element);
    void *icon_control = cro_target_Battle_panelallocate_000210(20, view->configuration.context->heap);
    if (icon_control)
        icon_control = cro_target_Battle_choicecontrolctor_001308(icon_control, field<void *>(view->configuration.context, 4), view->configuration.context->heap, 1);
    view->icon_control = icon_control;
    void *control_helper = cro_target_Battle_panelallocate_000210(84, view->configuration.context->heap);
    if (control_helper)
        control_helper = cro_target_Battle_attachmenthelperctor_001b10(control_helper);
    view->control_helper = control_helper;
    SceneHandoffControlRequest &request = scratch.control;
    request.context = view->configuration.context;
    request.view = view;
    request.zero = 0;
    request.signal_methods = &view->signal_methods;
    request.links[0] = ~0u;
    request.links[1] = ~0u;
    request.links[2] = ~0u;
    request.links[3] = ~0u;
    request.parameters[0] = 11;
    request.parameters[1] = 82;
    request.parameters[2] = 89;
    request.parameters[3] = 86;
    request.parameters[4] = 88;
    request.parameters[5] = 65535;
    request.parameters[6] = 65535;
    cro_target_Battle_attachmenthelperinit_001b18(view->control_helper, &request);
    cro_target_Battle_rostercontrolmode_001b50(view->control_helper, 30);
    view->name_text = cro_target_Battle_navigationtextentry_001b30(archive, 3);
    if (!view->name_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->description_text = cro_target_Battle_navigationtextentry_001b30(archive, 7);
    if (!view->description_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->number_text = cro_target_Battle_navigationtextentry_001b30(archive, 9);
    if (!view->number_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->presenter_text = cro_target_Battle_navigationtextentry_001b30(archive, 5);
    if (!view->presenter_text)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon_entry = cro_target_Battle_panelentry_000658(archive, 14);
    if (!icon_entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->icon = cro_target_Battle_rostericon_000530(archive, icon_entry, 64, panel);
    if (!view->icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->detail_element = cro_target_Battle_panelloadentry_000550(archive, 0);
    if (!view->detail_element)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->signals[0].owner = view;
    view->signals[0].value = 0;
    view->signals[0].pending = 0;
    view->signals[1].owner = view;
    view->signals[1].value = 0;
    view->signals[1].pending = 0;
    cro_target_Battle_handoffvisibility_001468(view, 0);
}

extern "C" unsigned battle_stage_initialize_roster_panel(SceneRosterPanel *incoming_view)
{
    SceneRosterPanel *view = incoming_view;
    __schedule_barrier();

    if (view->phase == 0) {
        const unsigned *defaults = cro_address_Battle_09cc90;
        ScenePanelTextDefaults text;
        text.resource = view->archive_resource;
        field<AttachmentTextOptions>(&text, 4) = field<AttachmentTextOptions>(defaults, 272);
        ScenePanelLayoutDefaults layout = field<ScenePanelLayoutDefaults>(defaults, 280);
        layout.resource = view->archive_resource;
        cro_target_Battle_rosterinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
        cro_target_Battle_rosterphase_001468(view, 0);
        void *archive = cro_target_Battle_rosterarchive_000650(view, 0);
        if (!archive)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->initial_resource = cro_target_Battle_panelloadentry_000550(archive, 129);
        if (!view->initial_resource)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->owner = view;
        ++view->phase;
    }
    if (view->phase == 1) {
        for (unsigned index = 0; index < 6; ++index) {
            SceneRosterRowConfiguration request;
            request.owner = 0;
            request.context = 0;
            request.participant = 0;
            request.text = 0;
            request.item_text = 0;
            request.move_count = 0;
            request.layout_resource = 0;
            request.mode = 0;
            for (unsigned i = 0; i < 4; ++i) {
                field<unsigned>(&request.moves[i], 0) = 0;
                request.moves[i].text = 0;
            }
            cro_target_Battle_rosterrowconfig_09d3ac(view, &request, index);
            cro_target_Battle_rosterrowinit_09cca4(&view->rows[index], &request, static_cast<Byte>(index));
        }
        ++view->phase;
    }
    if (view->phase == 2) {
        bool ready = true;
        for (unsigned index = 0; index < 6; ++index) {
            SceneRosterRow *row = &view->rows[index];
            if (row->child) {
                cro_target_Battle_rosterchildpoll_001b40(row->child);
                __nop();
                if (!cro_target_Battle_rosterchildready_001b48(row->child))
                    ready = false;
            }
        }
        if (ready)
            ++view->phase;
    }
    if (view->phase == 3) {
        void *layout = cro_target_Battle_rosterlayout_000d90(view);
        void *archive = cro_target_Battle_rosterarchive_000650(view, 0);
        if (!archive)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
        SceneRosterController *controller = static_cast<SceneRosterController *>(cro_target_Battle_panelallocate_000210(48, view->context->heap));
        if (controller) {
            controller->reserved_014[0] = 0;
            controller->methods = cro_address_Battle_09cc94;
            controller->initial[0] = 0;
            controller->initial[1] = 0;
            controller->selected = ~0u;
            controller->initial[2] = 0;
            controller->reserved_014[1] = 0;
            controller->reserved_014[2] = 0;
            controller->first_result = ~0u;
            controller->reserved_014[3] = 0;
            controller->second_result = ~0u;
            controller->visible = 1;
            controller->enabled = 1;
            controller->option = 0;
        }
        view->controller = controller;
        scene_virtual<SceneRosterControllerSetup>(controller, 36)(controller, view, view, 0, panel, view->context, 0);
        cro_target_Battle_rosterphase_001468(view, 0);
        view->entry = cro_target_Battle_panelentry_000658(archive, 18);
        if (!view->entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->number_context = cro_target_Battle_navigationtextentry_001b30(archive, 43);
        if (!view->number_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelsetelement_001530(layout, view->number_context, 83);
        view->secondary_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 20);
        if (!view->secondary_number_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelentry_000658(archive, 3);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->icon = cro_target_Battle_rostericon_000530(archive, entry, 238, panel);
        if (!view->icon)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        const unsigned *defaults = cro_address_Battle_09cc90;
        unsigned icon_entries[2];
        icon_entries[0] = defaults[2];
        icon_entries[1] = defaults[3];
        for (unsigned index = 0; index < 2; ++index) {
            void *entry = cro_target_Battle_panelentry_000658(archive, icon_entries[index]);
            if (!entry)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            view->icons[index] = cro_target_Battle_rostericon_000530(archive, entry, 243, panel);
            if (!view->icons[index])
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        }
        void *control = cro_target_Battle_panelallocate_000210(84, view->context->heap);
        if (control)
            control = cro_target_Battle_attachmenthelperctor_001b10(control);
        view->control_helper = control;
        SceneRosterControlRequest request;
        request.invalid[0] = ~0u;
        request.bounds[0] = 65535;
        request.bounds[1] = 65535;
        request.owner = 0;
        request.invalid[1] = ~0u;
        request.invalid[2] = ~0u;
        request.controls[0] = 264;
        request.methods = &view->secondary_methods;
        request.zero = 0;
        request.controls[1] = 271;
        request.controls[2] = 268;
        request.controls[3] = 270;
        request.invalid[3] = ~0u;
        request.group = 7;
        request.context = view->context;
        request.owner = view;
        cro_target_Battle_attachmenthelperinit_001b18(view->control_helper, &request);
        cro_target_Battle_rostercontrolmode_001b50(view->control_helper, 15);
        void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
        if (text)
            text = cro_target_Battle_rostertextctor_000260(text, 3, view->context->heap);
        view->empty_text = text;
        static const unsigned short empty[2] = {0, 0};
        cro_target_Battle_rostertextset_0009e8(text, empty);
        entry = cro_target_Battle_panelentry_000658(archive, 22);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        view->panel_element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entry, 280, panel);
        if (!view->panel_element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
        if (helper)
            helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, view->helper_settings);
        view->helper = helper;
        void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout);
        void *mode = cro_target_Battle_rosterlayoutdetail_001b58(layout, 1);
        void *input = cro_target_Battle_rosterlayoutinput_001b60(layout);
        cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
        cro_target_Battle_attachmentanimationdone_0004d0(view->helper, 0, 3);
        cro_target_Battle_panelanimate_0004c8(layout, 0, 333, 1, 1);
        ++view->phase;
    }
    return view->phase == 4;
}

extern "C" unsigned battle_stage_initialize_selection_panel(SceneSelectionPanel *incoming_panel)
{
    SceneSelectionPanel *panel = incoming_panel;
    __schedule_barrier();

    if (panel->initialized)
        return panel->initialized == 1;
    const SceneSelectionDefaults *defaults = &cro_address_Battle_09aed0;
    ScenePanelTextDefaults text;
    text.resource = panel->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = panel->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_selectionpanelinitialize_001488(panel, panel->context, 0, 32, &text, 1, &layout, 1,
                                                     panel->parameters[3], panel->parameters[4], 0, 8);
    void *archive = cro_target_Battle_selectionpanelresource_000650(panel, 0);
    SceneSelectionElementRequest requests[2];
    cro_target_Battle_selectioncopy_000490(requests, defaults->elements, 104);
    requests[0].archive = archive;
    requests[0].panel = cro_target_Battle_paneldraw_0004d8(cro_target_Battle_selectionpanellayout_000d90(panel), 0);
    requests[0].layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    requests[1].archive = archive;
    requests[1].panel = cro_target_Battle_paneldraw_0004d8(cro_target_Battle_selectionpanellayout_000d90(panel), 0);
    requests[1].layout = cro_target_Battle_selectionpanellayout_000d90(panel);
    for (unsigned index = 0; index < 2; ++index) {
        SceneSelectionElement *element = static_cast<SceneSelectionElement *>(cro_target_Battle_panelallocate_000210(104, panel->context->heap));
        __nop();
        if (element) {
            element->reserved[0] = 0;
            element->reserved[1] = 0;
            element->reserved[2] = 0;
            element->reserved[3] = 0;
            SceneSelectionElementRequest *request = &requests[index];
            element->ids[0] = 65535;
            element->ids[1] = 65535;
            element->ids[2] = 65535;
            element->ids[3] = 65535;
            element->ids[4] = 65535;
            if (!request->layout)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            if (!request->archive)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            if (!request->panel)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->entry = cro_target_Battle_panelentry_000658(request->archive, request->options[0]);
            if (!element->entry)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->component = cro_target_Battle_selectionelementcomponent_001358(request->archive, element->entry, 14, request->panel);
            if (!element->component)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->control = cro_target_Battle_selectionelementcontrol_0004e8(request->archive, element->entry, 4, request->panel);
            if (!element->control)
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            element->request = *request;
            element->active = 0;
            element->request.options[2] = reinterpret_cast<unsigned>(element->entry);
            element->request.options[3] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(request->archive, element->entry, 3, request->panel));
            if (!element->request.options[3])
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        }
        panel->elements[index] = element;
        cro_target_Battle_selectionpanelattachcontrol_001ad8(panel, element->control, panel->parameters[1 + index]);
    }
    void *handle = cro_target_Battle_selectionpanellayout_000d90(panel);
    ScenePanelDrawParameters draw[2];
    draw[0] = field<ScenePanelDrawParameters>(panel->elements[0], 52);
    draw[1] = field<ScenePanelDrawParameters>(panel->elements[1], 52);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_selectionpaneldrawsetup_0014a0(panel, panel->context, draw_archive, draw, 2);
    cro_target_Battle_selectionpanelattach_0014b0(panel, &panel->secondary_methods);
    if (panel->option) {
        void *render = cro_target_Battle_selectionpanelrender_0010c8(panel);
        for (unsigned index = 0; index < 2; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, field<unsigned>(panel->elements[index], 52), 0x50006);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, panel->context->heap);
    __nop();
    if (helper)
        helper = cro_target_Battle_selectionpanelhelperctor_0019f8(helper, panel->context, panel->parameters);
    panel->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *layout_handle = cro_target_Battle_selectionpanellayout_000d90(panel);
    __nop();
    __nop();
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout_handle);
    void *mode = cro_target_Battle_selectionpaneldetail_001ae8(panel, 1);
    void *input = cro_target_Battle_selectionpanelinput_001af0(panel);
    cro_target_Battle_selectionhelperconfigure_001af8(panel->helper, input, mode, detail, 0, 0);
    cro_target_Battle_selectionpanelvalue_067d5c(panel, panel->parameters[5]);
    cro_target_Battle_selectionpanelphase_001468(panel, 0);
    return ++panel->initialized == 1;
}

extern "C" void battle_stage_update_roster_panel(SceneRosterPanel *incoming_view)
{
    SceneRosterPanel *view = incoming_view;
    __schedule_barrier();

    cro_target_Battle_rosterphaseupdate_09cfac(view);
    for (unsigned index = 0; index < 6; ++index) {
        SceneRosterRow *row = &view->rows[index];
        if (row->visible && row->child) {
            if (row->initialized && cro_target_Battle_rosterchildvisible_001550(row->child, 0)) {
                void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
                if (row->child) {
                    if (cro_target_Battle_rosterchildvisible_001550(row->child, 0))
                        cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 1);
                } else {
                    cro_target_Battle_rosterchildshow_0004c0(layout, row->configuration.layout_resource, 0);
                    __nop();
                    __nop();
                }
                row->initialized = 0;
            }
            cro_target_Battle_rosterchildpoll_001b40(row->child);
        }
    }
    SceneRosterPanel **cursor = &view->owner;
    if (view->helper_animation == 1) {
        void *layout = cro_target_Battle_rosterlayout_000d90(*cursor);
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 8)) {
            cro_target_Battle_panelanimate_0004c8(layout, 0, 10, 1, 1);
            field<Byte>(cursor, 8) = 2;
        }
    } else if (view->helper_animation == 3) {
        void *layout = cro_target_Battle_rosterlayout_000d90(*cursor);
        if (cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 9))
            field<Byte>(cursor, 8) = 0;
    }
    cro_target_Battle_rostercontrolupdate_001ba8(view->control_helper);
    cro_target_Battle_rosterupdate_001998(view);
}

extern "C" void battle_stage_initialize_attachment_view(SceneAttachmentView *incoming_view)
{
    SceneAttachmentView *view = incoming_view;
    __schedule_barrier();

    const SceneAttachmentDefaults *defaults = &cro_address_Battle_09b720;
    struct InitializationScratch { unsigned reserved; ScenePanelLayoutDefaults layout; SceneAttachmentHelperRequest request; ScenePanelTextDefaults text; } scratch;
    ScenePanelTextDefaults &text = scratch.text;
    field<AttachmentTextOptions>(&text, 4) = field<AttachmentTextOptions>(defaults, 68);
    text.resource = view->archive_resource;
    ScenePanelLayoutDefaults &layout = scratch.layout;
    layout.resource = defaults->layout_resource;
    layout.tail = defaults->layout_tail;
    field<AttachmentLayoutOptions>(&layout, 0) = field<AttachmentLayoutOptions>(defaults, 76);
    layout.resource = view->archive_resource;
    cro_target_Battle_attachmentinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
    cro_target_Battle_attachmentphase_001468(view, 0);
    view->attachment_resource = cro_target_Battle_panelloadentry_000550(cro_target_Battle_attachmentarchive_000650(view, 0), 13);
    if (!view->attachment_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *helper = cro_target_Battle_panelallocate_000210(84, view->context->heap);
    if (helper)
        helper = cro_target_Battle_attachmenthelperctor_001b10(helper);
    view->helper = helper;
    SceneAttachmentHelperRequest &request = scratch.request;
    request.invalid = 65535;
    request.owner = 0;
    __schedule_barrier();
    request.reserved[0] = 0;
    request.reserved[1] = 0;
    request.controls[3] = 18;
    request.controls[4] = 12;
    request.controls[0] = 21;
    request.controls[1] = 19;
    request.controls[2] = 20;
    request.labels[2] = 112;
    request.labels[3] = 114;
    request.labels[4] = 121;
    request.labels[0] = 108;
    request.labels[1] = 115;
    request.context = view->context;
    request.owner = view;
    cro_target_Battle_attachmenthelperinit_001b18(view->helper, &request);
}

extern "C" void battle_stage_update_command_panel(SceneCommandPanel *incoming_view)
{
    SceneCommandPanel *view = incoming_view;
    __schedule_barrier();

    if (view->phase == 1)
        cro_target_Battle_commandphase_06a304(view, 2);
    else if (view->phase == 3)
        cro_target_Battle_commandphase_06a304(view, 4);
    cro_target_Battle_commandupdate_001998(view);
    for (unsigned index = 0; index < 4; ++index) {
        SceneCommandSlot *slot = view->slots[index];
        if (slot->child)
            cro_target_Battle_rosterchildpoll_001b40(slot->child);
        else
            cro_target_Battle_commandtextdetail_0663d0(slot->text_control, 0);
        if (slot->helper) {
            cro_target_Battle_handoffhelperupdate_001ac0(slot->helper);
            int kind = slot->configuration.target.available;
            unsigned animation = 0;
            if (kind == 0 || kind == 1)
                animation = slot->configuration.animations[6];
            else if (kind == 2)
                animation = slot->configuration.animations[7];
            void *layout = cro_target_Battle_commandlayout_000d90(slot->owner);
            if (slot->helper && (cro_target_Battle_commandhelpervisible_0014c8(slot->helper, 1) ||
                                 cro_target_Battle_commandhelpervisible_0014c8(slot->helper, 2))) {
                if (!slot->highlighted) {
                    slot->highlighted = 1;
                    cro_target_Battle_panelanimate_0004c8(layout, 0, animation, 1, 1);
                }
            } else if (slot->highlighted == 1) {
                slot->highlighted = 0;
                cro_target_Battle_rosterselectanimation_001508(layout, 0, animation, 1);
            }
        }
        cro_target_Battle_commandtextcolor_066314(slot->text_control, slot->configuration.target.effectiveness);
        cro_target_Battle_commandtextdetail_0663d0(slot->text_control, slot->configuration.target.detail);
    }
}

extern "C" SceneCommandPanel *battle_stage_construct_command_panel(SceneCommandPanel *incoming_view, const SceneCommandRequest *incoming_configuration)
{
    SceneCommandPanel *view = incoming_view;
    const SceneCommandRequest *configuration = incoming_configuration;
    __schedule_barrier();

    ScenePanelContext *context = configuration->context;
    SceneCommandPanel *owner = cro_target_Battle_commandbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a332c;
    owner->methods = methods;
    owner->secondary_methods = methods + 108;
    Byte *targets = cro_target_Battle_sceneconstructrecords_000238(owner->configuration.targets, cro_address_Battle_0a3330, 48, 4);
    SceneCommandRequest *request = reinterpret_cast<SceneCommandRequest *>(targets - 36);
    request->network_mode = 0;
    request->context = 0;
    request->message_context = 0;
    request->archive_resource = 0;
    request->layout_id = 0;
    request->archive_id = 0;
    request->helper_settings = 0;
    request->listener = 0;
    request->selection = 2;
    request->input_mode = 0;
    request->pairing.selection = -1;
    owner = reinterpret_cast<SceneCommandPanel *>(reinterpret_cast<Byte *>(request) - 132);
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->layout_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_id)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->highlighted = 255;
    owner->slots[0] = 0;
    owner->slots[1] = 0;
    owner->slots[2] = 0;
    owner->slots[3] = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 232);
    return owner;
}

extern "C" void battle_stage_prepare_actor_alternate_layout(SceneActorPanel *incoming_view, SceneActorAlternateButtons *incoming_buttons, SceneActorAlternateLayout *incoming_layout, unsigned incoming_index)
{
    SceneActorPanel *view = incoming_view;
    SceneActorAlternateButtons *buttons = incoming_buttons;
    SceneActorAlternateLayout *layout = incoming_layout;
    unsigned index = incoming_index;
    __schedule_barrier();

    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    union Scratch {
        SceneActorAlternateButtons buttons[4];
        unsigned resource_ids[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.buttons, cro_address_Battle_0a11cc, 672);
    cro_target_Battle_selectioncopy_000490(buttons, &scratch.buttons[index], 168);
    scratch.resource_ids[0] = cro_address_Battle_0a11d0[140];
    scratch.resource_ids[1] = cro_address_Battle_0a11d0[141];
    scratch.resource_ids[2] = cro_address_Battle_0a11d0[142];
    scratch.resource_ids[3] = cro_address_Battle_0a11d0[143];
    layout->entry = cro_target_Battle_panelentry_000658(archive, scratch.resource_ids[index]);
    if (!layout->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->component = cro_target_Battle_selectionelementcomponent_001358(archive, layout->entry, 153, panel);
    layout->secondary = cro_target_Battle_selectionelementsecondary_001490(archive, layout->entry, 150, panel);
    void *resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 151, panel);
    layout->resource = resource;
    layout->resource_secondary = cro_target_Battle_selectionelementsecondary_001490(archive, resource, 249, panel);
    layout->detail = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 156, panel);
    layout->caption = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 144, panel);
    layout->number = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 140, panel);
    layout->icon_resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 152, panel);
    layout->indicator = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 142, panel);
    void *icon = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 148, panel);
    if (!icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->icon = cro_target_Battle_rostericon_000530(archive, icon, 255, panel);
}

extern "C" void battle_stage_collect_scene_catalogs(SceneManager *incoming_manager, SceneCatalogResults *incoming_results)
{
    SceneManager *manager = incoming_manager;
    SceneCatalogResults *results = incoming_results;
    __schedule_barrier();

    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    for (int filter = 0; filter < 4; ++filter) {
        void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
        results[filter].entries = static_cast<unsigned *>(cro_target_Battle_scenearray_000798(144, heap));
        results[filter].count = 0;
    }
    for (unsigned group = 0; group < 6; ++group) {
        for (unsigned filter = 0; filter < 4; ++filter) {
            scene_collect_catalog(&results[filter], catalog, group, static_cast<Byte>(filter));
        }
    }
}

extern "C" void battle_stage_collect_scene_catalog(SceneManager *incoming_manager, SceneCatalogResults *incoming_results, unsigned incoming_filter)
{
    SceneCatalogResults *results = incoming_results;
    SceneManager *manager = incoming_manager;
    unsigned filter = incoming_filter;
    __schedule_barrier();

    if (!results)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (results->entries)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    results->entries = static_cast<unsigned *>(cro_target_Battle_scenearray_000798(144, heap));
    results->count = 0;
    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    for (unsigned group = 0; group < 6; ++group)
        scene_collect_catalog(results, catalog, group, filter);
}

extern "C" void battle_stage_prepare_actor_primary_layout(SceneActorPanel *incoming_view, SceneActorPrimaryButtons *incoming_buttons, SceneActorPrimaryLayout *incoming_layout, unsigned incoming_index)
{
    SceneActorPanel *view = incoming_view;
    SceneActorPrimaryButtons *buttons = incoming_buttons;
    SceneActorPrimaryLayout *layout = incoming_layout;
    unsigned index = incoming_index;
    __schedule_barrier();

    if (index >= 4)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    union Scratch {
        SceneActorPrimaryButtons buttons[4];
        unsigned resource_ids[4];
    } scratch;
    cro_target_Battle_selectioncopy_000490(scratch.buttons, cro_address_Battle_0a1388, 352);
    cro_target_Battle_selectioncopy_000490(buttons, &scratch.buttons[index], 88);
    scratch.resource_ids[0] = cro_address_Battle_0a138c[232];
    scratch.resource_ids[1] = cro_address_Battle_0a138c[233];
    scratch.resource_ids[2] = cro_address_Battle_0a138c[234];
    scratch.resource_ids[3] = cro_address_Battle_0a138c[235];
    layout->entry = cro_target_Battle_panelentry_000658(archive, scratch.resource_ids[index]);
    if (!layout->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->component = cro_target_Battle_selectionelementcomponent_001358(archive, layout->entry, 170, panel);
    layout->secondary = cro_target_Battle_selectionelementsecondary_001490(archive, layout->entry, 169, panel);
    void *resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 172, panel);
    layout->resource = resource;
    layout->resource_secondary = cro_target_Battle_selectionelementsecondary_001490(archive, resource, 249, panel);
    layout->detail = cro_target_Battle_selectionelementcontrol_0004e8(archive, layout->entry, 166, panel);
    layout->icon_resource = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 173, panel);
    void *icon = cro_target_Battle_choiceelementresource_000500(archive, layout->entry, 171, panel);
    if (!icon)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    layout->icon = cro_target_Battle_rostericon_000530(archive, icon, 255, panel);
}

extern "C" unsigned battle_stage_find_scene_catalog_move(SceneManager *incoming_manager)
{
    SceneManager *manager = incoming_manager;
    __schedule_barrier();

    void *catalog = manager->controller->methods->get_catalog(manager->controller);
    unsigned first = ~0u;
    unsigned short preferred = 0;
    void *data = field<void *>(manager->controller, 4);
    if (data) {
        void *settings = field<void *>(field<void *>(data, 2532), 36);
        if (settings)
            preferred = field<unsigned short>(settings, 5120 + 152);
    }
    for (unsigned group = 0; group < 6; ++group) {
        unsigned count = cro_target_Battle_scenecatalogcount_001a70(catalog, group, 0);
        for (unsigned index = 0; index < count; ++index) {
            const unsigned *item = cro_target_Battle_scenecatalogitem_001a78(catalog, group, index);
            const unsigned accepted = cro_target_Battle_scenecatalogfilter_001128(2, *item & 1023);
            __nop();
            if (accepted) {
                if (first == ~0u)
                    first = *item & 1023;
                if (!preferred)
                    return first;
                if ((*item & 1023) == preferred)
                    return *item & 1023;
            }
        }
    }
    return first;
}

extern "C" void battle_stage_set_choice_panel_phase(SceneChoicePanel *incoming_view, unsigned incoming_phase)
{
    SceneChoicePanel *view = incoming_view;
    unsigned phase = incoming_phase;
    __schedule_barrier();

    if (view->phase == phase)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->phase = phase;
    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    if (view->phase == 0)
        return;
    if (view->phase == 1) {
        cro_target_Battle_choicephase_001468(view, 1);
        cro_target_Battle_navigationcue_000dc0(0x50015, 0, -1, 0);
        cro_target_Battle_panelanimate_0004c8(layout, 0, 7, 1, 1);
        for (int index = 0; index < 4; ++index) {
            SceneChoicePanelSlot *slot = &view->slots[index];
            if (slot->child) {
                slot->animation = slot->configuration.animations[1];
                cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->animation, 1, 1);
            }
        }
        cro_target_Battle_choicehelperanimate_0014d0(view->helper, 1, 3);
    } else if (view->phase == 2) {
        cro_target_Battle_choicephaseinput_0676f0(view, 1, view->selection);
    } else if (view->phase == 3) {
        return;
    } else if (view->phase == 4) {
        cro_target_Battle_panelanimate_0004c8(layout, 0, 9, 1, 1);
        cro_target_Battle_choicehelperanimate_0014d0(view->helper, 0, 3);
    }
}

extern "C" void battle_schedule_initialize_choice_panel_layout(SceneChoicePanel *view)
{
    const unsigned *defaults = cro_address_Battle_09e1ec;
    __schedule_barrier();
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[74];
    text.options[1] = defaults[75];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[76];
    layout.options[1] = defaults[77];
    layout.options[2] = defaults[78];
    layout.resource = view->archive_resource;
    layout.tail = defaults[80];
    cro_target_Battle_choiceinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                              view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_choicepanellayout_000d90(view);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_choicehelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_choicedetail_001ae8(view, 1);
    void *input = cro_target_Battle_choiceinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 2, 0);
    cro_target_Battle_selectioncopy_000490(view->definitions, cro_address_Battle_09e1f0, 396);
    const SceneChoiceBindingDefinition *bindings = cro_address_Battle_09e1f4;
    for (unsigned index = 0; index < 4; ++index) {
        const SceneChoiceBindingDefinition *binding = &bindings[index];
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[binding->definition].words[7]);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        SceneChoicePanelBinding *destination = &view->bindings[index];
        destination->element = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 6, panel);
        if (!destination->element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        destination->mode = view->definitions[binding->definition].words[6];
    }
    for (unsigned index = 0; index < 11; ++index) {
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[index].words[7]);
        view->resource_entries[index] = entry;
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    }
    for (int index = 0; index < 4; ++index) {
        SceneChoiceParticipantConfiguration *participant = &view->participants[index];
        if (participant->participant) {
            cro_target_Battle_choiceprepareslot_09e41c(view, index, participant, panel, view->initial_mode);
            SceneChoicePanelSlot *slot = &view->slots[index];
            const unsigned visible = slot->visible == 1;
            if (slot->child) {
                void *slot_layout = cro_target_Battle_choicepanellayout_000d90(static_cast<SceneChoicePanel *>(slot->owner));
                if (!slot->configuration.control)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                if (slot->configuration.control)
                    cro_target_Battle_panelshow_0004c0(slot_layout, slot->configuration.control, visible);
            }
        }
    }
    union DrawScratch {
        struct {
            ScenePanelDrawParameters draw[11];
            ScenePanelDrawParameters configured[7];
            ScenePanelDrawParameters temporary;
        } records;
        SceneChoiceRenderFlag render_flags[11];
    } scratch;
    ScenePanelDrawParameters *draw = scratch.records.draw;
    ScenePanelDrawParameters *configured = scratch.records.configured;
    ScenePanelDrawParameters &temporary = scratch.records.temporary;
    cro_target_Battle_choiceclearscratch_000628(draw, 396);
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 0);
    configured[0] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 2);
    configured[1] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 3);
    configured[2] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 1);
    configured[3] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 4);
    configured[4] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 5);
    configured[5] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 10);
    configured[6] = temporary;
    for (unsigned index = 0; index < 7; ++index)
        draw[index] = configured[index];
    unsigned draw_count = 7;
    if (view->slots[0].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[0], 8);
    if (view->slots[1].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[1], 8);
    if (view->slots[2].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[2], 8);
    if (view->slots[3].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[3], 8);
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_choicedrawsetup_0014a0(view, view->context, layout_archive, draw, draw_count);
    if (field<Byte>(view, 645)) {
        void *render = cro_target_Battle_choicepanelrender_0010c8(view);
        cro_target_Battle_selectioncopy_000490(scratch.render_flags, cro_address_Battle_09e1f8, 88);
        for (int index = 0; index < 11; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, scratch.render_flags[index].slot, scratch.render_flags[index].flag);
    }
    void *allocator = field<void *>(view->context, 4);
    void *heap = view->context->heap;
    void *image = cro_target_Battle_rostericon_000530(archive, view->resource_entries[5], 14, panel);
    SceneChoicePanelTool *tool = static_cast<SceneChoicePanelTool *>(cro_target_Battle_panelallocate_000210(28, view->context->heap));
    if (tool) {
        tool->allocator = 0;
        tool->heap = 0;
        tool->state = ~0u;
        tool->image = 0;
        tool->layout = 0;
        tool->frame = ~0u;
        tool->state = 0;
        tool->allocator = allocator;
        tool->heap = heap;
        tool->layout = handle;
        tool->image = image;
        void *control = cro_target_Battle_panelallocate_000210(20, heap);
        if (control)
            control = cro_target_Battle_choicecontrolctor_001308(control, allocator, heap, 1);
        tool->control = control;
        tool->frame = *cro_target_Battle_choicecontrolbind_001bb8(tool->layout, tool->image, 1);
        tool->state = 0;
        cro_target_Battle_choicecontrolstart_0015d0(tool->control, 0, 0, tool->image, 0, 0);
    }
    view->tool = tool;
    cro_target_Battle_choiceattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_choicephase_001468(view, 0);
    const Byte initial_mode = view->initial_mode;
    void *animation_layout = cro_target_Battle_choicepanellayout_000d90(view);
    unsigned animations[4];
    animations[0] = defaults[33];
    animations[1] = defaults[34];
    animations[2] = defaults[35];
    animations[3] = defaults[36];
    cro_target_Battle_panelanimate_0004c8(animation_layout, 0, animations[initial_mode], 1, 1);
    cro_target_Battle_choicedisplaymode_09e244(view, view->display_mode);
}


extern "C" void battle_sequence_initialize_command_slot(SceneCommandSlot *incoming_slot, const SceneCommandSlotConfiguration *incoming_configuration, SceneCommandPanel *incoming_owner, unsigned incoming_layout_index, float incoming_position, ScenePanelContext *incoming_context, unsigned incoming_settings)
{
    SceneCommandSlot *slot = incoming_slot;
    __schedule_barrier();
    const SceneCommandSlotConfiguration *configuration = incoming_configuration;
    __schedule_barrier();
    SceneCommandPanel *owner = incoming_owner;
    __schedule_barrier();
    unsigned layout_index = incoming_layout_index;
    __schedule_barrier();
    float position = incoming_position;
    __schedule_barrier();
    ScenePanelContext *context = incoming_context;
    __schedule_barrier();
    unsigned settings = incoming_settings;
    __schedule_barrier();

    if (!context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!owner)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!settings)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    slot->owner = owner;
    slot->layout_index = layout_index;
    cro_target_Battle_selectioncopy_000490(&slot->configuration, configuration, 152);
    void *layout = cro_target_Battle_commandlayout_000d90(owner);
    void *archive = cro_target_Battle_commandarchive_000650(owner, layout_index);
    void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
    slot->entry = cro_target_Battle_panelentry_000658(archive, configuration->entry_id);
    if (!slot->entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *name = cro_target_Battle_navigationtextentry_001b30(archive, configuration->text_id);
    if (!name)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *text = cro_target_Battle_handofflayoutresource_0010d8(layout, 0);
    cro_target_Battle_rostertextset_0009e8(text, slot->configuration.target.nickname);
    if (slot->configuration.target.remote_name == 1) {
        void *tool = cro_target_Battle_choicelayouttool_001578(layout);
        cro_target_Battle_choicetoolconfigure_001410(tool, 0, reinterpret_cast<unsigned>(text), slot->configuration.target.name_attribute, 0);
        cro_target_Battle_choicedetailbind_001580(layout, name, 6);
    } else {
        cro_target_Battle_positionprepare_001c08(layout, 0, text, 0, 0);
        cro_target_Battle_choicedetailbind_001580(layout, name, 6);
    }
    unsigned animation = slot->configuration.animations[20];
    switch (slot->configuration.target.corner_color) {
    case 1: animation = slot->configuration.animations[21]; break;
    case 2: animation = slot->configuration.animations[22]; break;
    case 3: animation = slot->configuration.animations[23]; break;
    }
    cro_target_Battle_panelanimate_0004c8(layout, layout_index, animation, 1, 1);
    void *portrait = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 12, panel);
    if (!portrait)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *label = cro_target_Battle_selectionelementcomponent_001358(archive, slot->entry, 17, panel);
    if (!label)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    slot->pane = cro_target_Battle_selectionelementcomponent_001358(archive, slot->entry, 16, panel);
    if (!slot->pane)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation = slot->configuration.animations[2];
    if (slot->configuration.target.available == 2)
        animation = slot->configuration.animations[3];
    cro_target_Battle_panelanimate_0004c8(layout, layout_index, animation, 1, 1);
    void *helper = cro_target_Battle_panelallocate_000210(36, context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, context, &settings);
    slot->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(layout);
    void *mode = cro_target_Battle_commanddetail_001ae8(slot->owner, 1);
    void *input = cro_target_Battle_commandinput_001af0(slot->owner);
    cro_target_Battle_selectionhelperconfigure_001af8(slot->helper, input, mode, detail, 0, 0);
    cro_target_Battle_handoffbindhelper_0014d8(slot->helper, archive, slot->pane);
    if (slot->helper)
        cro_target_Battle_choicehelperanimate_0014d0(slot->helper, 0, 3);
    SceneCommandTextConfiguration request;
    request.layout = cro_target_Battle_commandlayout_000d90(slot->owner);
    request.index = slot->layout_index;
    request.pane = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 13, panel);
    request.animations[0] = slot->configuration.animations[14];
    request.animations[1] = slot->configuration.animations[15];
    request.animations[2] = slot->configuration.animations[16];
    request.animations[3] = slot->configuration.animations[17];
    request.animations[4] = slot->configuration.animations[18];
    request.animations[5] = slot->configuration.animations[19];
    void *control = cro_target_Battle_panelallocate_000210(40, context->heap);
    if (control)
        control = cro_target_Battle_commandtextctor_0663e0(control, &request);
    slot->text_control = control;
    if (!slot->configuration.target.participant) {
        cro_target_Battle_panelshow_0004c0(layout, portrait, 0);
        cro_target_Battle_panelshow_0004c0(layout, label, 0);
        return cro_target_Battle_commandtextdetail_0663d0(slot->text_control, 0);
    }
    cro_target_Battle_panelshow_0004c0(layout, portrait, 1);
    cro_target_Battle_panelshow_0004c0(layout, label, 1);
    void *participant = slot->configuration.target.participant;
    int kind = slot->configuration.target.available;
    void *actor = 0;
    if (kind == 0 || kind == 1)
        actor = field<void *>(participant, 0);
    else if (kind == 2)
        actor = cro_target_Battle_choiceparticipantcore_07b618(participant);
    void *actor_name = cro_target_Battle_selectionelementcontrol_0004e8(archive, slot->entry, 9, panel);
    if (!actor_name)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_commandmodel_0015f0(layout, 0, actor);
    cro_target_Battle_choicedetailbind_001580(layout, actor_name, 0);
    unsigned flags;
    unsigned gender = cro_target_Battle_commandgender_000508(actor);
    if (gender == 0)
        flags = cro_target_Battle_commandanimate_0004c8(layout, layout_index, slot->configuration.animations[0], 1, 1);
    else if (gender == 1)
        flags = cro_target_Battle_commandanimate_0004c8(layout, layout_index, slot->configuration.animations[1], 1, 1);
    else {
        void *gender_icon = cro_target_Battle_choiceelementresource_000500(archive, slot->entry, 14, panel);
        if (!gender_icon)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        flags = cro_target_Battle_commandshow_0004c0(layout, gender_icon, 0);
    }
    flags &= 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
    if (child)
        child = cro_target_Battle_commandchildctor_001b68(child, owner, context, layout_index, position, 1, flags);
    slot->child = child;
    if (!child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_rosterchildsetup_001b70(slot->child, 0, actor, 78, portrait, 0);
    cro_target_Battle_commandtextcolor_066314(slot->text_control, slot->configuration.target.effectiveness);
    cro_target_Battle_commandtextdetail_0663d0(slot->text_control, slot->configuration.target.detail);
}

extern "C" void battle_sequence_configure_choice_panel_slot(SceneChoicePanelSlot *incoming_slot, const SceneChoicePanelSlotConfiguration *incoming_configuration, const ScenePanelDrawParameters *incoming_draw, SceneChoicePanel *incoming_owner, unsigned incoming_option, const SceneChoiceParticipantConfiguration *incoming_participant, ScenePanelContext *incoming_context)
{
    SceneChoicePanelSlot *slot = incoming_slot;
    __schedule_barrier();
    const SceneChoicePanelSlotConfiguration *configuration = incoming_configuration;
    __schedule_barrier();
    const ScenePanelDrawParameters *draw = incoming_draw;
    __schedule_barrier();
    SceneChoicePanel *owner = incoming_owner;
    __schedule_barrier();
    unsigned option = incoming_option;
    __schedule_barrier();
    const SceneChoiceParticipantConfiguration *participant = incoming_participant;
    __schedule_barrier();
    ScenePanelContext *context = incoming_context;
    __schedule_barrier();

    slot->configuration = *configuration;
    slot->owner = owner;
    slot->participant = *participant;
    field<ScenePanelDrawParameters>(slot, 8) = *draw;
    if (!slot->configuration.resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.control)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.secondary)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(slot->configuration.secondary) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
    if (child)
        child = cro_target_Battle_choicechildctor_001b68(child, owner, context, option, 0, 1, flags);
    slot->child = child;
    if (!child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned mode = configuration->mode != 0;
    void *core;
    if (participant->flags)
        core = cro_target_Battle_choiceparticipantcore_07b618(participant->participant);
    else
        core = field<void *>(participant->participant, 0);
    cro_target_Battle_rosterchildsetup_001b70(slot->child, 0, core, 88, slot->configuration.resource, mode);
    if (slot->child) {
        slot->animation = slot->configuration.animations[configuration->mode ? 3 : 2];
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->animation, 1, 1);
    }
    field<void *>(slot, 16) = slot->configuration.secondary;
    if (cro_target_Battle_rosterparticipantready_091660(participant->participant))
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->configuration.animations[0], 1, 1);
    slot->visible = 0;
    if (field<void *>(participant->options, 4)) {
        slot->visible = 1;
        return;
    }
    struct StatIds { Byte ids[8]; };
    StatIds ids = *reinterpret_cast<const StatIds *>(cro_address_Battle_09eb54 + 1);
    for (unsigned index = 0; index < 7; ++index) {
        if (cro_target_Battle_choiceparticipantstat_0903c4(participant->participant, ids.ids[index]) != 6) {
            slot->visible = 1;
            return;
        }
    }
}

extern "C" void battle_schedule_set_choice_panel_display_mode(SceneChoicePanel *incoming_view, unsigned incoming_mode)
{
    SceneChoicePanel *view = incoming_view;
    unsigned mode = incoming_mode;
    __schedule_barrier();

    void *layout = cro_target_Battle_choicepanellayout_000d90(view);
    view->detail_element = 0;
    view->reserved_440 = 0;
    view->reserved_444 = 0;
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(layout, 0);
    if (mode == 0) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
        cro_target_Battle_choicevisibility_06d750(view, 2, 1);
        cro_target_Battle_choicevisibility_06d750(view, 5, 1);
        view->detail_visible = 1;
        cro_target_Battle_panelanimate_0004c8(layout, 0, 5, 1, 1);
        return;
    }
    if (mode == 1) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
        view->detail_element = cro_target_Battle_selectionelementcontrol_0004e8(archive, view->resource_entries[10], 16, panel);
        if (!view->detail_element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (view->show_detail) {
            void *detail_layout = cro_target_Battle_choicepanellayout_000d90(view);
            cro_target_Battle_panelsetelement_001530(detail_layout, view->detail_element, 7);
        } else {
            cro_target_Battle_choicevisibility_06d750(view, 10, 1);
            const unsigned id = view->detail_id;
            const unsigned options = view->detail_options;
            void *detail_layout = cro_target_Battle_choicepanellayout_000d90(view);
            if (id) {
                void *tool = cro_target_Battle_choicelayouttool_001578(detail_layout);
                cro_target_Battle_choicetoolconfigure_001410(tool, 0, id, options, 0);
                cro_target_Battle_choicedetailbind_001580(detail_layout, view->detail_element, 6);
                __nop();
                __nop();
            } else {
                cro_target_Battle_panelsetelement_001530(detail_layout, view->detail_element, 7);
            }
        }
    } else if (mode == 2) {
        cro_target_Battle_choicevisibility_06d750(view, 10, 0);
    } else {
        return;
    }
    cro_target_Battle_choicevisibility_06d750(view, 2, 0);
    cro_target_Battle_choicevisibility_06d750(view, 5, 0);
    view->detail_visible = 0;
    cro_target_Battle_panelanimate_0004c8(layout, 0, 6, 1, 1);
}

extern "C" void battle_sequence_body_delete_selection_panel(SceneSelectionPanel *incoming_panel)
{
    SceneSelectionPanel *panel = incoming_panel;
    __schedule_barrier();

    scene_release_selection_panel<cro_address_Battle_09b0c8>(panel);
    __schedule_barrier();
    __nop();
    SceneSelectionPanel *base = cro_target_Battle_selectionpanelbasedtor_001460(panel);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}

extern "C" void battle_sequence_show_navigation_number(SceneNavigationView *incoming_view, unsigned incoming_number)
{
    unsigned number = incoming_number;
    __schedule_barrier();
    SceneNavigationView *view = incoming_view;
    __schedule_barrier();

    void *layout = cro_target_Battle_navigationlayout_000d90(view);
    cro_target_Battle_navigationformat_001520(layout, view->number_context, 92, number, scene_navigation_digits(number), 0, 1, 1);
}

extern "C" void battle_sequence_body_update_actor_choice_phase(SceneActorPanel *incoming_view)
{
    SceneActorPanel *view = incoming_view;
    __schedule_barrier();

    void *layout = cro_target_Battle_actorlayout_000d90(view);
    __schedule_barrier();
    if (view->phase == 1) {
        if (view->style == 5 && view->mode) {
            cro_target_Battle_actorphase_06b440(view, 3);
        } else {
            if (view->style == 5 || view->count > 4)
                view->style = 1;
            int index = 0;
            for (; index < view->count; ++index) {
                if (cro_address_Battle_0a0bc0[index] == view->style) {
                    view->selection = index;
                    break;
                }
            }
            if (index >= view->count) {
                view->style = 1;
                view->selection = 0;
            }
            cro_target_Battle_actorphase_06b440(view, 2);
        }
    }
    if (view->phase == 4) {
        if (view->pane_mode == 0 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 12))
            cro_target_Battle_actorsetup_066828(view, 1);
        if (view->pane_mode == 1 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 0))
            cro_target_Battle_actorsetup_066828(view, 2);
        if (view->pane_mode == 3 && cro_target_Battle_attachmentanimationdone_0004d0(layout, 0, 1))
            cro_target_Battle_actorsetup_066828(view, 4);
    }
    if (view->phase == 6)
        cro_target_Battle_actorphase_06b440(view, 7);
}


extern "C" void battle_branch_order_initialize_actor_choice_panel(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    union Scratch {
        struct {
            SceneActorAlternateButtons alternate_buttons;
            SceneActorAlternateLayout alternate_layout;
            SceneActorPrimaryButtons primary_buttons;
            SceneActorPrimaryLayout primary_layout;
        } entries;
        ScenePanelDrawParameters draw[19];
        SceneActorRenderFlag flags[19];
        struct {
            unsigned resolver[12];
            SceneActorIconRequest request;
        } icon;
        SceneActorButtonConfiguration button;
    } scratch;
    ScenePanelTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[221];
    text.options[1] = defaults[222];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[223];
    layout.options[1] = defaults[224];
    layout.options[2] = defaults[225];
    layout.resource = view->archive_resource;
    layout.tail = defaults[227];
    cro_target_Battle_actorinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = archive;
    SceneActorAlternateLayout &alternate_layout = scratch.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        void *context = view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.entries.alternate_buttons, &alternate_layout, context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.entries.primary_buttons, &primary_layout, context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (!(option->secondary_id)) {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        } else {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        }
    }
    scratch.button.button = defaults[1];
    scratch.button.resource_id = defaults[2];
    scratch.button.layout = handle;
    scratch.button.group = defaults[4];
    scratch.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.button);
    scratch.button.button = defaults[6];
    scratch.button.resource_id = defaults[7];
    scratch.button.layout = handle;
    scratch.button.group = defaults[9];
    scratch.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.button);
    void *entry = cro_target_Battle_panelentry_000658(archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    draw[0] = view->entries[0].alternate->secondary;
    draw[1] = view->entries[1].alternate->secondary;
    draw[2] = view->entries[2].alternate->secondary;
    draw[3] = view->entries[3].alternate->secondary;
    draw[4] = view->entries[0].alternate->main;
    draw[5] = view->entries[1].alternate->main;
    draw[6] = view->entries[2].alternate->main;
    draw[7] = view->entries[3].alternate->main;
    draw[8] = view->entries[0].primary->secondary;
    draw[9] = view->entries[1].primary->secondary;
    draw[10] = view->entries[2].primary->secondary;
    draw[11] = view->entries[3].primary->secondary;
    draw[12] = view->entries[0].primary->main;
    draw[13] = view->entries[1].primary->main;
    draw[14] = view->entries[2].primary->main;
    draw[15] = view->entries[3].primary->main;
    draw[16] = view->buttons[0]->draw;
    draw[17] = view->buttons[1]->draw;
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    void *render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.icon.resolver, view->archive, panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

extern "C" ScenePositionPanel *battle_branch_order_construct_choice_position_panel(ScenePositionPanel *view, const ScenePositionPanelRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    ScenePositionPanel *owner = cro_target_Battle_positionbasector_000758(view, context, context->parameter, context->parameter);
    const Byte *methods = cro_address_Battle_0a1cbc;
    owner->methods = methods;
    owner->secondary_methods = methods + 100;
    owner->configuration.layout_id = 0;
    owner->configuration.archive_id = 0;
    owner->configuration.icon_context = 0;
    owner->configuration.listener = 0;
    owner->configuration.context = 0;
    owner->configuration.message_context = 0;
    owner->configuration.archive_resource = 0;
    owner->configuration.alternate_context = 0;
    owner->configuration.text_buffer = 0;
    owner->configuration.type = 0;
    owner->configuration.selection_id = 0;
    owner->configuration.alternate_id = 0;
    owner->configuration.variant = 0;
    owner->configuration.appearance = 0;
    owner->configuration.appearance_variant = 0;
    owner->configuration.resource = 0;
    owner->configuration.detail = 0;
    owner->configuration.prepare_flags = 0;
    owner->configuration.use_alternate = 0;
    owner->position[0] = 0.0f;
    owner->position[1] = 0.0f;
    owner->position[2] = 0.0f;
    owner->first_resource = 0;
    owner->second_resource = 0;
    owner->active = 0;
    owner->animation = 65535;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->text_buffer)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->icon_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 54);
    const unsigned *defaults = cro_address_Battle_0a1cc8;
    ScenePanelTextDefaults text;
    text.resource = owner->configuration.archive_resource;
    text.options[0] = defaults[22];
    text.options[1] = defaults[23];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[24];
    layout.options[1] = defaults[25];
    layout.options[2] = defaults[26];
    layout.resource = owner->configuration.archive_resource;
    layout.tail = defaults[28];
    cro_target_Battle_positioninitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.layout_id, owner->configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_positionlayout_000d90(owner);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_positionarchive_000650(owner, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->first_resource = cro_target_Battle_panelloadentry_000550(archive, 28);
    owner->second_resource = cro_target_Battle_panelloadentry_000550(archive, 27);
    cro_target_Battle_panelanimate_0004c8(handle, 0, 23, 1, 1);
    const unsigned move = owner->configuration.selection_id;
    union Scratch {
        ScenePositionLookup types[31];
        unsigned icons[18];
        unsigned variants[3];
    } scratch;
    if (!(owner->configuration.use_alternate)) {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 21, 1, 1);
    } else {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 22, 1, 1);
        if (!owner->configuration.alternate_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_positionprepare_001c08(handle, 0, owner->configuration.alternate_context, 0, 0);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 29), 3);
        unsigned type = cro_target_Battle_positionlookup_0003c0(owner->configuration.alternate_id);
        cro_target_Battle_selectioncopy_000490(scratch.types, cro_address_Battle_0a1ccc, 248);
        unsigned value = ~0u;
        for (unsigned index = 0; index < 31; ++index) {
            if (scratch.types[index].key == type) {
                value = scratch.types[index].value;
                break;
            }
        }
        void *caption = cro_target_Battle_navigationtextentry_001b30(archive, 35);
        if (!caption)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (value != ~0u)
            cro_target_Battle_positioncaption_001ad8(owner, caption, value);
        else {
            static const unsigned short empty[2] = {0, 0};
            cro_target_Battle_positiontext_001c18(handle, caption, empty);
        }
    }
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 18), 9);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 20), 12, configuration->appearance, 2, 0, 0, 0);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 22), 12, configuration->appearance_variant, 2, 0, 0, 0);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 2), 34);
    scratch.variants[0] = defaults[0];
    scratch.variants[1] = defaults[1];
    scratch.variants[2] = defaults[2];
    if (owner->configuration.variant >= 3)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.variants[owner->configuration.variant], 1, 1);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 4), 35);
    if (configuration->resource > 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 13, configuration->resource, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 86);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 6), 36);
    if (configuration->detail > 0 && cro_target_Battle_positionspecial_000398(owner->configuration.selection_id) != 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 13, configuration->detail, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 86);
    cro_target_Battle_positiontextbuffer_001c20(owner, cro_target_Battle_navigationtextentry_001b30(archive, 12), configuration->text_buffer);
    if (!owner->configuration.use_alternate) {
        cro_target_Battle_selectioncopy_000490(scratch.icons, cro_address_Battle_0a2038, 72);
        if (configuration->type >= 18)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.icons[configuration->type], 1, 1);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 26);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon = cro_target_Battle_rostericon_000530(archive, entry, 43, panel);
    cro_target_Battle_positionicon_001618(owner->configuration.icon_context, configuration->type, icon);
    cro_target_Battle_positionattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_positionvisibility_001468(owner, 0);
    return owner;
}


extern "C" ScenePanel *battle_field_order_construct_scene_panel(ScenePanel *panel, const ScenePanelConfiguration *configuration)
{
    ScenePanelContext *context = configuration->context;
    ScenePanel *owner = cro_target_Battle_panelbasector_000758(panel, context, context->parameter, context->parameter);
    __schedule_barrier();
    const Byte *methods = cro_address_Battle_0992e8;
    owner->methods = methods;
    owner->secondary_methods = methods + 104;
    owner->configuration.context = 0;
    owner->configuration.controller = 0;
    owner->configuration.resource = 0;
    field<unsigned>(owner, 152) = 0;
    owner->configuration.archive = 0;
    owner->configuration.layout_parameter = 0;
    owner->configuration.initial_animation = 0;
    owner->configuration.resource_group = 0;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->controller)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    owner->panel_resource = 0;
    owner->animation = 0;
    owner->option = 0;
    owner->configuration = *configuration;
    const ScenePanelDefaults *defaults = &cro_address_Battle_0992ec;
    ScenePanelTextDefaults text;
    text.resource = configuration->resource;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults->layout[0];
    layout.options[1] = defaults->layout[1];
    layout.options[2] = defaults->layout[2];
    layout.resource = configuration->resource;
    layout.tail = defaults->layout_tail;
    cro_target_Battle_panelinitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.archive, reinterpret_cast<unsigned>(owner->configuration.layout_parameter), 0, 8);
    __nop();
    void *handle = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    void *draw = cro_target_Battle_paneldraw_0004d8(handle, 0);
    ScenePanelAnimation *animation = static_cast<ScenePanelAnimation *>(cro_target_Battle_panelallocate_000210(16, configuration->context->heap));
    if (animation) {
        animation->layout = 0;
        animation->index = ~0u;
        animation->entry = 0;
        animation->group = 8;
    }
    owner->animation = animation;
    if (!animation)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 0);
    animation = owner->animation;
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    animation->index = 0;
    animation->layout = handle;
    animation->entry = entry;
    owner->panel_resource = cro_target_Battle_panelloadentry_000550(archive, 1);
    if (!owner->panel_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!field<void *volatile>(owner, 168))
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *resource_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!resource_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelshow_0004c0(resource_layout, owner->panel_resource, 1);
    unsigned resolver[12];
    cro_target_Battle_panelresolver_0019b8(resolver, archive, draw);
    cro_target_Battle_panelresolvemode_0019c0(resolver, 3);
    ScenePanelDrawParameters parameters = defaults->draw;
    parameters.words[1] = cro_target_Battle_paneldrawoption_0019c8(resolver);
    parameters.words[2] = cro_target_Battle_paneldrawvalue_0019d0(resolver, 18);
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_paneldrawsetup_0014a0(owner, owner->configuration.context, draw_archive, &parameters, 1);
    cro_target_Battle_panelattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_panelsetmode_000708(owner, 0);
    __nop();
    cro_target_Battle_panelrenderflags_0014b8(cro_target_Battle_panelrender_0010c8(owner), 0, 0x50006);
    void *element = cro_target_Battle_panelresolveelement_0019d8(resolver, 22);
    cro_target_Battle_panelsetelement_001530(handle, element, 90);
    __nop();
    cro_target_Battle_panelfreeresolver_0019e0(resolver);
    animation = owner->animation;
    const Byte resource_group = configuration->resource_group;
    if (animation->group != resource_group) {
        cro_target_Battle_panelshow_0004c0(animation->layout, animation->entry, 1);
        void *group_archive = cro_target_Battle_panelarchive_001498(animation->layout, animation->index);
        unsigned old_group = field<const unsigned>(defaults, animation->group * 4);
        const unsigned old_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, old_group);
        __nop();
        if (old_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, old_group);
        }
        unsigned new_group = field<const unsigned>(defaults, resource_group * 4);
        const unsigned new_group_present = cro_target_Battle_panelhasgroup_0019a8(group_archive, new_group);
        __nop();
        if (new_group_present) {
            cro_target_Battle_panelreleasegroup_0019b0(group_archive, new_group);
        }
        cro_target_Battle_panelanimate_0004c8(animation->layout, animation->index, field<const unsigned>(defaults, resource_group * 4), 1, 0);
        animation->group = resource_group;
    }
    const Byte initial = configuration->initial_animation;
    void *initial_layout = cro_target_Battle_panellayout_000d90(owner);
    __nop();
    if (!initial_layout)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned animations[2] = {0, 0};
    cro_target_Battle_panelanimate_0004c8(initial_layout, 0, animations[initial], 1, 1);
    owner->configuration.initial_animation = initial;
    return owner;
}

extern "C" void battle_volatile_fields_select_roster_row(SceneRosterPanel *view, int requested)
{
    if (!view->active)
        return;
    if (static_cast<unsigned>(requested) >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (requested < 0)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneRosterRow *volatile previous = 0;
    for (unsigned index = 0; index < 6; index += 2) {
        if (view->rows[index].selected) {
            previous = &view->rows[index];
            break;
        }
        if (view->rows[index + 1].selected) {
            previous = &view->rows[index + 1];
            break;
        }
    }
    bool applied = false;
    SceneRosterPanel **cursor = &view->owner;
    for (int index = 0; index < 6; ++index) {
        SceneRosterRow *row = &view->rows[index];
        if (index == requested) {
            if (applied || !row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant))
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[11], 1, 1);
            const bool changed = row->selected != 1;
            if (changed && cursor) {
                void *target = field<void * volatile>(cursor, 4);
                const volatile SceneRosterPosition &source = field<volatile SceneRosterPosition>(row->configuration.layout_resource, 28);
                const float x = source.x;
                const float y = source.y;
                const float z = source.z;
                __schedule_barrier();
                SceneRosterPosition &destination = field<SceneRosterPosition>(target, 28);
                destination.x = x;
                destination.y = y;
                destination.z = z;
                field<Byte volatile>(target, 68) = (field<Byte volatile>(target, 68) & 239) | 16;
                cro_target_Battle_rosterattachcursor_067a84(cursor, 1);
            }
            row->selected = 1;
            if (changed) {
                if (view->preference == 1) {
                    void *controller_state = field<void *>(view->controller, 4);
                    if (controller_state && previous) {
                        void *selection = field<void * volatile>(controller_state, 4);
                        previous->state = selection ? cro_target_Battle_rosterselectionvalue_06eb0c(selection) :
                                                       field<unsigned>(controller_state, 36);
                    }
                }
                applied = true;
            }
        } else {
            if (!row->child || !row->visible)
                continue;
            void *layout = cro_target_Battle_rosterlayout_000d90(row->configuration.owner);
            if (!cro_target_Battle_rosterparticipantready_091660(row->configuration.participant)) {
                cro_target_Battle_rosterselectanimation_001508(layout, 0, row->configuration.parameters[11], 0);
                cro_target_Battle_panelanimate_0004c8(layout, 0, row->configuration.parameters[12], 1, 1);
            }
            row->selected = 0;
        }
    }
    if (view->selection_phase == 1 || view->selection_phase == 2)
        cro_target_Battle_rostertransition_067b74(view, 0);
    cro_target_Battle_rosterselectionapply_06ed9c(view, requested);
}

extern "C" void battle_volatile_repeated_build_roster_row_configuration(SceneRosterPanel *view, SceneRosterRowConfiguration *configuration, unsigned index)
{
    if (!configuration)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (index >= 6)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    union RowConfigurationScratch {
        struct { unsigned reserved[4]; void *archive; unsigned reserved_014; SceneRosterResourceIds resources; } entry;
        SceneRosterParameters parameters[6];
    } scratch;
    void *layout = cro_target_Battle_rosterlayout_000d90(view);
    scratch.entry.archive = cro_target_Battle_panelarchive_001498(layout, 0);
    configuration->owner = view;
    configuration->context = view->context;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    configuration->mode = view->slots[index].mode;
    void *participant = view->slots[index].participant;
    configuration->participant = participant;
    if (participant) {
        const unsigned count = cro_target_Battle_rostermovecount_07ab84(participant);
        if (count > 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        for (unsigned slot = 0; slot < count; slot = static_cast<Byte>(slot + 1)) {
            Byte *move = reinterpret_cast<Byte *>(configuration) + slot * 8;
            if (field<void * volatile>(move, 84))
                cro_target_Battle_panelassert_000188(0, 0, 0, 0);
            field<unsigned short volatile>(move, 80) = cro_target_Battle_rostermoveid_07ab2c(participant, slot);
            field<Byte>(move, 82) = cro_target_Battle_rostermovepp_0de09c(participant, slot);
            field<Byte>(move, 83) = cro_target_Battle_rostermovemaxpp_0de17c(participant, slot);
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            field<void * volatile>(move, 84) = text;
            cro_target_Battle_rosterformatmove_001b88(layout, 0, field<unsigned short volatile>(move, 80));
            cro_target_Battle_rosterreadtext_001b90(layout, field<void * volatile>(move, 84), 2);
        }
        configuration->move_count = static_cast<Byte>(count);
        void *data = field<void *>(participant, 0);
        __nop();
        __nop();
        unsigned detail = cro_target_Battle_rosterdetailvalue_0012a8(data);
        if (detail) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->text = text;
            cro_target_Battle_rosterformatdetail_001b98(layout, 0, detail);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->text, 4);
        }
        const unsigned item = field<unsigned short>(participant, 18);
        if (item) {
            void *text = cro_target_Battle_panelallocate_000210(16, view->context->heap);
            if (text)
                text = cro_target_Battle_rostertextctor_000260(text, 24, view->context->heap);
            configuration->item_text = text;
            cro_target_Battle_rosterformatitem_001ba0(layout, 0, item, 1);
            cro_target_Battle_rosterreadtext_001b90(layout, configuration->item_text, 5);
        }
    }
    scratch.entry.resources = field<SceneRosterResourceIds>(cro_address_Battle_09d6b8, 300);
    configuration->layout_resource = cro_target_Battle_panelentry_000658(scratch.entry.archive, scratch.entry.resources.ids[index]);
    if (!configuration->layout_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_selectioncopy_000490(scratch.parameters, cro_address_Battle_09d6bc, 312);
    field<SceneRosterParameters>(configuration, 28) = scratch.parameters[index];
}

extern "C" void battle_field_order_delete_navigation_view(SceneNavigationView *view)
{
    const Byte *methods = cro_address_Battle_09c5cc;
    void *helper = view->helper;
    __schedule_barrier();
    Byte *table_address = reinterpret_cast<Byte *>(view);
    field<const Byte *>(table_address, 0) = methods;
    table_address += 128;
    field<const Byte *>(table_address, 0) = methods + 104;
    if (helper) {
        scene_virtual<SceneObjectTick>(helper, 4)(helper);
        view->helper = 0;
    }
    cro_target_Battle_navigationcleanup_001448(view);
    __nop();
    cro_target_Battle_navigationcleanupdraw_001450(view);
    __nop();
    SceneNavigationView *base = cro_target_Battle_navigationbasedtor_001460(view);
    __nop();
    cro_target_Battle_panelfree_000208(base);
}
