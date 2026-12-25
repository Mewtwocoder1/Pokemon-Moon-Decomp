#include "../../../field_gimmick_lift_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);
extern "C" unsigned cro_target_FieldRo_mode_06e0cc(void *, unsigned);
extern "C" void cro_target_FieldRo_lift_0006d4(void *);
extern "C" void cro_target_FieldRo_pokecen_0005ec(void *);
extern "C" void cro_target_FieldRo_pokecen_000774(void *);
extern "C" void cro_target_FieldRo_pokecen_000c44(void *, unsigned, bool);
extern "C" void cro_target_FieldRo_pokecen_000c6c(void *, unsigned, bool);
extern "C" unsigned cro_target_FieldRo_pokecen_000ca4(void *, unsigned);
extern "C" void *cro_target_FieldRo_devices_00067c(void *);
extern "C" void *cro_target_FieldRo_button_00068c(void *, uint8_t);
extern "C" bool cro_target_FieldRo_held_0007a4(void *, unsigned, unsigned);
extern "C" bool cro_target_FieldRo_triggered_000694(void *, unsigned, unsigned);
extern "C" unsigned cro_target_FieldRo_query_087dd8(void *);
extern "C" unsigned cro_target_FieldRo_query_06a13c(void *);
extern "C" void cro_target_FieldRo_display_000654(void *, int, bool);
extern "C" void cro_target_FieldRo_shadow_00095c(void *, int, bool);
extern "C" void cro_target_FieldRo_apply_03a38c(void *, unsigned);
extern "C" void cro_target_FieldRo_apply_0839a8(void *, unsigned);
extern "C" void *cro_target_FieldRo_effect_000864(void *, int);
extern "C" void cro_target_FieldRo_apply_03c854(void *, unsigned);
extern "C" void cro_target_FieldRo_apply_03cb00(void *, unsigned);
extern "C" void cro_target_FieldRo_apply_03baf8(void *);
extern "C" void cro_target_FieldRo_apply_046fc8(void *);
extern "C" void cro_target_FieldRo_finish_046f9c(void *);
extern "C" void cro_target_FieldRo_delete_000c24(void *, int);
extern "C" unsigned cro_target_FieldRo_query_047024(void *);
extern "C" void cro_target_FieldRo_leave_000d7c(void *, uint8_t, unsigned);
extern "C" void cro_target_FieldRo_takeback_000d8c(void *, uint8_t, unsigned);
extern "C" void cro_target_FieldRo_trainername_000fb4(void *, uint16_t, uint16_t);
extern "C" void cro_target_FieldRo_trainertype_000fbc(void *, uint16_t, uint16_t);

namespace {

static __forceinline void *system_of(void *context)
{
    return field<void *>(field<void *>(context, 68), 148);
}

static __forceinline void *world(void *context)
{
    return field<void *>(system_of(context), 44);
}

static __forceinline void *script(void *context)
{
    return field<void *>(system_of(context), 52);
}

static __forceinline void *checked_gimmick(void *context)
{
    void *gimmick = field<void *>(world(context), 220);
    if (!gimmick)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return gimmick;
}

static __forceinline void *effect(void *context, int id)
{
    return cro_target_FieldRo_effect_000864(field<void *>(script(context), 48), id);
}

} // namespace

// File 0x00ad00, text +0x00ab80.
extern "C" int field_ro_pokecen_command_0005ec(void *context)
{
    cro_target_FieldRo_pokecen_0005ec(checked_gimmick(context));
    return 0;
}

// File 0x00b494, text +0x00b314.
extern "C" int field_ro_apply_optional_03a38c(void *context, const unsigned *args)
{
    unsigned value = args[1];
    void *target = field<void *>(script(context), 72);
    if (target)
        cro_target_FieldRo_apply_03a38c(target, value);
    return 0;
}

// File 0x00b5d0, text +0x00b450.
extern "C" int field_ro_lift_command(void *context)
{
    void *state = world(context);
    if (cro_target_FieldRo_mode_06e0cc(state, 0) != 5)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    else
        cro_target_FieldRo_lift_0006d4(field<void *>(state, 220));
    return 0;
}

