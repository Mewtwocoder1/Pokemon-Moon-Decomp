#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct AllocatedView {
    uint8_t *methods;
    uint8_t reserved[124];
    void *value;
    void *heap;
    unsigned count;
    uint8_t flag;
};
struct ObjPair {
    uint8_t *methods;
    unsigned value;
};

struct ArrayHeader {
    unsigned size, count;
};

struct AllocationParams {
    unsigned reserved;
    void *heap;
    unsigned first, second, count;
};

struct ArrayState {
    unsigned reserved;
    void *heap;
    unsigned first, second, count;
    void *entries;
};

struct XYZ {
    unsigned x, y, z;
};

struct IdPair {
    unsigned first, second;
};
struct CollisionScratch {
    XYZ position;
    unsigned reserved;
    IdPair ids;
};
struct Five {
    float a,b,c,d,e;
};

struct DispatchOwner;
typedef unsigned (DispatchOwner::*Callback)(void *, void *);
struct DispatchOwner {};

struct FieldLocation {
    float x,y,z,w;
};
}

extern "C" {
uint8_t *cro_target_FieldRo_create_05944c(uint8_t *);
uint8_t *cro_target_FieldRo_init_001124(uint8_t *);
uint8_t *cro_target_FieldRo_init_002264(uint8_t *);
uint8_t *cro_target_FieldRo_init_00223c(uint8_t *);
void *cro_target_FieldRo_array_000474(unsigned, void *);
uint8_t *cro_target_FieldRo_vecctor_00018c(void *, void *, unsigned, unsigned);
void cro_target_FieldRo_vecdtor_00128c(void *, void *, unsigned, unsigned);
void cro_target_FieldRo_cleanup_0296c0(void *);
void cro_target_FieldRo_destroy_061608(void *);
void cro_target_FieldRo_update_059d7c(void *, void *, unsigned, int);
bool cro_target_FieldRo_collide_086718(void *, unsigned, XYZ *, XYZ *);
void *cro_target_FieldRo_movework_0011cc(void *, unsigned);
uint8_t *cro_target_FieldRo_init_0010e4(uint8_t *, void *, void *, void *);
uint8_t *cro_target_FieldRo_destroy_001964(uint8_t *);
void cro_target_FieldRo_destroy_059420(void *);
uint8_t *cro_target_FieldRo_destroy_0593e0(uint8_t *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_memcpy_00036c(void *, const void *, unsigned);
}

extern "C" uint8_t cro_address_FieldRo_029ea8[];
extern "C" uint8_t cro_address_FieldRo_029eac[];
extern "C" uint8_t cro_address_FieldRo_03d314[];
extern "C" uint8_t cro_address_FieldRo_03d318[];
extern "C" uint8_t cro_address_FieldRo_03d31c[];

// File 0x029e70, text +0x029cf0.
extern "C" uint8_t * field_ro_destroy_nested_arrays_029e70(uint8_t *object)
{
    cro_target_FieldRo_cleanup_0296c0(object);
    cro_target_FieldRo_vecdtor_00128c(object + 108, cro_address_FieldRo_029ea8, 4, 16);
    field<uint8_t *>(object, 92) = cro_address_FieldRo_029eac;
    cro_target_FieldRo_destroy_061608(object + 92);
    return object;
}

// File 0x03d2b8, text +0x03d138.
extern "C" uint8_t * field_ro_initialize_nested_view_03d2b8(uint8_t *object)
{
    object = cro_target_FieldRo_create_05944c(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_03d314;
    reinterpret_cast<unsigned *>(object)[11] = 0;
    reinterpret_cast<unsigned *>(object)[12] = 0;
    uint8_t *array = cro_target_FieldRo_vecctor_00018c(object + 52, cro_address_FieldRo_03d318, 12, 2);
    array += 24;
    ObjPair &pair = *reinterpret_cast<ObjPair *>(array);
    pair.methods = cro_address_FieldRo_03d31c;
    pair.value = 0;
    field<unsigned>(array, 8) = 0;
    object = cro_target_FieldRo_init_001124(array + 12) - 88;
    reinterpret_cast<unsigned *>(object)[76] = 0;
    reinterpret_cast<unsigned *>(object)[77] = 0;
    object[312] = 0;
    return object;
}

#ifdef NON_MATCHING
extern "C" unsigned cro_address_FieldRo_03c2b0[];
extern "C" int8_t cro_address_FieldRo_03c2b4[];
extern "C" uint8_t cro_address_FieldRo_01c9e0[];
extern "C" uint8_t cro_address_FieldRo_07e500[];
extern "C" unsigned cro_address_FieldRo_086a14[];
extern "C" uint8_t cro_address_FieldRo_08aa3c[];
extern "C" uint8_t cro_address_FieldRo_05a1f0[];
extern "C" uint8_t cro_address_FieldRo_03d36c[];
extern "C" uint8_t cro_address_FieldRo_03d370[];
extern "C" uint8_t cro_address_FieldRo_03d374[];
extern "C" uint8_t cro_address_FieldRo_03d3c4[];
extern "C" uint8_t cro_address_FieldRo_03d3c8[];
extern "C" uint8_t cro_address_FieldRo_03d3cc[];
extern "C" uint8_t cro_address_FieldRo_076f80[];

// File 0x03c268, text +0x03c0e8.
extern "C" void field_ro_set_indexed_actor_view_03c268(uint8_t *object, unsigned index)
{
    field<unsigned>(object, 80) = cro_address_FieldRo_03c2b0[index];
    void *view = field<void *>(object, 52);
    typedef void (*Set)(void *, unsigned);
    field<Set *>(view, 0)[15](view, 1);
    int mode = cro_address_FieldRo_03c2b4[index];
    object += 52;
    cro_target_FieldRo_update_059d7c(field<void *>(object, 0), field<void *>(object, 28), 1, mode);
}

// File 0x01c970, text +0x01c7f0.
extern "C" void field_ro_allocate_resource_array_01c970(ArrayState *state, const AllocationParams *params)
{
    void *heap = params->heap;
    state->heap = heap;
    state->first = params->first;
    state->second = params->second;
    unsigned count = params->count;
    state->count = count;
    unsigned size = 8 + count * 120;
    uint8_t *data = static_cast<uint8_t *>(cro_target_FieldRo_array_000474(size, heap));
    if (data) {
        data += 8;
        ArrayHeader *header = reinterpret_cast<ArrayHeader *>(data - 8);
        header->size = 120;
        header->count = count;
        data = cro_target_FieldRo_vecctor_00018c(data, cro_address_FieldRo_01c9e0, 120, count);
    }
    state->entries = data;
}

// File 0x07e490, text +0x07e310.
extern "C" uint8_t * field_ro_initialize_location_event_07e490(uint8_t *object, const uint8_t *args)
{
    object = cro_target_FieldRo_init_002264(object);
    *reinterpret_cast<void **>(object) = cro_address_FieldRo_07e500;
    reinterpret_cast<unsigned *>(object)[8] = 0;
    object = cro_target_FieldRo_init_00223c(object + 40) - 40;
    object[36] = args[0];
    field<uint16_t>(object, 40) = field<uint16_t>(args, 4);
    field<uint16_t>(object, 42) = field<uint16_t>(args, 6);
    field<unsigned>(object, 44) = field<unsigned>(args, 8);
    field<unsigned>(object, 48) = field<unsigned>(args, 12);
    field<unsigned>(object, 52) = field<unsigned>(args, 16);
    field<FieldLocation>(object, 56) = field<FieldLocation>(args, 20);
    field<unsigned>(object, 72) = field<unsigned>(args, 36);
    return object;
}

// File 0x086978, text +0x0867f8.
extern "C" bool field_ro_resolve_two_collision_records_086978(void *object, const XYZ *input, XYZ *out)
{
    CollisionScratch scratch;
    scratch.ids = *reinterpret_cast<const IdPair *>(cro_address_FieldRo_086a14);
    bool hit = false;
    scratch.position.x = input->x;
    scratch.position.y = input->y;
    scratch.position.z = input->z;
    if (field<void *>(object, 4)) {
        const unsigned *ids = &scratch.ids.first;
        for (unsigned i = 0; i < 2; ++i) {
            if (cro_target_FieldRo_collide_086718(object, ids[i], &scratch.position, &scratch.position))
                hit = true;
        }
    }
    out->x = scratch.position.x;
    out->y = scratch.position.y;
    out->z = scratch.position.z;
    return hit;
}

// File 0x08a9e8, text +0x08a868.
extern "C" unsigned field_ro_dispatch_move_work_08a9e8(DispatchOwner *object, void *entry)
{
    void *state = cro_target_FieldRo_movework_0011cc(entry, 60);
    const Callback *callback = reinterpret_cast<const Callback *>(cro_address_FieldRo_08aa3c);
    return (object->*callback[field<unsigned>(state, 0)])(field<void *>(entry, 0), state);
}

// File 0x05a1b4, text +0x05a034.
extern "C" uint8_t * field_ro_initialize_view_allocator_05a1b4(uint8_t *object, void *heap, void *value)
{
    void *allocator = field<void *>(heap, 20);
    AllocatedView *view = reinterpret_cast<AllocatedView *>(cro_target_FieldRo_init_0010e4(object, heap, allocator, allocator));
    uint8_t *methods = cro_address_FieldRo_05a1f0;
    view->count = 128;
    view->methods = methods;
    view->heap = heap;
    view->value = value;
    view->flag = 0;
    return reinterpret_cast<uint8_t *>(view);
}

// File 0x03d320, text +0x03d1a0.
extern "C" void field_ro_destroy_nested_view_03d320(uint8_t *object)
{
    *reinterpret_cast<uint8_t **>(object) = cro_address_FieldRo_03d36c;
    uint8_t *view = object + 76;
    *reinterpret_cast<uint8_t **>(view) = cro_address_FieldRo_03d370;
    cro_target_FieldRo_destroy_059420(view);
    view = cro_target_FieldRo_destroy_001964(view + 12);
    object = view - 88;
    cro_target_FieldRo_vecdtor_00128c(view - 36, cro_address_FieldRo_03d374, 12, 2);
    cro_target_FieldRo_delete_000184(cro_target_FieldRo_destroy_0593e0(object));
}

// File 0x03d378, text +0x03d1f8.
extern "C" uint8_t * field_ro_destroy_nested_view_03d378(uint8_t *object)
{
    *reinterpret_cast<uint8_t **>(object) = cro_address_FieldRo_03d3c4;
    uint8_t *view = object + 76;
    *reinterpret_cast<uint8_t **>(view) = cro_address_FieldRo_03d3c8;
    cro_target_FieldRo_destroy_059420(view);
    view = cro_target_FieldRo_destroy_001964(view + 12);
    object = view - 88;
    cro_target_FieldRo_vecdtor_00128c(view - 36, cro_address_FieldRo_03d3cc, 12, 2);
    return cro_target_FieldRo_destroy_0593e0(object);
}

// File 0x076ef8, text +0x076d78.
extern "C" int field_ro_lookup_signed_resource_value_076ef8(unsigned id)
{
    struct Record {
        uint16_t id;
        int8_t value;
        uint8_t reserved;
    };
    Record records[21];
    cro_target_FieldRo_memcpy_00036c(records, cro_address_FieldRo_076f80, sizeof(records));
    Record *table = records;
    if (table[0].id == id)
        return table[0].value;
    int i = 1;
    do {
        Record *entry = &table[i];
        if (entry->id == id)
            return table[i].value;
        if (entry[1].id == id)
            return table[i + 1].value;
        i += 2;
    } while (i < 21);
    return -1;
}
#endif
