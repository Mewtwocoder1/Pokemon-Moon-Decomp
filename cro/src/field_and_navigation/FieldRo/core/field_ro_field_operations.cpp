#include "../../../town_map_parts_imports.hpp"

#include "field_ro_cleanup.hpp"

namespace {
typedef void (*Notify)(void *);
typedef void (*SetValue)(void *, unsigned);
typedef unsigned (*ReadValue)(void *);
typedef void *(*GetObject)(void *);
struct Words3 {
    unsigned x, y, z;
};
struct Words4 {
    unsigned x, y, z, w;
};
struct ActiveParameters {
    unsigned reserved, active;
    Words4 params;
    unsigned key;
};
struct ForwardMember {
    unsigned reserved;
    void *ready;
    unsigned argument;
    void *target;
};
struct GameManager {
    uint8_t reserved[52];
    void *script;
};
struct VisitGroups {
    uint8_t reserved[32];
    void **first;
    uint8_t reserved_36[64];
    void **second;
};
struct ModelVector {
    uint8_t reserved[16];
    void *entry;
};
struct PairState {
    uint8_t reserved[48];
    unsigned first, second;
    unsigned reserved_56;
    unsigned count;
    uint8_t reserved_64[42];
    uint8_t active;
};
struct ResetWords {
    unsigned a, b;
    struct Tail { unsigned count, index; } tail;
};
struct Status {
    uint8_t reserved[4];
    uint8_t enabled, pending, saved;
};
struct ModeFields {
    uint8_t reserved[4];
    uint8_t enabled, pending;
    uint16_t reserved_6;
    unsigned count;
    uint8_t mode;
};
struct ActiveGroup {
    uint8_t reserved[244];
    void *fallback;
    uint8_t reserved_248[16];
    void *first, *second;
    uint8_t reserved_272[4980];
    void *active;
};
struct Mode {
    uint8_t reserved[44];
    uint8_t changed, active;
    uint8_t reserved_46[2];
    uint8_t next;
};
struct Node {
    Node *previous, *next;
    void *object;
};
}

extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void cro_target_FieldRo_free_0001c4(void *);
void *cro_target_FieldRo_base_001b5c(void *);
void *cro_target_FieldRo_singleton_00048c();
void *cro_target_FieldRo_script_0004ec();
void cro_target_FieldRo_visit_067998(void *);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void *cro_target_FieldRo_resource_0003dc(void *, unsigned, unsigned);
void cro_target_FieldRo_animation_0003e4(void *, void *, int);
void cro_target_FieldRo_viewspace_001504(void *, int);
void cro_target_FieldRo_remove_001654(void *, void *);
void cro_target_FieldRo_erase_064684(void *, void *);
void cro_target_FieldRo_terminate_00073c(void *);
void cro_target_FieldRo_reset_067718(void *);
void cro_target_FieldRo_reset_05db20(void *);
int cro_target_FieldRo_reset_063ebc(void *);
void *cro_target_FieldRo_fade_0011f4();
bool cro_target_FieldRo_end_00166c(void *, unsigned);
bool cro_target_FieldRo_animationlast_0003f4(void *, unsigned, unsigned);
void cro_target_FieldRo_clear_059db0(void *);
void cro_target_FieldRo_refresh_056290(void *);
void cro_target_FieldRo_setstate_054294(void *, unsigned);
void cro_target_FieldRo_copy_078d8c(void *, unsigned);
void *cro_target_FieldRo_lookup_06a9a4(void *);
void cro_target_FieldRo_update_01f860(void *, unsigned);
void *cro_target_FieldRo_movework_0011cc(void *, unsigned);
unsigned cro_target_FieldRo_animationid_000994(void *, unsigned, unsigned);
void *cro_target_FieldRo_game_065008(void *);
bool cro_target_FieldRo_egg_00232c(void *, unsigned);
void *cro_target_FieldRo_work_001b1c(const void *, unsigned);
}

// File 0x0061a8, text +0x006028.
extern "C" void field_ro_release_model_member(void *object)
{
    FieldObject *entry = field<FieldObject *>(object, 68);
    if (entry) {
        entry->methods[1](entry);
        entry = field<FieldObject *>(object, 68);
        if (entry) {
            cro_target_FieldRo_delete_000184(entry);
            field<FieldObject *>(object, 68) = 0;
        }
    }
}

