#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) const void *source;
__global_reg(5) void *destination;

// File 0x069a58, text +0x0698d8.
extern "C" void field_ro_copy_member_fields_at_069a58()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,28);
}
#endif
