#include "../../../leaf_fields.hpp"

extern "C" void cro_target_FieldRo_update_06489c(void *, const void *, const void *);

// File 0x061354, text +0x0611d4. Also file 0x064140, text +0x063fc0.
// Both sites pass the owner on the stack and retain it across the update.
extern "C" void field_ro_update_record_owner(void *, const void *first, const void *second,
                                             void *record, void *owner)
{
    if (!record)
        return;
    cro_target_FieldRo_update_06489c(record, first, second);
    if (owner)
        cro::field<void *>(record, 108) = owner;
}