// File 0x00695c, text +0x0067dc.
extern "C" void field_ro_read_nested_position(Words3 *out, void *object)
{
    const Words3 &source = field<Words3>(field<void *>(object, 32), 6932);
    out->x = source.x;
    out->y = source.y;
    out->z = source.z;
}

// File 0x008330, text +0x0081b0.
extern "C" void * field_ro_check_empty_member_0(void *object)
{
    if (field<void *>(object, 0))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object;
}

// File 0x00fa88, text +0x00f908.
extern "C" int field_ro_release_script_buffer(void *)
{
    GameManager *game = static_cast<GameManager *>(cro_target_FieldRo_singleton_00048c());
    void *buffer = field<void *>(field<void *>(game->script, 32), 32);
    if (buffer)
        cro_target_FieldRo_free_0001c4(buffer);
    field<void *>(field<void *>(game->script, 32), 32) = 0;
    return 0;
}

// File 0x01049c, text +0x01031c.
extern "C" int field_ro_set_script_slot_mode(void *, const unsigned *args)
{
    void *system = field<void *>(cro_target_FieldRo_script_0004ec(), 28);
    bool enabled = args[1] != 0;
    void *group = field<void *>(system, 44);
    if (group) {
        void *slots = cro_target_FieldRo_lookup_06a9a4(group);
        if (slots)
            cro_target_FieldRo_update_01f860(slots, enabled);
    }
    return 0;
}

// File 0x016ac4, text +0x016944.
extern "C" void field_ro_set_active_pair(PairState *object, unsigned first, unsigned second)
{
    object->first = first;
    object->count = 0;
    object->active = 1;
    object->second = second;
}

// File 0x01c66c, text +0x01c4ec.
extern "C" void field_ro_visit_two_groups(VisitGroups *object)
{
    for (int i = 0; i < 24; ++i)
        cro_target_FieldRo_visit_067998(object->first[i]);
    for (unsigned i = 0; i < 4; ++i)
        cro_target_FieldRo_visit_067998(object->second[i]);
}

// File 0x01d6ec, text +0x01d56c.
extern "C" void field_ro_release_slot_resources(void *object, void *group)
{
    void *entry = field<void *>(object, 16);
    if (entry) {
        cro_target_FieldRo_release_06fe6c(group, entry);
        field<void *>(object, 16) = 0;
    }
    if (field<void *>(object, 0)) {
        cro_target_FieldRo_free_0001c4(field<void *>(object, 0));
        field<void *>(object, 0) = 0;
    }
}

// File 0x01e160, text +0x01dfe0.
extern "C" bool field_ro_release_optional_actor(void *object)
{
    FieldObject *entry = field<FieldObject *>(object, 144);
    if (entry) {
        entry->methods[1](entry);
        field<FieldObject *>(object, 144) = 0;
    }
    return true;
}

// File 0x01f388, text +0x01f208.
extern "C" void field_ro_move_pending_flag(Status *object)
{
    if (object->enabled) {
        uint8_t value = object->pending;
        object->pending = 0;
        object->saved = value;
    }
}

// File 0x02392c, text +0x0237ac.
extern "C" void field_ro_notify_game_and_member(void *object)
{
    void *entry = cro_target_FieldRo_game_065008(field<void *>(object, 20));
    field<SetValue *>(entry, 0)[6](entry, 13);
    void *member = field<void *>(object, 88);
    field<Notify *>(member, 0)[4](member);
}

// File 0x0255e8, text +0x025468.
extern "C" void field_ro_set_viewspace_enabled(void *object, int enabled)
{
    void *member = field<void *>(object, 132);
    if (member)
        cro_target_FieldRo_viewspace_001504(field<void *>(member, 4), enabled);
    cro_target_FieldRo_viewspace_001504(field<void *>(object, 144), enabled);
}

// File 0x02b114, text +0x02af94.
extern "C" void field_ro_refresh_state_code(void *object)
{
    void *member = field<void *>(field<void *>(object, 4), 32);
    field<uint8_t>(object, 0) = field<ReadValue *>(member, 0)[6](member) ? 1 : 3;
}