// File 0x00c4d4, text +0x00c354.
extern "C" int field_ro_pokecen_command_000774(void *context)
{
    cro_target_FieldRo_pokecen_000774(checked_gimmick(context));
    return 0;
}

// File 0x00c514, text +0x00c394.
extern "C" int field_ro_apply_optional_0839a8(void *context, const unsigned *args)
{
    unsigned value = args[1];
    void *target = field<void *>(world(context), 180);
    if (target)
        cro_target_FieldRo_apply_0839a8(target, value);
    return 0;
}

// File 0x00cc1c, text +0x00ca9c.
extern "C" int field_ro_button_held(void *context, const unsigned *args)
{
    void *devices = cro_target_FieldRo_devices_00067c(system_of(context));
    void *button = cro_target_FieldRo_button_00068c(devices, 0);
    unsigned mask = args[1] & ~0x60000u;
    unsigned result = 0;
    if (cro_target_FieldRo_held_0007a4(button, mask, 0))
        result = 1;
    return result;
}

// File 0x00d53c, text +0x00d3bc.
extern "C" int field_ro_apply_required_effect(void *context, const unsigned *args)
{
    void *target = effect(context, args[1]);
    if (!target)
        cro_target_FieldRo_stop_000624(0, 0, 0);
    cro_target_FieldRo_apply_03baf8(target);
    return 0;
}

// File 0x00d8e4, text +0x00d764.
extern "C" unsigned field_ro_read_slot_616(void *context, const unsigned *args)
{
    void *state = field<void *>(field<void *>(context, 68), 144);
    unsigned index = uint8_t(args[1]);
    if (index >= 2)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return static_cast<unsigned *>(state)[154 + index * 4];
}

// File 0x00e520, text +0x00e3a0.
extern "C" int field_ro_apply_effect_03c854(void *context, const unsigned *args)
{
    unsigned value = args[2];
    void *target = effect(context, args[1]);
    if (target)
        cro_target_FieldRo_apply_03c854(target, value);
    return 0;
}

// File 0x00e554, text +0x00e3d4.
extern "C" int field_ro_apply_effect_03cb00(void *context, const unsigned *args)
{
    unsigned value = args[2];
    void *target = effect(context, args[1]);
    if (target)
        cro_target_FieldRo_apply_03cb00(target, value);
    return 0;
}

// File 0x00ecb4, text +0x00eb34.
extern "C" int field_ro_poll_device_button_trigger(void *context, const unsigned *args)
{
    void *devices = cro_target_FieldRo_devices_00067c(system_of(context));
    void *button = cro_target_FieldRo_button_00068c(devices, 0);
    unsigned mask = args[1] & ~0x60000u;
    unsigned result = 0;
    if (cro_target_FieldRo_triggered_000694(button, mask, 0))
        result = 1;
    return result;
}

// File 0x00f1b0, text +0x00f030.
extern "C" unsigned field_ro_read_slot_604(void *context, const unsigned *args)
{
    void *state = field<void *>(field<void *>(context, 68), 144);
    unsigned index = uint8_t(args[1]);
    if (index >= 2)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return static_cast<unsigned *>(state)[151 + index * 4];
}

// File 0x00f1ec, text +0x00f06c.
extern "C" int field_ro_query_empty_087dd8(void *context)
{
    void *state = field<void *>(world(context), 184);
    return !cro_target_FieldRo_query_087dd8(field<void *>(state, 76));
}

// File 0x0105bc, text +0x01043c.
extern "C" int field_ro_query_empty_06a13c(void *context)
{
    void *state = field<void *>(world(context), 184);
    return !cro_target_FieldRo_query_06a13c(field<void *>(state, 76));
}

