#include "field_ro_cleanup.hpp"

namespace {
struct Vector2 {
    float x, y;
};
struct PositionWords {
    unsigned x, y;
};
struct FloatRecord {
    uint8_t *volatile methods;
    unsigned value;
    volatile float amount;
};
struct FloatModeRecord {
    uint8_t *volatile methods;
    unsigned value;
    volatile float amount;
    volatile uint8_t flag;
};
struct TimedRecord {
    uint8_t *volatile methods;
    unsigned value;
    volatile float amount;
    volatile uint8_t flag;
    unsigned extra;
    Vector2 position;
};
struct TimeRecord {
    uint8_t *volatile methods;
    unsigned value;
    volatile unsigned time;
};
struct FiveValues {
    float values[5];
};
struct NodeArray {
    uint8_t *methods;
    FieldObject **children;
    unsigned count;
};
typedef void (*ReleaseMember)(void *, void *);
}

extern "C" {
void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void cro_target_FieldRo_destroy_05bff8(void *);
void cro_target_FieldRo_destroy_056770(void *);
void cro_target_FieldRo_destroy_055b84(void *);
void cro_target_FieldRo_destroy_055508(void *);
void cro_target_FieldRo_destroy_054918(void *);
uint8_t *cro_target_FieldRo_initialize_078ea8(uint8_t *);
uint8_t *cro_target_FieldRo_destroy_00037c(uint8_t *);
uint8_t *cro_target_FieldRo_destroy_000384(uint8_t *);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void cro_target_FieldRo_create_05fdfc(void *, unsigned, void *, bool);
void *cro_target_FieldRo_heap_0006b4(int);
}

extern "C" uint8_t cro_address_FieldRo_0067ec[];
extern "C" uint8_t cro_address_FieldRo_01a4c4[];
extern "C" unsigned cro_address_FieldRo_0249fc[];
extern "C" unsigned cro_address_FieldRo_024f64[];
extern "C" uint8_t cro_address_FieldRo_0332cc[];
extern "C" uint8_t cro_address_FieldRo_033dd4[];
extern "C" uint8_t cro_address_FieldRo_033e70[];
extern "C" uint8_t cro_address_FieldRo_062acc[];
extern "C" uint8_t cro_address_FieldRo_078e50[];

// File 0x0067c8, text +0x006648.
extern "C" uint8_t * field_ro_destroy_animation_node_0067c8(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0067ec;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_0067ec + 80;
    return cro_target_FieldRo_destroy_000384(cro_target_FieldRo_destroy_00037c(object + 48) - 48);
}

// File 0x01a4b0, text +0x01a330.
extern "C" FloatRecord * field_ro_initialize_timed_record_01a4b0(FloatRecord *object, unsigned value, float amount)
{
    uint8_t *methods = cro_address_FieldRo_01a4c4;
    object->value = value;
    object->methods = methods;
    object->amount = amount;
    return object;
}

// File 0x0249b0, text +0x024830.
extern "C" unsigned field_ro_read_checked_table_0249b0(unsigned index)
{
    const unsigned *table = cro_address_FieldRo_0249fc;
    if (index == 0) {
        cro_target_FieldRo_stop_000624(0, 0, 0);
        return table[0];
    }
    if (index < 7)
        return table[index];
    cro_target_FieldRo_stop_000624(0, 0, 0);
    return 0;
}

// File 0x024f18, text +0x024d98.
extern "C" unsigned field_ro_read_checked_table_024f18(unsigned index)
{
    const unsigned *table = cro_address_FieldRo_024f64;
    if (index == 0) {
        cro_target_FieldRo_stop_000624(0, 0, 0);
        return table[0];
    }
    if (index < 7)
        return table[index];
    cro_target_FieldRo_stop_000624(0, 0, 0);
    return 0;
}

// File 0x033258, text +0x0330d8.
extern "C" uint8_t * field_ro_release_member_views_033258(uint8_t *object)
{
    field<uint8_t *>(object, 0) = cro_address_FieldRo_0332cc;
    release_object<12>(object);
    release_object<8>(object);
    release_object<16>(object);
    field<unsigned>(object, 4) = 0;
    return object;
}

// File 0x033d38, text +0x033bb8.
extern "C" void field_ro_release_heap_and_views_033d38(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_033dd4;
    if (reinterpret_cast<FieldObject **>(object)[17]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[17];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[17] = 0;
    }
    if (reinterpret_cast<void **>(object)[7]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[7]);
        reinterpret_cast<void **>(object)[7] = 0;
    }
    if (reinterpret_cast<void **>(object)[18]) {
        cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void **>(object)[18]);
        reinterpret_cast<void **>(object)[18] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[56]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[56];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[56] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[55]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[55];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[55] = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x033dd8, text +0x033c58.
