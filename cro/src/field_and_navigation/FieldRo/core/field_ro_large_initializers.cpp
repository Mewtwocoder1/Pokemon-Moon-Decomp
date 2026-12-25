#ifdef NON_MATCHING
// The layout manifest selects verified sections of these draft functions.
#include "../../../leaf_fields.hpp"

using cro::field;
typedef void (*Method)(void *);
typedef void *(*GetMember)(void *);
struct Registration {
    unsigned first, id;
    uint8_t kind;
    void *member;
    uint8_t active;
    unsigned reserved_20, reserved_24;
};
extern "C" {
void cro_target_FieldRo_release_00119c(void *);
void cro_target_FieldRo_create_05fdfc(void *, uint16_t, void *, bool);
void cro_target_FieldRo_unregister_001984(void *, void *, unsigned);
void cro_target_FieldRo_register_0008fc(void *, Registration *);
void cro_target_FieldRo_init_029eb0(void *, unsigned, unsigned);
void *cro_target_FieldRo_heap_001184(void *, int, unsigned, unsigned, unsigned, unsigned);
void *cro_target_FieldRo_allocate_000194(unsigned, void *);
void *cro_target_FieldRo_construct_00047c(void *, void *);
unsigned cro_target_FieldRo_count_00118c(void *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void *cro_target_FieldRo_get_0001e4(void *, unsigned);
void cro_target_FieldRo_copy_0001dc(void *, void *);
}

struct FieldList {
    unsigned reserved;
    void *members[44];
    void *assets[44];
    unsigned reserved_356[4];
    void *owner;
    void *manager;
    unsigned reserved_380;
    void *registry;
};

// File 0x03e038, text +0x03deb8.
extern "C" void field_ro_clear_field_object_lists(FieldList *object)
{
    for (unsigned i = 0; i <44; ++i) {
        void *member = object->members[i];
        if (member) {
            field<Method>(field<void *>(member, 0), 16)(member);
            member = object->members[i];
            if (member) {
                field<Method>(field<void *>(member, 0), 4)(member);
                object->members[i] = 0;
            }
        }
        cro_target_FieldRo_release_00119c(object->assets[i]);
    }
    for (unsigned i = 0; i <97; ++i)
        cro_target_FieldRo_create_05fdfc(object, i, field<void *>(object->owner, 4), true);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 13);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 12);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 8);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 7);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 17);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 16);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 15);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 14);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 6);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 5);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 3);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 2);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 1);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 0);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 21);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 22);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 23);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 24);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 25);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 26);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 27);
    cro_target_FieldRo_unregister_001984(object->manager, object->owner, 34);
    Registration args;
    args.first = 0;
    args.id = 248;
    args.kind = 16;
    args.member = 0;
    args.active = 1;
    args.reserved_20 = 0;
    args.reserved_24 = 0;
    void *owner248 = field<void *>(object->owner, 4);
    args.member = field<GetMember>(field<void *>(owner248, 0), 52)(owner248);
    cro_target_FieldRo_register_0008fc(object->registry, &args);
    args.first = 0;
    args.id = 249;
    args.kind = 16;
    args.member = 0;
    args.active = 1;
    args.reserved_20 = 0;
    args.reserved_24 = 0;
    void *owner249 = field<void *>(object->owner, 4);
    args.member = field<GetMember>(field<void *>(owner249, 0), 52)(owner249);
    cro_target_FieldRo_register_0008fc(object->registry, &args);
}

// File 0x026420, text +0x0262a0.
extern "C" void field_ro_initialize_resource_parameters(void *object, const void *params)
{
    field<unsigned>(object, 4) = field<unsigned>(params, 0);
    field<unsigned>(object, 8) = field<unsigned>(params, 4);
    field<unsigned>(object, 12) = field<unsigned>(params, 8);
    field<unsigned>(object, 16) = field<unsigned>(params, 12);
    field<unsigned>(object, 20) = field<unsigned>(params, 16);
    field<unsigned>(object, 24) = field<unsigned>(params, 20);
    field<unsigned>(object, 28) = field<unsigned>(params, 24);
    field<unsigned>(object, 32) = field<unsigned>(params, 28);
    field<unsigned>(object, 36) = field<unsigned>(params, 32);
    field<unsigned>(object, 40) = field<unsigned>(params, 36);
    field<unsigned>(object, 44) = field<unsigned>(params, 40);
    field<unsigned>(object, 48) = field<unsigned>(params, 44);
    field<unsigned>(object, 52) = field<unsigned>(params, 56);
    field<unsigned>(object, 56) = field<unsigned>(params, 60);
    field<unsigned>(object, 68) = field<unsigned>(params, 64);
    field<unsigned>(object, 72) = field<unsigned>(params, 68);
    field<unsigned>(object, 76) = field<unsigned>(params, 84);
    field<unsigned>(object, 80) = field<unsigned>(params, 88);
    field<unsigned>(object, 84) = field<unsigned>(params, 92);
    field<unsigned>(object, 88) = field<unsigned>(params, 96);
    field<unsigned>(object, 0) = field<unsigned>(params, 52);
    field<unsigned>(object, 104) = field<unsigned>(params, 48);
    field<unsigned>(object, 172) = field<unsigned>(params, 72);
    cro_target_FieldRo_init_029eb0(static_cast<uint8_t *>(object)+92, field<unsigned>(params, 76), field<unsigned>(params, 80));
    void *heap = cro_target_FieldRo_heap_001184(field<void *>(params, 100), -2, 65536, 0, 0, 0);
    field<void *>(object, 176) = heap;
    void *member = cro_target_FieldRo_allocate_000194(44, heap);
    if (member)
        member = cro_target_FieldRo_construct_00047c(member, field<void *>(object, 176));
    field<void *>(object, 180) = member;
    if (cro_target_FieldRo_count_00118c(field<void *>(object, 104))<16)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    for (unsigned i = 0; i <16; ++i) {
        void *entry = cro_target_FieldRo_get_0001e4(field<void *>(object, 104), i);
        cro_target_FieldRo_copy_0001dc(static_cast<uint8_t *>(object)+108 + 4*i, entry);
    }
}
#endif
