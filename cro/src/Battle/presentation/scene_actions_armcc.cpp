#include "../../leaf_fields.hpp"

typedef unsigned char Byte;
using cro::field;

struct SceneActionState;
struct SceneActionModel {
    void *reserved[2];
    void *request;
    void *context;
    Byte busy;
};
struct ActionListener;
struct ActionListenerMethods {
    void (*unused)(ActionListener *);
    void (*release)(ActionListener *);
    void (*start)(ActionListener *);
    void (*update)(ActionListener *);
    unsigned (*ready)(ActionListener *);
    void (*stop)(ActionListener *);
};
struct ActionListener {
    const ActionListenerMethods *methods;
    unsigned reserved;
    Byte started;
};
struct ActionListNode {
    ActionListNode *previous;
    ActionListNode *next;
    ActionListener *listener;
    Byte occupied;
};
struct ActionList {
    ActionListNode *head;
    ActionListNode *pool;
    unsigned capacity;
    unsigned cursor;
    unsigned count;
};

struct SceneActionState {
    const void *methods;
    Byte reserved_004[8];
    void *file_manager;
    Byte reserved_010[88];
    void *request_context;
    Byte reserved_06c[36];
    void *render_context;
    void *render_parameter;
    Byte reserved_098[32];
    SceneActionModel *model;
    Byte reserved_0bc[28];
    void *pending_context;
    Byte reserved_0dc[4];
    void *queue;
    Byte reserved_0e4[8];
    void *resource_loader;
    void *models[4];
    void *special_models[4];
    void *selection_views[6];
    void *bitmap;
    Byte reserved_12c[192];
    int request_phase;
    unsigned command;
    Byte request_pending;
    Byte reserved_1f5[15];
    ActionList *lists[4];
    Byte reserved_214;
    Byte time_zone;
    Byte selected;
    Byte previous_selected;
    Byte members[6];
    Byte reserved_21e[78];
    Byte alternate_animation;
    Byte reserved_26d[63];
    Byte last_animation_slot;
    Byte reserved_2ad;
    unsigned short last_animation;
    Byte reserved_2b0[68];
    Byte special_active;
    Byte reserved_2f5[3];
    unsigned special_index;
};

template <typename Method>
static inline Method action_method(void *object, unsigned offset)
{
    return field<Method>(field<void *>(object, 0), offset);
}

struct SceneClock {
    unsigned reserved[6];
};

