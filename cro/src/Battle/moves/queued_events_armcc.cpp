#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct ClosingScene;
struct ClosingSceneActor;
struct ClosingSceneActorMethods {
    unsigned reserved[57];
    void (*finish)(ClosingSceneActor *);
};
struct ClosingSceneActor {
    ClosingSceneActorMethods *methods;
};
struct ClosingSceneAllocator;
struct ClosingSceneAllocatorMethods {
    unsigned reserved[13];
    void *(*archive_heap)(ClosingSceneAllocator *);
};
struct ClosingSceneAllocator {
    ClosingSceneAllocatorMethods *methods;
};
struct ClosingSceneMethods {
    unsigned reserved_000[64];
    unsigned (*fade_ready)(ClosingScene *);
    unsigned reserved_104[16];
    ClosingSceneAllocator *(*allocator)(ClosingScene *);
};
struct ClosingScene {
    ClosingSceneMethods *methods;
    Byte reserved_004[8];
    void *archive_manager;
    Byte reserved_010[160];
    void *scene_state;
    void *first_resource;
    Byte reserved_0b8[4];
    void *second_resource;
    Byte reserved_0c0[24];
    void *context;
    Byte reserved_0dc[20];
    ClosingSceneActor *actors[4];
    Byte reserved_100[224];
    unsigned active;
    unsigned reserved_1e4;
    unsigned phase;
    Byte reserved_1ec[16];
    Byte fade_pending;
    Byte reserved_1fd;
    Byte resource_pending;
};
struct ClosingFadeColor {
    float red, green, blue, alpha;
};
struct ClosingArchiveRequest {
    unsigned name;
    unsigned id;
    Byte priority;
    void *heap;
    Byte flags;
    unsigned options[2];
};
extern "C" unsigned cro_address_Battle_091b48;
extern "C" void cro_target_Battle_stopresource_077900(void *);
extern "C" void cro_target_Battle_resetview_0778f4(ClosingScene *);
extern "C" void cro_target_Battle_updateview_07734c(ClosingScene *);
extern "C" unsigned cro_target_Battle_pollresource_077338(void *);
extern "C" unsigned cro_target_Battle_pollview_077324(ClosingScene *);
extern "C" void *cro_target_Battle_fademanager_000558();
extern "C" void cro_target_Battle_requestfade_001108(void *, unsigned, unsigned, const ClosingFadeColor *,
    const ClosingFadeColor *, unsigned, bool);
extern "C" unsigned cro_target_Battle_fadeend_0008e0(void *, unsigned);
extern "C" void cro_target_Battle_stopsecondary_000970(void *);
extern "C" unsigned cro_target_Battle_pollsecondary_000978(void *);
extern "C" unsigned cro_target_Battle_pollcontext_0b1f30(void *);
extern "C" unsigned cro_target_Battle_pollscene_040db4(void *);
extern "C" void cro_target_Battle_closearchive_000748(void *, const volatile ClosingArchiveRequest *);
extern "C" unsigned cro_target_Battle_archiveclosed_000750(void *, unsigned);
extern "C" unsigned cro_target_Battle_messagearchive_0008a8(unsigned);

static __forceinline void initialize_closing_fade(ClosingFadeColor &start, ClosingFadeColor &end)
{
    volatile ClosingFadeColor &first = start;
    volatile ClosingFadeColor &last = end;
    first.red = 0.0f;
    first.green = 0.0f;
    first.blue = 0.0f;
    first.alpha = 0.0f;
    last.red = 0.0f;
    last.green = 0.0f;
    end.blue = 0.0f;
    end.alpha = 255.0f;
}

// CRO file offset 0x91744. Advance the scene shutdown, fade, resource and archive-close phases.
extern "C" unsigned battle_poll_scene_close(ClosingScene *owner)
{
    unsigned *mode = &cro_address_Battle_091b48;
    ClosingScene *scene = owner;
    __schedule_barrier();
    const unsigned current_mode = *mode;
    const unsigned requested = 1264;
    __schedule_barrier();
    if (current_mode != requested)
        *mode = requested;
    if (!scene->active)
        return 1;
    switch (scene->phase) {
    case 0:
        cro_target_Battle_stopresource_077900(scene->first_resource);
        __nop();
        cro_target_Battle_resetview_0778f4(scene);
        ++scene->phase;
        // fall through
    case 1:
        cro_target_Battle_updateview_07734c(scene);
        __nop();
        if (!cro_target_Battle_pollresource_077338(scene->first_resource))
            break;
        if (!cro_target_Battle_pollview_077324(scene))
            break;
        ++scene->phase;
        // fall through
    case 2:
        if (scene->fade_pending) {
            if (scene->methods->fade_ready(scene)) {
                ClosingFadeColor start, end;
                initialize_closing_fade(start, end);
                cro_target_Battle_requestfade_001108(cro_target_Battle_fademanager_000558(), 1, 1,
                    &start, &end, 4, false);
                scene->fade_pending = 0;
            }
            ++scene->phase;
            break;
        }
        {
            ClosingFadeColor start, end;
            initialize_closing_fade(start, end);
            cro_target_Battle_requestfade_001108(cro_target_Battle_fademanager_000558(), 4, 1,
                &start, &end, 4, false);
            __nop();
            __nop();
            ++scene->phase;
            break;
        }
    case 3:
        if (!scene->fade_pending) {
            __nop();
            void *fade = cro_target_Battle_fademanager_000558();
            __nop();
            if (!cro_target_Battle_fadeend_0008e0(fade, 4))
                return 0;
            scene->fade_pending = 1;
        }
        scene->resource_pending = 0;
        cro_target_Battle_stopsecondary_000970(scene->second_resource);
        ++scene->phase;
        // fall through
    case 4:
        if (!cro_target_Battle_pollsecondary_000978(scene->second_resource))
            return 0;
        ++scene->phase;
        // fall through
    case 5:
        for (int index = 0; index < 4; ++index) {
            ClosingSceneActor *actor = scene->actors[index];
            actor->methods->finish(actor);
        }
        ++scene->phase;
        break;
    case 6:
        if (field<unsigned>(field<void *>(scene->scene_state, 1212), 720))
            break;
        scene->phase = 7;
        // fall through
    case 7:
        scene->phase = 8;
        // fall through
    case 8:
        if (!cro_target_Battle_pollcontext_0b1f30(scene->context))
            return 0;
        ++scene->phase;
        break;
    case 9:
        if (!cro_target_Battle_pollscene_040db4(scene->scene_state))
            return 0;
        ++scene->phase;
        // fall through
    case 10: {
        volatile ClosingArchiveRequest request;
        request.name = 0;
        request.heap = 0;
        request.options[0] = 0;
        request.options[1] = 0;
        request.priority = 16;
        request.flags = 1;
        request.id = 87;
        ClosingSceneAllocator *allocator = scene->methods->allocator(scene);
        request.heap = allocator->methods->archive_heap(allocator);
        cro_target_Battle_closearchive_000748(scene->archive_manager, &request);
        request.id = 88;
        cro_target_Battle_closearchive_000748(scene->archive_manager, &request);
        request.id = 97;
        cro_target_Battle_closearchive_000748(scene->archive_manager, &request);
        request.id = 136;
        cro_target_Battle_closearchive_000748(scene->archive_manager, &request);
        request.id = cro_target_Battle_messagearchive_0008a8(10);
        cro_target_Battle_closearchive_000748(scene->archive_manager, &request);
        ++scene->phase;
        // fall through
    }
    case 11:
        if (!cro_target_Battle_archiveclosed_000750(scene->archive_manager, 87) ||
            !cro_target_Battle_archiveclosed_000750(scene->archive_manager, 88) ||
            !cro_target_Battle_archiveclosed_000750(scene->archive_manager, 97) ||
            !cro_target_Battle_archiveclosed_000750(scene->archive_manager, 136))
            break;
        if (!cro_target_Battle_archiveclosed_000750(scene->archive_manager,
                cro_target_Battle_messagearchive_0008a8(10)))
            break;
        ++scene->phase;
        // fall through
    case 12:
        return 1;
    default:
        break;
    }
    return 0;
}

struct EventNotification {
    void *methods;
    Half sequence;
    Half kind;
    Half length;
    Half mode;
    Byte data[6004];
};
struct NotificationHistory {
    void *methods;
    EventNotification *volatile records;
    volatile unsigned capacity;
    unsigned next;
};

// Read the sequence independently of the scanning routine's register allocation.
extern "C" unsigned battle_read_notification_record_sequence(const void *record)
{
    return field<Half>(record, 4);
}

struct NotificationSource {
    Byte reserved_000[112];
    void *receiver;
    NotificationHistory *history;
    Byte reserved_078[2612];
    Half sequence;
    Byte mode;
    Byte kind;
    const void *payload;
    unsigned length;
};
extern "C" void cro_target_Battle_initnotification_091d64(EventNotification *);
extern "C" void cro_target_Battle_fillnotification_091d04(EventNotification *, unsigned, unsigned, unsigned,
    const void *, unsigned);
extern "C" unsigned cro_target_Battle_submitnotification_0b3030(void *, const EventNotification *);
extern "C" unsigned cro_target_Battle_hasnotification_091d8c(NotificationHistory *, unsigned);
extern "C" void cro_target_Battle_appendnotification_091c34(NotificationHistory *, const EventNotification *);

// CRO file offset 0x91b94. Submit a queued notification and retain its sequenced history record.
extern "C" unsigned battle_submit_queued_notification(NotificationSource *source)
{
    struct NotificationScratch {
        EventNotification entry;
        Byte reserved[56];
    };
    __align(8) NotificationScratch scratch;
    EventNotification *entry = &scratch.entry;
    cro_target_Battle_initnotification_091d64(entry);
    cro_target_Battle_fillnotification_091d04(entry, source->sequence, source->mode, source->kind,
        source->payload, source->length);
    const unsigned submitted = cro_target_Battle_submitnotification_0b3030(source->receiver, entry);
    if (submitted && source->sequence && !cro_target_Battle_hasnotification_091d8c(source->history, source->sequence))
        cro_target_Battle_appendnotification_091c34(source->history, entry);
    return submitted;
}

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned long long cro_target_Battle_divideremainder_0001a8(unsigned, unsigned);
extern "C" void cro_target_Battle_copynotification_070b08(EventNotification *, const EventNotification *);

// CRO file offset 0x91c34. Append a unique notification to the history ring.
extern "C" void battle_append_queued_notification(NotificationHistory *history, const EventNotification *entry)
{
    const unsigned sequence = entry->sequence;
    for (unsigned index = 0; index < history->capacity; ++index) {
        const unsigned offset = index * sizeof(EventNotification);
        const Byte *base = reinterpret_cast<const Byte *>(history->records);
        __schedule_barrier();
        const EventNotification *candidate = reinterpret_cast<const EventNotification *>(base + offset);
        const unsigned first = candidate->sequence;
        const bool occupied = first != 0;
        __nop();
        if (!occupied)
            continue;
        base = reinterpret_cast<const Byte *>(history->records);
        __schedule_barrier();
        candidate = reinterpret_cast<const EventNotification *>(base + offset);
        const bool matches = candidate->sequence == sequence;
        __nop();
        if (!matches)
            continue;
        EventNotification *existing = &history->records[index];
        if (existing) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            return;
        }
        break;
    }
    cro_target_Battle_copynotification_070b08(&history->records[history->next], entry);
    const unsigned long long division = cro_target_Battle_divideremainder_0001a8(history->next + 1, history->capacity);
    history->next = static_cast<unsigned>(division >> 32);
}

extern "C" void cro_target_Battle_invalid_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copy_0001b0(void *, const void *, unsigned);

// CRO file offset 0x91d04. Initialize the notification header and copy its bounded payload.
extern "C" void battle_fill_queued_notification(EventNotification *entry, unsigned sequence, unsigned mode,
    unsigned kind, const void *payload, unsigned length)
{
    Byte *const header = reinterpret_cast<Byte *>(entry) + 4;
    __schedule_barrier();
    if (length >= 6004)
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    field<Half>(header, 0) = sequence;
    field<Half>(header, 4) = length;
    field<Half>(header, 6) = mode;
    field<Half>(header, 2) = kind;
    cro_target_Battle_copy_0001b0(header + 8, payload, length);
}

// CRO file offset 0x91d8c. Test whether the ring contains a nonempty record with the requested sequence.
extern "C" unsigned battle_has_queued_notification(NotificationHistory *history, unsigned sequence)
{
    for (unsigned index = 0; index < history->capacity; ++index) {
        const unsigned offset = (index * 15 + (index << 5)) << 7;
        const Byte *base = reinterpret_cast<const Byte *>(history->records);
        __schedule_barrier();
        const EventNotification *candidate = reinterpret_cast<const EventNotification *>(base + offset);
        const unsigned first = candidate->sequence;
        const bool occupied = first != 0;
        __nop();
        if (!occupied)
            continue;
        base = reinterpret_cast<const Byte *>(history->records);
        __schedule_barrier();
        candidate = reinterpret_cast<const EventNotification *>(base + offset);
        const bool matches = candidate->sequence == sequence;
        __nop();
        if (!matches)
            continue;
        return &history->records[index] != 0;
    }
    return 0;
}

extern "C" unsigned cro_target_Battle_sharednotificationready_0aa450();
extern "C" void cro_target_Battle_getsharednotification_0608c0(void **);
extern "C" unsigned cro_target_Battle_sharednotificationkind_0964c8(void *);
extern "C" unsigned cro_target_Battle_sharednotificationmode_0964d4(void *);
extern "C" unsigned cro_target_Battle_notificationkind_091c28(const EventNotification *);
extern "C" unsigned cro_target_Battle_notificationmode_091c1c(const EventNotification *);

