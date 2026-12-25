#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) const void *source;

// File 0x0840d0, text +0x083f50.
extern "C" void field_ro_copy_member_fields_at_0840d0(void *destination)
{
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,8);
}
#endif
