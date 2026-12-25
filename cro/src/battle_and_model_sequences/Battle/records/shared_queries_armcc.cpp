#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

static __forceinline void report_invalid_query()
{
    cro_target_Battle_assert_000188(0, 0, 0, 0);
}

struct QueryCommandQueue {
    unsigned cursor;
    unsigned short ids[96];
    unsigned values[96];
    int upper[96];
    int lower[96];
    Byte formats[96];
};
extern "C" QueryCommandQueue cro_address_Battle_086338;
extern "C" QueryCommandQueue cro_address_Battle_085b64;
extern "C" QueryCommandQueue cro_address_Battle_080c80, cro_address_Battle_081050;

template<unsigned Format>
static __forceinline void insert_query_event_argument(QueryCommandQueue *queue_address, unsigned id, unsigned value)
{
    if (id == 0 || id == 1) {
        report_invalid_query();
        __nop();
        __nop();
    }
    QueryCommandQueue *queue = queue_address;
    const unsigned zero = 0;
    unsigned index = queue->cursor;
    if (index < 96) {
        do {
            unsigned existing = queue->ids[index];
            if (existing == 0)
                break;
            if (existing == id) {
                report_invalid_query();
                break;
            }
            ++index;
        } while (index < 96);
    }
    if (index >= 96) {
        report_invalid_query();
        index = zero;
    }
    const unsigned short key = id;
    __schedule_barrier();
    volatile QueryCommandQueue *slots = queue;
    slots->ids[index] = key;
    slots->values[index] = value;
    slots->lower[index] = zero;
    slots->upper[index] = zero;
    slots->formats[index] = Format;
}

// CRO file offset 0x8626c. Insert an event argument with format four.
extern "C" void battle_insert_query_event_four(unsigned id, unsigned value)
{
    insert_query_event_argument<4>(&cro_address_Battle_086338, id, value);
}

// CRO file offset 0x85a98. Insert an event argument with format one.
extern "C" void battle_insert_query_event_one(unsigned id, unsigned value)
{
    insert_query_event_argument<1>(&cro_address_Battle_085b64, id, value);
}

static __forceinline int find_query_command(const QueryCommandQueue *queue, unsigned id)
{
    unsigned index = queue->cursor;
    while (index < 96) {
        const unsigned existing = queue->ids[index];
        if (existing == 0)
            break;
        if (existing == id)
            return index;
        ++index;
    }
    report_invalid_query();
    return -1;
}

// CRO file offset 0x80b94. Update a registered command value.
extern "C" unsigned battle_update_query_command(unsigned id, unsigned value)
{
    if (id == 0 || id == 1) {
        report_invalid_query();
        __nop();
        __nop();
    }
    QueryCommandQueue *queue = &cro_address_Battle_080c80;
    const int index = find_query_command(queue, id);
    if (index >= 0) {
        const unsigned state = queue->formats[index];
        if (state == 0 || state == 1) {
            volatile QueryCommandQueue *records = queue;
            records->ids[index] = id;
            records->values[index] = value;
            if (records->formats[index] == 1)
                records->formats[index] = 2;
            return 1;
        }
        if (state == 4 || state == 3)
            report_invalid_query();
    }
    return 0;
}

// CRO file offset 0x80f58. Scale a command value and enforce its bounds.
extern "C" void battle_scale_query_command(unsigned id, int multiplier)
{
    if (id == 0 || id == 1) {
        report_invalid_query();
        __nop();
        __nop();
    }
    QueryCommandQueue *queue = &cro_address_Battle_081050;
    int index = find_query_command(queue, id);
    if (index < 0)
        return;
    if (queue->formats[index] != 3) {
        report_invalid_query();
        return;
    }
    int value = queue->values[index];
    long long product = static_cast<long long>(value) * multiplier;
    int scaled = static_cast<int>((product + 2048) >> 12);
    int upper = queue->upper[index];
    if (upper || queue->lower[index]) {
        int lower = queue->lower[index];
        if (lower > scaled)
            scaled = lower;
        if (upper < scaled)
            scaled = upper;
    }
    queue->values[index] = scaled;
}

struct QueryEventListener {
    unsigned reserved;
    QueryEventListener *next;
    Byte unknown[16];
    union { unsigned flags; unsigned short counter; };
};
struct QueryEventListeners {
    unsigned reserved;
    QueryEventListener *head;
    unsigned unknown, depth;
};
extern "C" QueryEventListeners cro_address_Battle_0708b4;
extern "C" QueryEventListener *cro_target_Battle_notifylistener_0dbda4(unsigned, unsigned, unsigned, unsigned, QueryEventListener *);