// File 0x02cf68, text +0x02cde8.
extern "C" void field_ro_terminate_motion_blur(void *object)
{
    FieldObject *entry = field<FieldObject *>(object, 512);
    if (entry) {
        cro_target_FieldRo_terminate_00073c(entry);
        entry = field<FieldObject *>(object, 512);
        if (entry) {
            entry->methods[1](entry);
        }
        field<void *>(object, 512) = 0;
    }
}

// File 0x02e168, text +0x02dfe8.
extern "C" int field_ro_reset_and_release_member(void *object)
{
    cro_target_FieldRo_reset_05db20(field<void *>(object, 232));
    int result = cro_target_FieldRo_reset_063ebc(object);
    release_object<224>(object);
    return result;
}

// File 0x030168, text +0x02ffe8.
extern "C" int field_ro_query_fade_state(void *object)
{
    if (!field<void *>(object, 100) && cro_target_FieldRo_end_00166c(cro_target_FieldRo_fade_0011f4(), 0))
        return 2;
    return 0;
}

// File 0x0331b0, text +0x033030.
extern "C" void field_ro_forward_ready_method_4(ForwardMember *object)
{
    if (object->target && object->ready) {
        void *target = object->target;
        SetValue method = field<SetValue *>(target, 0)[4];
        method(target, object->argument);
    }
}

// File 0x0444a4, text +0x044324.
extern "C" void field_ro_finish_inactive_emitter(void *object)
{
    void *handle = field<void *>(object, 24);
    if (handle && cro_target_FieldRo_emitter_00189c(handle) &&
        field<int>(cro_target_FieldRo_emitter_00189c(field<void *>(object, 24)), 4) > 0)
        return;
    else
        cro_target_FieldRo_clear_059db0(object);
}

// File 0x04bd74, text +0x04bbf4.
extern "C" void field_ro_enable_active_emitter(EffectState *object)
{
    if (cro_target_FieldRo_emitter_00189c(object->handle)) {
        bool active = field<int>(cro_target_FieldRo_emitter_00189c(object->handle), 4) > 0;
        if (active)
            field<uint8_t>(cro_target_FieldRo_emitter_00189c(object->handle), 644) = active;
    }
}

// File 0x05084c, text +0x0506cc.
extern "C" unsigned field_ro_query_process_state(void *object)
{
    void *manager = field<void *>(object, 16);
    if (manager) {
        void *process = cro_target_FieldRo_base_001b5c(manager);
        if (process)
            return field<ReadValue *>(process, 0)[9](process);
    }
    return 0;
}

// File 0x054618, text +0x054498.
extern "C" void field_ro_reset_mode_fields(ModeFields *object, uint8_t mode)
{
    object->count = 0;
    object->enabled = 1;
    object->pending = 0;
    object->mode = mode;
}

// File 0x059db0, text +0x059c30.
extern "C" void field_ro_stop_field_object(FieldObject *object)
{
    object->methods[6](object);
    if (field<uint8_t>(object, 8) == 0)
        field<uint8_t>(object, 8) = 1;
}

// File 0x05dd00, text +0x05db80.
extern "C" void field_ro_forward_ready_method_7(ForwardMember *object)
{
    if (object->target && object->ready) {
        void *target = object->target;
        SetValue method = field<SetValue *>(target, 0)[7];
        method(target, object->argument);
    }
}

// File 0x061740, text +0x0615c0.
extern "C" uint8_t * field_ro_get_indexed_relative_table(void *object, const void *record, unsigned kind)
{
    unsigned offset = 0;
    switch (kind) {
    case 0: offset = field<unsigned>(record, 80); break;
    case 1: offset = field<unsigned>(record, 84); break;
    default: cro_target_FieldRo_assert_0001fc(0, 0, 0, 0); break;
    }
    return field<uint8_t *>(object, 0) + offset;
}

// File 0x065838, text +0x0656b8.
extern "C" void field_ro_stop_base_process(void *object)
{
    if (field<uint8_t>(object, 48) == 1) {
        void *manager = field<void *>(object, 16);
        if (manager) {
            void *process = cro_target_FieldRo_base_001b5c(manager);
            if (process)
                field<Notify *>(process, 0)[7](process);
        }
        field<uint8_t>(object, 48) = 0;
    }
}

