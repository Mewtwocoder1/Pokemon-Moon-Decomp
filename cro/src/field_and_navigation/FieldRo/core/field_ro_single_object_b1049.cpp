#include "../../../leaf_fields.hpp"

namespace {
struct FloatRecord {
    uint8_t *volatile methods;
    unsigned value;
};
}
extern "C" void cro_target_FieldRo_delete_000184(void *);

extern "C" uint8_t cro_address_FieldRo_071010[];

#pragma O2
// File 0x070ffc, text +0x070e7c.
extern "C" void field_ro_release_single_object_070ffc(FloatRecord *object)
{
    object->methods = cro_address_FieldRo_071010;
    object->value = 0;
    cro_target_FieldRo_delete_000184(object);
}