// CRO file offset 0x91e14. Resolve notification kind, sequence and mode from its local or shared source.
extern "C" void battle_read_queued_notification(void *state, Byte *kind, Half *sequence, Byte *mode)
{
    const Byte *const flag = static_cast<const Byte *>(state) + 12035;
    __schedule_barrier();
    const unsigned flags = *flag;
    if (flags & 0xf0) {
        if (cro_target_Battle_sharednotificationready_0aa450()) {
            void *shared;
            cro_target_Battle_getsharednotification_0608c0(&shared);
            *kind = cro_target_Battle_sharednotificationkind_0964c8(shared);
            *sequence = field<Half>(shared, 0);
            *mode = cro_target_Battle_sharednotificationmode_0964d4(shared);
        } else {
            *kind = 0;
            *sequence = 0;
            *mode = 42;
        }
    } else if (flags & 15) {
        *kind = 0;
        *sequence = 0;
        *mode = 42;
    } else {
        EventNotification *entry = static_cast<EventNotification *>(state);
        *kind = cro_target_Battle_notificationkind_091c28(entry);
        *sequence = entry->sequence;
        *mode = cro_target_Battle_notificationmode_091c1c(entry);
    }
}

struct SceneCounter {
    Byte phase;
    Byte result;
    Byte flags;
    Byte reserved_003;
    Half delay;
    Half current;
    Half selection;
    Half maximum;
    Half progress;
};
struct SceneCounterOwner {
    void *battle;
    Byte reserved_004[2703];
    Byte mode;
    Byte reserved_a94[108];
    void *panel;
    void *secondary;
};
extern "C" void cro_target_Battle_updateslots_08e504(void *);
extern "C" void cro_target_Battle_startfade_08e474(void *);
extern "C" void cro_target_Battle_setcounter_039450(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_startviewtimer_08e46c(void *, unsigned);
extern "C" void cro_target_Battle_finishviewtimer_0dbcd4(void *);
extern "C" void cro_target_Battle_setbattleflag_08e454(void *);
extern "C" unsigned cro_target_Battle_checkfade_039420(void *);
extern "C" unsigned cro_target_Battle_pollcounterpanel_039158(void *);
extern "C" void cro_target_Battle_updatecounterpanel_09ba64(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_finishcounter_0745bc(void *, unsigned);

// CRO file offset 0x91ecc. Advance the scene counter and process its selection, delay and completion.
extern "C" void battle_update_scene_counter(SceneCounterOwner *owner, SceneCounter *counter)
{
    if (owner->mode != 2)
        return;
    const unsigned flags = counter->flags;
    if ((flags & 16) || (flags & 32))
        return;
    if (!counter->maximum)
        return;
    unsigned current_changed = 0;
    void **const panel = &owner->panel;
    if (flags & 8) {
        const unsigned pending = flags & ~8u;
        counter->flags = pending;
        if (pending & 1) {
            if (counter->selection <= counter->progress)
                return;
            const unsigned progress = static_cast<Half>(counter->progress + 1);
            counter->progress = progress;
            if (progress != counter->selection)
                return;
            counter->current = counter->selection;
            if (owner->panel)
                cro_target_Battle_updatecounterpanel_09ba64(owner->panel, counter->selection, counter->selection);
            return;
        }
        if (counter->current < counter->maximum && !counter->phase) {
            const unsigned current = static_cast<Half>(counter->current + 1);
            current_changed = 1;
            counter->current = current;
            if (counter->delay == 0)
                counter->selection = current;
        }
    }
    if (!counter->current || !owner->panel)
        return;
    const unsigned completed = 2;
    if (counter->phase == 0) {
        unsigned selection_changed = 0;
        const unsigned action = cro_target_Battle_pollcounterpanel_039158(owner->panel);
        void **const secondary = &owner->secondary;
        const unsigned wait = 45;
        const unsigned active = 1;
        if (action == 0) {
            if (counter->selection > 1) {
                --counter->selection;
                selection_changed = 1;
            }
            counter->delay = wait;
        } else if (action == 1) {
            if (counter->selection < counter->maximum) {
                ++counter->selection;
                selection_changed = 1;
            }
            counter->delay = wait;
        } else if (action == 2) {
            counter->result = active;
            cro_target_Battle_updateslots_08e504(owner->battle);
            __nop();
            cro_target_Battle_startfade_08e474(owner->panel);
            counter->flags |= 2;
            counter->phase = active;
            counter->delay = 0;
            cro_target_Battle_setcounter_039450(*panel, counter->current, 1);
            cro_target_Battle_startviewtimer_08e46c(owner->secondary, 30);
            __nop();
            cro_target_Battle_finishviewtimer_0dbcd4(*secondary);
            __nop();
            cro_target_Battle_setbattleflag_08e454(owner->battle);
            __nop();
            __nop();
        }
        if (selection_changed | current_changed)
            cro_target_Battle_updatecounterpanel_09ba64(owner->panel, counter->current, counter->selection);
        if (counter->delay) {
            const unsigned delay = static_cast<Half>(counter->delay - 1);
            counter->delay = delay;
            if (!delay) {
                counter->result = completed;
                cro_target_Battle_updateslots_08e504(owner->battle);
                __nop();
                cro_target_Battle_startfade_08e474(owner->panel);
                cro_target_Battle_finishcounter_0745bc(*panel, counter->selection);
                counter->flags |= 2;
                counter->phase = active;
                cro_target_Battle_startviewtimer_08e46c(owner->secondary, 30);
                cro_target_Battle_finishviewtimer_0dbcd4(*secondary);
            }
        }
    } else if (counter->phase == 1) {
        if (cro_target_Battle_checkfade_039420(owner->panel)) {
            counter->phase = completed;
            counter->flags |= 4;
        }
    }
}

struct ModelCommandRange {
    unsigned reserved;
    unsigned start;
    unsigned end;
    unsigned target_group;
};
struct CommandVector {
    float x, y, z;
};
struct SceneCommandModel;
struct SceneCommandModelMethods {
    unsigned reserved[3];
    const CommandVector *(*position)(SceneCommandModel *);
    void (*set_position)(SceneCommandModel *, const CommandVector *);
};
struct SceneCommandModel {
    SceneCommandModelMethods *methods;
    Byte reserved_004[160];
    unsigned component;
    Byte reserved_0a8[48];
    unsigned transform_enabled;
    unsigned transform_property;
    CommandVector translation;
    unsigned reserved_0ec;
    float transform_start;
    float transform_end;
};
struct ModelCommandView;
struct ModelCommandViewMethods {
    unsigned reserved[81];
    void *(*allocator)(ModelCommandView *);
};
struct ModelCommandView {
    ModelCommandViewMethods *methods;
    Byte reserved_004[220];
    void *position_controller;
    Byte reserved_0e4[12];
    SceneCommandModel *slots[4];
    Byte reserved_100[84];
    void *position_targets;
    unsigned reserved_158;
    void *model_targets;
};
extern "C" void cro_target_Battle_readvector_000ee8(void *, CommandVector *, unsigned);
extern "C" void cro_target_Battle_readbyte_000e80(void *, Byte *, unsigned);
extern "C" void cro_target_Battle_readword_0005b0(void *, unsigned *, unsigned);
extern "C" void cro_target_Battle_readfloat_000f18(void *, float *, unsigned);
extern "C" SceneCommandModel **cro_target_Battle_listmodels_06c9e4(void *, unsigned, int *);
extern "C" void **cro_target_Battle_listpositiontargets_06dc18(void *, unsigned, int *);
extern "C" void cro_target_Battle_moveobject_000f78(void *, void *, SceneCommandModel *, const CommandVector *,
    const CommandVector *, unsigned, unsigned);
extern "C" void cro_target_Battle_positionchoice_0696bc(ModelCommandView *, void *, unsigned, unsigned,
    CommandVector *, int, int);

// CRO file offset 0x921a4. Apply an absolute or relative position to each model targeted by the command.
extern "C" void battle_apply_queued_model_position(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    Byte relative;
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    void *const heap = view->methods->allocator(view);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        CommandVector destination = position;
        SceneCommandModel *model = models[index];
        if (relative) {
            const CommandVector *current = model->methods->position(model);
            destination.x += current->x;
            destination.y += current->y;
            destination.z += current->z;
        }
        if (duration) {
            const CommandVector *current = model->methods->position(model);
            cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, current,
                &destination, duration, 0);
        } else {
            CommandVector immediate = destination;
            model->methods->set_position(model, &immediate);
        }
    }
}

// CRO file offset 0x92320. Assign the command's component value to each targeted model.
extern "C" void battle_set_queued_model_component(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    unsigned component;
    cro_target_Battle_readword_0005b0(input, &component, 1);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    int index = 0;
    if (count > 0) {
        const unsigned value = component;
#pragma unroll(0)
        do {
            SceneCommandModel *model = models[index];
            ++index;
            field<volatile unsigned>(model, 164) = value;
        } while (index < count);
    }
}

// CRO file offset 0x9237c. Install the translation and two transition parameters on each targeted model.
extern "C" void battle_set_queued_model_transform(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned property;
    float start, end;
    cro_target_Battle_readword_0005b0(input, &property, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readfloat_000f18(input, &start, 1);
    cro_target_Battle_readfloat_000f18(input, &end, 1);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        SceneCommandModel *model = models[index];
        model->transform_enabled = 1;
        model->transform_property = property;
        model->translation = position;
        model->transform_start = start;
        model->transform_end = end;
    }
}

// CRO file offset 0x9244c. Position a group of choice models using the command's optional offsets.
extern "C" void battle_position_queued_choice_models(void *input, ModelCommandView *view,
    const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned mode;
    Byte first, second;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &first, 1);
    cro_target_Battle_readbyte_000e80(input, &second, 1);
    int count;
    void **models = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, models[index], duration, mode, &position,
            static_cast<signed char>(second), static_cast<signed char>(first));
}

struct NamedCommand {
    char name[32];
};
extern "C" void cro_target_Battle_readname_0011e8(void *, char *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolvemodelkey_07b3f8(ModelCommandView *, unsigned, unsigned);
extern "C" void *cro_target_Battle_readmodelresource_001240(void *, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_getmodelresource_000998(void *);
extern "C" int cro_target_Battle_findmodelentry_001248(void *, const char *);
extern "C" void *cro_target_Battle_getmodelparts_000ed0(void *);

// CRO file offset 0x92528. Bind the resolved resource to a named model part's selected resource slot.
extern "C" void battle_bind_queued_model_resource(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    unsigned key;
    NamedCommand command;
    unsigned slot;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    key = cro_target_Battle_resolvemodelkey_07b3f8(view, key, 0);
    void *resource = cro_target_Battle_readmodelresource_001240(field<void *>(view, 236), 87, key, 0);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *model = targets[index];
        void *model_resource = cro_target_Battle_getmodelresource_000998(model);
        __nop();
        const int entry = cro_target_Battle_findmodelentry_001248(model_resource, command.name);
        if (entry == -1) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            continue;
        }
        void *parts = cro_target_Battle_getmodelparts_000ed0(model);
        Byte *part = field<Byte *>(parts, 232) + entry * 688;
        if (slot >= 3)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        field<void *>(part, 60 + slot * 4) = resource;
    }
}

struct AttachmentTarget;
struct AttachmentTargetMethods {
    unsigned reserved_000[7];
    void (*translate)(AttachmentTarget *, const CommandVector *);
    unsigned reserved_020[19];
    void (*rotate)(AttachmentTarget *, const CommandVector *);
    unsigned reserved_070[15];
    void (*bind)(AttachmentTarget *, void *, const char *, int, int, int);
};
struct AttachmentTarget {
    AttachmentTargetMethods *methods;
};
extern "C" AttachmentTarget **cro_target_Battle_listattachmenttargets_06c8f0(void *, unsigned, int *);
extern "C" void cro_target_Battle_registerattachment_000a50(void *, AttachmentTarget *);
extern "C" void cro_target_Battle_setattachmentlayer_000800(void *, AttachmentTarget *, unsigned);

// CRO file offset 0x92650. Bind or clear model attachments and apply the specified transforms.
extern "C" void battle_bind_queued_model_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    CommandVector translation, rotation;
    volatile CommandVector &initial_translation = translation;
    volatile CommandVector &initial_rotation = rotation;
    initial_translation.x = 0.0f;
    initial_translation.y = 0.0f;
    initial_translation.z = 0.0f;
    initial_rotation.x = 0.0f;
    initial_rotation.y = 0.0f;
    initial_rotation.z = 0.0f;
    unsigned parent_group;
    NamedCommand command;
    Byte type, first, second;
    cro_target_Battle_readword_0005b0(input, &parent_group, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readbyte_000e80(input, &type, 1);
    cro_target_Battle_readbyte_000e80(input, &first, 1);
    cro_target_Battle_readbyte_000e80(input, &second, 1);
    cro_target_Battle_readvector_000ee8(input, &translation, 1);
    cro_target_Battle_readvector_000ee8(input, &rotation, 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    if (parent_group == ~0u) {
        for (int index = 0; index < count; ++index) {
            AttachmentTarget *target = targets[index];
            target->methods->bind(target, 0, 0, 0, 0, 0);
        }
        return;
    }
    int parent_count = 0;
    void **parents = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, parent_group, &parent_count);
    if (count != parent_count) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    for (int index = 0; index < count; ++index) {
        AttachmentTarget *target = targets[index];
        void *parent = parents[index];
        target->methods->bind(target, parent, command.name, static_cast<signed char>(type),
            static_cast<signed char>(first), static_cast<signed char>(second));
        CommandVector value = translation;
        target->methods->translate(target, &value);
        value = rotation;
        target->methods->rotate(target, &value);
        cro_target_Battle_registerattachment_000a50(field<void *>(view, 220), target);
        cro_target_Battle_setattachmentlayer_000800(field<void *>(view, 220), target, field<unsigned>(parent, 136) + 1);
    }
}

typedef const CommandVector *(*CommandVectorQuery)(void *);
typedef void (*CommandVectorSetter)(void *, const CommandVector *);

static __forceinline SceneCommandModel *command_model(ModelCommandView *view, unsigned slot)
{
    return view->slots[slot];
}

static __forceinline CommandVectorQuery command_vector_query(void *model, unsigned offset)
{
    return field<CommandVectorQuery>(field<void *>(model, 0), offset);
}

extern "C" void cro_target_Battle_moveattachment_000dc8(void *, void *, AttachmentTarget *, const CommandVector *,
    const CommandVector *, unsigned, unsigned);

