#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

extern "C" void cro_target_FieldRo_ambient_000404(void *, int);
extern "C" bool cro_target_FieldRo_initialized_00043c(void *);
extern "C" bool cro_target_FieldRo_playing_000644(uint32_t);
extern "C" bool cro_target_FieldRo_playing_00064c();
extern "C" bool cro_target_FieldRo_terminated_0004bc(void *);
extern "C" void cro_target_FieldRo_scale_0019fc(void *, float, float, float);
extern "C" void cro_target_FieldRo_step_0018c4(void *, float, uint32_t, uint32_t);
extern "C" void cro_target_FieldRo_register_0009bc(void *, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldRo_forward_059658(void *, void *, uint32_t, uint32_t);
extern "C" void cro_target_FieldRo_forward_04269c(void *);
extern "C" uint32_t cro_target_FieldRo_menu_0022e4(void *);

// File 0x006b14, text +0x006994.
extern "C" void field_ro_set_ambient_color_enabled_if_model_present(const void *object, int enabled)
{
    void *model = cro::field<void *>(object, 32);
    if (model)
        cro_target_FieldRo_ambient_000404(model, enabled);
}

// File 0x006e0c, text +0x006c8c.
extern "C" bool field_ro_is_model_system_initialization_complete(void *const *object)
{
    return *object ? cro_target_FieldRo_initialized_00043c(*object) : false;
}

// File 0x00829c, text +0x00811c.
extern "C" bool field_ro_is_model_system_termination_complete(void *const *object)
{
    return *object ? cro_target_FieldRo_terminated_0004bc(*object) : true;
}

// File 0x00b084, text +0x00af04.
extern "C" bool field_ro_check_current_bgm(const void *, const void *entry)
{
    uint32_t id = cro::field<uint32_t>(entry, 4);
    if (id)
        return cro_target_FieldRo_playing_000644(id);
    __nop();
    return cro_target_FieldRo_playing_00064c();
}

// File 0x03dfa4, text +0x03de24.
extern "C" void field_ro_forward_if_present(const void *object)
{
    void *entry = cro::field<void *>(object, 1180);
    if (entry)
        cro_target_FieldRo_forward_04269c(entry);
}

// File 0x0436c0, text +0x043540.
extern "C" void field_ro_set_uniform_model_scale(uint8_t *object, float scale)
{
    cro_target_FieldRo_scale_0019fc(object + 16, scale, scale, scale);
}

// File 0x043804, text +0x043684.
extern "C" void field_ro_register_species_name_in_word_set(const void *object, uint32_t index, uint32_t number)
{
    cro_target_FieldRo_register_0009bc(cro::field<void *>(object, 68), index, number);
}

// File 0x045364, text +0x0451e4.
extern "C" uint32_t field_ro_forward_member_2c(uint8_t *object, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldRo_forward_059658(object, object + 44, third, fourth);
}

// File 0x046b4c, text +0x0469cc.
extern "C" void field_ro_animation_step(uint8_t *object, float step)
{
    cro::field<float>(object, 316) = step;
    cro_target_FieldRo_step_0018c4(object + 16, step, 0, 31);
}

// File 0x0839bc, text +0x08383c.
extern "C" uint32_t field_ro_forward_menu(void *const *object)
{
    return *object ? cro_target_FieldRo_menu_0022e4(*object) : 0;
}
