#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) const void *source;
__global_reg(5) void *destination;

// File 0x023558, text +0x0233d8.
extern "C" unsigned field_ro_copy_member_fields_at_023558_value()
{
    unsigned value=field<volatile unsigned>(source,76);
    field<volatile unsigned>(destination,44)=value;
    return value;
}
#endif