// CRO file offset 0x92878. Reset targeted attachment models' translation with optional interpolation.
extern "C" void battle_reset_queued_attachment_translation(void *, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    void *const heap = view->methods->allocator(view);
    struct { CommandVector position; int count; } work;
    volatile CommandVector &initial = work.position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &work.count);
    for (int index = 0; index < work.count; ++index) {
        AttachmentTarget *target = targets[index];
        if (duration) {
            const CommandVector *current = command_vector_query(target, 24)(target);
            cro_target_Battle_moveattachment_000dc8(view->position_controller, heap, target, current,
                &work.position, duration, 0);
        } else {
            CommandVector immediate;
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&immediate);
            const volatile unsigned *source = reinterpret_cast<const volatile unsigned *>(&work.position);
            copy[0] = source[0];
            copy[1] = source[1];
            copy[2] = source[2];
            target->methods->translate(target, &immediate);
        }
    }
}

extern "C" void cro_target_Battle_animateattachment_0011f0(void *, void *, AttachmentTarget *, unsigned,
    float, float, float, float, unsigned);

// CRO file offset 0x9296c. Dispatch an attachment animation with four scalar parameters and an easing mode.
extern "C" void battle_animate_queued_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    void *const heap = view->methods->allocator(view);
    struct AnimationParameters {
        float from, to, start_turns, end_turns;
        int count;
        unsigned requested_mode;
    } parameters;
    cro_target_Battle_readfloat_000f18(input, &parameters.from, 1);
    cro_target_Battle_readfloat_000f18(input, &parameters.to, 1);
    cro_target_Battle_readfloat_000f18(input, &parameters.start_turns, 1);
    cro_target_Battle_readfloat_000f18(input, &parameters.end_turns, 1);
    cro_target_Battle_readword_0005b0(input, &parameters.requested_mode, 1);
    unsigned mode;
    switch (parameters.requested_mode) {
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
    case 4:
        mode = 4;
        __schedule_barrier();
        break;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        mode = 0;
        break;
    }
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &parameters.count);
    const float degrees = 360.0f;
    for (int index = 0; index < parameters.count; ++index)
        cro_target_Battle_animateattachment_0011f0(view->position_controller, heap, targets[index], duration,
            parameters.from, parameters.to, parameters.start_turns * degrees, parameters.end_turns * degrees, mode);
}

extern "C" unsigned cro_target_Battle_resolvemodelslot_07b448(ModelCommandView *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_comparisonslot_06ae28(ModelCommandView *, unsigned);
extern "C" unsigned cro_target_Battle_mirror_076348(ModelCommandView *, unsigned, unsigned);
extern "C" int cro_target_Battle_modelslotcount_070790(ModelCommandView *, unsigned);
extern "C" void cro_target_Battle_sincos_000868(float *, float *, float);

typedef float (*ModelHeadingQuery)(SceneCommandModel *);

// CRO file offset 0x92ad0. Resolve the selected model slots and apply their relative, rotated or mirrored position.
extern "C" void battle_position_queued_slot_models(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    CommandVector position;
    volatile CommandVector &initial = position;
    const unsigned duration = range->end - range->start;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned slot_key;
    Byte relative, rotate, mirror;
    cro_target_Battle_readword_0005b0(input, &slot_key, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    void *const heap = view->methods->allocator(view);
    const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, 0);
    const unsigned comparison = cro_target_Battle_comparisonslot_06ae28(view, slot_key);
    if (mirror && cro_target_Battle_mirror_076348(view, slot, comparison))
        position.x = -position.x;
    int count = 1;
    if (slot_key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const float heading_scale = 0.7111111283302307f;
    for (int index = 0; index < count; ++index) {
        CommandVector destination = position;
        const unsigned resolved = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, index);
        SceneCommandModel *model = command_model(view, resolved);
        if (rotate) {
            const float heading = field<ModelHeadingQuery>(model->methods, 88)(model);
            const float x = destination.x;
            const float z = destination.z;
            float cosine, sine;
            cro_target_Battle_sincos_000868(&sine, &cosine, -heading * heading_scale);
            destination.x = x * cosine - z * sine;
            destination.z = x * sine + z * cosine;
        }
        if (relative) {
            const CommandVector *origin = model->methods->position(model);
            destination.x += origin->x;
            destination.y += origin->y;
            destination.z += origin->z;
        }
        if (duration) {
            const CommandVector *origin = model->methods->position(model);
            cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, origin,
                &destination, duration, 0);
        } else {
            CommandVector immediate = destination;
            model->methods->set_position(model, &immediate);
        }
    }
}

extern "C" void cro_target_Battle_updateslotduration_075958(ModelCommandView *, Byte, unsigned);

// CRO file offset 0x92d58. Update the duration for all four scene model slots.
extern "C" void battle_update_queued_slot_durations(void *, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    view->methods->allocator(view);
    for (int index = 0; index < 4; ++index)
        cro_target_Battle_updateslotduration_075958(view, static_cast<Byte>(index), duration);
}

typedef unsigned (*ModelActiveQuery)(SceneCommandModel *);
typedef void (*ModelStateSetter)(SceneCommandModel *, int);

// CRO file offset 0x92da0. Apply the command to active models outside the selected formation slots.
extern "C" void battle_update_unselected_model_states(void *input, ModelCommandView *view)
{
    struct Inputs {
        signed char state;
        Byte reserved[3];
        Byte eligible[4];
    } inputs;
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&inputs.state), 1);
    volatile Byte *eligible = inputs.eligible;
    const unsigned disabled = 0;
    const unsigned enabled = 1;
    for (int index = 0; index < 4; ++index) {
        SceneCommandModel *model = command_model(view, static_cast<Byte>(index));
        if (field<ModelActiveQuery>(model->methods, 160)(model))
            eligible[index] = enabled;
        else
            eligible[index] = disabled;
    }
    const unsigned selected = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
    if (selected != 255)
        eligible[selected] = 0;
    const int count = cro_target_Battle_modelslotcount_070790(view, 0);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, index);
        if (slot != 255)
            eligible[slot] = 0;
    }
    for (int index = 0; index < 4; ++index) {
        if (!eligible[index])
            continue;
        SceneCommandModel *model = command_model(view, static_cast<Byte>(index));
        if (model && field<ModelActiveQuery>(model->methods, 160)(model))
            field<ModelStateSetter>(model->methods, 136)(model, inputs.state);
    }
}

// CRO file offset 0x92eb0. Move one secondary model using its current position when the command is relative.
extern "C" void battle_position_queued_secondary_model(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    const unsigned duration = range->end - range->start;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    Byte relative;
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    void *const heap = view->methods->allocator(view);
    SceneCommandModel *model = field<SceneCommandModel *>(view, 272 + group * sizeof(void *));
    if (relative) {
        const CommandVector *origin = model->methods->position(model);
        position.x += origin->x;
        position.y += origin->y;
        position.z += origin->z;
    }
    if (duration) {
        const CommandVector *origin = model->methods->position(model);
        cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, origin,
            &position, duration, 0);
    } else {
        CommandVector immediate = position;
        model->methods->set_position(model, &immediate);
    }
}

extern "C" unsigned cro_target_Battle_resolvesecondarykey_07addc(ModelCommandView *, unsigned, unsigned);
extern "C" void cro_target_Battle_registermodelresource_001230(void *, unsigned, unsigned, void *, void *);

// CRO file offset 0x92fe8. Register both resource keys using the secondary model mapping for the second key.
extern "C" void battle_register_queued_model_keys(void *input, ModelCommandView *view)
{
    unsigned first, second;
    cro_target_Battle_readword_0005b0(input, &first, 1);
    cro_target_Battle_readword_0005b0(input, &second, 1);
    volatile unsigned &saved_first = first;
    saved_first = saved_first;
    second = cro_target_Battle_resolvesecondarykey_07addc(view, second, 0);
    cro_target_Battle_registermodelresource_001230(field<void *>(view, 236), 87, first,
        field<void *>(view, 148), field<void *>(view, 296));
    cro_target_Battle_registermodelresource_001230(field<void *>(view, 236), 87, second,
        field<void *>(view, 148), field<void *>(view, 296));
}

struct FadeDispatchTarget;
struct FadeDispatchTargetMethods {
    unsigned reserved[7];
    unsigned (*ready)(FadeDispatchTarget *);
};
struct FadeDispatchTarget {
    FadeDispatchTargetMethods *methods;
    void *context;
};
struct SceneFadeEntry {
    unsigned reserved;
    void *fade;
};
extern "C" SceneFadeEntry *cro_target_Battle_getfadeentry_000560(void *, unsigned);
extern "C" unsigned *cro_target_Battle_readfadestatus_0dd750(void *);
extern "C" void cro_target_Battle_finishfade_001918(void *);

// CRO file offset 0x9307c. Finish a queued scene fade when its owning view allows it.
extern "C" void battle_finish_queued_scene_fade(void *, FadeDispatchTarget *target)
{
    if (target->methods->ready(target)) {
        SceneFadeEntry *entry = cro_target_Battle_getfadeentry_000560(cro_target_Battle_fademanager_000558(), 2);
        if (entry)
            cro_target_Battle_finishfade_001918(entry->fade);
    } else if (!*cro_target_Battle_readfadestatus_0dd750(target->context)) {
        void *manager = cro_target_Battle_fademanager_000558();
        const unsigned fade_type = 2;
        __schedule_barrier();
        __nop();
        SceneFadeEntry *entry = cro_target_Battle_getfadeentry_000560(manager, fade_type);
        if (entry && entry->fade)
            cro_target_Battle_finishfade_001918(entry->fade);
    }
}

