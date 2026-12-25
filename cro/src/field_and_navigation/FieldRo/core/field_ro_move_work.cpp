#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void *cro_target_FieldRo_movework_0011cc(void *, uint32_t);
extern "C" const void *cro_target_FieldRo_readwork_001b1c(const void *, uint32_t);

// File 0x07ee5c, text +0x07ecdc.
extern "C" void field_ro_restore_move_word(void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint32_t>(work, 0) = field<uint32_t>(work, 56);
}

// File 0x07ee74, text +0x07ecf4.
extern "C" void field_ro_clear_move_word(void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint32_t>(work, 24) = 0;
}

// File 0x07eea4, text +0x07ed24.
extern "C" void field_ro_clear_move_flag(void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint8_t>(work, 60) &= ~1u;
}

// File 0x07eec0, text +0x07ed40.
extern "C" void field_ro_set_move_value(void *entry, float value)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    const uint8_t flags = field<uint8_t>(work, 60);
    field<float>(work, 32) = value;
    field<uint8_t>(work, 60) = flags | 1;
}

// File 0x07eeec, text +0x07ed6c.
extern "C" void field_ro_add_move_flags(void *entry, uint32_t flags)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint32_t>(work, 0) |= flags;
}

// File 0x088dd4, text +0x088c54.
extern "C" uint32_t field_ro_start_move(void *, void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint32_t>(work, 4) = 1;
    return 1;
}

// File 0x089840, text +0x0896c0.
extern "C" bool field_ro_move_kind_13(const void *, const void *entry)
{
    const void *work = cro_target_FieldRo_readwork_001b1c(entry, 88);
    const uint8_t kind = field<uint8_t>(work, 1);
    return kind == 13;
}

// File 0x089864, text +0x0896e4.
extern "C" bool field_ro_move_kind_9_10_11_12(const void *, const void *entry)
{
    const void *work = cro_target_FieldRo_readwork_001b1c(entry, 88);
    const uint8_t kind = field<uint8_t>(work, 1);
    return kind == 9 || kind == 10 || kind == 11 || kind == 12;
}

// File 0x08989c, text +0x08971c.
extern "C" bool field_ro_move_kind_7(const void *, const void *entry)
{
    const void *work = cro_target_FieldRo_readwork_001b1c(entry, 88);
    const uint8_t kind = field<uint8_t>(work, 1);
    return kind == 7;
}

// File 0x0898c0, text +0x089740.
extern "C" bool field_ro_move_kind_4_5_6(const void *, const void *entry)
{
    const void *work = cro_target_FieldRo_readwork_001b1c(entry, 88);
    const uint8_t kind = field<uint8_t>(work, 1);
    return kind == 4 || kind == 5 || kind == 6;
}

// File 0x089918, text +0x089798.
extern "C" bool field_ro_move_has_pair(void *, void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 88);
    return field<uint32_t>(work, 40) && field<uint32_t>(work, 44);
}

// File 0x089bf0, text +0x089a70.
extern "C" void field_ro_clear_move_if_enabled(void *, void *entry, uint32_t enabled)
{
    if (enabled)
        field<uint32_t>(cro_target_FieldRo_movework_0011cc(entry, 88), 64) = 0;
}