// File 0x0127b4, text +0x012634.
extern "C" int field_ro_finish_effect(void *context, const unsigned *args)
{
    void **state = static_cast<void **>(script(context));
    int id = args[1];
    void *target = cro_target_FieldRo_effect_000864(state[12], id);
    if (target)
        cro_target_FieldRo_finish_046f9c(target);
    cro_target_FieldRo_delete_000c24(state[12], id);
    return 0;
}

// File 0x013ba8, text +0x013a28.
extern "C" int field_ro_gimmick_status(void *context)
{
    void *state = world(context);
    if (!cro_target_FieldRo_mode_06e0cc(state, 0)) {
        void *gimmick = field<void *>(state, 220);
        if (gimmick)
            return field<int8_t>(gimmick, 29);
    }
    return 0;
}

// File 0x013dec, text +0x013c6c.
extern "C" int field_ro_apply_optional_effect(void *context, const unsigned *args)
{
    void *target = effect(context, args[1]);
    if (target)
        cro_target_FieldRo_apply_046fc8(target);
    return 0;
}

// File 0x0142b4, text +0x014134.
extern "C" unsigned field_ro_pokecen_query(void *context, const unsigned *args)
{
    void *gimmick = checked_gimmick(context);
    return cro_target_FieldRo_pokecen_000ca4(gimmick, args[1]);
}

// File 0x0143dc, text +0x01425c.
extern "C" unsigned field_ro_query_effect(void *context, const unsigned *args)
{
    void *target = effect(context, args[1]);
    return target ? cro_target_FieldRo_query_047024(target) : 0;
}

// File 0x01596c, text +0x0157ec.
extern "C" int field_ro_daycare_leave(void *context, const unsigned *args)
{
    uint8_t id = args[1];
    cro_target_FieldRo_leave_000d7c(field<void *>(world(context), 380), id, args[2]);
    return 0;
}

// File 0x0159c0, text +0x015840.
extern "C" int field_ro_take_back_nursery_pokemon(void *context, const unsigned *args)
{
    uint8_t id = args[1];
    cro_target_FieldRo_takeback_000d8c(field<void *>(world(context), 380), id, args[2]);
    return 0;
}

// File 0x0167ac, text +0x01662c.
extern "C" int field_ro_register_facility_trainer_name(void *context, const unsigned *args)
{
    uint16_t slot = args[1];
    uint16_t trainer = args[2];
    void *battle = *field<void **>(system_of(context), 64);
    cro_target_FieldRo_trainername_000fb4(battle, slot, trainer);
    return 0;
}

// File 0x0167d8, text +0x016658.
extern "C" int field_ro_register_facility_trainer_type_name(void *context, const unsigned *args)
{
    uint16_t slot = args[1];
    uint16_t trainer = args[2];
    void *battle = *field<void **>(system_of(context), 64);
    cro_target_FieldRo_trainertype_000fbc(battle, slot, trainer);
    return 0;
}

#ifdef NON_MATCHING
// File 0x00b09c, text +0x00af1c.
extern "C" int field_ro_trial_model_display(void *context, const unsigned *args)
{
    void *model = field<void *>(script(context), 52);
    cro_target_FieldRo_display_000654(model, args[1], args[2] != 0);
    return 1;
}

// File 0x00f244, text +0x00f0c4.
extern "C" int field_ro_trial_model_shadow(void *context, const unsigned *args)
{
    void *model = field<void *>(script(context), 52);
    cro_target_FieldRo_shadow_00095c(model, args[1], args[2] != 0);
    return 1;
}

// File 0x013884, text +0x013704.
extern "C" int field_ro_pokecen_command_000c44(void *context, const unsigned *args)
{
    void *gimmick = checked_gimmick(context);
    unsigned value = *++args;
    cro_target_FieldRo_pokecen_000c44(gimmick, value, args[1] != 0);
    return 0;
}

// File 0x013be4, text +0x013a64.
extern "C" int field_ro_pokecen_command_000c6c(void *context, const unsigned *args)
{
    void *gimmick = checked_gimmick(context);
    unsigned value = *++args;
    cro_target_FieldRo_pokecen_000c6c(gimmick, value, args[1] != 0);
    return 0;
}
#endif