struct QueuedActionModel;
struct QueuedActionMethods {
    unsigned reserved_000[61];
    void (*apply_direction)(QueuedActionModel *, int, unsigned);
    unsigned reserved_0f8[3];
    void (*set_action)(QueuedActionModel *, unsigned);
};
struct QueuedActionModel {
    QueuedActionMethods *methods;
    Byte reserved_004[688];
    unsigned dirty;
    Byte reserved_2b8[48];
    Byte action_active;
    Byte reserved_2e9[58];
    Byte refresh;
    Byte reserved_324[4];
    unsigned action_context;
};
extern "C" QueuedActionModel *cro_target_Battle_getactionmodel_0769b0(ModelCommandView *, unsigned);
extern "C" void cro_target_Battle_refreshobject_0016e0(QueuedActionModel *);
extern "C" void cro_target_Battle_applyobject_0016e8(QueuedActionModel *);
extern "C" unsigned cro_target_Battle_hasmodelaction_001920(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readmodelactionindex_069674(QueuedActionModel *);

// CRO file offset 0x93128. Apply an action and direction to a selected scene model.
extern "C" void battle_apply_queued_model_action(void *input, ModelCommandView *view)
{
    unsigned slot, action;
    Byte direction;
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    cro_target_Battle_readword_0005b0(input, &action, 1);
    cro_target_Battle_readbyte_000e80(input, &direction, 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, slot);
    if (!model)
        return;
    if (model->dirty && model->refresh) {
        cro_target_Battle_refreshobject_0016e0(model);
        cro_target_Battle_applyobject_0016e8(model);
    }
    const unsigned inactive = 0;
    const unsigned active = 1;
    bool applied = false;
    if (action == 10) {
        model->methods->set_action(model, action);
        if (cro_target_Battle_hasmodelaction_001920(cro_target_Battle_getmodelresource_000998(model), 0, 31))
            applied = true;
        else
            action = active;
    }
    if (action == 1) {
        if (model->action_context)
            model->methods->set_action(model, (cro_target_Battle_readmodelactionindex_069674(model) + 1) << 16);
        else
            model->methods->set_action(model, action);
    } else if (action == 15) {
        if (model->action_context)
            model->methods->set_action(model, 0x10001 + (cro_target_Battle_readmodelactionindex_069674(model) << 16));
        else
            model->methods->set_action(model, 4);
    } else if (!applied) {
        model->methods->set_action(model, action);
    }
    if (action == 4)
        direction = inactive;
    model->methods->apply_direction(model, static_cast<signed char>(direction), inactive);
    model->action_active = action == 4 ? active : inactive;
}

struct QueuedFlagNode {
    unsigned reserved_000;
    QueuedFlagNode *next;
    Byte reserved_008[8];
    Byte locked;
    Byte reserved_011[7];
    unsigned flags;
    Byte reserved_01c[31];
    Byte selector;
};
extern "C" QueuedFlagNode cro_address_Battle_093434;

// CRO file offset 0x933f4. Clear the pending flag of every unlocked entry belonging to the specified slot.
extern "C" void battle_clear_queued_slot_flag(unsigned slot)
{
    QueuedFlagNode *entry = cro_address_Battle_093434.next;
    while (entry) {
        if (!entry->locked && entry->selector == slot)
            entry->flags &= ~33554432u;
        entry = entry->next;
    }
}

struct CameraTaskHandle {
    void *manager;
};
struct CameraModelTask {
    ModelCommandView *view;
    int ticks;
    float progress;
    SceneCommandModel *model;
};
extern "C" void cro_target_Battle_updatecamera_07705c(void *);
extern "C" void cro_target_Battle_refreshcamera_076a20(void *);
extern "C" void cro_target_Battle_resolvecameraposition_036b10(ModelCommandView *, CommandVector *, float);
extern "C" void cro_target_Battle_resolvecamerarotation_036bcc(ModelCommandView *, CommandVector *);
extern "C" void cro_target_Battle_removecameratask_000dd0(void *, CameraTaskHandle *);

static __forceinline void clear_command_vector(CommandVector &vector)
{
    volatile CommandVector &fields = vector;
    fields.x = 0.0f;
    fields.y = 0.0f;
    fields.z = 0.0f;
}

// CRO file offset 0x93464. Refresh the camera model's position and rotation until its task expires.
extern "C" void battle_update_queued_camera_model(CameraTaskHandle *handle, CameraModelTask *task)
{
    cro_target_Battle_updatecamera_07705c(field<void *>(task->view, 180));
    cro_target_Battle_refreshcamera_076a20(field<void *>(task->view, 180));
    CommandVector position, rotation;
    clear_command_vector(position);
    clear_command_vector(rotation);
    cro_target_Battle_resolvecameraposition_036b10(task->view, &position, task->progress);
    cro_target_Battle_resolvecamerarotation_036bcc(task->view, &rotation);
    CommandVector immediate = position;
    task->model->methods->set_position(task->model, &immediate);
    field<CommandVectorSetter>(task->model->methods, 96)(task->model, &rotation);
    if (--task->ticks < 0)
        cro_target_Battle_removecameratask_000dd0(handle->manager, handle);
}

struct CameraTrackingTask {
    ModelCommandView *view;
    CommandVector target;
    float height;
    float radius;
    void *direction;
};
extern "C" void cro_target_Battle_lookcamera_07930c(void *, const CommandVector *, const CommandVector *);
typedef void (*CameraDirectionRelease)(void *);

template<bool Reverse>
static __forceinline void update_queued_camera_tracking(CameraTaskHandle *handle, CameraTrackingTask *task)
{
    const CommandVector *direction = command_vector_query(task->direction, 12)(task->direction);
    const float angle = direction->x * 40.7436638f;
    const float radius = task->radius;
    const volatile float zero = 0.0f;
    CommandVector position;
    position.x = zero;
    position.y = task->height;
    position.z = radius;
    float sine, cosine;
    cro_target_Battle_sincos_000868(&sine, &cosine, angle);
    const float x = position.x;
    position.x = x * cosine - radius * sine;
    position.z = x * sine + radius * cosine;
    position.x += task->target.x;
    position.z += task->target.z;
    void *camera = field<void *>(task->view, 180);
    if (Reverse)
        cro_target_Battle_lookcamera_07930c(camera, &position, &task->target);
    else
        cro_target_Battle_lookcamera_07930c(camera, &task->target, &position);
    void *source = task->direction;
    if (field<volatile Byte>(source, 24)) {
        if (source)
            field<CameraDirectionRelease>(field<void *>(source, 0), 4)(source);
        cro_target_Battle_removecameratask_000dd0(handle->manager, handle);
    }
}

// CRO file offset 0x9352c. Track a camera with the specified model-facing position.
extern "C" void battle_update_queued_tracking_target(CameraTaskHandle *handle, CameraTrackingTask *task)
{
    update_queued_camera_tracking<false>(handle, task);
}

// CRO file offset 0x93610. Track a camera with the model-facing position as its origin.
extern "C" void battle_update_queued_tracking_origin(CameraTaskHandle *handle, CameraTrackingTask *task)
{
    update_queued_camera_tracking<true>(handle, task);
}

// CRO file offset 0x936f4. Store the command's three-vector in the camera's cached position.
extern "C" void battle_cache_queued_camera_position(void *input, ModelCommandView *view)
{
    CommandVector vector;
    clear_command_vector(vector);
    cro_target_Battle_readvector_000ee8(input, &vector, 1);
    void *camera = field<void *>(view, 180);
    const unsigned *words = reinterpret_cast<const unsigned *>(&vector);
    field<unsigned>(camera, 132) = words[0];
    field<unsigned>(camera, 136) = words[1];
    field<unsigned>(camera, 140) = words[2];
}

extern "C" void cro_target_Battle_resolvecameraanchor_073f90(ModelCommandView *, unsigned, CommandVector *, CommandVector *);
extern "C" void cro_target_Battle_resetcamera_073b48(ModelCommandView *);
extern "C" void cro_target_Battle_animatecamera_07647c(void *, void *, ModelCommandView *, const CommandVector *,
    const CommandVector *, unsigned, Byte, float, float);

static __forceinline void rotate_queued_camera_offset(CommandVector &offset, float heading)
{
    const float x = offset.x;
    const float z = offset.z;
    float sine, cosine;
    cro_target_Battle_sincos_000868(&sine, &cosine, -0.7111111283302307f * heading);
    offset.x = x * cosine - z * sine;
    offset.z = x * sine + z * cosine;
}

// CRO file offset 0x93744. Resolve camera offsets against a formation anchor and optionally interpolate.
extern "C" void battle_apply_queued_camera_anchor(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    CommandVector position, target;
    clear_command_vector(position);
    clear_command_vector(target);
    unsigned key;
    float roll;
    Byte mirror, rotate;
    unsigned easing;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readvector_000ee8(input, &target, 1);
    cro_target_Battle_readfloat_000f18(input, &roll, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_readword_0005b0(input, &easing, 1);
    CommandVector anchor, orientation;
    clear_command_vector(anchor);
    clear_command_vector(orientation);
    cro_target_Battle_resolvecameraanchor_073f90(view, key, &anchor, &orientation);
    unsigned slot = reinterpret_cast<unsigned>(input);
    if (key == 0)
        slot = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
    else if (key == 1 || key == 2)
        slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    if (mirror && cro_target_Battle_mirror_076348(view, slot, slot)) {
        position.x = -position.x;
        target.x = -target.x;
    }
    if (rotate) {
        rotate_queued_camera_offset(position, orientation.y);
        rotate_queued_camera_offset(target, orientation.y);
    }
    position.x += anchor.x;
    position.y += anchor.y;
    position.z += anchor.z;
    target.x += anchor.x;
    target.y += anchor.y;
    target.z += anchor.z;
    if (duration) {
        void *heap = view->methods->allocator(view);
        cro_target_Battle_animatecamera_07647c(view->position_controller, heap, view, &position, &target,
            duration, static_cast<Byte>(easing), roll, 0.0f);
    } else {
        cro_target_Battle_resetcamera_073b48(view);
        void *camera = field<void *>(view, 180);
        cro_target_Battle_lookcamera_07930c(camera, &position, &target);
        if (roll != 0.0f) {
            field<float>(camera, 96) = roll;
            field<Byte>(camera, 56) = 1;
        }
    }
}

extern "C" void cro_target_Battle_moveattachmentposition_000f78(void *, void *, AttachmentTarget *, const CommandVector *,
    const CommandVector *, unsigned, unsigned);
extern "C" void cro_target_Battle_moveattachmentrotation_001208(void *, void *, AttachmentTarget *, const CommandVector *,
    const CommandVector *, unsigned, unsigned);

template<bool Rotation>
static __forceinline void apply_queued_attachment_vector(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    struct Work {
        CommandVector offset;
        CommandVector destination;
        int count;
        Byte relative;
    } work;
    clear_command_vector(work.offset);
    cro_target_Battle_readvector_000ee8(input, &work.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &work.relative, 1);
    void *const heap = view->methods->allocator(view);
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &work.count);
    const unsigned query_offset = Rotation ? 104 : 12;
    const unsigned setter_offset = Rotation ? 108 : 16;
    for (int index = 0; index < work.count; ++index) {
        AttachmentTarget *target = targets[index];
        volatile unsigned *destination = reinterpret_cast<volatile unsigned *>(&work.destination);
        const volatile unsigned *offset = reinterpret_cast<const volatile unsigned *>(&work.offset);
        destination[0] = offset[0];
        destination[1] = offset[1];
        destination[2] = offset[2];
        if (work.relative) {
            const CommandVector *origin = command_vector_query(target, query_offset)(target);
            work.destination.x += origin->x;
            work.destination.y += origin->y;
            work.destination.z += origin->z;
        }
        if (duration) {
            const CommandVector *origin = command_vector_query(target, query_offset)(target);
            if (Rotation)
                cro_target_Battle_moveattachmentrotation_001208(view->position_controller, heap, target,
                    origin, &work.destination, duration, 0);
            else
                cro_target_Battle_moveattachmentposition_000f78(view->position_controller, heap, target,
                    origin, &work.destination, duration, 0);
        } else {
            CommandVector immediate;
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&immediate);
            copy[0] = destination[0];
            copy[1] = destination[1];
            copy[2] = destination[2];
            field<CommandVectorSetter>(target->methods, setter_offset)(target, &immediate);
        }
    }
}

// CRO file offset 0x93a2c. Apply a relative or absolute position to the targeted attachments.
extern "C" void battle_position_queued_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    apply_queued_attachment_vector<false>(input, view, range);
}

// CRO file offset 0x93ba8. Apply a relative or absolute rotation to the targeted attachments.
extern "C" void battle_rotate_queued_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    apply_queued_attachment_vector<true>(input, view, range);
}

// CRO file offset 0x93d24. Apply a signed model parameter to the selected slot or group.
extern "C" void battle_set_queued_model_parameter(void *input, ModelCommandView *view)
{
    unsigned key;
    signed char value;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&value), 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        typedef void (*Setter)(SceneCommandModel *, int);
        const Setter set = field<Setter>(model->methods, 236);
        __schedule_barrier();
        set(model, value);
    }
}

extern "C" void cro_target_Battle_updateform_073654(SceneCommandModel *);
extern "C" void cro_target_Battle_enqueueform_0736e4(void *, void *, ModelCommandView *, unsigned, unsigned);

// CRO file offset 0x93dc0. Update a model form immediately or queue the paired slot transition.
extern "C" void battle_queue_model_form(void *input, ModelCommandView *view)
{
    unsigned key;
    Byte immediate;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readbyte_000e80(input, &immediate, 1);
    void *heap = view->methods->allocator(view);
    unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, 0);
    if (immediate) {
        cro_target_Battle_updateform_073654(view->slots[slot]);
        return;
    }
    unsigned partner = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    cro_target_Battle_enqueueform_0736e4(field<void *>(view, 232), heap, view, slot, partner);
}

struct ChoiceSetupNode {
    ChoiceSetupNode *previous;
    ChoiceSetupNode *next;
    Byte slot;
};
struct ChoiceSetupList {
    ChoiceSetupNode *sentinel;
    unsigned reserved[3];
    unsigned count;
};
struct ChoiceSetupModel {
    Byte reserved_000[104];
    ChoiceSetupList *first_side;
    ChoiceSetupList *second_side;
};
struct ChoiceSetupInfo {
    signed char category;
    Byte reserved_001[4];
    signed char dimmed;
    Byte reserved_006[22];
    ChoiceSetupModel *model;
};
struct ChoiceSetupHeap {
    unsigned reserved[2];
    void *allocator;
};
struct ChoiceSetupOwner;
struct ChoiceSetupView;
struct ChoiceSetupViewMethods {
    unsigned reserved[21];
    void (*activate)(ChoiceSetupView *);
};
struct ChoiceSetupView {
    ChoiceSetupViewMethods *methods;
    Byte reserved_004[645];
    Byte cancel_enabled;
    Byte reserved_28a[42];
    unsigned color;
};
struct ChoiceSetupAdapter;
struct ChoiceSetupAdapterMethods {
    unsigned reserved[9];
    void (*cancel)(ChoiceSetupAdapter *);
};
struct ChoiceSetupAdapter {
    ChoiceSetupAdapterMethods *methods;
    ChoiceSetupView *view;
};
struct ChoiceSetupLinks {
    ChoiceSetupInfo *info;
    void *context;
    ChoiceSetupHeap *heap;
};
struct ChoiceSetupOwner {
    unsigned reserved_000;
    ChoiceSetupLinks links;
    Byte reserved_010[116];
    ChoiceSetupView *view;
    ChoiceSetupAdapter *adapter;
    unsigned timer;
    Byte reserved_090[2];
    Byte dimmed;
    Byte pending;
};
struct ChoiceSetupSlot {
    unsigned side;
    void *participant;
    void *summary;
};
struct ChoiceSetupArguments {
    unsigned identifier;
    unsigned detail;
    ChoiceSetupOwner *owner;
    void *context;
    unsigned model_identifier;
    unsigned primary;
    unsigned model_category;
    ChoiceSetupSlot slots[4];
    int category;
    Byte mode;
    Byte status;
    Byte has_details;
    Byte padding_053;
    unsigned detail_value;
    Byte detail_flag;
    Byte model_flag;
};
typedef char ChoiceSetupArgumentsSize[sizeof(ChoiceSetupArguments)==92 ? 1 : -1];
extern "C" void cro_target_Battle_fillchoice_069510(ChoiceSetupOwner *, ChoiceSetupArguments *, void *);
extern "C" void *cro_target_Battle_getparticipant_06e914(ChoiceSetupModel *, unsigned);
extern "C" void *cro_target_Battle_getsummary_068328(ChoiceSetupModel *, void *, unsigned);
extern "C" void *cro_target_Battle_allocchoice_000210(unsigned, void *);
extern "C" ChoiceSetupView *cro_target_Battle_constructchoice_0680cc(void *, ChoiceSetupArguments *);
extern "C" void cro_target_Battle_setchoice_067ff0(ChoiceSetupView *, unsigned, unsigned);
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0941cc;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0941d0;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0946a8;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0946ac;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_094a58;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_094a5c;

static __forceinline void clear_choice_setup(ChoiceSetupArguments &args, unsigned empty)
{
    args.primary = empty;
    args.identifier = empty;
    args.owner = 0;
    args.model_category = empty;
    args.mode = empty;
    args.model_flag = empty;
    args.detail = empty;
    args.model_identifier = empty;
    args.context = 0;
    args.status = empty;
    args.detail_flag = empty;
    args.detail_value = empty;
    args.category = empty;
    args.has_details = empty;
    args.slots[0].side = empty;
    args.slots[0].participant = 0;
    args.slots[0].summary = 0;
    args.slots[1].side = empty;
    args.slots[1].participant = 0;
    args.slots[1].summary = 0;
    args.slots[2].side = empty;
    args.slots[2].participant = 0;
    args.slots[2].summary = 0;
    args.slots[3].side = empty;
    args.slots[3].participant = 0;
    args.slots[3].summary = 0;
}

static __forceinline void set_choice_setup_slot(ChoiceSetupOwner *owner, ChoiceSetupModel *model,
    ChoiceSetupSlot &slot, unsigned side, unsigned participant)
{
    slot.participant = cro_target_Battle_getparticipant_06e914(model, participant);
    slot.side = side;
    slot.summary = cro_target_Battle_getsummary_068328(owner->links.info->model, slot.participant, participant);
}

