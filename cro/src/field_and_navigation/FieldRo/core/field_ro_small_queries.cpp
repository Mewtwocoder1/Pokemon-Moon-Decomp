#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void *cro_target_FieldRo_script_0004ec();
extern "C" uint32_t cro_target_FieldRo_ride_000764(void *);
extern "C" uint32_t cro_target_FieldRo_voicefinished_00082c(uint8_t);
extern "C" void cro_target_FieldRo_childparam_000b4c(void *, uint32_t, int);
extern "C" void cro_target_FieldRo_parentparam_000be4(void *, uint32_t, int);
extern "C" bool cro_target_FieldRo_timejump_000ce4(uint16_t, void *);
extern "C" void cro_target_FieldRo_ribbon_000f5c(void *, uint32_t, uint32_t);
extern "C" void *cro_target_FieldRo_viewutil_00191c(void *);

namespace {

static __forceinline void *script_system(void *context)
{
    return field<void *>(field<void *>(context, 68), 148);
}

static __forceinline int16_t *script_values()
{
    void *script = cro_target_FieldRo_script_0004ec();
    return &field<int16_t>(field<void *>(field<void *>(script, 28), 44), 300);
}

struct Owner {
    void (**methods)(Owner *, void *);
};

} // namespace

namespace cro { namespace field_ro {

struct WordVector {
    uint32_t x, y, z;
};

} }

using cro::field_ro::WordVector;

// File 0x004920, text +0x0047a0.
extern "C" int field_ro_background_enabled(void *object)
{
    return field<int8_t>(object, 32);
}

// File 0x004928, text +0x0047a8.
extern "C" int field_ro_background_visible(void *object)
{
    return field<int8_t>(object, 33);
}

// File 0x00494c, text +0x0047cc.
extern "C" void field_ro_notify_owner(void *object)
{
    Owner *const &owner = field<Owner *>(object, 4);
    owner->methods[4](owner, object);
}

#ifdef NON_MATCHING
// File 0x006184, text +0x006004.
extern "C" void field_ro_restore_model_rate(void *object)
{
    typedef void (*Apply)(void *, uint32_t, uint32_t, float);
    field<uint8_t>(object, 236) = 0;
    const float rate = field<float>(object, 240);
    void *model = field<void *>(object, 32);
    field<Apply *>(model, 0)[18](model, 0, 31, rate);
}
#endif

// File 0x006328, text +0x0061a8.
extern "C" void field_ro_copy_three_word_vector(void *object, const WordVector *value)
{
    WordVector &target = field<WordVector>(object, 212);
    target.x = value->x;
    target.y = value->y;
    target.z = value->z;
}

// File 0x00c2bc, text +0x00c13c.
extern "C" bool field_ro_ride_matches(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    return cro_target_FieldRo_ride_000764(script_system(context)) == id;
}

// File 0x00d044, text +0x00cec4.
extern "C" bool field_ro_check_voice_finished(void *, const uint32_t *args)
{
    return !cro_target_FieldRo_voicefinished_00082c(static_cast<uint8_t>(args[1]));
}

// File 0x00d764, text +0x00d5e4.
extern "C" int field_ro_script_indexed_value(void *, const uint32_t *args)
{
    const uint32_t index = args[1];
    const int16_t *values = script_values();
    return values[5 + index];
}

// File 0x00e3b0, text +0x00e230.
extern "C" bool field_ro_script_flag_clear(void *context)
{
    void *state = field<void *>(script_system(context), 52);
    return field<uint8_t>(field<void *>(state, 52), 20) == 0;
}

// File 0x0101ec, text +0x01006c.
extern "C" int field_ro_script_value_3()
{
    return script_values()[3];
}

// File 0x010208, text +0x010088.
extern "C" int field_ro_script_value_6()
{
    return script_values()[6];
}

// File 0x010f70, text +0x010df0.
extern "C" uint32_t field_ro_set_child_script_parameter(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    const uint32_t value = args[2];
    void *work = field<void *>(field<void *>(context, 68), 144);
    cro_target_FieldRo_childparam_000b4c(work, id, value);
    return 0;
}

// File 0x011a48, text +0x0118c8.
extern "C" uint32_t field_ro_set_parent_script_parameter(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    const uint32_t value = args[2];
    void *work = field<void *>(field<void *>(context, 68), 144);
    cro_target_FieldRo_parentparam_000be4(work, id, value);
    return 0;
}

