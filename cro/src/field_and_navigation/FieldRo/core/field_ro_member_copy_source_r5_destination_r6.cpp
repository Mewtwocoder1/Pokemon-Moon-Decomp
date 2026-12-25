#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) const void *source;
__global_reg(3) void *destination;

// File 0x01fa38, text +0x01f8b8.
extern "C" void field_ro_copy_member_fields_at_01fa38()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x08a454, text +0x08a2d4.
extern "C" unsigned field_ro_copy_member_fields_at_08a454_value()
{
    unsigned value=field<volatile unsigned>(source,264);
    field<volatile unsigned>(destination,224)=value;
    return value;
}
#endif