extern "C" uint8_t * field_ro_release_heap_and_views_033dd8(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_033e70;
    if (reinterpret_cast<FieldObject **>(object)[17]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[17];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[17] = 0;
    }
    if (reinterpret_cast<void **>(object)[7]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[7]);
        reinterpret_cast<void **>(object)[7] = 0;
    }
    if (reinterpret_cast<void **>(object)[18]) {
        cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void **>(object)[18]);
        reinterpret_cast<void **>(object)[18] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[56]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[56];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[56] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[55]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[55];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[55] = 0;
    }
    return object;
}

// File 0x062ab4, text +0x062934.
extern "C" FloatModeRecord * field_ro_initialize_timed_mode_record_062ab4(FloatModeRecord *object, unsigned value, float amount, uint8_t flag)
{
    uint8_t *methods = cro_address_FieldRo_062acc;
    object->value = value;
    object->methods = methods;
    object->amount = amount;
    object->flag = flag;
    return object;
}

// File 0x078e34, text +0x078cb4.
extern "C" uint8_t * field_ro_initialize_ui_member_078e34(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_078e50;
    reinterpret_cast<unsigned *>(object)[1] = 0;
    return cro_target_FieldRo_initialize_078ea8(object + 8) - 8;
}

#ifdef NON_MATCHING
extern "C" uint8_t cro_address_FieldRo_01aa30[];
extern "C" uint8_t cro_address_FieldRo_01a7d8[];
extern "C" FiveValues cro_address_FieldRo_05147c[];
extern "C" uint8_t cro_address_FieldRo_033254[];
extern "C" uint8_t cro_address_FieldRo_036a3c[];
extern "C" uint8_t cro_address_FieldRo_036ab8[];
extern "C" uint8_t cro_address_FieldRo_07e96c[];
extern "C" uint8_t cro_address_FieldRo_07e9cc[];
extern "C" uint8_t cro_address_FieldRo_084188[];
extern "C" uint8_t cro_address_FieldRo_08edd4[];
extern "C" uint8_t cro_address_FieldRo_08ee34[];
extern "C" uint8_t cro_address_FieldRo_08e940[];
extern "C" uint8_t cro_address_FieldRo_08e9b8[];

// File 0x01aa18, text +0x01a898.
extern "C" TimeRecord * field_ro_initialize_timed_record_01aa18(TimeRecord *object, unsigned value, float amount)
{
    uint8_t *methods = cro_address_FieldRo_01aa30;
    object->value = value;
    object->methods = methods;
    object->time = static_cast<unsigned>(amount);
    return object;
}

// File 0x01a7b0, text +0x01a630.
extern "C" TimedRecord * field_ro_initialize_timed_position_01a7b0(TimedRecord *object, unsigned extra, unsigned value, float amount, uint8_t flag, PositionWords position)
{
    uint8_t *methods = cro_address_FieldRo_01a7d8;
    const Vector2 &coords = reinterpret_cast<const Vector2 &>(position);
    object->value = value;
    object->methods = methods;
    object->amount = amount;
    object->flag = flag;
    object->extra = extra;
    object->position.x = coords.x;
    object->position.y = coords.y;
    return object;
}

// File 0x051460, text +0x0512e0.
extern "C" bool field_ro_read_five_value_record_051460(unsigned index, FiveValues *out)
{
    const FiveValues &record = cro_address_FieldRo_05147c[index];
    FiveValues copy = record;
    *out = copy;
    return true;
}

// File 0x0331dc, text +0x03305c.
extern "C" void field_ro_release_member_views_0331dc(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_033254;
    if (reinterpret_cast<FieldObject **>(object)[3]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[3];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[3] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[2]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[2];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[2] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[4]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[4];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[4] = 0;
    }
    reinterpret_cast<unsigned *>(object)[1] = 0;
    cro_target_FieldRo_delete_000184(object);
}

// File 0x0369c0, text +0x036840.
extern "C" void field_ro_release_node_array_0369c0(NodeArray *object)
{
    object->methods = cro_address_FieldRo_036a3c;
    for (unsigned i = 0; i < object->count; ++i) {
        FieldObject *child = object->children[i];
        if (child) {
            child->methods[1](child);
            object->children[i] = 0;
        }
    }
    if (object->children) {
        cro_target_FieldRo_deletearray_00045c(object->children);
        object->children = 0;
    }
    object->count = 0;
    cro_target_FieldRo_delete_000184(object);
}