// CRO file offset 0x70800. Traverse the event listeners and clear outermost counters.
extern "C" void battle_dispatch_query_listeners(unsigned event, unsigned target, unsigned category, unsigned options)
{
    QueryEventListeners *list = &cro_address_Battle_0708b4;
    ++list->depth;
    __schedule_barrier();
    QueryEventListener *node = list->head;
    if (node) {
        do {
            QueryEventListener *next = cro_target_Battle_notifylistener_0dbda4(event, target, category, options, node);
            if (!next)
                break;
            const unsigned flags = next->flags;
            if ((flags & 0x20000000u) && (flags & 0x80000000u)) {
                next->flags = flags & ~0x80000000u;
                node = next;
                continue;
            }
            node = node->next;
        } while (node);
    }
    const unsigned depth = list->depth - 1;
    list->depth = depth;
    if (!depth) {
        QueryEventListener *entry = list->head;
        if (entry) {
            do {
                entry->counter = 0;
                entry = entry->next;
            } while (entry);
        }
    }
}

struct QueryEventBuffer { unsigned packed; };

// CRO file offset 0x87c38. Validate the packed allocation and release its extent.
extern "C" void battle_release_query_event_record(QueryEventBuffer *buffer, unsigned *record)
{
    unsigned packed = *record;
    unsigned state = buffer->packed;
    const unsigned size = (packed >> 13) & 1023;
    const unsigned used = (state >> 10) & 511;
    if (size <= used && reinterpret_cast<const Byte *>(record) - reinterpret_cast<const Byte *>(buffer) - 4 + size == used) {
        unsigned rotated = (state >> 19) | (state << 13);
        rotated -= (packed >> 13) << 23;
        buffer->packed = (rotated >> 13) | (rotated << 19);
        return;
    }
    report_invalid_query();
}

struct QueryActionListener;
struct QueryActionMethods {
    void *reserved[2];
    void (*start)(QueryActionListener *);
    void (*update)(QueryActionListener *);
    unsigned (*finished)(QueryActionListener *);
};
struct QueryActionListener { QueryActionMethods *methods; unsigned unknown; Byte started; };
struct QueryActionNode { QueryActionNode *previous, *next; QueryActionListener *listener; Byte occupied; };
struct QueryActionList { QueryActionNode *head, *pool; unsigned capacity, cursor, count; };

struct QueryActionScene {
    Byte reserved[516];
    QueryActionList *lists[4];
};

// CRO file offset 0x77fc8. Advance the selected list's first unfinished action listener.
extern "C" void battle_update_query_action_list(QueryActionScene *scene, unsigned index)
{
    QueryActionList *list = scene->lists[index];
    if (!list)
        return;
    QueryActionNode *node = list->head->next;
    for (;;) {
        QueryActionListener *listener = node->listener;
        if (!listener)
            return;
        const unsigned started = listener->started;
        node = node->next;
        if (!started) {
            listener->methods->start(listener);
            listener->started = 1;
            return;
        }
        listener->methods->update(listener);
        if (!listener->methods->finished(listener))
            return;
    }
}

struct QueryAnimationModel { Byte reserved[16]; Byte busy; };
struct QueryAnimationScene {
    Byte reserved_000[184];
    QueryAnimationModel *model;
    Byte reserved_0bc[304];
    unsigned request, command;
    Byte pending;
    Byte reserved_1f5[33];
    Byte selected;
    Byte reserved_217[85];
    Byte alternate;
    Byte reserved_26d[63];
    Byte last_slot;
    Byte alignment;
    unsigned short last_animation;
};
extern "C" void cro_target_Battle_requestanimation_076c28(QueryAnimationModel *, unsigned);

// CRO file offset 0x785c4. Queue animation changes for the selected slot.
extern "C" void battle_queue_query_scene_animation(QueryAnimationScene *scene, unsigned requested)
{
    unsigned animation = static_cast<unsigned short>(requested);
    unsigned slot = scene->selected;
    if (animation <= 122) {
        if ((animation == 49 || animation == 50) && scene->last_slot == slot && scene->last_animation == animation) {
            scene->request = 255;
            scene->command = ~0u;
            return;
        }
        scene->last_slot = slot;
        scene->last_animation = animation;
        unsigned zero = 0;
        if (requested != 24 && requested != 52 && requested != 53)
            scene->alternate = zero;
        const unsigned command = requested + 801;
        scene->request = zero;
        scene->command = command;
        cro_target_Battle_requestanimation_076c28(scene->model, command);
        scene->model->busy = 1;
        scene->pending = 1;
    } else {
        scene->request = 255;
        scene->command = ~0u;
    }
}

