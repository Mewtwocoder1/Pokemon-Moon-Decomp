#ifndef RUNTIME_LOCALE_H
#define RUNTIME_LOCALE_H

#include <stddef.h>
#include <stdint.h>

/* Eight-byte records searched by code_unit at VA 0x0024e0e8. */
struct unicode_case_mapping {
    uint16_t code_unit;
    uint16_t equivalents[3]; /* Unused entries are zero. */
};

/* Range and name records used by the property lookup at 0x0024e3d4. */
struct unicode_property_range {
    uint16_t first_code_unit;
    uint16_t last_code_unit; /* Inclusive. */
};

struct unicode_property_range_slice {
    uint32_t first_range;
    uint32_t range_count;
};

struct unicode_property_name_record {
    const uint16_t *name;
    uint32_t code_unit_count; /* Includes the closing brace. */
};

#if defined(__arm__) && !defined(__cplusplus)
_Static_assert(sizeof(struct unicode_property_range) == 4, "property range size");
_Static_assert(sizeof(struct unicode_property_range_slice) == 8, "property range slice size");
_Static_assert(offsetof(struct unicode_property_name_record, code_unit_count) == 4, "property name count offset");
_Static_assert(sizeof(struct unicode_property_name_record) == 8, "property name record size");
#endif

/* VA 0x001045b4, dump/content0.game/exefs/.code offset 0x45b4. */
void runtime_init_locale_tables(void);

#endif
