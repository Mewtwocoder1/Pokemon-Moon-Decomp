#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) const void *source;
__global_reg(3) void *destination;

// File 0x018bcc, text +0x018a4c.
extern "C" void field_ro_copy_member_fields_at_018bcc()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}
#endif
