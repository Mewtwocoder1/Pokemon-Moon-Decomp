#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) const void *source;
__global_reg(4) void *destination;

// File 0x074df8, text +0x074c78.
extern "C" uint8_t field_ro_copy_member_fields_at_074df8_value()
{
    uint8_t value=field<volatile uint8_t>(source,56);
    field<volatile uint8_t>(destination,8)=value;
    return value;
}
#endif
