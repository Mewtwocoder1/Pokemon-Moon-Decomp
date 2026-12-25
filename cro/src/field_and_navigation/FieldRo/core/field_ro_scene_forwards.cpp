#include "../../../field_ro_imports.hpp"

#include "field_ro_cleanup.hpp"

extern "C" void cro_target_FieldRo_clear_06594c(void *);
extern "C" void cro_target_FieldRo_add_0647cc(void *, void **);
extern "C" void cro_target_FieldRo_motionblur_000aec(void *);
extern "C" void cro_target_FieldRo_update_0338a4(void *);
extern "C" void cro_target_FieldRo_update_0333c4(void *);
extern "C" void cro_target_FieldRo_flag_05db6c(void *, unsigned);
extern "C" void cro_target_FieldRo_addedge_00164c(void *, void *);

// File 0x021774, text +0x0215f4.
extern "C" void* field_ro_clear_and_return(void *object)
{
    cro_target_FieldRo_clear_06594c(object);
    return object;
}

// File 0x0239bc, text +0x02383c.
extern "C" void field_ro_add_member_56(uint8_t *object, void *node)
{
    cro_target_FieldRo_add_0647cc(object + 56, &node);
}

// File 0x0247f8, text +0x024678.
extern "C" unsigned field_ro_first_or_zero(unsigned **slots)
{
    unsigned *entry = slots[56];
    unsigned result = 0;
    if (entry)
        result = *entry;
    return result;
}

// File 0x02cd64, text +0x02cbe4.
extern "C" void field_ro_activate_scene(FieldObject *object)
{
    reinterpret_cast<uint8_t *>(object)[16] = 1;
    object->methods[15](object);
}

// File 0x02cd78, text +0x02cbf8.
extern "C" void field_ro_deactivate_actor_and_notify(FieldObject *object)
{
    reinterpret_cast<uint8_t *>(object)[16] = 0;
    object->methods[16](object);
}

// File 0x02d034, text +0x02ceb4.
extern "C" void field_ro_initialize_motion_blur(void *object)
{
    void *member = field<void *>(object, 512);
    if (member)
        cro_target_FieldRo_motionblur_000aec(member);
}

// File 0x030f28, text +0x030da8.
extern "C" void field_ro_forward_flag_232(void *object, unsigned value)
{
    cro_target_FieldRo_flag_05db6c(field<void *>(object, 232), value);
}

// File 0x032108, text +0x031f88.
extern "C" void field_ro_forward_flag_104(void *object, unsigned value)
{
    cro_target_FieldRo_flag_05db6c(field<void *>(object, 104), value);
}

// File 0x0354f4, text +0x035374.
extern "C" void field_ro_update_optional_0354f4(void *object)
{
    void *member = field<void *>(object, 36);
    if (member)
        cro_target_FieldRo_update_0338a4(member);
}

// File 0x065824, text +0x0656a4.
extern "C" void field_ro_update_optional_065824(void *object)
{
    void *member = field<void *>(object, 36);
    if (member)
        cro_target_FieldRo_update_0333c4(member);
}

// File 0x06ff04, text +0x06fd84.
extern "C" bool field_ro_has_nested_flag(void *object)
{
    return field<uint8_t>(field<uint8_t *>(object, 32) + 5376, 236) != 0;
}

// File 0x08e76c, text +0x08e5ec.
// File 0x08e86c, text +0x08e6ec.
// File 0x08e9f0, text +0x08e870.
extern "C" void field_ro_forward_flag_28(void *object, unsigned value)
{
    cro_target_FieldRo_flag_05db6c(field<void *>(object, 28), value);
}

#ifdef NON_MATCHING
// File 0x02cf40, text +0x02cdc0.
extern "C" void field_ro_add_edge_target(uint8_t *object, void *node)
{
    cro_target_FieldRo_addedge_00164c(field<void *>(object, 132), node);
    void *entry = node;
    cro_target_FieldRo_add_0647cc(object + 196, &entry);
}
#endif