extern "C" void cro_target_Battle_constructclock_0008f0(SceneClock *);
extern "C" void cro_target_Battle_initializeclock_0008f8(SceneClock *);
extern "C" int cro_target_Battle_getminute_000908(const SceneClock *);
extern "C" int cro_target_Battle_gethour_000900(const SceneClock *);
extern "C" void cro_target_Battle_destroyclock_000918(SceneClock *);
extern "C" void cro_target_Battle_preparemodel_0298d8(SceneActionModel *);
extern "C" unsigned cro_target_Battle_checkresources_001758(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkfiles_001760(void *);
extern "C" void cro_target_Battle_installresources_001768(void *, void *, void *, void *, void *, void *);
extern "C" unsigned cro_target_Battle_contextpending_076bd4(void *);
extern "C" void cro_target_Battle_clearselection_07372c(void *, int);
extern "C" void cro_target_Battle_refreshobject_0016e0(void *);
extern "C" void cro_target_Battle_applyobject_0016e8(void *);
extern "C" void cro_target_Battle_releaseunused_0755c4(SceneActionState *);
extern "C" void cro_target_Battle_requestanimation_076c28(SceneActionModel *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x78044. Poll the request through time setup, resource installation, and completion.
extern "C" bool battle_poll_scene_request(SceneActionState *scene, unsigned retain_resources)
{
    const unsigned zero = 0;
    switch (scene->request_phase) {
    case 0: {
        if (scene->members[0] == 255 && scene->previous_selected != 255)
            scene->members[0] = scene->previous_selected;
        SceneClock clock;
        cro_target_Battle_constructclock_0008f0(&clock);
        cro_target_Battle_initializeclock_0008f8(&clock);
        const int minute = cro_target_Battle_getminute_000908(&clock);
        const int time = cro_target_Battle_gethour_000900(&clock) * 60 + minute;
        const int first_threshold = 329;
        const unsigned first_zone = 1;
        if (time > first_threshold) {
            if (time <= first_threshold + 684)
                scene->time_zone = first_zone;
            else if (time <= 1064)
                scene->time_zone = 2;
            else
                scene->time_zone = 3;
        } else {
            scene->time_zone = 3;
        }
        cro_target_Battle_destroyclock_000918(&clock);
        cro_target_Battle_preparemodel_0298d8(scene->model);
        scene->model->busy = first_zone;
        ++scene->request_phase;
    }
    case 1: {
        if (!cro_target_Battle_checkresources_001758(scene->resource_loader, 1))
            return false;
        if (!cro_target_Battle_checkfiles_001760(scene->file_manager))
            return false;
        void *heap = action_method<void *(*)(SceneActionState *)>(scene, 324)(scene);
        cro_target_Battle_installresources_001768(scene->resource_loader, heap, scene->request_context,
            scene->render_parameter, scene->render_context, scene->bitmap);
        scene->model->busy = zero;
        scene->request_pending = zero;
        ++scene->request_phase;
    }
    case 2:
        if (field<unsigned>(scene->model->request, 28) ||
            field<unsigned>(scene->queue, 56) ||
            cro_target_Battle_contextpending_076bd4(scene->pending_context))
            return false;
        for (int i = 0; i < 6; ++i)
            cro_target_Battle_clearselection_07372c(scene->selection_views[i], -1);
        if (!retain_resources) {
            if (scene->special_active) {
                void *model = scene->special_models[scene->special_index];
                if (field<void *>(model, 692) && field<Byte>(model, 803)) {
                    cro_target_Battle_refreshobject_0016e0(model);
                    cro_target_Battle_applyobject_0016e8(model);
                }
                action_method<void (*)(void *, unsigned)>(model, 260)(model, 4);
                scene->special_active = zero;
            }
            cro_target_Battle_releaseunused_0755c4(scene);
        }
        ++scene->request_phase;
        return false;
    case 3:
    case 255:
        scene->command = ~0u;
        return true;
    default:
        return false;
    }
}

// CRO file offset 0x782f8. Stop selected listeners, remove their nodes from the master list, and release them.
extern "C" void battle_release_action_list(SceneActionState *scene, unsigned index)
{
    ActionList *selected = scene->lists[index];
    if (!selected)
        return;
    ActionListNode *node = selected->head->next;
    const unsigned zero = 0;
    for (;;) {
        ActionListener *listener = node->listener;
        if (!listener)
            return;
        node = node->next;
        listener->methods->stop(listener);
        ActionList *master = scene->lists[0];
        ActionListNode *entry = master->head;
        ActionListNode *head = entry;
        __schedule_barrier();
        entry = entry->next;
        if (entry != head) {
            do {
                const volatile ActionListNode *fields = entry;
                ActionListener *candidate = fields->listener;
                ActionListNode *next = fields->next;
                if (candidate == listener && entry != master->head) {
                    entry->previous->next = next;
                    __schedule_barrier();
                    entry->next->previous = entry->previous;
                    entry->occupied = zero;
                    entry->previous = 0;
                    entry->next = 0;
                    --master->count;
                }
                entry = next;
            } while (entry != head);
        }
        if (listener)
            listener->methods->release(listener);
    }
}

// CRO file offset 0x78450. Start the listeners in the selected action list.
extern "C" void battle_start_action_list(SceneActionState *scene, unsigned index)
{
    ActionList *list = scene->lists[index];
    if (!list)
        return;
    ActionListNode *node = list->head->next;
    const unsigned started = 1;
    for (;;) {
        ActionListener *listener = node->listener;
        if (!listener)
            return;
        node = node->next;
        listener->methods->start(listener);
        listener->started = started;
    }
}

// CRO file offset 0x78500. Reserve an available list node and insert a listener before the sentinel.
extern "C" void battle_append_action_listener(ActionList *list, ActionListener *const *listener)
{
    const unsigned capacity = list->capacity;
    ActionListNode *head = list->head;
    unsigned index = list->cursor;
    ActionListNode *selected = 0;
    if (capacity) {
        ActionListNode *pool = list->pool;
        unsigned visited = 0;
        const unsigned occupied_offset = 12;
        do {
            if (!field<Byte>(pool, occupied_offset + index * sizeof(ActionListNode))) {
                volatile unsigned *cursor = &list->cursor;
                *cursor = index + 1;
                selected = &pool[index];
                *cursor = index + 1 < capacity ? index + 1 : 0;
                break;
            }
            ++index;
            if (capacity <= index)
                index = 0;
            ++visited;
        } while (capacity > visited);
    }
    if (!selected)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    selected->occupied = 1;
    selected->listener = *listener;
    selected->next = head;
    selected->previous = head->previous;
    head->previous->next = selected;
    head->previous = selected;
    ++list->count;
}

// CRO file offset 0x785c4. Queue the selected slot's animation and reject a duplicated special animation.
extern "C" void battle_queue_scene_animation(SceneActionState *scene, unsigned requested)
{
    const unsigned animation = static_cast<unsigned short>(requested);
    const Byte slot = scene->selected;
    if (animation <= 122) {
        bool duplicate = false;
        if (animation == 49 || animation == 50) {
            if (scene->last_animation_slot == slot)
                duplicate = scene->last_animation == animation;
        }
        if (!duplicate) {
            scene->last_animation_slot = slot;
            scene->last_animation = animation;
            if (requested != 24 && requested != 52 && requested != 53)
                scene->alternate_animation = 0;
            const unsigned command = requested + 801;
            unsigned *fields = reinterpret_cast<unsigned *>(scene);
            fields[123] = 0;
            fields[124] = command;
            cro_target_Battle_requestanimation_076c28(scene->model, command);
            scene->model->busy = 1;
            scene->request_pending = 1;
            return;
        }
    }
    unsigned *fields = reinterpret_cast<unsigned *>(scene);
    fields[123] = 255;
    fields[124] = ~0u;
}

struct SceneOptionRecord {
    unsigned short option;
    Byte argument;
    Byte format;
    unsigned values[2];
};

struct SceneOptionOwner {
    Byte reserved_000[4];
    void *controller;
    Byte reserved_008[1220];
    void *dispatcher;
    Byte reserved_4d0[88];
    void *buffer;
};

extern "C" const unsigned short cro_address_Battle_07925c[];
extern "C" void cro_target_Battle_setstring_0009e8(void *, const unsigned short *);
extern "C" void cro_target_Battle_optiondetail_0ac5d0(void *, unsigned, const unsigned *);
extern "C" void cro_target_Battle_optiontext_077938(void *, unsigned, const unsigned *);
extern "C" void cro_target_Battle_optionsimple_0abb48(void *, unsigned);
extern "C" void cro_target_Battle_optionpaired_0abbb0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_dispatchoption_061ad4(void *, void *, unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x790ec. Resolve the option's message and forward its format-specific request.
extern "C" void battle_dispatch_scene_option(SceneOptionOwner *owner, const SceneOptionRecord *record, unsigned argument)
{
    void *buffer = owner->buffer;
    void *controller = owner->controller;
    if (action_method<unsigned (*)(void *)>(controller, 276)(controller)) {
        cro_target_Battle_setstring_0009e8(buffer, cro_address_Battle_07925c);
    } else {
        switch (record->format & 15) {
        case 1:
            cro_target_Battle_optiondetail_0ac5d0(buffer, record->option, record->values);
            break;
        case 2:
            cro_target_Battle_optiontext_077938(buffer, record->option, record->values);
            break;
        case 3:
            cro_target_Battle_optionsimple_0abb48(buffer, record->option);
            break;
        case 4:
            cro_target_Battle_optionpaired_0abbb0(buffer, static_cast<Byte>(record->values[0]), static_cast<unsigned short>(record->values[1]));
            break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            break;
        }
    }
    if (record->option == 78 || record->option == 79) {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 1, argument, record->argument, 0);
    } else if (record->option == 67) {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 0, argument, record->argument, 1);
    } else {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 0, argument, record->argument, 0);
    }
}

