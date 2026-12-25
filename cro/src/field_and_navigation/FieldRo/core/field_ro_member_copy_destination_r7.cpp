#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) void *destination;

// File 0x026c3c, text +0x026abc.
extern "C" void field_ro_copy_member_fields_at_026c3c(const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,8);
}

// File 0x037ff8, text +0x037e78.
extern "C" unsigned field_ro_copy_member_fields_at_037ff8_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,4)=value;
    return value;
}
#endif
