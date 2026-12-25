#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct Pair { unsigned first, second; };
struct EdgeTarget {
    uint8_t reserved[36];
    void *node;
    unsigned unknown;
    void *path;
    uint8_t active;
};
struct ModeState {
    uint8_t reserved[272];
    unsigned mode;
};
struct Cursor {
    uint8_t reserved[12];
    uint8_t flag;
    uint8_t padding[7];
    unsigned first, second, index;
};
typedef void (*Notify)(void *);
typedef void (*NotifyPair)(void *, unsigned, unsigned);
}

extern "C" void cro_target_FieldRo_bound_06fbf4(void *, void *);
extern "C" void cro_target_FieldRo_forward_068210(void *, void *);
extern "C" bool cro_target_FieldRo_nested_06ff04(void *);
extern "C" void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);
extern "C" void cro_target_FieldRo_step_07dd50(void *);
extern "C" void cro_target_FieldRo_step_078ee4(void *);
extern "C" void cro_target_FieldRo_step_083994(void *);

// File 0x006204, text +0x006084.
extern "C" void field_ro_notify_enabled_member(void *object)
{
    void *target = field<void *>(object, 68);
    if (target && field<uint8_t>(object, 156))
        field<Notify *>(target, 0)[4](target);
}

// File 0x006460, text +0x0062e0.
extern "C" void field_ro_set_nested_flag_if_ready(void *object)
{
    if (cro_target_FieldRo_nested_06ff04(object))
        field<uint8_t>(field<void *>(field<void *>(object, 32), 4), 313) = 1;
}

// File 0x00b3d8, text +0x00b258.
extern "C" void field_ro_step_active_command(void *object)
{
    void *scene = field<void *>(field<void *>(object, 68), 148);
    void *target = field<void *>(field<void *>(scene, 44), 180);
    if (target)
        cro_target_FieldRo_step_083994(target);
}

// File 0x00c294, text +0x00c114.
extern "C" int field_ro_swap_command_pair(void *context)
{
    void *scene = field<void *>(field<void *>(context, 68), 148);
    void *state = field<void *>(field<void *>(scene, 52), 32);
    Pair old = field<Pair>(state, 8);
    field<unsigned>(state, 8) = old.second;
    field<unsigned>(state, 12) = old.first;
    return 0;
}

// File 0x03bc5c, text +0x03badc.
extern "C" void field_ro_advance_pending_state(void *object)
{
    switch (field<uint8_t>(object, 8)) {
    case 0:
        field<Notify *>(object, 0)[8](object);
        break;
    case 1:
        field<uint8_t>(object, 8) = 2;
        break;
    }
}

// File 0x050cc0, text +0x050b40.
extern "C" bool field_ro_has_both_flags(const void *object)
{
    const uint8_t *flags = &field<uint8_t>(object, 256);
    return flags[245] && flags[244];
}

// File 0x05fddc, text +0x05fc5c.
extern "C" void field_ro_select_active_mode(ModeState *object, bool alternate)
{
    if (object->mode)
        object->mode = !alternate ? 1 : 2;
}

// File 0x062924, text +0x0627a4.
extern "C" void field_ro_remove_attached_child(void *object)
{
    void *child = field<void *>(object, 0);
    if (child && field<void *>(child, 108))
        cro_target_FieldRo_forward_068210(field<void *>(object, 4), child);
}

// File 0x078a78, text +0x0788f8.
extern "C" void field_ro_reset_pair_cursor(Cursor *object, const unsigned *pair)
{
    object->first = pair[0];
    object->second = pair[1];
    object->index = 0;
    object->flag = 0;
}

// File 0x07e358, text +0x07e1d8.
extern "C" void field_ro_step_state_two(void *object)
{
    void *target = field<void *>(object, 32);
    if (target && field<unsigned>(object, 4) == 2)
        cro_target_FieldRo_step_07dd50(target);
}

// File 0x07e37c, text +0x07e1fc.
extern "C" void field_ro_forward_state_two(void *object)
{
    void *target = field<void *>(object, 32);
    if (target && field<unsigned>(object, 4) == 2)
        cro_target_FieldRo_step_078ee4(target);
}

// File 0x07e3a0, text +0x07e220.
extern "C" void field_ro_require_state_five(void *object)
{
    if (field<unsigned>(object, 4) == 5)
        field<unsigned>(object, 4) = 6;
    else
        cro_target_FieldRo_stop_000624(0, 0, 0);
}

#ifdef NON_MATCHING
// File 0x002cd0, text +0x002b50.
extern "C" void field_ro_notify_member_pair(void *object)
{
    void *target = field<void *>(object, 20);
    if (target) {
        NotifyPair notify = field<NotifyPair *>(target, 0)[2];
        notify(target, field<unsigned>(object, 12), field<unsigned>(object, 16));
    }
}

// File 0x03c6b0, text +0x03c530.
// File 0x04330c, text +0x04318c.
// File 0x043fb0, text +0x043e30.
// File 0x045eb0, text +0x045d30.
extern "C" void field_ro_remove_edge_target(EdgeTarget *object)
{
    uint8_t active = object->active;
    uint8_t cleared = 0;
    if (active) {
        object->active = cleared;
        cro_target_FieldRo_bound_06fbf4(object->path, object->node);
    }
}
#endif
