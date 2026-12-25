#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

namespace {

typedef void (*NotifySlot)(void *);

struct SlotGroup {
    uint8_t reserved[56];
    void *slots[10];
};

} // namespace

namespace cro { namespace field_ro {

struct SceneSlots {
    uint8_t reserved[1140];
    void *records[3];
    void *first_group[4];
    void *second_group[6];
};

} }

using cro::field_ro::SceneSlots;

namespace {

template <unsigned Start, unsigned Count, unsigned Link, unsigned Key>
inline void *find_enabled_slot(void *const *slots, unsigned key)
{
    for (unsigned i = 0; i < Count; ++i) {
        void *slot = slots[Start + i];
        if (slot && field<uint8_t>(slot, 16) &&
            field<unsigned>(field<void *>(slot, Link), Key) == key)
            return slot;
    }
    return 0;
}

} // namespace

extern "C" void cro_target_FieldRo_update_01dcec(void *, unsigned);
extern "C" void cro_target_FieldRo_copy_01dda4(void *, const void *);
extern "C" void cro_target_FieldRo_release_059db0(void *);
extern "C" void cro_target_FieldRo_release_06fe6c(void *, void *);
extern "C" bool cro_target_FieldRo_test_058498(void *);

// File 0x01ef08, text +0x01ed88.
extern "C" void field_ro_remove_first_slot_match(void **slots, void *target)
{
    for (unsigned i = 0; i < 16; ++i) {
        if (slots[217 + i] == target) {
            slots[217 + i] = 0;
            return;
        }
    }
}

// File 0x01f674, text +0x01f4f4.
extern "C" bool field_ro_slots_clear(const SlotGroup *group)
{
    for (unsigned i = 0; i < 10; ++i) {
        void *slot = group->slots[i];
        if (field<unsigned>(slot, 228) != 32 && field<uint8_t>(slot, 271))
            return false;
    }
    return true;
}

// File 0x01f860, text +0x01f6e0.
extern "C" void field_ro_update_active_slots(SlotGroup *group, unsigned value)
{
    for (unsigned i = 0; i < 10; ++i) {
        void *slot = group->slots[i];
        if (field<unsigned>(slot, 228) != 32)
            cro_target_FieldRo_update_01dcec(slot, value);
    }
}

// File 0x01fb3c, text +0x01f9bc.
extern "C" void field_ro_copy_to_present_slots(SlotGroup *group, const void *data)
{
    for (unsigned i = 0; i < 10; ++i) {
        void *slot = group->slots[i];
        if (slot)
            cro_target_FieldRo_copy_01dda4(slot, data);
    }
}

// File 0x026ff0, text +0x026e70.
extern "C" void *field_ro_find_record_in_three_slots(const SceneSlots *group, unsigned key)
{
    for (unsigned i = 0; i < 3; ++i) {
        void *record = group->records[i];
        if (record && field<unsigned>(record, 36) == key)
            return record;
    }
    return 0;
}

// File 0x027784, text +0x027604.
extern "C" void *field_ro_find_enabled_slot_at_540(void *const *slots, unsigned key)
{
    return find_enabled_slot<135, 16, 32, 36>(slots, key);
}

// File 0x027a58, text +0x0278d8.
extern "C" void *field_ro_find_enabled_slot_at_408(void *const *slots, unsigned key)
{
    return find_enabled_slot<102, 32, 204, 44>(slots, key);
}

// File 0x027d94, text +0x027c14.
extern "C" bool field_ro_has_slot_key(void *const *slots, unsigned key)
{
    for (unsigned i = 0; i < 32; ++i) {
        void *slot = slots[102 + i];
        if (slot && field<unsigned>(field<void *>(slot, 204), 44) == key)
            return true;
    }
    return false;
}

// File 0x0286e0, text +0x028560.
extern "C" void field_ro_notify_first_enabled_slot(SceneSlots *group)
{
    for (unsigned i = 0; i < 4; ++i) {
        void *slot = group->first_group[i];
        if (slot && field<uint8_t>(slot, 16)) {
            field<NotifySlot *>(slot, 0)[4](slot);
            return;
        }
    }
}