// File 0x036a40, text +0x0368c0.
extern "C" NodeArray * field_ro_release_node_array_036a40(NodeArray *object)
{
    object->methods = cro_address_FieldRo_036ab8;
    for (unsigned i = 0; i < object->count; ++i) {
        FieldObject *child = object->children[i];
        if (child) {
            child->methods[1](child);
            object->children[i] = 0;
        }
    }
    if (object->children) {
        cro_target_FieldRo_deletearray_00045c(object->children);
        object->children = 0;
    }
    object->count = 0;
    return object;
}

// File 0x07e8fc, text +0x07e77c.
extern "C" void field_ro_release_two_node_members_07e8fc(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_07e96c;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_07e96c + 20;
    if (reinterpret_cast<FieldObject **>(object)[4]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[4];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[4] = 0;
    }
    FieldObject *member = field<FieldObject *>(object, 12);
    if (member) {
        member->methods[4](member);
        field<void *>(object, 12) = 0;
    }
    void *parent = field<void *>(object, 4);
    field<ReleaseMember *>(parent, 0)[4](parent, object);
}

// File 0x07e970, text +0x07e7f0.
extern "C" uint8_t * field_ro_release_two_node_members_07e970(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_07e9cc;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_07e9cc + 20;
    if (reinterpret_cast<FieldObject **>(object)[4]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[4];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[4] = 0;
    }
    FieldObject *member = field<FieldObject *>(object, 12);
    if (member) {
        member->methods[4](member);
        field<void *>(object, 12) = 0;
    }
    return object;
}

// File 0x084118, text +0x083f98.
extern "C" void field_ro_release_node_resource_members_084118(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_084188;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_084188 + 32;
    FieldObject *view = field<FieldObject *>(object, 40);
    if (view) {
        view->methods[1](view);
        field<void *>(object, 40) = 0;
        field<uint8_t>(object, 44) = 0;
    }
    if (reinterpret_cast<void **>(object)[28]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[28]);
        reinterpret_cast<void **>(object)[28] = 0;
    }
    void *base = cro_target_FieldRo_destroy_000384(object);
    void *parent = field<void *>(base, 4);
    field<ReleaseMember *>(parent, 0)[4](parent, base);
}

// File 0x08ed64, text +0x08ebe4.
extern "C" void field_ro_release_node_resource_members_08ed64(uint8_t *object)
{
    object -= 8;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_08edd4;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_08edd4 + 32;
    FieldObject *view = field<FieldObject *>(object, 40);
    if (view) {
        view->methods[1](view);
        field<void *>(object, 40) = 0;
        field<uint8_t>(object, 44) = 0;
    }
    if (reinterpret_cast<void **>(object)[28]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[28]);
        reinterpret_cast<void **>(object)[28] = 0;
    }
    void *base = cro_target_FieldRo_destroy_000384(object);
    void *parent = field<void *>(base, 4);
    field<ReleaseMember *>(parent, 0)[4](parent, base);
}

// File 0x08edd8, text +0x08ec58.
extern "C" uint8_t * field_ro_release_node_resource_members_08edd8(uint8_t *object)
{
    object -= 8;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_08ee34;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_08ee34 + 32;
    FieldObject *view = field<FieldObject *>(object, 40);
    if (view) {
        view->methods[1](view);
        field<void *>(object, 40) = 0;
        field<uint8_t>(object, 44) = 0;
    }
    if (reinterpret_cast<void **>(object)[28]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[28]);
        reinterpret_cast<void **>(object)[28] = 0;
    }
    return cro_target_FieldRo_destroy_000384(object);
}

// File 0x08e8bc, text +0x08e73c.
extern "C" void field_ro_release_node_attachments_08e8bc(uint8_t *object)
{
    object -= 32;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_08e940;
    field<uint8_t *>(object, 32) = cro_address_FieldRo_08e940 + 16;
    if (field<void *>(object, 4)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 4));
    }
    if (field<void *>(object, 8)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 8));
    }
    if (field<void *>(object, 12)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 12));
    }
    void *parent = field<void *>(object, 4);
    field<ReleaseMember *>(parent, 0)[4](parent, object);
}

// File 0x08e944, text +0x08e7c4.
extern "C" uint8_t * field_ro_release_node_attachments_08e944(uint8_t *object)
{
    object -= 32;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_08e9b8;
    field<uint8_t *>(object, 32) = cro_address_FieldRo_08e9b8 + 16;
    if (field<void *>(object, 4)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 4));
    }
    if (field<void *>(object, 8)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 8));
    }
    if (field<void *>(object, 12)) {
        void *manager = field<void *>(object, 40);
        field<ReleaseMember *>(manager, 0)[4](manager, field<void *>(object, 12));
    }
    return object;
}
#endif