#ifdef NON_MATCHING
// File 0x01481c, text +0x01469c.
extern "C" bool field_ro_time_jump(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *data = field<void *>(system, 36);
    return cro_target_FieldRo_timejump_000ce4(id & 65535, data);
}
#endif

#ifdef NON_MATCHING
// File 0x016524, text +0x0163a4.
extern "C" void field_ro_set_ribbon(void *context, const uint32_t *args)
{
    void *state = field<void *>(script_system(context), 64);
    const uint32_t id = args[1];
    const uint32_t value = args[2];
    cro_target_FieldRo_ribbon_000f5c(field<void *>(state, 0), id & 0xffff, value & 255);
}
#endif

// File 0x035980, text +0x035800.
extern "C" void field_ro_reset_pair(void *object, uint32_t enabled)
{
    uint32_t *words = static_cast<uint32_t *>(object);
    words[3] = 0;
    if (enabled)
        words[4] = 1;
}

// File 0x0367b4, text +0x036634.
extern "C" uint32_t field_ro_bounded_item_16(void *object, unsigned index)
{
    if (index >= field<uint32_t>(object, 20))
        return 0;
    return field<uint32_t *>(object, 16)[index];
}

// File 0x06d414, text +0x06d294.
extern "C" uint32_t field_ro_bounded_item_4(void *object, unsigned index)
{
    if (index >= field<uint32_t>(object, 8))
        return 0;
    return field<uint32_t *>(object, 4)[index];
}

// File 0x038f80, text +0x038e00.
extern "C" void field_ro_activate_vector_60(void *object, const WordVector *value)
{
    uint32_t *words = static_cast<uint32_t *>(object);
    words[14] = 1;
    words[15] = value->x;
    words[16] = value->y;
    words[17] = value->z;
}

// File 0x03c254, text +0x03c0d4.
extern "C" void field_ro_call_with_zero(void *object)
{
    typedef void (*Method)(void *, unsigned);
    void *child = field<void *>(object, 52);
    field<Method *>(child, 0)[15](child, 0);
}

// File 0x03d4cc, text +0x03d34c.
extern "C" uint32_t field_ro_missing_view_util(void *object)
{
    if (cro_target_FieldRo_viewutil_00191c(field<void *>(object, 52)))
        return 0;
    return 1;
}

// File 0x04bf50, text +0x04bdd0.
extern "C" void field_ro_activate_vector_40(void *object, const WordVector *value)
{
    WordVector &target = field<WordVector>(object, 40);
    target.x = value->x;
    target.y = value->y;
    target.z = value->z;
    field<uint8_t>(object, 36) = 1;
}

// File 0x061544, text +0x0613c4.
extern "C" uint8_t* field_ro_relative_field_52(uint8_t *const *base, const void *record)
{
    const uint32_t offset = field<uint32_t>(record, 52);
    if (!offset)
        return 0;
    return *base + offset;
}

// File 0x085700, text +0x085580.
extern "C" uint8_t* field_ro_relative_field_72(uint8_t *const *base, const void *record)
{
    const uint32_t offset = field<uint32_t>(record, 72);
    if (!offset)
        return 0;
    return *base + offset;
}

// File 0x085750, text +0x0855d0.
extern "C" uint8_t* field_ro_relative_field_76(uint8_t *const *base, const void *record)
{
    const uint32_t offset = field<uint32_t>(record, 76);
    if (!offset)
        return 0;
    return *base + offset;
}

// File 0x085778, text +0x0855f8.
extern "C" uint8_t* field_ro_relative_field_80(uint8_t *const *base, const void *record)
{
    const uint32_t offset = field<uint32_t>(record, 80);
    if (!offset)
        return 0;
    return *base + offset;
}

// File 0x06e00c, text +0x06de8c.
extern "C" uint32_t field_ro_select_three(void *object, unsigned index)
{
    if (index >= 3)
        return 0;
    return field<uint32_t>(object, 12 + 4 * index);
}

// File 0x06ea94, text +0x06e914.
extern "C" bool field_ro_flag_or_value(void *object)
{
    return field<uint8_t>(object, 237) || field<uint32_t>(object, 252);
}

// File 0x0825b4, text +0x082434.
extern "C" uint32_t field_ro_is_type_114(void *object)
{
    if (field<uint32_t>(object, 108) != 114)
        return 0;
    return 1;
}