struct QueryParticipant { Byte reserved[25]; Byte slot; Byte unknown[441]; Byte group_value; };
struct QueryFormationData {
    Byte kind;
    Byte reserved[100];
    Byte active;
    Byte unknown[22];
    void *members[4];
};
struct QueryFormationOwner {
    Byte reserved[12];
    QueryFormationData *data;
    Byte unknown[2644];
    Byte mode;
};
extern "C" unsigned cro_target_Battle_checkformationmember_000290(void *);

// CRO file offset 0x5d6f4. Resolve the number of eligible formation sides.
extern "C" unsigned battle_get_query_formation_side_count(QueryFormationOwner *owner, unsigned slot)
{
    switch (owner->mode) {
    case 0:
    case 2:
        return 1;
    case 1: {
        QueryFormationData *data = owner->data;
        if (!data->active)
            return 2;
        if (data->kind == 3)
            return 1;
        void *member = data->members[(slot + 2) & 3];
        if (!member || !cro_target_Battle_checkformationmember_000290(member))
            return 2;
        return 1;
    }
    case 3:
        return slot ? 2 : 1;
    default:
        report_invalid_query();
        return 1;
    }
}

struct QueryEffectCommand {
    unsigned flags;
    Byte kind, value;
    Byte unknown[2];
    unsigned long long selection;
    Byte message[8];
};
struct QueryEffectContext {
    void *state;
    void *battle;
    void *active;
};
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" QueryEffectCommand *cro_target_Battle_allocatestagecommand_0855a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_submitstagecommand_07ac90(void *, QueryEffectCommand *);
extern "C" unsigned cro_target_Battle_getfieldmode_0dde58(void *);
extern "C" void cro_target_Battle_packtarget_07a8ec(unsigned long long *, unsigned, unsigned);
extern "C" void cro_target_Battle_initializestagemessage_07d70c(void *, unsigned, unsigned);

// CRO file offset 0x5dda8. Submit a mode-change message with a source slot.
extern "C" void battle_submit_query_mode_change(void *context, unsigned slot, unsigned mode, unsigned message)
{
    if (cro_target_Battle_readcommandargument_085a08(2) != slot ||
        cro_target_Battle_getfieldmode_0dde58(context) == mode)
        return;
    QueryEffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 31, slot);
    unsigned flags = command->flags;
    command->value = mode;
    command->kind = 10;
    command->flags = flags | 0x800000u;
    unsigned long long selection;
    cro_target_Battle_packtarget_07a8ec(&selection, slot, 5);
    command->selection = selection;
    cro_target_Battle_initializestagemessage_07d70c(command->message, 1, message);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

