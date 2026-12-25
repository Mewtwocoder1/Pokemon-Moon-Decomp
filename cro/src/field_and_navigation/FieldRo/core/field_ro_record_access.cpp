#include "../../../leaf_fields.hpp"

using cro::field;

namespace {

struct AnimationModel {
    void (**methods)(AnimationModel *, unsigned, unsigned, float);
};

struct AnimationState {
    uint8_t unknown[140];
    AnimationModel *models[3];
    uint8_t gap[16];
    float *frames;
    uint8_t gap_172[12];
    uint8_t index;
    uint8_t gap_185[133];
    uint8_t repeat;
    uint8_t mapping[1];
};

struct Link {
    Link *previous;
    Link *next;
    void *object;
};

struct Group {
    uint8_t unknown[100];
    Link **links;
    unsigned mode;
};

struct Records {
    void *methods;
    uint8_t *data;
    unsigned count;
};

} // namespace

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" unsigned cro_target_FieldRo_animation_068924(void *, unsigned, unsigned);
extern "C" float cro_target_FieldRo_frame_001114(AnimationModel *, unsigned, unsigned);
extern "C" void cro_target_FieldRo_reset_035980(void *, unsigned);
extern "C" void cro_target_FieldRo_enable_055ecc(void *, unsigned);
extern "C" void cro_target_FieldRo_clear_035a34(void *);
extern "C" void cro_target_FieldRo_update_035998(void *);
extern "C" unsigned cro_target_FieldRo_count_064cdc(void *);
extern "C" unsigned cro_target_FieldRo_test_064bc0(void *, unsigned, unsigned);
extern "C" void cro_target_FieldRo_initialize_050f1c(void *, unsigned, unsigned, unsigned);

// File 0x01a8d0, text +0x01a750.
extern "C" bool field_ro_animation_reached_01a8d0(AnimationState *state)
{
    if (state->index == 3)
        return false;
    unsigned id = cro_target_FieldRo_animation_068924(state->mapping, state->index, 7);
    float frame = cro_target_FieldRo_frame_001114(state->models[state->index], id, 31);
    return state->frames[18] <= frame;
}

// File 0x01ade0, text +0x01ac60.
extern "C" bool field_ro_animation_advance_01ade0(AnimationState *state)
{
    if (state->index == 3)
        return false;
    unsigned id = cro_target_FieldRo_animation_068924(state->mapping, state->index, 7);
    float frame = cro_target_FieldRo_frame_001114(state->models[state->index], id, 31);
    if (state->frames[14] <= frame) {
        float target = state->frames[15];
        AnimationModel *model = state->models[state->index];
        model->methods[17](model, id, 31, target);
        return true;
    }
    return false;
}

// File 0x01ae68, text +0x01ace8.
extern "C" bool field_ro_animation_reached_01ae68(AnimationState *state)
{
    if (state->index == 3)
        return false;
    unsigned id = cro_target_FieldRo_animation_068924(state->mapping, state->index, 6);
    float frame = cro_target_FieldRo_frame_001114(state->models[state->index], id, 31);
    return state->frames[7] <= frame;
}

// File 0x01b10c, text +0x01af8c.
extern "C" bool field_ro_animation_advance_01b10c(AnimationState *state)
{
    if (state->index == 3)
        return false;
    unsigned id = cro_target_FieldRo_animation_068924(state->mapping, state->index, 6);
    float frame = cro_target_FieldRo_frame_001114(state->models[state->index], id, 31);
    if (state->frames[3] <= frame) {
        float target = state->frames[4];
        AnimationModel *model = state->models[state->index];
        model->methods[17](model, id, 31, target);
        return true;
    }
    return false;
}

// File 0x05d2b4, text +0x05d134.
extern "C" uint8_t* field_ro_checked_record_48(Records *records, unsigned index)
{
    if (index < records->count)
        return records->data + index * 48;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return records->data;
}

// File 0x06137c, text +0x0611fc. Also at 0x064168.
extern "C" bool field_ro_test_record(void *, unsigned value, void *records, unsigned index)
{
    return cro_target_FieldRo_count_064cdc(records) &&
           cro_target_FieldRo_test_064bc0(records, index, value);
}

// File 0x0857ec, text +0x08566c.
extern "C" uint8_t* field_ro_checked_record_12(Records *records, unsigned index)
{
    if (index < records->count)
        return records->data + index * 12;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return records->data;
}

#ifdef NON_MATCHING
// File 0x01ab28, text +0x01a9a8.
extern "C" bool field_ro_animation_advance_01ab28(AnimationState *state)
{
    if (state->index == 3)
        return false;
    unsigned id = cro_target_FieldRo_animation_068924(state->mapping, state->index, 7);
    float frame = cro_target_FieldRo_frame_001114(state->models[state->index], id, 31);
    if (state->frames[16] <= frame) {
        AnimationModel *model = state->models[state->index];
        if (state->repeat) {
            model->methods[17](model, id, 31, state->frames[15]);
            return false;
        }
        model->methods[17](model, id, 31, state->frames[17]);
        return true;
    }
    return false;
}

// File 0x0720ac, text +0x071f2c.
extern "C" void field_ro_reset_linked_objects(Group *group, unsigned value)
{
    group->mode = 0;
    if (group->links) {
        Link *head = *group->links;
        for (Link *node = head->next; node != head; node = node->next)
            cro_target_FieldRo_reset_035980(field<void *>(node->object, 108), value);
    }
}

// File 0x0721c0, text +0x072040.
extern "C" void field_ro_enable_linked_objects(Group *group, unsigned value)
{
    group->mode = 1;
    if (group->links) {
        Link *head = *group->links;
        for (Link *node = head->next; node != head; node = node->next)
            cro_target_FieldRo_enable_055ecc(field<void *>(node->object, 108), value);
    }
}

// File 0x072210, text +0x072090.
extern "C" void field_ro_clear_linked_objects(Group *group)
{
    if (group->links) {
        Link *head = *group->links;
        for (Link *node = head->next; node != head; node = node->next)
            cro_target_FieldRo_clear_035a34(field<void *>(node->object, 108));
    }
}

// File 0x072250, text +0x0720d0.
extern "C" void field_ro_update_linked_objects(Group *group)
{
    if (group->links) {
        Link *head = *group->links;
        for (Link *node = head->next; node != head; node = node->next)
            cro_target_FieldRo_update_035998(field<void *>(node->object, 108));
    }
}

// File 0x082058, text +0x081ed8. Also at 0x0825c8.
extern "C" void field_ro_bind_record(uint8_t *object, const unsigned *args)
{
    cro_target_FieldRo_initialize_050f1c(object + 16, args[1], args[0], args[2]);
    void **slots = reinterpret_cast<void **>(object);
    slots[1] = object + 12;
    reinterpret_cast<unsigned *>(object)[2] = 1;
    slots[3] = object + 16;
}

// File 0x0859d4, text +0x085854.
extern "C" uint8_t* field_ro_checked_relative_record_36(uint8_t **data, const unsigned *record, unsigned index)
{
    uint8_t *base = *data + record[11];
    if (index < record[9])
        return base + index * 12;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return base;
}

// File 0x085a14, text +0x085894.
extern "C" uint8_t* field_ro_checked_relative_record_32(uint8_t **data, const unsigned *record, unsigned index)
{
    uint8_t *base = *data + record[10];
    if (index < record[8])
        return base + index * 12;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return base;
}
#endif