template<unsigned Mode, ChoiceSetupAdapterMethods *BaseMethods, ChoiceSetupAdapterMethods *Methods>
static __forceinline void construct_choice_setup(ChoiceSetupOwner *owner,
    ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    if (!info)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!heap)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupLinks links = {info, context, heap};
    owner->links = links;
    ChoiceSetupModel *model = info->model;
    if (!model)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupArguments args;
    unsigned side = 0;
    __schedule_barrier();
    clear_choice_setup(args, side);
    cro_target_Battle_fillchoice_069510(owner, &args, request_context);
    args.mode = Mode;
    ChoiceSetupList *list = model->first_side;
    if (list->count != (Mode == 1 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 0;
        if (id != 0) {
            if (Mode == 1 && id == 2)
                slot = 1;
            else
                cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    list = model->second_side;
    if (Mode != 2 && list->count != (Mode == 1 || Mode == 3 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    side = 1;
    __schedule_barrier();
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 1;
        if (Mode == 0) {
            if (id != 1)
                cro_target_Battle_invalid_0001b8(0, 0, 0);
            slot = 3;
        } else if (id == 1) {
            if (Mode == 1 || Mode == 3)
                slot = 3;
        } else if (id == 3) {
            slot = 2;
        } else if (Mode == 2 && id == 2) {
            slot = 3;
        } else {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    void *memory = cro_target_Battle_allocchoice_000210(0x474, heap->allocator);
    ChoiceSetupView *view = static_cast<ChoiceSetupView *>(memory);
    if (memory)
        view = cro_target_Battle_constructchoice_0680cc(memory, &args);
    __schedule_barrier();
    owner->view = view;
    if (!view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (Mode == 1)
        owner->view->methods->activate(owner->view);
    ChoiceSetupAdapter *adapter = static_cast<ChoiceSetupAdapter *>(cro_target_Battle_allocchoice_000210(8, heap->allocator));
    if (adapter) {
        ChoiceSetupView *linked_view = owner->view;
        adapter->methods = BaseMethods;
        if (!linked_view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        ChoiceSetupAdapterMethods *const selected_methods = Methods;
        __schedule_barrier();
        ChoiceSetupAdapter initialized = {selected_methods, linked_view};
        *adapter = initialized;
    }
    __schedule_barrier();
    owner->adapter = adapter;
    if (!adapter)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (Mode != 1)
        owner->view->methods->activate(owner->view);
    cro_target_Battle_setchoice_067ff0(owner->view, 0, 0);
}

// CRO file offset 0x93e88. Construct the two-per-side choice view and its input adapter.
extern "C" void battle_construct_double_choice_view(ChoiceSetupOwner *owner,
    ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    construct_choice_setup<1, &cro_address_Battle_0941cc, &cro_address_Battle_0941d0>(
        owner, info, context, heap, request_context);
}

extern "C" unsigned cro_target_Battle_handlechoice_04a79c(ChoiceSetupOwner *, void *, void *, void *, void *);
extern "C" unsigned cro_target_Battle_buttonpressed_0006b0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setchoicephase_04aa64(ChoiceSetupOwner *, unsigned);
extern "C" void cro_target_Battle_setchoicecolor_067fbc(unsigned *, unsigned);

// CRO file offset 0x941d4. Handle common choice input, followed by the enabled cancel action.
extern "C" unsigned battle_handle_double_choice_cancel(ChoiceSetupOwner *owner, void *input,
    void *buttons, void *directions, void *context)
{
    if (!cro_target_Battle_handlechoice_04a79c(owner, input, buttons, directions, context)) {
        if (owner->view->cancel_enabled == 1 && cro_target_Battle_buttonpressed_0006b0(buttons, 32, 0)) {
            owner->adapter->methods->cancel(owner->adapter);
            return 1;
        }
    }
    return 0;
}

// CRO file offset 0x94240. Update choice phase and apply the dimmed-state color on a transition.
extern "C" void battle_update_double_choice_phase(ChoiceSetupOwner *owner, unsigned phase)
{
    cro_target_Battle_setchoicephase_04aa64(owner, phase);
    if (phase == 2) {
        const Byte pending = owner->pending;
        if (pending != 0)
            owner->pending = 0;
    }
    const Byte dimmed = owner->dimmed;
    __schedule_barrier();
    const signed char requested = owner->links.info->dimmed;
    if (dimmed) {
        if (requested == 0) {
            owner->dimmed = requested;
            cro_target_Battle_setchoicecolor_067fbc(&owner->view->color, 255);
            cro_target_Battle_setchoice_067ff0(owner->view, 0, 1);
        }
    } else if (requested != 0) {
        owner->dimmed = requested;
        cro_target_Battle_setchoicecolor_067fbc(&owner->view->color, 128);
        cro_target_Battle_setchoice_067ff0(owner->view, 1, 1);
    }
}

// CRO file offset 0x94394. Construct the one-versus-three choice view and input adapter.
extern "C" void battle_construct_asymmetric_choice_view(ChoiceSetupOwner *owner,
    ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    construct_choice_setup<2, &cro_address_Battle_0946a8, &cro_address_Battle_0946ac>(
        owner, info, context, heap, request_context);
}

// CRO file offset 0x94764. Construct the one-per-side choice view and input adapter.
extern "C" void battle_construct_single_choice_view(ChoiceSetupOwner *owner,
    ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    construct_choice_setup<0, &cro_address_Battle_094a58, &cro_address_Battle_094a5c>(
        owner, info, context, heap, request_context);
}

extern "C" QueuedFlagNode cro_address_Battle_094b74;
extern "C" unsigned cro_target_Battle_queuedfilter_0cec00(QueuedFlagNode *, void *);

// CRO file offset 0x94b14. Mark unlocked matching entries that satisfy the attachment filter.
extern "C" void battle_mark_queued_slot_flag(unsigned slot)
{
    for (QueuedFlagNode *entry = cro_address_Battle_094b74.next; entry; entry = entry->next) {
        if (!entry->locked && entry->selector == slot) {
            if (cro_target_Battle_queuedfilter_0cec00(entry, &field<unsigned>(entry, 28)))
                entry->flags |= 0x02000000;
        }
    }
}

// CRO file offset 0x94b78. Convert the camera angle in degrees into radians and update its state.
extern "C" void battle_set_queued_camera_angle(void *input, ModelCommandView *view)
{
    float angle;
    cro_target_Battle_readfloat_000f18(input, &angle, 1);
    const float pi = 3.1415927410125732421875f;
    const float inverse_degrees = 0.0055555556900799274444580078125f;
    const float degrees = angle;
    __schedule_barrier();
    field<float>(field<void *>(view, 180), 128) = degrees * pi * inverse_degrees;
}

// CRO file offset 0x94bb4. Apply a common position command to each model in the target group.
extern "C" void battle_queue_group_position(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned mode;
    Byte relative, rotate;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, models[index], duration, mode, &position,
            static_cast<signed char>(rotate), static_cast<signed char>(relative));
}

// CRO file offset 0x94c90. Rotate a relative vector by each target's heading and retain it on the model.
extern "C" void battle_set_queued_model_relative_offset(void *input, ModelCommandView *view)
{
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned key;
    Byte mode;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readbyte_000e80(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const float angle_scale = 40.743663787841796875f;
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        field<Byte>(model, 241) = mode;
        const float angle = field<ModelHeadingQuery>(model->methods, 88)(model) * angle_scale;
        const float x = position.x, z = position.z;
        float sine, cosine;
        cro_target_Battle_sincos_000868(&cosine, &sine, angle);
        position.x = x * sine - z * cosine;
        position.z = x * cosine + z * sine;
        volatile CommandVector &destination = field<CommandVector>(model, 244);
        destination.x = position.x;
        destination.y = position.y;
        destination.z = position.z;
    }
}

extern "C" void cro_target_Battle_positionlevel_067f74(void *, void *, ModelCommandView *, void *, unsigned, float);

// CRO file offset 0x94db8. Apply a scalar position transition to the target group.
extern "C" void battle_queue_position_level(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    float level;
    cro_target_Battle_readfloat_000f18(input, &level, 1);
    void *heap = view->methods->allocator(view);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionlevel_067f74(view->position_controller, heap, view, targets[index], duration, level);
}

struct QueuedModelMove {
    Byte slot;
    Byte comparison;
    Byte reserved[2];
    unsigned method;
    CommandVector position;
    unsigned parameters[5];
    Byte flags;
};
extern "C" void cro_target_Battle_modelmove_074128(ModelCommandView *, void *, unsigned, QueuedModelMove *);

// CRO file offset 0x94e4c. Read position and movement options, resolving each model slot before dispatch.
extern "C" void battle_queue_model_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    volatile CommandVector &initial = move.position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

extern "C" void *cro_target_Battle_lookupmodelresource_001928(void *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_modelready_001930(void *, unsigned);
extern "C" void cro_target_Battle_applymodelresource_001708(SceneCommandModel *, void *, unsigned);
extern "C" void cro_target_Battle_enablemodelresource_0009a0(SceneCommandModel *, unsigned, unsigned);

// CRO file offset 0x95360. Apply the requested resource to a group of models, stopping at the first unavailable model.
extern "C" void battle_queue_model_resource(void *input, ModelCommandView *view)
{
    unsigned key, resource, enabled;
    unsigned channel;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &resource, 1);
    cro_target_Battle_readword_0005b0(input, &enabled, 1);
    cro_target_Battle_readword_0005b0(input, &channel, 1);
    if (static_cast<int>(channel) >= 2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        void *handle = cro_target_Battle_lookupmodelresource_001928(field<void *>(view, 236), 87, resource, 0);
        if (channel && !cro_target_Battle_modelready_001930(field<void *>(model, 160), 0)) {
            __nop();
            return;
        }
        cro_target_Battle_applymodelresource_001708(model, handle, channel);
        if (enabled) {
            cro_target_Battle_enablemodelresource_0009a0(model, 1, channel);
            __nop();
            __nop();
        } else {
            cro_target_Battle_enablemodelresource_0009a0(model, 0, channel);
        }
    }
}

extern "C" void cro_target_Battle_setmodelvariant_067f6c(SceneCommandModel *, int);

// CRO file offset 0x954ac. Update each targeted model's variant enable and variant index.
extern "C" void battle_set_queued_model_variant(void *input, ModelCommandView *view)
{
    unsigned key;
    signed char enabled, variant;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&enabled), 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&variant), 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        field<Byte>(model, 222) = enabled;
        if (enabled) {
            cro_target_Battle_setmodelvariant_067f6c(model, static_cast<signed char>(variant));
            __nop();
            __nop();
        } else {
            cro_target_Battle_setmodelvariant_067f6c(model, 0);
        }
    }
}

extern "C" void cro_target_Battle_setmodelrate_001648(SceneCommandModel *, float);

// CRO file offset 0x95584. Apply a floating point parameter to every model in the requested group.
extern "C" void battle_set_queued_model_rate(void *input, ModelCommandView *view)
{
    unsigned key;
    float rate;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readfloat_000f18(input, &rate, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        cro_target_Battle_setmodelrate_001648(view->slots[slot], rate);
    }
}

// CRO file offset 0x95618. Restore the selected models to the inverse of their stored scale.
extern "C" void battle_restore_queued_model_scale(void *input, ModelCommandView *view)
{
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        const Byte *resource = field<Byte *>(model, 160) + 6144;
        __schedule_barrier();
        const float denominator = field<float>(resource, 784);
        __schedule_barrier();
        float scale = 1.0f / denominator;
        typedef void (*Setter)(SceneCommandModel *, float);
        field<Setter>(model->methods, 44)(model, scale);
    }
}

// CRO file offset 0x956c0. Apply a position command to the single indexed model.
extern "C" void battle_queue_indexed_model_position(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    unsigned mode;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    Byte relative, rotate;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_positionchoice_0696bc(view, field<void *>(view, 272 + 4*group), duration, mode, &position,
        static_cast<signed char>(rotate), static_cast<signed char>(relative));
}

extern "C" unsigned cro_target_Battle_resolveposition_07b254(ModelCommandView *, unsigned, unsigned);
extern "C" void cro_target_Battle_queuekey_001230(void *, unsigned, unsigned, unsigned, void *);

// CRO file offset 0x95764. Resolve the input position and enqueue the corresponding resource key.
extern "C" void battle_queue_position_resource_key(void *input, ModelCommandView *view)
{
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    key = cro_target_Battle_resolveposition_07b254(view, key, 0);
    cro_target_Battle_queuekey_001230(field<void *>(view, 236), 87, key,
        field<unsigned>(view, 148), field<void *>(view, 296));
}

extern "C" void cro_target_Battle_setactionrate_001730(QueuedActionModel *, unsigned, float);

// CRO file offset 0x957b4. Change the rate of an active selected model action.
extern "C" void battle_set_queued_action_rate(void *input, ModelCommandView *view)
{
    unsigned key;
    float rate;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readfloat_000f18(input, &rate, 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, key);
    if (model) {
        const unsigned channel = 0;
        __schedule_barrier();
        cro_target_Battle_setactionrate_001730(model, channel, rate);
    }
}

struct NamedMotionVector {
    CommandVector position;
    float scale;
};
struct NamedMotionOrigin {
    float values[4];
};
extern "C" void cro_target_Battle_readmotionorigin_0011b8(NamedMotionOrigin *, void *, const char *, unsigned);
extern "C" void cro_target_Battle_queuenamedmotion_0010f0(void *, void *, void *, const char *,
    unsigned, const NamedMotionOrigin *, const NamedMotionVector *, unsigned);
extern "C" void cro_target_Battle_setnamedmotion_0010e8(void *, const char *, unsigned, const NamedMotionVector *);

// CRO file offset 0x94f8c. Move named model parts to a position and scale over the command duration.
extern "C" void battle_queue_named_model_motion(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    void *heap = view->methods->allocator(view);
    CommandVector position;
    clear_command_vector(position);
    NamedCommand name;
    unsigned selector;
    float scale;
    cro_target_Battle_readname_0011e8(input, name.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &selector, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readfloat_000f18(input, &scale, 1);
    const NamedMotionVector motion = {position, scale};
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    NamedMotionOrigin origin;
    for (int index = 0; index < count; ++index) {
        void *target = targets[index];
        if (duration) {
            cro_target_Battle_readmotionorigin_0011b8(&origin, target, name.name, selector);
            cro_target_Battle_queuenamedmotion_0010f0(view->position_controller, heap, target,
                name.name, selector, &origin, &motion, duration);
        } else {
            cro_target_Battle_setnamedmotion_0010e8(target, name.name, selector, &motion);
            __nop();
            __nop();
        }
    }
}

// CRO file offset 0x950d4. Bind a named attachment to a selected action model, or clear the binding.
extern "C" void battle_bind_queued_action_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    struct AttachmentScratch {
        unsigned reserved_00[3];
        int count;
        unsigned reserved_10;
        signed char second;
        Byte reserved_15[3];
        signed char first;
        Byte reserved_19[7];
        CommandVector translation;
        unsigned key;
        NamedCommand command;
        CommandVector local;
        CommandVector rotation;
        signed char type;
        Byte reserved_69[3];
        unsigned bind;
    } scratch;
    clear_command_vector(scratch.translation);
    clear_command_vector(scratch.rotation);
    cro_target_Battle_readword_0005b0(input, &scratch.bind, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readname_0011e8(input, scratch.command.name, 32, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&scratch.type), 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&scratch.first), 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&scratch.second), 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.translation, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.rotation, 1);
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &scratch.count);
    if (scratch.bind) {
        QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, scratch.key);
        for (int index = 0; index < scratch.count; ++index) {
            AttachmentTarget *target = targets[index];
            target->methods->bind(target, model, scratch.command.name, scratch.type, scratch.first, scratch.second);
            volatile unsigned *value = reinterpret_cast<volatile unsigned *>(&scratch.local);
            value[0] = field<unsigned>(&scratch.translation, 0);
            value[1] = field<unsigned>(&scratch.translation, 4);
            value[2] = field<unsigned>(&scratch.translation, 8);
            target->methods->translate(target, &scratch.local);
            value[0] = field<unsigned>(&scratch.rotation, 0);
            value[1] = field<unsigned>(&scratch.rotation, 4);
            value[2] = field<unsigned>(&scratch.rotation, 8);
            target->methods->rotate(target, &scratch.local);
            cro_target_Battle_registerattachment_000a50(field<void *>(view, 220), target);
            cro_target_Battle_setattachmentlayer_000800(field<void *>(view, 220), target, field<unsigned>(model, 136) + 1);
        }
    } else {
        for (int index = 0; index < scratch.count; ++index) {
            AttachmentTarget *target = targets[index];
            target->methods->bind(target, 0, 0, 0, 0, 0);
        }
    }
}

