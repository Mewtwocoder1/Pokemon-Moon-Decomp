#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void *cro_target_FieldRo_script_0004ec();
extern "C" void cro_target_FieldRo_rate_005594(void *, float, int);
extern "C" void *cro_target_FieldRo_member_00056c(void *, unsigned);
extern "C" int cro_target_FieldRo_feed_000574(void *);
extern "C" void cro_target_FieldRo_enable_06db4c(void *, unsigned);
extern "C" void cro_target_FieldRo_option_016d98(void *, bool);
extern "C" void cro_target_FieldRo_option_06aa84(void *, bool);
extern "C" int cro_target_FieldRo_load_000844(void *, int, int, int, int);
extern "C" void cro_target_FieldRo_play_000954(void *, int, int);
extern "C" int cro_target_FieldRo_action_069de0(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_FieldRo_trainer_000dfc(void *, uint8_t, uint16_t, float, float, float);
extern "C" void cro_target_FieldRo_dressup_000f04(void *, uint8_t, float, float, float);
extern "C" void cro_target_FieldRo_clear_000f6c(void *, int);
extern "C" void cro_target_FieldRo_name_000d94(void *, void *, unsigned, uint8_t, unsigned);
extern "C" unsigned cro_target_FieldRo_menu_000d9c(void *, void *, unsigned, uint8_t, unsigned);

namespace {

static __forceinline void *system_of(void *context)
{
    return field<void *>(field<void *>(context, 68), 148);
}

#ifdef NON_MATCHING
static __forceinline void *world(void *context)
{
    return field<void *>(system_of(context), 44);
}
#endif

static __forceinline void *trial_model(void *context)
{
    return field<void *>(field<void *>(system_of(context), 52), 52);
}

static __forceinline void *battle(void *context)
{
    return *field<void **>(system_of(context), 64);
}

#ifdef NON_MATCHING
static __forceinline void *trainer_data(void *system)
{
    return field<uint8_t *>(field<void *>(system, 36), 4) + 430284;
}
#endif

} // namespace

// File 0x00a684, text +0x00a504.
extern "C" int field_ro_check_party_feed(void *context, const unsigned *args)
{
    void *party = field<void *>(field<void *>(system_of(context), 36), 12);
    unsigned index = args[1];
    int threshold = args[2];
    void *member = cro_target_FieldRo_member_00056c(party, index);
    return cro_target_FieldRo_feed_000574(member) >= threshold;
}

// File 0x00b578, text +0x00b3f8.
extern "C" int field_ro_enable_script_member(void *context)
{
    void *group = field<void *>(field<void *>(system_of(context), 52), 32);
    void *member = field<void *>(group, 24);
    if (member)
        cro_target_FieldRo_enable_06db4c(member, 1);
    return 0;
}

// File 0x00f218, text +0x00f098.
extern "C" int field_ro_play_trial_animation(void *context, const int *args)
{
    int index = *++args;
    int animation = field<int>(args, 4);
    cro_target_FieldRo_play_000954(trial_model(context), index, animation);
    return 1;
}

// File 0x0103ec, text +0x01026c.
extern "C" int field_ro_write_script_value(void *, const unsigned *args)
{
    unsigned index = args[1];
    unsigned value = args[2];
    void *script = cro_target_FieldRo_script_0004ec();
    void *data = field<void *>(field<void *>(script, 28), 44);
    uint16_t *values = &field<uint16_t>(data, 300);
    values[index + 5] = value;
    return 0;
}

// File 0x010a00, text +0x010880.
extern "C" int field_ro_script_action_default(void *, const unsigned *args)
{
    void *script = cro_target_FieldRo_script_0004ec();
    unsigned first = args[1];
    unsigned second = args[2];
    unsigned third = args[3];
    unsigned fourth = args[4];
    return cro_target_FieldRo_action_069de0(script, first, second, third, fourth, 17);
}

// File 0x015db0, text +0x015c30.
extern "C" int field_ro_add_trainer_object(void *context, const unsigned *args)
{
    unsigned position = args[1];
    unsigned trainer = args[2];
    const float *values = reinterpret_cast<const float *>(args + 3);
    cro_target_FieldRo_trainer_000dfc(battle(context), position, trainer, values[0], values[1], values[2]);
    return 0;
}

// File 0x016378, text +0x0161f8.
extern "C" int field_ro_add_dressup_object(void *context, const unsigned *args)
{
    unsigned position = *++args;
    const float *values = reinterpret_cast<const float *>(++args);
    cro_target_FieldRo_dressup_000f04(battle(context), position, values[0], values[1], values[2]);
    return 0;
}

#ifdef NON_MATCHING
// File 0x00a658, text +0x00a4d8.
extern "C" int field_ro_set_world_rate(void *context, const int *args)
{
    cro_target_FieldRo_rate_005594(field<void *>(world(context), 244), float(args[1]), args[2]);
    return 1;
}

// File 0x00b5a4, text +0x00b424.
extern "C" int field_ro_relative_script_index(void *, const int *args)
{
    void *script = cro_target_FieldRo_script_0004ec();
    uint16_t *bounds = field<uint16_t *>(script, 152);
    int index = args[1];
    return index - (index < bounds[5] ? bounds[0] : bounds[5]);
}

// File 0x00d0c0, text +0x00cf40.
extern "C" int field_ro_load_trial_model(void *context, const int *args)
{
    int index = *++args;
    return cro_target_FieldRo_load_000844(trial_model(context), index, args[3], args[1], args[2]);
}

// File 0x00e1b8, text +0x00e038.
extern "C" int field_ro_set_world_option(void *context, const unsigned *args)
{
    bool value = args[1] != 0;
    cro_target_FieldRo_option_06aa84(field<void *>(world(context), 216), value);
    return 0;
}

// File 0x013950, text +0x0137d0.
extern "C" int field_ro_set_script_member_option(void *context, const unsigned *args)
{
    bool enabled = args[1] != 0;
    uint8_t *group = field<uint8_t *>(field<void *>(system_of(context), 52), 32);
    void *member = field<void *>(group + 8, 16);
    if (member)
        cro_target_FieldRo_option_016d98(member, enabled);
    return 1;
}

// File 0x014ac8, text +0x014948.
extern "C" int field_ro_script_action_explicit(void *, const unsigned *args)
{
    void *script = cro_target_FieldRo_script_0004ec();
    return cro_target_FieldRo_action_069de0(script, args[1], args[2], args[3], args[4], args[5]);
}

// File 0x0159f0, text +0x015870.
extern "C" int field_ro_daycare_name_words(void *context, const unsigned *args)
{
    void *system = system_of(context);
    unsigned word = args[1];
    uint8_t id = args[2];
    unsigned slot = args[3];
    void *script = cro_target_FieldRo_script_0004ec();
    void *daycare = field<void *>(field<void *>(system, 44), 380);
    void *words = *field<void **>(script, 32);
    cro_target_FieldRo_name_000d94(daycare, words, word, id, slot);
    return 0;
}

// File 0x015a48, text +0x0158c8.
extern "C" int field_ro_daycare_menu_words(void *context, const unsigned *args)
{
    void *system = system_of(context);
    unsigned word = args[1];
    uint8_t id = args[2];
    unsigned slot = args[3];
    void *script = cro_target_FieldRo_script_0004ec();
    void *daycare = field<void *>(field<void *>(system, 44), 380);
    void *words = *field<void **>(script, 32);
    return cro_target_FieldRo_menu_000d9c(daycare, words, word, id, slot);
}

// File 0x016604, text +0x016484.
extern "C" int field_ro_clear_scout_trainer(void *context)
{
    void *system = system_of(context);
    void *instance = *field<void **>(system, 64);
    cro_target_FieldRo_clear_000f6c(trainer_data(system), field<int>(instance, 4388));
    return 0;
}
#endif
