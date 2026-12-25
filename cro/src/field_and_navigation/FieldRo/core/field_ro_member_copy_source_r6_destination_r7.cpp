#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) const void *source;
__global_reg(4) void *destination;

// File 0x0181b0, text +0x018030.
extern "C" void field_ro_copy_member_fields_at_0181b0()
{
    field<volatile unsigned>(destination,192)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,196)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,200)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,204)=field<volatile unsigned>(source,16);
}
#endif
