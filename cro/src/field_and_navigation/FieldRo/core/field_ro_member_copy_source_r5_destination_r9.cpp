#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) const void *source;
__global_reg(6) void *destination;

// File 0x020bdc, text +0x020a5c.
extern "C" void field_ro_copy_member_fields_at_020bdc()
{
    field<volatile float>(destination,0)=field<volatile float>(source,4);
}

// File 0x021130, text +0x020fb0.
extern "C" void field_ro_copy_member_fields_at_021130()
{
    field<volatile float>(destination,0)=field<volatile float>(source,0);
}
#endif