union MotionDuration {
    unsigned ticks;
    float raw;
};
struct MotionHeadingInterpolator {
    const void *methods;
    float initial_heading;
    float final_heading;
    float current_heading;
    unsigned progress;
    MotionDuration duration;
    Byte complete;
};
struct MotionHeadingPayload {
    void *owner;
    CommandVector origin;
    float height;
    float horizontal_distance;
    MotionHeadingInterpolator *interpolator;
};
struct MotionHeadingPacket {
    Byte reserved[16];
    MotionHeadingPayload *payload;
};
extern "C" const Byte cro_address_Battle_0959e0[];
extern "C" const Byte cro_address_Battle_0959e8[];
extern "C" const Byte cro_address_Battle_0959ec[];
extern "C" const Byte cro_address_Battle_0959f0[];
extern "C" const Byte cro_address_Battle_0959f4[];
extern "C" MotionHeadingPacket *cro_target_Battle_queueheading_000ed8(void *, const Byte *, unsigned, unsigned);
extern "C" float cro_target_Battle_heading_000960(float, float);

template<const Byte *Methods> static __forceinline MotionHeadingInterpolator *make_heading_interpolator(void *heap,
    float heading, float delta, MotionDuration duration)
{
    MotionHeadingInterpolator *motion = static_cast<MotionHeadingInterpolator *>(
        cro_target_Battle_allocchoice_000210(sizeof(MotionHeadingInterpolator), heap));
    if (motion) {
        volatile MotionHeadingInterpolator &fields = *motion;
        const float final_heading = heading + delta;
        fields.initial_heading = heading;
        fields.current_heading = heading;
        const Byte *methods = Methods;
        __schedule_barrier();
        fields.final_heading = final_heading;
        fields.duration.raw = duration.raw;
        fields.progress = 0;
        fields.complete = 0;
        fields.methods = methods;
    }
    return motion;
}

// CRO file offset 0x95808. Enqueue an interpolated heading and horizontal distance for the requested motion mode.
extern "C" void battle_queue_motion_heading(void *queue, void *heap, void *owner, const CommandVector *target,
    const CommandVector *origin, unsigned mode, MotionDuration duration, float delta)
{
    const float dx = target->x - origin->x;
    const float dz = target->z - origin->z;
    const float heading = cro_target_Battle_heading_000960(dx, dz) * -0.02454369328916072845458984375f;
    MotionHeadingPayload *payload = cro_target_Battle_queueheading_000ed8(queue, cro_address_Battle_0959e0, 28, 48)->payload;
    payload->owner = owner;
    volatile unsigned *position = reinterpret_cast<volatile unsigned *>(&payload->origin);
    position[0] = field<unsigned>(origin, 0);
    position[1] = field<unsigned>(origin, 4);
    position[2] = field<unsigned>(origin, 8);
    payload->height = target->y;
    payload->horizontal_distance = __sqrtf(dx * dx + dz * dz);
    if (mode == 0) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959ec>(heap, heading, delta, duration);
    } else if (mode == 1) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959f0>(heap, heading, delta, duration);
    } else if (mode == 2) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959f4>(heap, heading, delta, duration);
    } else if (mode == 3) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959e8>(heap, heading, delta, duration);
    }
}

extern "C" unsigned cro_target_Battle_choiceblocked_06998c(void *);
extern "C" unsigned cro_target_Battle_group_08926c(unsigned);

// CRO file offset 0x95a40. Check that a choice is available and belongs to either supported group.
extern "C" unsigned battle_check_choice_group(void *choice, unsigned group)
{
    if (!cro_target_Battle_choiceblocked_06998c(choice)) {
        const unsigned value = cro_target_Battle_group_08926c(group);
        if (value == 1 || value == 3)
            return 1;
    }
    return 0;
}

extern "C" void *cro_target_Battle_camerapreset_000f20(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setcamerapreset_0731c0(void *, void *, void *, unsigned);
extern "C" void *cro_target_Battle_preparemodel_03f83c(QueuedActionModel *);
extern "C" void cro_target_Battle_refreshmodel_0016c8(void *);
extern "C" unsigned cro_target_Battle_querymodelslot_0737cc(QueuedActionModel *);
extern "C" const Byte cro_address_Battle_095d68[];

struct CameraAnchorRow {
    float x, y, z, offset;
};
struct CameraAnchorRows {
    CameraAnchorRow rows[3];
};
struct CameraAnchorMatrix {
    Byte reserved_000[72];
    CameraAnchorRows transform;
};
extern "C" CameraAnchorRows *cro_target_Battle_initcamerarows_000238(CameraAnchorRows *, const Byte *, unsigned, unsigned);
typedef const CameraAnchorMatrix *(*CameraAnchorQuery)(QueuedActionModel *, const char *);
typedef unsigned (*CameraSlotQuery)(ModelCommandView *, unsigned, unsigned);

// CRO file offset 0x95a78. Set camera presets relative to a named action-model anchor.
extern "C" void battle_set_queued_action_camera_anchor(void *input, ModelCommandView *view)
{
    struct AnchorScratch {
        unsigned reserved_00[4];
        CommandVector offset;
        unsigned second, key;
        unsigned reserved_24[2];
        unsigned first;
        CameraAnchorRows rows;
        NamedCommand name;
        unsigned reserved_80[2];
        Byte mirror;
        Byte reserved_89[3];
        Byte scale;
        Byte reserved_8d[3];
        Byte rotate;
        Byte reserved_91[3];
        Byte refresh;
        Byte reserved_95[7];
    } scratch;
    clear_command_vector(scratch.offset);
    cro_target_Battle_readword_0005b0(input, &scratch.first, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.second, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readname_0011e8(input, scratch.name.name, 32, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.scale, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.rotate, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.refresh, 1);
    scratch.second = cro_target_Battle_resolvesecondarykey_07addc(view, scratch.second, static_cast<unsigned short>(scratch.key));
    void *resource = field<void *>(view, 236);
    void *first_preset = cro_target_Battle_camerapreset_000f20(resource, 87, scratch.first, 0);
    void *second_preset = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, scratch.second, 0);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, scratch.key);
    if (!model)
        return;
    if (scratch.refresh)
        cro_target_Battle_refreshmodel_0016c8(cro_target_Battle_preparemodel_03f83c(model));
    const CameraAnchorMatrix *matrix = field<CameraAnchorQuery>(model->methods, 184)(model, scratch.name.name);
    if (!matrix)
        return;
    unsigned slot = 255;
    if (scratch.key == 4)
        slot = field<Byte>(view, 535);
    else if (scratch.key == 5)
        slot = field<Byte>(view, 534);
    CameraAnchorRows *destination = cro_target_Battle_initcamerarows_000238(&scratch.rows, cro_address_Battle_095d68, 16, 3);
    volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(destination);
    const unsigned *source = reinterpret_cast<const unsigned *>(&matrix->transform);
    copy[0] = source[0];
    copy[1] = source[1];
    copy[2] = source[2];
    copy[3] = source[3];
    copy[4] = source[4];
    copy[5] = source[5];
    copy[6] = source[6];
    copy[7] = source[7];
    copy[8] = source[8];
    copy[9] = source[9];
    copy[10] = source[10];
    copy[11] = source[11];
    const float x = scratch.rows.rows[0].offset + scratch.offset.x;
    const float y = scratch.rows.rows[1].offset + scratch.offset.y;
    const float z = scratch.rows.rows[2].offset + scratch.offset.z;
    cro_target_Battle_setcamerapreset_0731c0(field<void *>(view, 180), first_preset, second_preset, 0);
    CommandVector position = {x, y, z};
    field<CommandVector>(field<void *>(view, 180), 116) = position;
    if (scratch.mirror) {
        unsigned model_slot = cro_target_Battle_querymodelslot_0737cc(model);
        unsigned resolved = field<CameraSlotQuery>(view->methods, 176)(view, model_slot, 0);
        if (cro_target_Battle_mirror_076348(view, resolved, slot)) {
            __nop();
            field<Byte>(field<void *>(view, 180), 144) = 1;
        }
    }
    if (scratch.scale) {
        unsigned factor = field<unsigned>(field<void *>(model, 1612), 52);
        void *camera = field<void *>(view, 180);
        field<unsigned>(camera, 132) = factor;
        field<unsigned>(camera, 136) = factor;
        field<unsigned>(camera, 140) = factor;
    }
    if (scratch.rotate) {
        void *camera = field<void *>(view, 180);
        typedef float (*Heading)(QueuedActionModel *);
        const float angle = -field<Heading>(model->methods, 88)(model);
        __schedule_barrier();
        field<float>(camera, 128) = angle * 3.1415927410125732421875f * 0.0055555556900799274444580078125f;
    }
}

extern "C" void cro_target_Battle_resolvecameramodel_073bb0(ModelCommandView *, const QueuedModelMove *,
    CommandVector *, CommandVector *, CommandVector *, bool);

static __forceinline void interpolate_command_vector(CommandVector &target, const CommandVector &source, float fraction)
{
    target.x = source.x + (target.x - source.x) * fraction;
    target.y = source.y + (target.y - source.y) * fraction;
    target.z = source.z + (target.z - source.z) * fraction;
}

// CRO file offset 0x95d74. Resolve two camera vectors and blend or animate toward the selected model anchor.
extern "C" void battle_queue_camera_model_transition(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    QueuedModelMove move;
    CommandVector position, target;
    clear_command_vector(move.position);
    clear_command_vector(position);
    clear_command_vector(target);
    unsigned key, options;
    float extra;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readvector_000ee8(input, &target, 1);
    cro_target_Battle_readfloat_000f18(input, &extra, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    move.parameters[3] = 0;
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    cro_target_Battle_readword_0005b0(input, &options, 1);
    move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, 0);
    move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
    CommandVector resolved_position, resolved_target, rotation, scale;
    clear_command_vector(resolved_position);
    clear_command_vector(resolved_target);
    clear_command_vector(rotation);
    clear_command_vector(scale);
    move.position = position;
    cro_target_Battle_resolvecameramodel_073bb0(view, &move, &resolved_position, &rotation, &scale, true);
    move.position = target;
    cro_target_Battle_resolvecameramodel_073bb0(view, &move, &resolved_target, &rotation, &scale, true);
    if (move.parameters[0] != 100) {
        const float fraction = static_cast<int>(move.parameters[0]) * 0.01f;
        void *camera = field<void *>(view, 180);
        interpolate_command_vector(resolved_position, field<CommandVector>(camera, 60), fraction);
        interpolate_command_vector(resolved_target, field<CommandVector>(camera, 72), fraction);
    }
    if (duration) {
        void *heap = view->methods->allocator(view);
        cro_target_Battle_animatecamera_07647c(view->position_controller, heap, view, &resolved_position,
            &resolved_target, duration, static_cast<Byte>(options), extra, 0.0f);
    } else {
        cro_target_Battle_resetcamera_073b48(view);
        void *camera = field<void *>(view, 180);
        cro_target_Battle_lookcamera_07930c(camera, &resolved_position, &resolved_target);
        if (extra != 0.0f) {
            field<float>(field<void *>(view, 180), 96) = extra;
            field<Byte>(field<void *>(view, 180), 56) = 1;
        }
    }
}

