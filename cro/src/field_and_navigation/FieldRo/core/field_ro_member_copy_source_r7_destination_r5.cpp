#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) const void *source;
__global_reg(2) void *destination;

// File 0x035ff4, text +0x035e74.
extern "C" void field_ro_copy_member_fields_at_035ff4()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}
#endif