extern "C" unsigned cro_target_Battle_getselectionmode_06966c(QueryEffectContext *);
extern "C" unsigned cro_target_Battle_gettargetgroup_069638(QueryEffectContext *, unsigned);
extern "C" unsigned cro_target_Battle_getopposinggroup_0892e4(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selectgroupslot_0800c0(QueryEffectContext *, unsigned);

// CRO file offset 0x5e734. Check whether the opposing group has a selectable slot.
extern "C" bool battle_query_has_opposing_group_slot(QueryEffectContext *context, unsigned slot)
{
    if (cro_target_Battle_getselectionmode_06966c(context) != 3)
        return false;
    unsigned group = cro_target_Battle_gettargetgroup_069638(context, slot);
    if (group == 4)
        return false;
    group = cro_target_Battle_getopposinggroup_0892e4(context->battle, group, 1);
    if (group == 4)
        return false;
    return cro_target_Battle_selectgroupslot_0800c0(context, group) != 31;
}

extern "C" QueryParticipant *cro_target_Battle_findparticipant_090034(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkrosterqueueslot_089ad8(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkqueuedkind_05e5dc(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_isqueuedkind_05ee68(unsigned);
extern "C" unsigned cro_target_Battle_checkdispatchflag_083048(QueryParticipant *, unsigned);
extern "C" void cro_target_Battle_dispatchkindnotice_0c89a4(void *, unsigned, QueryParticipant *, unsigned);

// CRO file offset 0x5e7a0. Dispatch a notice if the source has a qualifying queued effect.
extern "C" void battle_query_dispatch_queued_kind_notice(QueryEffectContext *context, unsigned slot, unsigned mode)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    const unsigned source = static_cast<Byte>(cro_target_Battle_readcommandargument_085a08(4));
    QueryParticipant *participant = cro_target_Battle_findparticipant_090034(context, source);
    const unsigned include_special = 1;
    unsigned group = cro_target_Battle_checkrosterqueueslot_089ad8(context->battle, source);
    unsigned found = 0;
    for (unsigned index = 0; index < 19; ++index) {
        const unsigned kind = static_cast<Byte>(index);
        if (cro_target_Battle_checkqueuedkind_05e5dc(context, group, kind)) {
            if (cro_target_Battle_isqueuedkind_05ee68(kind)) {
                if (include_special || kind != 16) {
                    found = 1;
                    break;
                }
            }
        }
    }
    if (cro_target_Battle_checkdispatchflag_083048(participant, 7) | found)
        cro_target_Battle_dispatchkindnotice_0c89a4(context, slot, participant, mode);
}

extern "C" QueryParticipant *cro_target_Battle_activeparticipant_09003c(void *);
extern "C" void cro_target_Battle_beginqueryevent_08633c();
extern "C" void cro_target_Battle_endqueryevent_0861c4();
extern "C" void cro_target_Battle_insertqueryargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_setupqueryrange_082da8(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_dispatchqueryevent_0707f4(void *, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantvalue_082d9c(QueryParticipant *);
extern "C" unsigned cro_target_Battle_comparequeryvalues_082d6c(unsigned, unsigned);

// CRO file offset 0x5eeb8. Dispatch the field query and compare its result with the participant value.
extern "C" unsigned battle_query_participant_field_value(QueryEffectContext *context)
{
    QueryParticipant *participant = cro_target_Battle_activeparticipant_09003c(context->active);
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_setupqueryrange_082da8(57, 4096, 410, 131072);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 147);
    unsigned value = cro_target_Battle_readcommandargument_085a08(57);
    cro_target_Battle_endqueryevent_0861c4();
    unsigned current = cro_target_Battle_getparticipantvalue_082d9c(participant);
    unsigned result = cro_target_Battle_comparequeryvalues_082d6c(current, value);
    return result ? result : 1;
}

struct QueryDamageParticipant { Byte reserved[16]; unsigned available; };
struct QueryDamageContext;
struct QueryDamageMethods {
    void *reserved[19];
    QueryDamageParticipant *(*participant)(QueryDamageContext *, unsigned);
    void *unknown[19];
    unsigned (*selection)(QueryDamageContext *);
};
struct QueryDamageContext { QueryDamageMethods *methods; void *battle; };
extern "C" unsigned cro_target_Battle_checkdamageparticipant_070c58(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamageslot_081ffc(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamagevalue_070c48(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamageoffset_08dae4(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamagetotal_0df3ac(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_checkdamagegroup_089ad8(void *, unsigned);
extern "C" unsigned cro_target_Battle_getdamagegroup_08a280(void *, unsigned);
extern "C" unsigned cro_target_Battle_sharedamagegroup_08bf78(void *, unsigned, unsigned);

// CRO file offset 0x5d410. Compute the available and total damage for the selected participant.
extern "C" void battle_query_participant_damage(QueryDamageContext *context, unsigned *total, unsigned *available, unsigned selection, unsigned kind)
{
    *total = 0;
    *available = 0;
    if (kind != 1 && kind != 0 && kind != 17)
        return;
    QueryDamageParticipant *participant = context->methods->participant(context, selection);
    if (!cro_target_Battle_checkdamageparticipant_070c58(participant))
        return;
    unsigned selected = context->methods->selection(context);
    unsigned slot = cro_target_Battle_getdamageslot_081ffc(participant);
    unsigned amount = cro_target_Battle_getdamagevalue_070c48(participant);
    unsigned offset = cro_target_Battle_getdamageoffset_08dae4(participant);
    unsigned damage = cro_target_Battle_getdamagetotal_0df3ac(participant);
    unsigned limit = participant->available;
    *total = 0;
    *available = 0;
    if (!context->battle)
        return;
    bool same_group = slot == 31;
    if (!same_group) {
        const unsigned first_group = cro_target_Battle_checkdamagegroup_089ad8(context->battle, slot);
        const unsigned selected_group = cro_target_Battle_getdamagegroup_08a280(context->battle, selected);
        same_group = cro_target_Battle_sharedamagegroup_08bf78(context->battle, selected_group, first_group) != 0;
    }
    if (same_group) {
        *total = damage;
        *available = amount;
        return;
    }
    if (limit >= amount - offset) {
        *total = damage;
        *available = amount;
    } else {
        *total = damage - offset;
        *available = amount - offset;
    }
}

struct QueryTargetList {
    Byte reserved[44];
    Byte count;
};
struct QueryMoveDescription {
    Byte reserved[6];
    Byte mode, format;
    Byte unknown[4];
    unsigned value;
    Byte unknown2[2];
    Byte kind;
};
struct QueryMessageParameters {
    QueryMoveDescription *description;
    QueryTargetList *targets;
};
extern "C" unsigned cro_target_Battle_getmoveformat_000390(unsigned);
extern "C" QueryParticipant *cro_target_Battle_gettargetparticipant_082390(QueryTargetList *, unsigned);

// CRO file offset 0x840f4. Establish the event-frame arguments for a move query.
extern "C" unsigned battle_query_move_event(void *context, QueryParticipant *participant, unsigned move, unsigned event, QueryMessageParameters parameters)
{
    QueryMoveDescription *description = parameters.description;
    QueryTargetList *targets = parameters.targets;
    unsigned detail, kind, format;
    if (description) {
        detail = description->value;
        kind = description->kind;
        format = description->format;
    } else {
        detail = 0;
        kind = 0;
        format = cro_target_Battle_getmoveformat_000390(move);
    }
    unsigned count = targets ? targets->count : 0;
    __nop();
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryargument_08626c(23, kind);
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_insertqueryargument_08626c(28, detail);
    cro_target_Battle_insertqueryargument_08626c(30, format);
    cro_target_Battle_setqueryargument_085a98(38, 0);
    cro_target_Battle_insertqueryargument_08626c(5, count);
    for (Byte index = 0; index < count; ++index) {
        QueryParticipant *target = cro_target_Battle_gettargetparticipant_082390(targets, index);
        __nop();
        __nop();
        cro_target_Battle_insertqueryargument_08626c(static_cast<Byte>(index + 6), target->slot);
    }
    if (description)
        cro_target_Battle_insertqueryargument_08626c(25, description->mode);
    cro_target_Battle_dispatchqueryevent_0707f4(context, event);
    unsigned result = static_cast<Byte>(cro_target_Battle_readcommandargument_085a08(38));
    __nop();
    cro_target_Battle_endqueryevent_0861c4();
    return result;
}

struct QueryParticipantSlots {
    unsigned reserved;
    void *battle;
    Byte used[4][4];
};
extern "C" unsigned cro_target_Battle_getselectedmove_08c934(void *, unsigned);
extern "C" int cro_target_Battle_checkmoveproperty_0006e0(unsigned, unsigned, unsigned);

// CRO file offset 0x2defc. Check a move property selected by the two slot indices.
extern "C" bool battle_query_unused_slot_move_property(QueryParticipantSlots *slots, unsigned value, unsigned first, unsigned second)
{
    if (first >= 4 || second >= 4) {
        report_invalid_query();
        return false;
    }
    if (slots->used[first][second])
        return false;
    const unsigned move = static_cast<unsigned short>(cro_target_Battle_getselectedmove_08c934(slots->battle, first));
    unsigned property;
    switch (second) {
    case 0: property = 13; break;
    case 1: property = 14; break;
    case 2: property = 15; break;
    case 3: property = 21; break;
    default:
        report_invalid_query();
        property = 27;
        break;
    }
    return cro_target_Battle_checkmoveproperty_0006e0(move, property, value) >= 0;
}


extern "C" void battle_sequence_query_participant_damage(QueryDamageContext *incoming_context, unsigned *incoming_total, unsigned *incoming_available, unsigned incoming_selection, unsigned incoming_kind)
{
    unsigned *available = incoming_available;
    __schedule_barrier();
    unsigned *total = incoming_total;
    __schedule_barrier();
    QueryDamageContext *context = incoming_context;
    __schedule_barrier();
    unsigned selection = incoming_selection;
    __schedule_barrier();
    unsigned kind = incoming_kind;
    __schedule_barrier();

    *total = 0;
    *available = 0;
    if (kind != 1 && kind != 0 && kind != 17)
        return;
    QueryDamageParticipant *participant = context->methods->participant(context, selection);
    if (!cro_target_Battle_checkdamageparticipant_070c58(participant))
        return;
    unsigned selected = context->methods->selection(context);
    unsigned slot = cro_target_Battle_getdamageslot_081ffc(participant);
    unsigned amount = cro_target_Battle_getdamagevalue_070c48(participant);
    unsigned offset = cro_target_Battle_getdamageoffset_08dae4(participant);
    unsigned damage = cro_target_Battle_getdamagetotal_0df3ac(participant);
    unsigned limit = participant->available;
    *total = 0;
    *available = 0;
    if (!context->battle)
        return;
    bool same_group = slot == 31;
    if (!same_group) {
        const unsigned first_group = cro_target_Battle_checkdamagegroup_089ad8(context->battle, slot);
        const unsigned selected_group = cro_target_Battle_getdamagegroup_08a280(context->battle, selected);
        same_group = cro_target_Battle_sharedamagegroup_08bf78(context->battle, selected_group, first_group) != 0;
    }
    if (same_group) {
        *total = damage;
        *available = amount;
        return;
    }
    if (limit >= amount - offset) {
        *total = damage;
        *available = amount;
    } else {
        *total = damage - offset;
        *available = amount - offset;
    }
}

extern "C" void battle_schedule_dispatch_query_listeners(unsigned incoming_event, unsigned incoming_target, unsigned incoming_category, unsigned incoming_options)
{
    unsigned event = incoming_event;
    unsigned options = incoming_options;
    unsigned category = incoming_category;
    unsigned target = incoming_target;
    __schedule_barrier();

    QueryEventListeners *list = &cro_address_Battle_0708b4;
    ++list->depth;
    __schedule_barrier();
    QueryEventListener *node = list->head;
    if (node) {
        do {
            QueryEventListener *next = cro_target_Battle_notifylistener_0dbda4(event, target, category, options, node);
            if (!next)
                break;
            const unsigned flags = next->flags;
            if ((flags & 0x20000000u) && (flags & 0x80000000u)) {
                next->flags = flags & ~0x80000000u;
                node = next;
                continue;
            }
            node = node->next;
        } while (node);
    }
    const unsigned depth = list->depth - 1;
    list->depth = depth;
    if (!depth) {
        QueryEventListener *entry = list->head;
        if (entry) {
            do {
                entry->counter = 0;
                entry = entry->next;
            } while (entry);
        }
    }
}

extern "C" void battle_sequence_release_query_event_record(QueryEventBuffer *incoming_buffer, unsigned *incoming_record)
{
    QueryEventBuffer *buffer = incoming_buffer;
    __schedule_barrier();
    unsigned *record = incoming_record;
    __schedule_barrier();

    unsigned packed = *record;
    unsigned state = buffer->packed;
    const unsigned size = (packed >> 13) & 1023;
    const unsigned used = (state >> 10) & 511;
    if (size <= used && reinterpret_cast<const Byte *>(record) - reinterpret_cast<const Byte *>(buffer) - 4 + size == used) {
        unsigned rotated = (state >> 19) | (state << 13);
        rotated -= (packed >> 13) << 23;
        buffer->packed = (rotated >> 13) | (rotated << 19);
        return;
    }
    report_invalid_query();
}

extern "C" unsigned battle_sequence_body_query_participant_field_value(QueryEffectContext *incoming_context)
{
    QueryEffectContext *context = incoming_context;
    __schedule_barrier();

    QueryParticipant *participant = cro_target_Battle_activeparticipant_09003c(context->active);
    __schedule_barrier();
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_setupqueryrange_082da8(57, 4096, 410, 131072);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 147);
    unsigned value = cro_target_Battle_readcommandargument_085a08(57);
    cro_target_Battle_endqueryevent_0861c4();
    unsigned current = cro_target_Battle_getparticipantvalue_082d9c(participant);
    unsigned result = cro_target_Battle_comparequeryvalues_082d6c(current, value);
    return result ? result : 1;
}

extern "C" bool battle_evaluate_switch_query_unused_slot_move_property(QueryParticipantSlots *slots, unsigned value, unsigned first, unsigned second)
{
    if (first >= 4 || second >= 4) {
        report_invalid_query();
        return false;
    }
    if (slots->used[first][second])
        return false;
    const unsigned move = static_cast<unsigned short>(cro_target_Battle_getselectedmove_08c934(slots->battle, first));
    unsigned property;
    const unsigned selection = (second);
    __schedule_barrier();
    switch (selection) {
    case 0: property = 13; break;
    case 1: property = 14; break;
    case 2: property = 15; break;
    case 3: property = 21; break;
    default:
        report_invalid_query();
        property = 27;
        break;
    }
    return cro_target_Battle_checkmoveproperty_0006e0(move, property, value) >= 0;
}