// CRO file offset 0x96094. Rotate a selected model's relative offset by its current heading.
extern "C" void battle_set_queued_action_relative_offset(void *input, ModelCommandView *view)
{
    struct RelativeOffsetScratch {
        unsigned reserved_00[3];
        unsigned key;
        float cosine, sine;
        CommandVector position;
        Byte mode;
        Byte reserved_25[7];
    } scratch;
    clear_command_vector(scratch.position);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mode, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.position, 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, scratch.key);
    field<Byte>(model, 816) = scratch.mode;
    typedef float (*Heading)(QueuedActionModel *);
    const float angle = field<Heading>(model->methods, 88)(model) * 40.743663787841796875f;
    const float x = scratch.position.x, z = scratch.position.z;
    cro_target_Battle_sincos_000868(&scratch.cosine, &scratch.sine, angle);
    scratch.position.z = x * scratch.cosine + z * scratch.sine;
    field<float>(model, 820) = x * scratch.sine - z * scratch.cosine;
    field<unsigned>(model, 824) = field<unsigned>(&scratch.position, 4);
    field<unsigned>(model, 828) = field<unsigned>(&scratch.position, 8);
}

// CRO file offset 0x9616c. Apply a scalar action parameter to all named position targets.
extern "C" void battle_set_queued_position_parameter(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    float value;
    unsigned mode;
    cro_target_Battle_readfloat_000f18(input, &value, 1);
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *target = targets[index];
        typedef void (*Setter)(void *, unsigned, float);
        field<Setter>(field<void *>(target, 0), 248)(target, mode, value);
    }
}

// CRO file offset 0x961f0. Apply a position command to all attachments in the requested group.
extern "C" void battle_queue_attachment_group_position(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    CommandVector position;
    clear_command_vector(position);
    unsigned mode;
    signed char relative, rotate;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&relative), 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&rotate), 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, targets[index], duration, mode, &position, rotate, relative);
}

extern "C" void cro_target_Battle_setmodelstate_06d254(SceneCommandModel *, int);
extern "C" void cro_target_Battle_clearmodelstate_04686c(SceneCommandModel *);

// CRO file offset 0x962cc. Select or clear the stored model state for the requested slots.
extern "C" void battle_set_queued_model_state(void *input, ModelCommandView *view)
{
    unsigned key, enabled;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &enabled, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const Byte *state = reinterpret_cast<const Byte *>(view) + 512;
    __schedule_barrier();
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        if (enabled) {
            cro_target_Battle_setmodelstate_06d254(model, field<signed char>(state, 212));
            __nop();
            __nop();
        } else {
            __nop();
            cro_target_Battle_clearmodelstate_04686c(model);
        }
    }
}

struct QueuedRuleDetail {
    unsigned data[2];
};
extern "C" unsigned cro_target_Battle_hasrule_0907fc(void *, unsigned);
extern "C" void cro_target_Battle_readruledetail_08db38(QueuedRuleDetail *, void *, unsigned);
extern "C" unsigned cro_target_Battle_ruledetail_08daec(const QueuedRuleDetail *);
extern "C" unsigned cro_target_Battle_rulealternate_0412f8(const QueuedRuleDetail *);
extern "C" unsigned cro_target_Battle_getglobalrule_085a08(unsigned);
extern "C" void cro_target_Battle_setglobalrule_080b94(unsigned, unsigned);

// CRO file offset 0x963d8. Update shared rule flags for the participant's active rule records.
extern "C" void battle_update_queued_rule_flags(void *participant)
{
    if (cro_target_Battle_hasrule_0907fc(participant, 17)) {
        QueuedRuleDetail detail;
        cro_target_Battle_readruledetail_08db38(&detail, participant, 17);
        QueuedRuleDetail copied = detail;
        const Byte value = cro_target_Battle_ruledetail_08daec(&copied);
        if (value == static_cast<Byte>(cro_target_Battle_getglobalrule_085a08(24))) {
            const unsigned flag = cro_target_Battle_rulealternate_0412f8(&copied) ? 81 : 80;
            cro_target_Battle_setglobalrule_080b94(flag, 1);
        }
    }
    if (cro_target_Battle_hasrule_0907fc(participant, 21) && cro_target_Battle_getglobalrule_085a08(25) == 4)
        cro_target_Battle_setglobalrule_080b94(80, 1);
    if (cro_target_Battle_hasrule_0907fc(participant, 32) && cro_target_Battle_getglobalrule_085a08(25) == 4)
        cro_target_Battle_setglobalrule_080b94(80, 1);
}

// CRO file offset 0x964e0. Select two camera presets and the direct camera offset.
extern "C" void battle_set_queued_camera_presets(void *input, ModelCommandView *view)
{
    CommandVector position;
    clear_command_vector(position);
    unsigned first, second;
    Byte mirror;
    cro_target_Battle_readword_0005b0(input, &first, 1);
    cro_target_Battle_readword_0005b0(input, &second, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    second = cro_target_Battle_resolvesecondarykey_07addc(view, second, 0);
    void *primary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, first, 0);
    void *secondary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, second, 0);
    cro_target_Battle_setcamerapreset_0731c0(field<void *>(view, 180), primary, secondary, 0);
    volatile unsigned *destination = &field<unsigned>(field<void *>(view, 180), 116);
    destination[0] = field<unsigned>(&position, 0);
    destination[1] = field<unsigned>(&position, 4);
    destination[2] = field<unsigned>(&position, 8);
    field<Byte>(field<void *>(view, 180), 144) = mirror;
}

// CRO file offset 0x965dc. Apply a model-relative movement request to every target in the model group.
extern "C" void battle_queue_group_model_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    clear_command_vector(move.position);
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    SceneCommandModel **targets = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        SceneCommandModel *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

// CRO file offset 0x9671c. Apply a scalar transition to every attachment in the requested group.
extern "C" void battle_queue_attachment_position_level(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    float level;
    cro_target_Battle_readfloat_000f18(input, &level, 1);
    void *heap = view->methods->allocator(view);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionlevel_067f74(view->position_controller, heap, view, targets[index], duration, level);
}

// CRO file offset 0x967b0. Apply a movement relative to a second selected model group.
extern "C" void battle_queue_paired_model_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    struct PairedMoveScratch {
        unsigned reserved_00[2];
        unsigned reference_key, target_key;
        QueuedModelMove move;
        unsigned reserved_3c[4];
    } scratch;
    clear_command_vector(scratch.move.position);
    cro_target_Battle_readword_0005b0(input, &scratch.target_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.reference_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.move.position, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[1], 1);
    scratch.move.parameters[2] = 0;
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.move.flags, 1);
    int count = 1;
    if (scratch.reference_key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        scratch.move.slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.reference_key, index);
        scratch.move.comparison = cro_target_Battle_comparisonslot_06ae28(view, scratch.reference_key);
        unsigned target = cro_target_Battle_resolvemodelslot_07b448(view, scratch.target_key, index);
        cro_target_Battle_modelmove_074128(view, view->slots[target], duration, &scratch.move);
    }
}

extern "C" void cro_target_Battle_resolvemodelangles_074a8c(ModelCommandView *, const CommandVector *,
    const CommandVector *, CommandVector *, unsigned);
extern "C" void cro_target_Battle_animatequeuedrotation_000f28(void *, void *, SceneCommandModel *,
    const CommandVector *, const CommandVector *, unsigned, unsigned);

// CRO file offset 0x96910. Face each selected model toward a formation anchor with an optional offset.
extern "C" void battle_queue_model_anchor_rotation(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    struct RotationScratch {
        float cosine, sine;
        CommandVector offset, anchor;
        unsigned anchor_key;
        void *heap;
        unsigned reserved_2c;
        float heading;
        unsigned key;
        unsigned reserved_38;
        CommandVector target, orientation;
        unsigned reserved_54;
        Byte rotate;
        Byte reserved_59[3];
        Byte mirror;
        Byte reserved_5d[3];
        CommandVector initial;
    } scratch;
    clear_command_vector(scratch.offset);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.anchor_key, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.rotate, 1);
    cro_target_Battle_readfloat_000f18(input, &scratch.heading, 1);
    scratch.heap = view->methods->allocator(view);
    int count = 1;
    if (scratch.key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    clear_command_vector(scratch.anchor);
    clear_command_vector(scratch.orientation);
    cro_target_Battle_resolvecameraanchor_073f90(view, scratch.anchor_key, &scratch.anchor, &scratch.orientation);
    unsigned anchor_slot = reinterpret_cast<unsigned>(input);
    if (scratch.anchor_key == 0) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
        __nop();
    } else if (scratch.anchor_key == 1 || scratch.anchor_key == 2) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    }
    if (scratch.mirror && cro_target_Battle_mirror_076348(view, anchor_slot, anchor_slot)) {
        scratch.offset.x = -scratch.offset.x;
    }
    if (scratch.rotate) {
        const float x = scratch.offset.x, z = scratch.offset.z;
        const float angle = -(0.7111111283302307f * scratch.orientation.y);
        cro_target_Battle_sincos_000868(&scratch.sine, &scratch.cosine, angle);
        scratch.offset.x = x * scratch.cosine - z * scratch.sine;
        scratch.offset.z = x * scratch.sine + z * scratch.cosine;
    }
    scratch.anchor.x += scratch.offset.x;
    scratch.anchor.y += scratch.offset.y;
    scratch.anchor.z += scratch.offset.z;
    const unsigned positive_half_turn = 0x43340000u;
    const unsigned negative_half_turn = positive_half_turn | (positive_half_turn << 13);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.key, index);
        SceneCommandModel *model = view->slots[slot];
        clear_command_vector(scratch.target);
        typedef const CommandVector *(*Query)(SceneCommandModel *);
        const CommandVector *rotation = field<Query>(model->methods, 84)(model);
        volatile unsigned *initial = reinterpret_cast<volatile unsigned *>(&scratch.initial);
        initial[0] = field<unsigned>(rotation, 0);
        initial[1] = field<unsigned>(rotation, 4);
        initial[2] = field<unsigned>(rotation, 8);
        const CommandVector *position = model->methods->position(model);
        cro_target_Battle_resolvemodelangles_074a8c(view, position, &scratch.anchor, &scratch.target, 0);
        scratch.target.y += scratch.heading;
        union RotationDifference {
            float value;
            int signed_bits;
            unsigned unsigned_bits;
        } delta = {scratch.target.y - scratch.initial.y};
        if (delta.signed_bits > static_cast<int>(positive_half_turn))
            scratch.target.y -= 360.0f;
        delta.value = scratch.target.y - scratch.initial.y;
        if (delta.unsigned_bits > negative_half_turn)
            scratch.target.y += 360.0f;
        if (duration) {
            cro_target_Battle_animatequeuedrotation_000f28(view->position_controller, scratch.heap, model,
                &scratch.initial, &scratch.target, duration, 0);
        } else {
            typedef void (*Setter)(SceneCommandModel *, const CommandVector *);
            field<Setter>(model->methods, 96)(model, &scratch.target);
        }
    }
}

// CRO file offset 0x96c2c. Apply a basic model-relative move to the indexed model.
extern "C" void battle_queue_indexed_model_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    clear_command_vector(move.position);
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    move.parameters[1] = 0;
    move.parameters[2] = 0;
    move.parameters[3] = 0;
    move.parameters[4] = 0;
    move.flags = 0;
    move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, 0);
    move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
    cro_target_Battle_modelmove_074128(view, field<void *>(view, 272 + 4*group), duration, &move);
}

extern "C" void cro_target_Battle_seekcommand_0005a0(void *, unsigned, unsigned);

// CRO file offset 0x96d00. Select the paired command offset and value for the current scene variant.
extern "C" void battle_select_queued_command_variant(void *input, ModelCommandView *view)
{
    struct PairedValues {
        unsigned offsets[6];
        unsigned values[6];
    } entries;
    unsigned *values = entries.values;
    unsigned *offsets = entries.offsets;
    __schedule_barrier();
    for (int index = 0; index < 6; ++index) {
        cro_target_Battle_readword_0005b0(input, &offsets[index], 1);
        cro_target_Battle_readword_0005b0(input, &values[index], 1);
    }
    Byte *variant = reinterpret_cast<Byte *>(view) + 612;
    unsigned offset = offsets[variant[5]];
    if (offset)
        cro_target_Battle_seekcommand_0005a0(input, offset, 1);
    field<unsigned>(input, 16) = values[variant[5]];
}

extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0970e0;
extern "C" ChoiceSetupAdapterMethods cro_address_Battle_0970e4;

// CRO file offset 0x96db8. Construct the one-versus-two choice view and input adapter.
extern "C" void battle_construct_triple_choice_view(ChoiceSetupOwner *owner,
    ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    construct_choice_setup<3, &cro_address_Battle_0970e0, &cro_address_Battle_0970e4>(
        owner, info, context, heap, request_context);
}