// File 0x06a9a4, text +0x06a824.
extern "C" void * field_ro_get_active_group(void *object)
{
    ActiveGroup *state = field<ActiveGroup *>(field<void *>(object, 108), 36);
    return state->first && state->second ? state->active : state->fallback;
}

// File 0x07034c, text +0x0701cc.
extern "C" void field_ro_copy_position_with_height(Words3 *out, const void *object, const Words3 *point)
{
    out->x = point->x;
    out->y = point->y;
    out->z = point->z;
    out->y = field<unsigned>(object, 32);
}

// File 0x083dd8, text +0x083c58.
extern "C" void * field_ro_check_empty_member_16(void *object)
{
    if (field<void *>(object, 16))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return object;
}

// File 0x085058, text +0x084ed8.
extern "C" unsigned field_ro_read_required_member(void *object)
{
    if (!field<void *>(object, 8))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return field<unsigned>(field<void *>(object, 8), 52);
}

// File 0x086394, text +0x086214.
extern "C" void * field_ro_get_nonempty_index(void *object, unsigned index)
{
    if (field<ReadValue *>(object, 0)[3](object) > index)
        return &field<uint8_t>(object, 16);
    return 0;
}

// File 0x08796c, text +0x0877ec.
extern "C" void * field_ro_get_checked_data(void *object)
{
    if (!field<uint8_t>(object, 36))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return &field<uint8_t>(object, 40);
}

// File 0x08822c, text +0x0880ac.
extern "C" void field_ro_save_animation_id(void *, void *entry)
{
    void *state = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<unsigned>(state, 64) = cro_target_FieldRo_animationid_000994(field<void *>(field<void *>(entry, 0), 248), 0, 31);
}

// File 0x08a534, text +0x08a3b4.
extern "C" void field_ro_apply_saved_animation(void *, void *entry)
{
    void *state = cro_target_FieldRo_movework_0011cc(entry, 32);
    void *animation = field<void *>(state, 24);
    void *model = field<void *>(field<void *>(entry, 0), 248);
    unsigned id = field<unsigned>(animation, 240);
    typedef void (*Change)(void *, unsigned, unsigned, unsigned);
    field<Change *>(model, 0)[11](model, id, 0, 31);
}

// File 0x08c7d8, text +0x08c658.
extern "C" bool field_ro_query_daycare_egg(void *)
{
    void *game = cro_target_FieldRo_singleton_00048c();
    uint8_t *save = field<uint8_t *>(field<void *>(game, 36), 4);
    return cro_target_FieldRo_egg_00232c(save + 430800, 0);
}

#ifdef NON_MATCHING
// File 0x002e78, text +0x002cf8.
extern "C" bool field_ro_set_active_parameters(ActiveParameters *state, unsigned key, const Words4 *params)
{
    state->params.x = params->x;
    state->params.y = params->y;
    state->params.z = params->z;
    state->params.w = params->w;
    state->active = 1;
    state->key = key;
    return true;
}

// File 0x006a2c, text +0x0068ac.
extern "C" void field_ro_change_animation_resource(void *object, unsigned index)
{
    void *node = cro_target_FieldRo_resource_0003dc(&field<uint8_t>(object, 48), 0, index);
    cro_target_FieldRo_animation_0003e4(field<void *>(object, 32), node, 0);
}

// File 0x014f84, text +0x014e04.
extern "C" int field_ro_set_script_member_word(void *context, const unsigned *args)
{
    void *scene = field<void *>(field<void *>(context, 68), 148);
    void *member = field<void *>(field<void *>(scene, 44), 184);
    field<unsigned>(member, 48) = args[1];
    return 0;
}

// File 0x01d728, text +0x01d5a8.
extern "C" void field_ro_reset_slot_fields(void *object)
{
    field<unsigned>(object, 32) = 0;
    field<unsigned>(object, 36) = 0;
    field<unsigned>(object, 40) = 0;
    field<unsigned>(object, 0) = 0;
    field<unsigned>(object, 4) = 0;
    field<unsigned>(object, 8) = 0;
    field<unsigned>(object, 12) = ~0u;
    field<unsigned>(object, 16) = 0;
    field<uint8_t>(object, 20) = 0;
    field<unsigned>(object, 24) = 0;
    field<unsigned>(object, 28) = 0;
}