struct SceneInputView {
    Byte reserved[160];
    Byte mode;
    Byte reserved_0a1[11];
    Byte animation_enabled;
};

extern "C" void cro_target_Battle_setinputenabled_000708(SceneInputView *, unsigned);
extern "C" void *cro_target_Battle_getlayout_000d90(SceneInputView *);
extern "C" void cro_target_Battle_startanimation_0004c8(void *, unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x793a4. Set the input state and start the disabled-view animation when required.
extern "C" void battle_set_scene_input_mode(SceneInputView *view, unsigned mode)
{
    if (view->mode == mode)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    view->mode = static_cast<Byte>(mode);
    if (mode == 0)
        return;
    if (mode == 1) {
        cro_target_Battle_setinputenabled_000708(view, 0);
        return;
    }
    if (mode == 2)
        return;
    if (mode == 3) {
        cro_target_Battle_setinputenabled_000708(view, 0);
        return;
    }
    if (mode == 4) {
        void *layout = cro_target_Battle_getlayout_000d90(view);
        if (!layout)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_setinputenabled_000708(view, 0);
        if (view->animation_enabled == 1)
            cro_target_Battle_startanimation_0004c8(layout, 0, 2, 1, 1);
    }
}

struct SceneInputControl {
    Byte reserved[40];
    SceneInputView *view;
    void *transition;
    Byte mode;
};

extern "C" void cro_target_Battle_updateinputmode_0793a4(SceneInputView *, unsigned);
extern "C" void cro_target_Battle_begininputtransition_09b318(void *);
extern "C" void cro_target_Battle_finishinputtransition_09b350(void *);

// CRO file offset 0x79558. Apply the requested input-control transition to the attached view.
extern "C" void battle_update_scene_input_control(SceneInputControl *control, unsigned mode)
{
    control->mode = mode;
    switch (mode) {
    case 1:
        return;
    case 3:
        if (!control->view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_updateinputmode_0793a4(control->view, 1);
        cro_target_Battle_begininputtransition_09b318(control->transition);
        cro_target_Battle_setinputenabled_000708(control->view, 0);
        break;
    case 4:
        cro_target_Battle_setinputenabled_000708(control->view, 1);
        break;
    case 5:
        cro_target_Battle_setinputenabled_000708(control->view, 0);
        cro_target_Battle_finishinputtransition_09b350(control->transition);
        cro_target_Battle_updateinputmode_0793a4(control->view, 3);
        break;
    }
}

struct SceneRingRecord {
    unsigned words[2];
};
struct SceneRing {
    Byte reserved[604];
    SceneRingRecord records[3][6];
    Byte counts[3];
    Byte cursor;
};
extern "C" void cro_target_Battle_copyrecord_089ac4(SceneRingRecord *, const SceneRingRecord *);

// CRO file offset 0x79604. Read a record from one of the three recent scene command slots.
extern "C" bool battle_read_scene_ring_record(const SceneRing *ring, unsigned slot, unsigned distance, SceneRingRecord *output)
{
    if (slot >= 3)
        return false;
    int index = static_cast<int>(ring->cursor) - static_cast<int>(slot);
    if (index < 0)
        index += 3;
    const unsigned count = ring->counts[index];
    if (count <= distance)
        return false;
    const unsigned remaining = count - distance;
    const unsigned row = index * 3;
    __schedule_barrier();
    const unsigned record = static_cast<Byte>(remaining - 1);
    const SceneRing *entry = reinterpret_cast<const SceneRing *>(reinterpret_cast<const Byte *>(ring) + row * 16);
    cro_target_Battle_copyrecord_089ac4(output, &entry->records[0][record]);
    return true;
}


extern "C" void battle_volatile_view_dispatch_scene_option(volatile SceneOptionOwner *owner, const SceneOptionRecord *record, unsigned argument)
{
    void *buffer = owner->buffer;
    void *controller = owner->controller;
    if (action_method<unsigned (*)(void *)>(controller, 276)(controller)) {
        cro_target_Battle_setstring_0009e8(buffer, cro_address_Battle_07925c);
    } else {
        switch (record->format & 15) {
        case 1:
            cro_target_Battle_optiondetail_0ac5d0(buffer, record->option, record->values);
            break;
        case 2:
            cro_target_Battle_optiontext_077938(buffer, record->option, record->values);
            break;
        case 3:
            cro_target_Battle_optionsimple_0abb48(buffer, record->option);
            break;
        case 4:
            cro_target_Battle_optionpaired_0abbb0(buffer, static_cast<Byte>(record->values[0]), static_cast<unsigned short>(record->values[1]));
            break;
        default:
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            break;
        }
    }
    if (record->option == 78 || record->option == 79) {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 1, argument, record->argument, 0);
    } else if (record->option == 67) {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 0, argument, record->argument, 1);
    } else {
        cro_target_Battle_dispatchoption_061ad4(owner->dispatcher, owner->buffer, 0, argument, record->argument, 0);
    }
}