// CRO file offset 0x9719c. Apply a model-relative movement request to an attachment group.
extern "C" void battle_queue_attachment_group_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    clear_command_vector(move.position);
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index) {
        AttachmentTarget *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

// CRO file offset 0x97300. Set a scalar parameter on the selected action model.
extern "C" void battle_set_queued_action_parameter(void *input, ModelCommandView *view)
{
    unsigned key;
    float value;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readfloat_000f18(input, &value, 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, key);
    if (model) {
        typedef void (*Setter)(QueuedActionModel *, unsigned, float);
        field<Setter>(model->methods, 248)(model, 0, value);
    }
}

extern "C" const Byte cro_address_Battle_097538[];

// CRO file offset 0x9735c. Move attachments to their paired model's named anchor, falling back to model position.
extern "C" void battle_queue_attachment_anchor_motion(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    struct AnchorMotionScratch {
        unsigned reserved_00;
        CommandVector position;
        unsigned reserved_14;
        int count;
        CameraAnchorRows rows;
        void *heap;
        unsigned reserved_50[2];
        unsigned parent_group;
        NamedCommand name;
        unsigned reserved_7c[4];
    } scratch;
    scratch.heap = view->methods->allocator(view);
    cro_target_Battle_readword_0005b0(input, &scratch.parent_group, 1);
    cro_target_Battle_readname_0011e8(input, scratch.name.name, 32, 1);
    AttachmentTarget **attachments = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &scratch.count);
    void **parents = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, scratch.parent_group, &scratch.count);
    for (int index = 0; index < scratch.count; ++index) {
        void *parent = parents[index];
        AttachmentTarget *attachment = attachments[index];
        clear_command_vector(scratch.position);
        typedef const CameraAnchorMatrix *(*Query)(void *, const char *);
        const CameraAnchorMatrix *matrix = field<Query>(field<void *>(parent, 0), 184)(parent, scratch.name.name);
        if (matrix) {
            CameraAnchorRows *destination = cro_target_Battle_initcamerarows_000238(&scratch.rows, cro_address_Battle_097538, 16, 3);
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(destination);
            const unsigned *source = reinterpret_cast<const unsigned *>(&matrix->transform);
            copy[0] = source[0];
            copy[1] = source[1];
            copy[2] = source[2];
            copy[3] = source[3];
            __schedule_barrier();
            copy[4] = source[4];
            copy[5] = source[5];
            copy[6] = source[6];
            copy[7] = source[7];
            __schedule_barrier();
            copy[8] = source[8];
            copy[9] = source[9];
            copy[10] = source[10];
            copy[11] = source[11];
            struct AnchorWords { unsigned x, y, z; };
            AnchorWords anchor = {field<unsigned>(&scratch.rows, 12), field<unsigned>(&scratch.rows, 28), field<unsigned>(&scratch.rows, 44)};
            *reinterpret_cast<AnchorWords *>(&scratch.position) = anchor;
        } else {
            const CommandVector *anchor = command_vector_query(parent, 12)(parent);
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&scratch.position);
            copy[0] = field<unsigned>(anchor, 0);
            copy[1] = field<unsigned>(anchor, 4);
            copy[2] = field<unsigned>(anchor, 8);
        }
        const CommandVector *current = command_vector_query(attachment, 12)(attachment);
        cro_target_Battle_moveattachmentposition_000f78(view->position_controller, scratch.heap, attachment,
            current, &scratch.position, duration, 0);
    }
}

extern "C" unsigned cro_target_Battle_modelanimationgroup_07b420(SceneCommandModel *);

// CRO file offset 0x9753c. Select a resource per model animation group and apply its requested channel.
extern "C" void battle_queue_model_group_resource(void *input, ModelCommandView *view)
{
    unsigned key, resources[4], enabled, channel;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &resources[0], 1);
    cro_target_Battle_readword_0005b0(input, &resources[1], 1);
    cro_target_Battle_readword_0005b0(input, &resources[2], 1);
    cro_target_Battle_readword_0005b0(input, &resources[3], 1);
    cro_target_Battle_readword_0005b0(input, &enabled, 1);
    cro_target_Battle_readword_0005b0(input, &channel, 1);
    if (static_cast<int>(channel) >= 2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        unsigned group = cro_target_Battle_modelanimationgroup_07b420(model);
        void *handle = cro_target_Battle_lookupmodelresource_001928(field<void *>(view, 236), 87, resources[group], 0);
        if (channel && !cro_target_Battle_modelready_001930(field<void *>(model, 160), 0)) {
            __nop();
            return;
        }
        cro_target_Battle_applymodelresource_001708(model, handle, channel);
        if (enabled) {
            cro_target_Battle_enablemodelresource_0009a0(model, 1, channel);
            __nop();
            __nop();
        } else {
            cro_target_Battle_enablemodelresource_0009a0(model, 0, channel);
        }
    }
}

// CRO file offset 0x976c8. Clear a selected resource channel on all resolved model slots.
extern "C" void battle_clear_queued_model_resource(void *input, ModelCommandView *view)
{
    unsigned key, channel;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &channel, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        cro_target_Battle_applymodelresource_001708(view->slots[slot], 0, channel);
    }
}

extern "C" unsigned cro_target_Battle_targetunavailable_0915d0(void *, unsigned);
extern "C" unsigned cro_target_Battle_shareformationside_092144(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_movecategory_0003b8(unsigned);
extern "C" unsigned cro_target_Battle_moveproperty_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_testglobalrule_080b94(unsigned, unsigned);
extern "C" void cro_target_Battle_enqueuecondition_01cb10(void *, unsigned, unsigned);

// CRO file offset 0x977a0. Queue the conditional move event for an eligible opposing target.
extern "C" void battle_queue_conditional_move_event(void *, void *context, unsigned target)
{
    if (cro_target_Battle_targetunavailable_0915d0(context, target))
        return;
    const Byte slot = cro_target_Battle_getglobalrule_085a08(2);
    if (cro_target_Battle_shareformationside_092144(field<void *>(context, 4), slot, target))
        return;
    const unsigned short move = cro_target_Battle_getglobalrule_085a08(18);
    if (cro_target_Battle_movecategory_0003b8(move) != 11)
        return;
    if (!cro_target_Battle_moveproperty_0001f0(move, 4))
        return;
    if (cro_target_Battle_testglobalrule_080b94(38, 25))
        cro_target_Battle_enqueuecondition_01cb10(context, target, slot);
}

extern "C" unsigned cro_target_Battle_hasmodelpart_001168(void *, unsigned);
extern "C" float cro_target_Battle_readadjustedscale_073a6c(SceneCommandModel *);

// CRO file offset 0x97868. Select camera presets and scale from a paired formation's model variants.
extern "C" void battle_select_queued_paired_camera(void *input, ModelCommandView *view)
{
    struct CameraPairScratch {
        QueuedModelMove move;
        unsigned first, first_key, second_key;
        CommandVector position, scaling, rotation;
        float model_scale, other_scale;
        unsigned presets[3];
    } scratch;
    clear_command_vector(scratch.move.position);
    cro_target_Battle_readword_0005b0(input, &scratch.first, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[0], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[1], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[2], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.first_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.second_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.move.position, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[1], 1);
    scratch.move.parameters[2] = 0;
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[4], 1);
    scratch.move.parameters[3] = scratch.move.parameters[4];
    cro_target_Battle_readbyte_000e80(input, &scratch.move.flags, 1);
    unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.first_key, 0);
    unsigned partner = cro_target_Battle_resolvemodelslot_07b448(view, scratch.second_key, 0);
    SceneCommandModel *model = view->slots[slot];
    SceneCommandModel *other = view->slots[partner];
    unsigned preset = 1;
    if (cro_target_Battle_hasmodelpart_001168(field<void *>(model, 160), 3)) {
        if (!cro_target_Battle_hasmodelpart_001168(field<void *>(other, 160), 3))
            preset = 2;
    } else {
        if (cro_target_Battle_hasmodelpart_001168(field<void *>(other, 160), 3))
            preset = 0;
    }
    scratch.model_scale = cro_target_Battle_readadjustedscale_073a6c(model);
    scratch.other_scale = cro_target_Battle_readadjustedscale_073a6c(other);
    const float scale = scratch.model_scale > scratch.other_scale ? scratch.model_scale : scratch.other_scale;
    scratch.move.parameters[0] = 0;
    scratch.move.slot = slot;
    scratch.move.comparison = slot;
    scratch.presets[preset] = cro_target_Battle_resolvesecondarykey_07addc(view, scratch.presets[preset], 0);
    clear_command_vector(scratch.position);
    clear_command_vector(scratch.rotation);
    clear_command_vector(scratch.scaling);
    cro_target_Battle_resolvecameramodel_073bb0(view, &scratch.move, &scratch.position, &scratch.rotation, &scratch.scaling, true);
    void *primary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, scratch.first, 0);
    void *secondary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, scratch.presets[preset], 0);
    cro_target_Battle_setcamerapreset_0731c0(field<void *>(view, 180), primary, secondary, 0);
    volatile unsigned *destination = &field<unsigned>(field<void *>(view, 180), 116);
    destination[0] = field<unsigned>(&scratch.position, 0);
    destination[1] = field<unsigned>(&scratch.position, 4);
    destination[2] = field<unsigned>(&scratch.position, 8);
    if (scratch.move.parameters[1]) {
        void *camera = field<void *>(view, 180);
        field<Byte>(camera, 144) = cro_target_Battle_mirror_076348(view, scratch.move.slot, scratch.move.comparison);
    }
    void *camera = field<void *>(view, 180);
    field<float>(camera, 128) = scratch.rotation.y * -0.0174532942473888397216796875f;
    CommandVector final_scale = {scale, scale, scale};
    field<CommandVector>(field<void *>(view, 180), 132) = final_scale;
    cro_target_Battle_resetcamera_073b48(view);
}

extern "C" unsigned cro_target_Battle_resolvepairedresource_07b22c(ModelCommandView *, unsigned, unsigned);

// CRO file offset 0x97b54. Bind the paired resource key to a named component on each target.
extern "C" void battle_bind_queued_paired_model_resource(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    unsigned key, variant, slot;
    NamedCommand command;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &variant, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    key = cro_target_Battle_resolvepairedresource_07b22c(view, key, variant);
    void *resource = cro_target_Battle_readmodelresource_001240(field<void *>(view, 236), 87, key, 0);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *model = targets[index];
        void *model_resource = cro_target_Battle_getmodelresource_000998(model);
        __nop();
        int entry = cro_target_Battle_findmodelentry_001248(model_resource, command.name);
        if (entry != -1) {
            void *parts = cro_target_Battle_getmodelparts_000ed0(model);
            Byte *part = field<Byte *>(parts, 232) + entry * 688;
            if (slot >= 3)
                cro_target_Battle_assert_000188(0, 0, 0, 0);
            field<void *>(part, 60 + slot * 4) = resource;
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    }
}

// CRO file offset 0x97c88. Bind a camera resource to a selected action and reset its direction state.
extern "C" void battle_bind_queued_action_camera(void *input, ModelCommandView *view)
{
    unsigned key, resource, direction_word;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &resource, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&direction_word), 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, key);
    if (model) {
        void *handle = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, resource, 0);
        typedef void (*Bind)(QueuedActionModel *, void *, void *);
        const Bind bind = field<Bind>(model->methods, 268);
        __schedule_barrier();
        bind(model, handle, field<void *>(view, 104));
        model->refresh = 1;
        model->methods->apply_direction(model, field<signed char>(&direction_word, 0), 0);
        model->action_active = 0;
    }
}

struct QueuedResourceRegistry {
    unsigned first;
    unsigned short keys[96];
    Byte reserved_0c4[1152];
    Byte marked[96];
};
extern "C" QueuedResourceRegistry cro_address_Battle_097dc4;

// CRO file offset 0x97d34. Mark a known resource registry entry.
extern "C" void battle_mark_queued_registry_key(unsigned key)
{
    if (key == 0 || key == 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        __nop();
        __nop();
    }
    QueuedResourceRegistry *registry = &cro_address_Battle_097dc4;
    int index = registry->first;
    for (;;) {
        if (static_cast<unsigned>(index) >= 96 || registry->keys[index] == 0) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            index = -1;
            break;
        }
        if (registry->keys[index] == key)
            break;
        ++index;
    }
    if (index >= 0)
        registry->marked[index] = 1;
}

extern "C" unsigned cro_target_Battle_rankcount_001260(unsigned);
extern "C" unsigned cro_target_Battle_rankeffect_001268(unsigned, unsigned, int *);

// CRO file offset 0x97dc8. Check that a status move has one or more nonnegative rank effects.
extern "C" unsigned battle_check_queued_positive_rank_effects(unsigned move)
{
    if (cro_target_Battle_movecategory_0003b8(move) != 2)
        return 0;
    const unsigned count = cro_target_Battle_rankcount_001260(move);
    if (!count)
        return 0;
    for (unsigned index = 0; index < count; ++index) {
        int amount;
        cro_target_Battle_rankeffect_001268(move, index, &amount);
        if (amount < 0)
            return 0;
    }
    return 1;
}

// CRO file offset 0x97e2c. Bind a selected action resource and reset the model direction state.
extern "C" void battle_bind_queued_action_resource(void *input, ModelCommandView *view)
{
    unsigned key, resource, direction_word;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &resource, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&direction_word), 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, key);
    if (model) {
        void *handle = cro_target_Battle_lookupmodelresource_001928(field<void *>(view, 236), 87, resource, 0);
        typedef void (*Bind)(QueuedActionModel *, void *, unsigned);
        const Bind bind = field<Bind>(model->methods, 264);
        __schedule_barrier();
        bind(model, handle, 0);
        model->methods->apply_direction(model, field<signed char>(&direction_word, 0), 0);
        model->action_active = 0;
    }
}

struct QueuedPowerInput {
    unsigned reserved;
    unsigned attacker;
    unsigned multiplier;
    unsigned first;
    unsigned second;
    unsigned level;
    unsigned defender;
    signed char full;
    Byte half;
    Byte boost;
    Byte reduce;
    Byte unscaled;
};
struct QueuedPowerResult {
    unsigned value;
    Byte reduced;
    Byte adjusted;
};
extern "C" unsigned cro_target_Battle_roundfixed_082d6c(unsigned, unsigned);

// CRO file offset 0x97ed0. Compute a rounded scale-dependent value and apply the active modifiers.
extern "C" void battle_calculate_queued_power(const QueuedPowerInput *input, QueuedPowerResult *result)
{
    result->value = 0;
    result->adjusted = 0;
    result->reduced = 0;
    if (!input->full && !input->half)
        return;
    unsigned power = (input->first * input->multiplier) / 5;
    if (!power)
        power = 1;
    if (input->full) {
        result->value = power;
    } else if (input->half) {
        power /= 2;
        if (!power)
            power = 1;
        result->value = power;
        result->reduced = 1;
    }
    const float first = static_cast<unsigned short>(input->first);
    const float second = static_cast<unsigned short>(input->second);
    const float numerator = 10.0f + first * 2.0f;
    const float denominator = first + second + 10.0f;
    float factor = (numerator * numerator * __sqrtf(numerator)) /
        (denominator * denominator * __sqrtf(denominator));
    result->value = static_cast<unsigned>(1.0f + static_cast<float>(result->value) * factor);
    if (!input->unscaled) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value,
            input->attacker == input->defender ? 6144 : 6963);
        result->adjusted = 1;
    }
    if (input->boost) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 6144);
        result->adjusted = 1;
    }
    if (input->reduce) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 4915);
        result->adjusted = 1;
    }
    if (input->level >= 50) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 4915);
        result->adjusted = 1;
    }
}