// File 0x025614, text +0x025494.
extern "C" void field_ro_detach_member_node(void *object, void *child)
{
    uint8_t *state = &field<uint8_t>(object, 288);
    void *parent = field<void *>(object, 500);
    if (parent)
        cro_target_FieldRo_remove_001194(static_cast<FieldObject *>(parent), static_cast<FieldObject *>(child));
    cro_target_FieldRo_erase_064684(state + 56, child);
}

// File 0x02d010, text +0x02ce90.
extern "C" void field_ro_detach_edge_target(void *object, void *child)
{
    cro_target_FieldRo_remove_001654(field<void *>(object, 132), child);
    cro_target_FieldRo_erase_064684(&field<uint8_t>(object, 196), child);
}

// File 0x02d990, text +0x02d810.
extern "C" bool field_ro_reset_motion_fields(void *object)
{
    cro_target_FieldRo_reset_067718(field<void *>(object, 32));
    bool result = true;
    field<unsigned>(object, 40) = 0;
    field<unsigned>(object, 44) = 0;
    field<unsigned>(object, 48) = 0;
    field<unsigned>(object, 72) = 0;
    return result;
}

// File 0x03e444, text +0x03e2c4.
extern "C" bool field_ro_is_emitter_finished(EffectState *object)
{
    bool active = false;
    if (cro_target_FieldRo_emitter_00189c(object->handle))
        active = field<int>(cro_target_FieldRo_emitter_00189c(object->handle), 4) > 0;
    return !active;
}

// File 0x0410b4, text +0x040f34.
extern "C" bool field_ro_is_model_animation_finished(void *object)
{
    void *model = field<void *>(object, 16);
    if (model && !field<uint8_t>(object, 75)) {
        if (cro_target_FieldRo_animationlast_0003f4(model, 0, 31))
            return true;
    }
    return false;
}

// File 0x050f1c, text +0x050d9c.
extern "C" void field_ro_initialize_slot_state(void *object, unsigned first, unsigned second, unsigned third)
{
    field<unsigned>(object, 12) = second;
    field<unsigned>(object, 4) = first;
    field<unsigned>(object, 8) = third;
    field<unsigned>(object, 48) = 0;
    field<unsigned>(object, 52) = 0;
    field<unsigned>(object, 56) = 0;
    field<unsigned>(object, 60) = 0;
    field<unsigned>(object, 64) = 0;
    field<unsigned>(object, 68) = 0;
}


// File 0x069510, text +0x069390.
extern "C" void field_ro_mark_list_members(void *object)
{
    Node **list = field<Node **>(object, 8);
    Node *node = (*list)->next;
    Node *head = *list;
    while (node != head) {
        field<uint8_t>(node->object, 9) = 1;
        node = node->next;
    }
}

// File 0x071db0, text +0x071c30.
extern "C" void * field_ro_refresh_and_get_member(void *object)
{
    uint8_t flag = 1;
    field<uint8_t>(object, 44) = flag;
    cro_target_FieldRo_refresh_056290(object);
    return field<void *>(object, 28);
}

// File 0x076f84, text +0x076e04.
extern "C" void field_ro_queue_mode_076f84(Mode *object, uint8_t value)
{
    object->next = value;
    if (object->active == 0)
        object->active = 1;
    else
        object->changed = 1;
}

// File 0x077064, text +0x076ee4.
extern "C" void field_ro_queue_mode_077064(Mode *object)
{
    object->next = 255;
    if (object->active == 0)
        object->active = 1;
    else
        object->changed = 1;
}

// File 0x077c14, text +0x077a94.
extern "C" void field_ro_reset_two_states(void *object)
{
    if (field<void *>(object, 68)) {
        field<uint8_t>(object, 28) = 0;
        cro_target_FieldRo_setstate_054294(field<void *>(object, 84), 0);
        cro_target_FieldRo_setstate_054294(field<void *>(object, 80), 0);
    }
}

// File 0x0786c0, text +0x078540.
extern "C" void field_ro_reset_state_if_present(void *object)
{
    if (field<void *>(object, 68)) {
        if (field<uint8_t>(object, 12) == 6)
            field<uint8_t>(object, 28) = 1;
        cro_target_FieldRo_setstate_054294(field<void *>(object, 76), 0);
    }
}