// File 0x028a54, text +0x0288d4.
extern "C" void *field_ro_find_enabled_slot_at_864(void *const *slots, unsigned key)
{
    return find_enabled_slot<216, 16, 204, 52>(slots, key);
}

// File 0x028b0c, text +0x02898c.
extern "C" void field_ro_notify_all_enabled_slots(SceneSlots *group)
{
    for (unsigned i = 0; i < 6; ++i) {
        void *slot = group->second_group[i];
        if (slot && field<uint8_t>(slot, 16)) {
            field<NotifySlot *>(slot, 0)[4](slot);
        }
    }
}

// File 0x028d84, text +0x028c04.
extern "C" void field_ro_notify_enabled_group(void **slots)
{
    if (slots[18]) {
        for (unsigned i = 0; i < 16; ++i) {
            void *slot = slots[233 + i];
            if (slot && field<uint8_t>(slot, 16))
                field<NotifySlot *>(slot, 0)[4](slot);
        }
    }
}

// File 0x02904c, text +0x028ecc.
extern "C" void field_ro_notify_disabled_slots_by_key(void **slots, unsigned key)
{
    for (unsigned i = 0; i < 24; ++i) {
        void *slot = slots[175 + i];
        if (slot && !field<uint8_t>(slot, 16) &&
            field<unsigned>(field<void *>(slot, 76), 44) == key)
            field<NotifySlot *>(slot, 0)[3](slot);
    }
}

// File 0x02925c, text +0x0290dc.
extern "C" void field_ro_notify_enabled_slots_by_key(void **slots, unsigned key)
{
    for (unsigned i = 0; i < 24; ++i) {
        void *slot = slots[175 + i];
        if (slot && field<uint8_t>(slot, 16) &&
            field<unsigned>(field<void *>(slot, 76), 44) == key)
            field<NotifySlot *>(slot, 0)[4](slot);
    }
}

// File 0x0294b4, text +0x029334.
extern "C" void *field_ro_find_slot_by_word_40(const SceneSlots *group, unsigned key)
{
    for (unsigned i = 0; i < 3; ++i) {
        void *record = group->records[i];
        if (record && field<unsigned>(record, 40) == key)
            return record;
    }
    return 0;
}

// File 0x03dedc, text +0x03dd5c.
extern "C" int field_ro_count_matching_slots(void *const *slots, unsigned key)
{
    int count = 0;
    for (int i = 0; i < 44; ++i) {
        void *slot = slots[1 + i];
        if (slot && field<uint16_t>(slot, 10) == key && !cro_target_FieldRo_test_058498(slot))
            ++count;
    }
    return count;
}

// File 0x050ee0, text +0x050d60.
extern "C" void field_ro_release_six_slots(void **object)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (object[12 + i]) {
            cro_target_FieldRo_release_06fe6c(object[3], object[12 + i]);
            object[12 + i] = 0;
        }
    }
}

// File 0x053fa0, text +0x053e20.
extern "C" void field_ro_notify_attached_slots(void *object)
{
    void **group = field<void **>(object, 80);
    if (group) {
        for (unsigned i = 0; i < 4; ++i) {
            void *slot = group[152 + i];
            if (slot)
                field<NotifySlot *>(slot, 0)[15](slot);
        }
    }
}

// File 0x06b3e4, text +0x06b264.
extern "C" void *field_ro_find_enabled_slot_at_1060(void *const *slots, unsigned key)
{
    return find_enabled_slot<265, 16, 32, 44>(slots, key);
}

// File 0x06b428, text +0x06b2a8.
extern "C" void *field_ro_find_enabled_slot_at_312(void *const *slots, unsigned key)
{
    return find_enabled_slot<78, 24, 32, 44>(slots, key);
}

// File 0x06b46c, text +0x06b2ec.
extern "C" void *field_ro_find_enabled_slot_at_604(void *const *slots, unsigned key)
{
    return find_enabled_slot<151, 24, 32, 44>(slots, key);
}

// File 0x06fe6c, text +0x06fcec.
extern "C" void field_ro_release_all_matching_slots(void **group, void *target)
{
    for (unsigned i = 0; i < 44; ++i) {
        void *entry = group[i + 1];
        if (entry == target)
            cro_target_FieldRo_release_059db0(entry);
    }
}
