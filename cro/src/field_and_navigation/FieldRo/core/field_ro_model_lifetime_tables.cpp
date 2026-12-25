#include "field_ro_cleanup.hpp"

namespace {
struct ResourcePair {
    void *member;
    uint8_t *array;
    unsigned a, b, c;
};

struct HeapOwner {
    uint8_t *methods;
    uint8_t reserved[16];
    void *buffer;
};
struct ModelBuffer {
    uint8_t *methods;
    uint8_t reserved[52];
    void *buffer;
    unsigned first, second;
};
struct UiFlags {
    uint8_t *methods;
    uint8_t a,b,c,d;
    unsigned state;
    uint8_t e,f;
};
struct InitState {
    uint8_t *methods;
    uint8_t active;
    uint8_t reserved[3];
    unsigned first, second, third, fourth, fifth, sixth, seventh, eighth;
};


struct Pair {
    unsigned first, second;
};

typedef void (*Release)(void *);
typedef void (*ReleaseMember)(void *, void *);
}

extern "C" {
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_free_0001c4(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void *cro_target_FieldRo_destroy_001874(void *);
void *cro_target_FieldRo_destroy_000384(void *);
void *cro_target_FieldRo_destroy_001964(void *);
void *cro_target_FieldRo_destroy_054140(void *);
void cro_target_FieldRo_destroy_059420(void *);
void cro_target_FieldRo_destroy_05d230(void *);
void cro_target_FieldRo_destroy_062700(void *);
void cro_target_FieldRo_destroy_05a044(void *);
void cro_target_FieldRo_dispose_05617c(void *, void *);
void cro_target_FieldRo_vecdelete_0011b4(void *, void *);
void cro_target_FieldRo_clear_0011ac(void *, unsigned);
uint8_t *cro_target_FieldRo_initialize_066da8(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_061d7c(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_062710(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_05a048(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_001094(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_001124(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_063d6c(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_0010e4(uint8_t *, void *, void *, void *);
uint8_t *cro_target_FieldRo_initialize_0011a4(uint8_t *);
uint8_t *cro_target_FieldRo_initialize_001ea4(uint8_t *);
void *cro_target_FieldRo_destroy_00037c(void *);
}

extern "C" uint8_t cro_address_FieldRo_01772c[];
extern "C" uint8_t cro_address_FieldRo_01cc84[];
extern "C" uint8_t cro_address_FieldRo_026408[];
extern "C" uint8_t cro_address_FieldRo_02abf8[];
extern "C" uint8_t cro_address_FieldRo_02f334[];
extern "C" uint8_t cro_address_FieldRo_03247c[];
extern "C" uint8_t cro_address_FieldRo_03555c[];
extern "C" uint8_t cro_address_FieldRo_037988[];
extern "C" uint8_t cro_address_FieldRo_043cd0[];
extern "C" uint8_t cro_address_FieldRo_04590c[];
extern "C" uint8_t cro_address_FieldRo_05941c[];
extern "C" uint8_t cro_address_FieldRo_061ee4[];
extern "C" uint8_t cro_address_FieldRo_070bcc[];
extern "C" uint8_t cro_address_FieldRo_070c84[];
extern "C" uint8_t cro_address_FieldRo_073e18[];
extern "C" uint8_t cro_address_FieldRo_0ca09c[];

// File 0x0176fc, text +0x01757c.
extern "C" uint8_t * field_ro_release_view_container_0176fc(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_01772c;
    FieldObject *member = field<FieldObject *>(object, 4);
    if (member)
        member->methods[6](member);
    return object;
}

// File 0x01cc48, text +0x01cac8.
extern "C" uint8_t * field_ro_initialize_member_array_01cc48(uint8_t *object)
{
    reinterpret_cast<unsigned *>(object)[1] = 0;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_01cc84;
    reinterpret_cast<unsigned *>(object)[2] = 0;
    reinterpret_cast<unsigned *>(object)[3] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[5] = 0;
    cro_target_FieldRo_clear_0011ac(object + 24, 96);
    return object;
}

// File 0x0263dc, text +0x02625c.
extern "C" uint8_t * field_ro_initialize_model_header_0263dc(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<unsigned *>(object)[8] = 0;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_026408;
    reinterpret_cast<unsigned *>(object)[9] = 0;
    reinterpret_cast<unsigned *>(object)[10] = ~0u;
    reinterpret_cast<unsigned *>(object)[11] = 0;
    return object;
}

// File 0x02abd0, text +0x02aa50.
extern "C" uint8_t * field_ro_initialize_model_record_02abd0(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_066da8(object);
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_02abf8;
    reinterpret_cast<unsigned *>(object)[8] = 0;
    object = cro_target_FieldRo_initialize_061d7c(object + 36) - 36;
    reinterpret_cast<unsigned *>(object)[10] = 0;
    return object;
}

// File 0x02f2e4, text +0x02f164.
extern "C" uint8_t * field_ro_initialize_view_state_02f2e4(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_02f334;
    reinterpret_cast<uint8_t *>(object)[12] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[5] = 0;
    reinterpret_cast<unsigned *>(object)[6] = 0;
    reinterpret_cast<unsigned *>(object)[7] = 0;
    reinterpret_cast<unsigned *>(object)[8] = 0;
    reinterpret_cast<unsigned *>(object)[9] = 0;
    reinterpret_cast<unsigned *>(object)[10] = 0;
    reinterpret_cast<unsigned *>(object)[11] = 0;
    reinterpret_cast<unsigned *>(object)[12] = 0;
    reinterpret_cast<unsigned *>(object)[13] = 0;
    reinterpret_cast<unsigned *>(object)[14] = 0;
    reinterpret_cast<unsigned *>(object)[15] = 0;
    reinterpret_cast<unsigned *>(object)[16] = 0;
    reinterpret_cast<unsigned *>(object)[1] = 0;
    reinterpret_cast<unsigned *>(object)[2] = 0;
    return object;
}

// File 0x032450, text +0x0322d0.
extern "C" void field_ro_release_view_group_032450(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03247c;
    field<uint8_t *>(object, 76) = cro_address_FieldRo_03247c + 104;
    cro_target_FieldRo_destroy_05d230(object);
    cro_target_FieldRo_destroy_062700(object);
}

// File 0x035508, text +0x035388.
extern "C" uint8_t * field_ro_initialize_actor_fields_035508(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03555c;
    reinterpret_cast<unsigned *>(object)[1] = 0;
    reinterpret_cast<unsigned *>(object)[2] = ~0u;
    reinterpret_cast<unsigned *>(object)[6] = 0;
    reinterpret_cast<unsigned *>(object)[7] = 0;
    reinterpret_cast<unsigned *>(object)[8] = 0;
    reinterpret_cast<unsigned *>(object)[9] = 0;
    reinterpret_cast<unsigned *>(object)[11] = 0;
    reinterpret_cast<unsigned *>(object)[12] = 0;
    reinterpret_cast<unsigned *>(object)[13] = 0;
    reinterpret_cast<unsigned *>(object)[14] = 0;
    reinterpret_cast<unsigned *>(object)[15] = 0;
    reinterpret_cast<unsigned *>(object)[16] = 0;
    reinterpret_cast<unsigned *>(object)[17] = 0;
    reinterpret_cast<unsigned *>(object)[3] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[5] = 0;
    return object;
}

// File 0x037930, text +0x0377b0.
extern "C" uint8_t * field_ro_release_three_owned_buffers_037930(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_037988;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    if (reinterpret_cast<void **>(object)[2]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[2]);
        reinterpret_cast<void **>(object)[2] = 0;
    }
    if (reinterpret_cast<void **>(object)[3]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[3]);
        reinterpret_cast<void **>(object)[3] = 0;
    }
    return object;
}

// File 0x043c84, text +0x043b04.
extern "C" uint8_t * field_ro_initialize_model_view_043c84(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_043cd0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[5] = 0;
    reinterpret_cast<unsigned *>(object)[6] = 0;
    object = cro_target_FieldRo_initialize_001094(object + 28) - 28;
    reinterpret_cast<unsigned *>(object)[16] = 0;
    reinterpret_cast<unsigned *>(object)[17] = 0;
    reinterpret_cast<unsigned *>(object)[18] = 0;
    reinterpret_cast<unsigned *>(object)[19] = 0;
    reinterpret_cast<unsigned *>(object)[20] = 0;
    reinterpret_cast<unsigned *>(object)[21] = 0;
    reinterpret_cast<unsigned *>(object)[22] = 0;
    return object;
}

// File 0x0458c4, text +0x045744.
extern "C" uint8_t * field_ro_initialize_model_slots_0458c4(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_05a048(object);
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_04590c;
    object = cro_target_FieldRo_initialize_001124(object + 16) - 16;
    reinterpret_cast<unsigned *>(object)[58] = 0;
    reinterpret_cast<unsigned *>(object)[59] = 0;
    reinterpret_cast<unsigned *>(object)[60] = 0;
    reinterpret_cast<unsigned *>(object)[61] = 0;
    reinterpret_cast<unsigned *>(object)[62] = 0;
    reinterpret_cast<unsigned *>(object)[63] = 0;
    reinterpret_cast<unsigned *>(object)[64] = 0;
    reinterpret_cast<unsigned *>(object)[65] = 0;
    reinterpret_cast<unsigned *>(object)[66] = 0;
    reinterpret_cast<unsigned *>(object)[67] = 0;
    return object;
}

// File 0x0593e0, text +0x059260.
extern "C" void field_ro_release_view_member_0593e0(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_05941c;
    if (reinterpret_cast<FieldObject **>(object)[10]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[10];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[10] = 0;
    }
    cro_target_FieldRo_destroy_05a044(object);
}

// File 0x061e88, text +0x061d08.
extern "C" uint8_t * field_ro_initialize_model_state_061e88(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_063d6c(object);
    reinterpret_cast<unsigned *>(object)[51] = 0;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_061ee4;
    reinterpret_cast<unsigned *>(object)[53] = 0;
    reinterpret_cast<unsigned *>(object)[54] = 0;
    reinterpret_cast<unsigned *>(object)[55] = 0;
    reinterpret_cast<unsigned *>(object)[56] = 0;
    reinterpret_cast<unsigned *>(object)[57] = 0;
    reinterpret_cast<unsigned *>(object)[58] = 0;
    reinterpret_cast<unsigned *>(object)[59] = 0;
    reinterpret_cast<unsigned *>(object)[60] = 0;
    reinterpret_cast<unsigned *>(object)[61] = 0;
    reinterpret_cast<unsigned *>(object)[62] = 0;
    reinterpret_cast<unsigned *>(object)[63] = 0;
    reinterpret_cast<unsigned *>(object)[64] = 0;
    reinterpret_cast<unsigned *>(object)[65] = 0;
    reinterpret_cast<unsigned *>(object)[66] = 0;
    reinterpret_cast<uint16_t *>(object)[134] = 0;
    return object;
}

// File 0x070b5c, text +0x0709dc.
extern "C" uint8_t * field_ro_release_three_owned_models_070b5c(uint8_t *object)
{
    field<uint8_t *>(object, 0) = cro_address_FieldRo_070bcc;
    release_object<12>(object);
    release_object<16>(object);
    release_object<20>(object);
    return object;
}

// File 0x070c28, text +0x070aa8.
extern "C" uint8_t * field_ro_destroy_node_members_070c28(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_070c84;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_070c84 + 32;
    FieldObject *view = field<FieldObject *>(object, 40);
    if (view) {
        view->methods[1](view);
        field<FieldObject *>(object, 40) = 0;
        field<uint8_t>(object, 44) = 0;
    }
    if (reinterpret_cast<void **>(object)[28]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[28]);
        reinterpret_cast<void **>(object)[28] = 0;
    }
    return static_cast<uint8_t *>(cro_target_FieldRo_destroy_000384(object));
}

// File 0x073db8, text +0x073c38.
extern "C" uint8_t * field_ro_initialize_heap_record_073db8(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_073e18;
    reinterpret_cast<uint8_t *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[2] = 0;
    reinterpret_cast<unsigned *>(object)[3] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[5] = 0;
    reinterpret_cast<unsigned *>(object)[6] = 0;
    reinterpret_cast<unsigned *>(object)[7] = 0;
    reinterpret_cast<unsigned *>(object)[8] = 0;
    reinterpret_cast<unsigned *>(object)[9] = 0;
    reinterpret_cast<unsigned *>(object)[19] = 0;
    reinterpret_cast<unsigned *>(object)[20] = 0;
    reinterpret_cast<unsigned *>(object)[14] = 0;
    reinterpret_cast<unsigned *>(object)[15] = 0;
    reinterpret_cast<unsigned *>(object)[16] = 0;
    reinterpret_cast<unsigned *>(object)[17] = 0;
    reinterpret_cast<unsigned *>(object)[18] = 0;
    reinterpret_cast<unsigned *>(object)[10] = 0;
    reinterpret_cast<unsigned *>(object)[11] = 0;
    reinterpret_cast<unsigned *>(object)[12] = 0;
    reinterpret_cast<unsigned *>(object)[13] = 0;
    return object;
}

// File 0x0ca044, text +0x0c9ec4.
extern "C" uint8_t * field_ro_release_three_arrays_0ca044(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0ca09c;
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    if (reinterpret_cast<void **>(object)[2]) {
        cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void **>(object)[2]);
        reinterpret_cast<void **>(object)[2] = 0;
    }
    if (reinterpret_cast<void **>(object)[3]) {
        cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void **>(object)[3]);
        reinterpret_cast<void **>(object)[3] = 0;
    }
    return object;
}

#ifdef NON_MATCHING
extern "C" uint8_t cro_address_FieldRo_002dd0[];
extern "C" uint8_t cro_address_FieldRo_0176f8[];
extern "C" uint8_t cro_address_FieldRo_01cf60[];
extern "C" uint8_t cro_address_FieldRo_073e6c[];
extern "C" uint8_t cro_address_FieldRo_073ebc[];
extern "C" uint8_t cro_address_FieldRo_076030[];
extern "C" uint8_t cro_address_FieldRo_076070[];
extern "C" uint8_t cro_address_FieldRo_078e7c[];
extern "C" uint8_t cro_address_FieldRo_078ea4[];
extern "C" uint8_t cro_address_FieldRo_07e538[];
extern "C" uint8_t cro_address_FieldRo_07e56c[];
extern "C" uint8_t cro_address_FieldRo_0664b0[];
extern "C" uint8_t cro_address_FieldRo_06ff00[];
extern "C" uint8_t cro_address_FieldRo_0c9488[];
extern "C" uint8_t cro_address_FieldRo_0c9500[];
extern "C" uint8_t cro_address_FieldRo_02da3c[];
extern "C" uint8_t cro_address_FieldRo_02da7c[];
extern "C" uint8_t cro_address_FieldRo_035adc[];
extern "C" uint8_t cro_address_FieldRo_035b18[];
extern "C" uint8_t cro_address_FieldRo_03646c[];
extern "C" uint8_t cro_address_FieldRo_037d14[];
extern "C" uint8_t cro_address_FieldRo_037d7c[];
extern "C" uint8_t cro_address_FieldRo_03865c[];
extern "C" uint8_t cro_address_FieldRo_0475b4[];
extern "C" uint8_t cro_address_FieldRo_03241c[];
extern "C" uint8_t cro_address_FieldRo_03244c[];
extern "C" uint8_t cro_address_FieldRo_036804[];
extern "C" uint8_t cro_address_FieldRo_054290[];

// File 0x002d5c, text +0x002bdc.
extern "C" void field_ro_release_three_owned_models_002d5c(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_002dd0;
    if (reinterpret_cast<FieldObject **>(object)[3]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[3];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[3] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[4]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[4];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[4] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[5]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[5];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[5] = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x0176c0, text +0x017540.
extern "C" void field_ro_release_view_container_0176c0(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0176f8;
    FieldObject *member = field<FieldObject *>(object, 4);
    if (member)
        member->methods[6](member);
    cro_target_FieldRo_delete_000184(object);
}

// File 0x01cf28, text +0x01cda8.
extern "C" void field_ro_reset_member_array_01cf28(uint8_t *object)
{
    if (reinterpret_cast<void **>(object)[5])
        cro_target_FieldRo_vecdelete_0011b4(reinterpret_cast<void **>(object)[5], cro_address_FieldRo_01cf60);
    reinterpret_cast<unsigned *>(object)[5] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    reinterpret_cast<unsigned *>(object)[3] = 0;
    reinterpret_cast<unsigned *>(object)[2] = 0;
    reinterpret_cast<unsigned *>(object)[1] = 0;
}

// File 0x073e1c, text +0x073c9c.
extern "C" void field_ro_release_owned_heap_073e1c(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_073e6c;
    if (field<void *>(object, 76)) {
        FieldObject *member = field<FieldObject *>(object, 80);
        if (member)
            member->methods[1](member);
        cro_target_FieldRo_deleteheap_00119c(field<void *>(object, 76));
        field<void *>(object, 76) = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x073e70, text +0x073cf0.
extern "C" uint8_t * field_ro_release_owned_heap_073e70(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_073ebc;
    if (field<void *>(object, 76)) {
        FieldObject *member = field<FieldObject *>(object, 80);
        if (member)
            member->methods[1](member);
        cro_target_FieldRo_deleteheap_00119c(field<void *>(object, 76));
        field<void *>(object, 76) = 0;
    }
    return object;
}

// File 0x075ff0, text +0x075e70.
extern "C" void field_ro_release_linked_state_075ff0(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_076030;
    if (field<void *>(object, 16) && field<void *>(object, 12))
        cro_target_FieldRo_dispose_05617c(field<void *>(object, 16), object + 12);
    reinterpret_cast<unsigned *>(object)[1] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    cro_target_FieldRo_delete_000184(object);
}

// File 0x076034, text +0x075eb4.
extern "C" uint8_t * field_ro_release_linked_state_076034(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_076070;
    if (field<void *>(object, 16) && field<void *>(object, 12))
        cro_target_FieldRo_dispose_05617c(field<void *>(object, 16), object + 12);
    reinterpret_cast<unsigned *>(object)[1] = 0;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    return object;
}

// File 0x078e54, text +0x078cd4.
extern "C" void field_ro_release_ui_subobject_078e54(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_078e7c;
    reinterpret_cast<unsigned *>(object)[1] = 0;
    uint8_t *base = static_cast<uint8_t *>(cro_target_FieldRo_destroy_054140(object + 8)) - 8;
    cro_target_FieldRo_delete_000184(base);
}

// File 0x078e80, text +0x078d00.
extern "C" uint8_t * field_ro_release_ui_subobject_078e80(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_078ea4;
    reinterpret_cast<unsigned *>(object)[1] = 0;
    uint8_t *base = static_cast<uint8_t *>(cro_target_FieldRo_destroy_054140(object + 8)) - 8;
    return base;
}

// File 0x07e504, text +0x07e384.
extern "C" void field_ro_release_owned_block_07e504(HeapOwner *object)
{
    object->methods = cro_address_FieldRo_07e538;
    if (object->buffer) {
        cro_target_FieldRo_free_0001c4(object->buffer);
        object->buffer = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x07e53c, text +0x07e3bc.
extern "C" HeapOwner * field_ro_release_owned_block_07e53c(HeapOwner *object)
{
    object->methods = cro_address_FieldRo_07e56c;
    if (object->buffer) {
        cro_target_FieldRo_free_0001c4(object->buffer);
        object->buffer = 0;
    }
    return object;
}

// File 0x06643c, text +0x0662bc.
extern "C" uint8_t * field_ro_release_three_node_links_06643c(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0664b0;
    field<uint8_t *>(object, 32) = cro_address_FieldRo_0664b0 + 16;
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

// File 0x06feb0, text +0x06fd30.
extern "C" uint8_t * field_ro_initialize_scene_node_06feb0(uint8_t *object, unsigned first, unsigned second)
{
    object = cro_target_FieldRo_initialize_0011a4(object);
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_06ff00;
    field<uint8_t *>(object, 8) = cro_address_FieldRo_06ff00 + 80;
    field<unsigned>(object, 32) = first;
    field<unsigned>(object, 36) = second;
    field<unsigned>(object, 40) = 0;
    field<unsigned>(object, 44) = 0;
    object = cro_target_FieldRo_initialize_001ea4(object + 48) - 48;
    field<uint8_t>(object, 56) = 1;
    field<unsigned>(object, 60) = 0;
    field<unsigned>(object, 64) = 0;
    return object;
}

// File 0x0c9404, text +0x0c9284.
extern "C" void field_ro_release_three_attachments_0c9404(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0c9488;
    field<uint8_t *>(object, 32) = cro_address_FieldRo_0c9488 + 16;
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

// File 0x0c948c, text +0x0c930c.
extern "C" uint8_t * field_ro_release_three_attachments_0c948c(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0c9500;
    field<uint8_t *>(object, 32) = cro_address_FieldRo_0c9500 + 16;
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

// File 0x02d9f8, text +0x02d878.
extern "C" void field_ro_destroy_model_slot_02d9f8(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_02da3c;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    if (reinterpret_cast<FieldObject **>(object)[2]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[2];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[2] = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x02da40, text +0x02d8c0.
extern "C" uint8_t * field_ro_destroy_model_slot_02da40(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_02da7c;
    reinterpret_cast<unsigned *>(object)[4] = 0;
    if (reinterpret_cast<FieldObject **>(object)[2]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[2];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[2] = 0;
    }
    return object;
}

// File 0x035aa0, text +0x035920.
extern "C" void field_ro_release_model_buffer_035aa0(ModelBuffer *object)
{
    object->methods = cro_address_FieldRo_035adc;
    if (object->buffer) {
        cro_target_FieldRo_delete_000184(object->buffer);
        object->buffer = 0;
    }
    object->first = 0;
    object->second = 0;
    cro_target_FieldRo_delete_000184(object);
}

// File 0x035ae0, text +0x035960.
extern "C" ModelBuffer * field_ro_release_model_buffer_035ae0(ModelBuffer *object)
{
    object->methods = cro_address_FieldRo_035b18;
    if (object->buffer) {
        cro_target_FieldRo_delete_000184(object->buffer);
        object->buffer = 0;
    }
    object->first = 0;
    object->second = 0;
    return object;
}

// File 0x036404, text +0x036284.
extern "C" uint8_t * field_ro_release_resource_pair_036404(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03646c;
    ResourcePair *pair = field<ResourcePair *>(object, 24);
    if (pair) {
        if (pair->array) {
            cro_target_FieldRo_deletearray_00045c(pair->array);
            pair->array = 0;
        }
        if (pair->member) {
            cro_target_FieldRo_delete_000184(pair->member);
            pair->member = 0;
        }
        pair->a = 0;
        pair->b = 0;
        pair->c = 0;
        cro_target_FieldRo_delete_000184(pair);
        field<ResourcePair *>(object, 24) = 0;
    }
    return object;
}

// File 0x037cac, text +0x037b2c.
extern "C" void field_ro_release_collision_resources_037cac(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_037d14;
    if (field<void *>(object, 8)) {
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_destroy_001874(field<void *>(object, 8)));
        field<void *>(object, 8) = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[3]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[3];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[3] = 0;
    }
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x037d18, text +0x037b98.
extern "C" uint8_t * field_ro_release_collision_resources_037d18(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_037d7c;
    if (field<void *>(object, 8)) {
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_destroy_001874(field<void *>(object, 8)));
        field<void *>(object, 8) = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[3]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[3];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[3] = 0;
    }
    if (reinterpret_cast<void **>(object)[1]) {
        cro_target_FieldRo_delete_000184(reinterpret_cast<void **>(object)[1]);
        reinterpret_cast<void **>(object)[1] = 0;
    }
    return object;
}

// File 0x038600, text +0x038480.
extern "C" void field_ro_release_two_model_views_038600(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03865c;
    if (reinterpret_cast<FieldObject **>(object)[34]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[34];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[34] = 0;
    }
    if (reinterpret_cast<FieldObject **>(object)[33]) {
        FieldObject *entry = reinterpret_cast<FieldObject **>(object)[33];
        entry->methods[1](entry);
        reinterpret_cast<FieldObject **>(object)[33] = 0;
    }
    cro_target_FieldRo_delete_000184(object);
}

// File 0x04758c, text +0x04740c.
extern "C" void field_ro_release_view_and_base_04758c(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_0475b4;
    cro_target_FieldRo_destroy_059420(object);
    uint8_t *base = static_cast<uint8_t *>(cro_target_FieldRo_destroy_001964(object + 12)) - 12;
    cro_target_FieldRo_delete_000184(base);
}

// File 0x0323d8, text +0x032258.
extern "C" uint8_t * field_ro_initialize_view_group_0323d8(uint8_t *object)
{
    object = cro_target_FieldRo_initialize_062710(object);
    reinterpret_cast<unsigned *>(object)[20] = 0;
    field<uint8_t *>(object, 76) = cro_address_FieldRo_03241c + 104;
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03241c;
    reinterpret_cast<unsigned *>(object)[21] = 0;
    reinterpret_cast<unsigned *>(object)[22] = 0;
    reinterpret_cast<unsigned *>(object)[23] = 0;
    reinterpret_cast<unsigned *>(object)[24] = 0;
    reinterpret_cast<unsigned *>(object)[25] = 0;
    reinterpret_cast<unsigned *>(object)[26] = 0;
    reinterpret_cast<uint8_t *>(object)[108] = 0;
    reinterpret_cast<uint8_t *>(object)[109] = 0;
    return object;
}

// File 0x032420, text +0x0322a0.
extern "C" void field_ro_release_view_group_032420(uint8_t *object)
{
    reinterpret_cast<uint8_t **>(object)[0] = cro_address_FieldRo_03244c;
    field<uint8_t *>(object, 76) = cro_address_FieldRo_03244c + 104;
    cro_target_FieldRo_destroy_05d230(object);
    cro_target_FieldRo_destroy_062700(object);
    cro_target_FieldRo_delete_000184(object);
}

// File 0x0367cc, text +0x03664c.
extern "C" InitState * field_ro_initialize_resource_fields_0367cc(InitState *object)
{
    object->active = 0;
    object->first = ~0u;
    object->methods = cro_address_FieldRo_036804;
    object->third = 0;
    object->second = ~0u;
    object->fourth = 0;
    object->fifth = 0;
    object->sixth = 0;
    object->seventh = 0;
    object->eighth = 0;
    return object;
}

// File 0x054260, text +0x0540e0.
extern "C" UiFlags * field_ro_initialize_ui_flags_054260(UiFlags *object)
{
    object->a = 0;
    object->b = 0;
    object->methods = cro_address_FieldRo_054290;
    object->c = 1;
    object->d = 1;
    object->e = 0;
    object->f = 0;
    object->state = 0;
    return object;
}
#endif
