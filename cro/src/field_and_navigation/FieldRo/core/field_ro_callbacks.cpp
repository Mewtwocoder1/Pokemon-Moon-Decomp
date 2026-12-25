#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void cro_target_FieldRo_step_04e770(uint8_t *, void *, uint32_t, uint32_t, uint32_t);
extern "C" void *cro_target_FieldRo_movework_0011cc(void *, uint32_t);
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);
extern "C" void cro_target_FieldRo_first_05fc64(void *, uint32_t, uint32_t);
extern "C" void cro_target_FieldRo_second_05fae4(void *, uint32_t, uint32_t);
extern "C" bool cro_target_FieldRo_check_064288(void *);
extern "C" bool cro_target_FieldRo_ready_064308(void *);
extern "C" bool cro_target_FieldRo_ready_06421c(void *);
extern "C" void cro_target_FieldRo_start_0642f8(void *, void *);
extern "C" void cro_target_FieldRo_start_064214(void *, void *);
extern "C" void cro_target_FieldRo_apply_0683f0(void *, void *);
extern "C" void cro_target_FieldRo_apply_068210(void *, void *);
extern "C" void cro_target_FieldRo_finish_06423c(void *);
extern "C" void cro_target_FieldRo_finish_0641c8(void *);

namespace {

struct ChildState {
    uint8_t unknown[228];
    void *first;
    void *second;
    void *third;
    void *other;
    void *input[5];
};

typedef bool (*Ready)(void *);
typedef void (*Apply)(void *, void *);
typedef void (*Finish)(void *);

template<Ready ready, Apply start, Apply apply, Finish finish>
static __forceinline void update_children(ChildState *object)
{
    if (!ready(object))
        return;
    void *source = object->input[0];
    if (source && object->input[1]) {
        start(object->first, source);
        apply(object->second, object->input[1]);
    }
    if (object->input[2])
        apply(object->third, object->input[2]);
    if (object->input[3] && !cro_target_FieldRo_check_064288(object))
        apply(object->other, object->input[3]);
    if (object->input[4] && !cro_target_FieldRo_check_064288(object))
        apply(object->other, object->input[4]);
    finish(object);
}

#ifdef NON_MATCHING
static __forceinline uint32_t select_mode(uint32_t mode)
{
    switch (mode) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    default:
        cro_target_FieldRo_stop_000624(0, 0, 0);
        return 0;
    }
}
#endif

} // namespace

// File 0x024654, text +0x0244d4.
extern "C" void field_ro_update_children_1(ChildState *object)
{
    update_children<cro_target_FieldRo_ready_064308, cro_target_FieldRo_start_0642f8,
                    cro_target_FieldRo_apply_0683f0, cro_target_FieldRo_finish_06423c>(object);
}

// File 0x024708, text +0x024588.
extern "C" void field_ro_update_children_2(ChildState *object)
{
    update_children<cro_target_FieldRo_ready_06421c, cro_target_FieldRo_start_064214,
                    cro_target_FieldRo_apply_068210, cro_target_FieldRo_finish_0641c8>(object);
}

#ifdef NON_MATCHING
// File 0x02d7f8, text +0x02d678. Also at 0x02d8c0.
extern "C" void field_ro_dispatch_mode(void *object, uint32_t mode)
{
    void *state = field<void *>(object, 16);
    if (!field<uint8_t>(state, 16) || field<uint32_t>(state, 48))
        return;
    void *item = field<void *>(state, 32);
    const uint32_t requested = mode;
    if (!item)
        return;
    const uint8_t id = field<uint8_t>(item, 184);
    const uint32_t chosen = select_mode(requested);
    item = field<void *>(state, 32);
    switch (field<uint8_t>(field<void *>(item, 168), 5)) {
    case 0:
        cro_target_FieldRo_first_05fc64(state, id, chosen);
        break;
    case 1:
        cro_target_FieldRo_second_05fae4(state, id, chosen);
        break;
    default:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        break;
    }
}
#endif

// File 0x08a888, text +0x08a708. Also at 0x08b384.
extern "C" void field_ro_update_movement_88(uint8_t *object, void *entry, uint32_t index,
                                            uint32_t mode, uint32_t option)
{
    cro_target_FieldRo_step_04e770(object, entry, index, mode, option);
    void *model = field<void *>(field<void *>(entry, 0), 1184);
    void *work = cro_target_FieldRo_movework_0011cc(entry, 88);
    if (model) {
        typedef void (*Change)(void *, uint32_t);
        field<Change *>(model, 0)[29](model, 2);
        if (!field<uint8_t>(work, 81)) {
            typedef void (*Play)(void *, uint32_t, uint32_t, uint32_t);
            void *character = field<void *>(model, 248);
            uint32_t id = field<uint32_t>(object + index * 528, 552);
            field<Play *>(character, 0)[11](character, id, 0, 31);
        }
    }
}

// File 0x08d2f0, text +0x08d170.
extern "C" void field_ro_update_movement_92(uint8_t *object, void *entry, uint32_t index,
                                            uint32_t mode, uint32_t option)
{
    cro_target_FieldRo_step_04e770(object, entry, index, mode, option);
    void *model = field<void *>(field<void *>(entry, 0), 1184);
    void *work = cro_target_FieldRo_movework_0011cc(entry, 92);
    if (model) {
        typedef void (*Change)(void *, uint32_t);
        field<Change *>(model, 0)[29](model, 2);
        if (!field<uint8_t>(work, 81)) {
            typedef void (*Play)(void *, uint32_t, uint32_t, uint32_t);
            void *character = field<void *>(model, 248);
            uint32_t id = field<uint32_t>(object + index * 528, 552);
            field<Play *>(character, 0)[11](character, id, 0, 31);
        }
    }
}
