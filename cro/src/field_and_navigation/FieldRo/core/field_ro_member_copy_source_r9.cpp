#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) const void *source;

// File 0x08cf28, text +0x08cda8.
extern "C" void field_ro_copy_member_fields_at_08cf28(void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,996);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,1000);
}
#endif
