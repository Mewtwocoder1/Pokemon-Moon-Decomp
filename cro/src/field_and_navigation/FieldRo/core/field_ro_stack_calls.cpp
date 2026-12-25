#include "../../../leaf_fields.hpp"

extern "C" bool cro_target_FieldRo_insert_0647cc(void *, const uint32_t *);
extern "C" uint32_t cro_target_FieldRo_select_04d6b8(void *, void *, uint32_t, uint32_t, uint32_t);

// File 0x059f08, text +0x059d88.
extern "C" bool field_ro_insert_at_560(uint8_t *object, uint32_t value)
{
    const uint32_t copy = value;
    return cro_target_FieldRo_insert_0647cc(object + 560, &copy);
}

// Also at 0x08b414, 0x08b84c, 0x08ce40 and 0x08d994.
// File 0x08a918, text +0x08a798.
extern "C" uint32_t field_ro_forward_selection(void *object, void *source, uint32_t index,
                                                uint32_t mode, uint32_t option)
{
    return cro_target_FieldRo_select_04d6b8(object, source, index, mode, option);
}