// File 0x078b30, text +0x0789b0.
extern "C" void field_ro_update_mode_transition(void *object, uint8_t mode)
{
    if (field<void *>(object, 28)) {
        if (field<uint8_t>(object, 12) == 7)
            field<uint8_t>(field<void *>(object, 32), 0) = 1;
        if (mode == 7) {
            field<uint8_t>(field<void *>(object, 32), 0) = 2;
            field<uint8_t>(object, 12) = mode;
        }
    }
}

// File 0x078db8, text +0x078c38.
extern "C" void field_ro_copy_pair_member(void *object, const unsigned *pair)
{
    cro_target_FieldRo_copy_078d8c(&field<uint8_t>(object, 8), pair[0]);
    field<unsigned>(object, 4) = pair[1];
}

// File 0x083da8, text +0x083c28.
extern "C" void field_ro_reset_command_state(void *object, unsigned first, unsigned second)
{
    field<unsigned>(object, 20) = first;
    field<unsigned>(object, 16) = 0;
    field<uint8_t>(object, 40) = 0;
    field<unsigned>(object, 44) = 0;
    field<uint8_t>(object, 48) = 0;
    field<unsigned>(object, 36) = 0;
    field<unsigned>(object, 0) = 0;
    field<unsigned>(object, 4) = 0;
    field<unsigned>(object, 24) = second;
    field<unsigned>(object, 8) = 0;
}

// File 0x085718, text +0x085598.
extern "C" unsigned field_ro_count_nonzero_records_84(void *object)
{
    uint8_t *base = field<uint8_t *>(object, 0);
    unsigned result = 0;
    unsigned count = field<unsigned>(base, 0);
    if (count != 0) {
        const uint8_t *entry = base + 60;
        do {
            if (field<unsigned>(entry, 0))
                ++result;
            entry += 84;
        } while (--count != 0);
    }
    return result;
}

// File 0x085c48, text +0x085ac8.
extern "C" unsigned field_ro_count_nonzero_records_120(void *object)
{
    uint8_t *base = field<uint8_t *>(object, 4);
    unsigned result = 0;
    unsigned count = field<unsigned>(base, 0);
    if (count != 0) {
        const uint8_t *entry = base + 108;
        do {
            if (field<unsigned>(entry, 0))
                ++result;
            entry += 120;
        } while (--count != 0);
    }
    return result;
}

// File 0x085fbc, text +0x085e3c.
extern "C" unsigned field_ro_count_nonzero_records_56(void *object)
{
    uint8_t *base = field<uint8_t *>(object, 0);
    unsigned result = 0;
    unsigned count = field<unsigned>(base, 0);
    if (count != 0) {
        const uint8_t *entry = base + 54;
        do {
            if (field<uint16_t>(entry, 0))
                ++result;
            entry += 56;
        } while (--count != 0);
    }
    return result;
}

// File 0x086048, text +0x085ec8.
extern "C" bool field_ro_read_model_vector(void *object, Words3 *out)
{
    void *entry = field<void *>(field<void *>(object, 16), 32);
    const Words3 *point = static_cast<const Words3 *>(field<GetObject *>(entry, 0)[8](entry));
    out->x = point->x;
    out->y = point->y;
    out->z = point->z;
    return true;
}

// File 0x086f64, text +0x086de4.
extern "C" bool field_ro_read_ready_vector(void *object, Words3 *out)
{
    if (field<unsigned>(object, 4) & 8)
        return false;
    if (!field<void *>(object, 140))
        return false;
    const Words3 &point = field<Words3>(object, 64);
    out->x = point.x;
    out->y = point.y;
    out->z = point.z;
    return true;
}

// File 0x087dd8, text +0x087c58.
extern "C" bool field_ro_has_unflagged_list_member(void *object)
{
    Node **list = field<Node **>(object, 8);
    Node *node = (*list)->next;
    Node *head = *list;
    while (node != head) {
        if (!field<uint8_t>(node->object, 0))
            return true;
        node = node->next;
    }
    return false;
}

// File 0x0ca0b0, text +0x0c9f30.
extern "C" void field_ro_reset_four_words(ResetWords *object)
{
    ResetWords::Tail &tail = object->tail;
    object->a = 0;
    object->b = 0;
    tail.count = 0;
    tail.index = ~0u;
}
#endif
