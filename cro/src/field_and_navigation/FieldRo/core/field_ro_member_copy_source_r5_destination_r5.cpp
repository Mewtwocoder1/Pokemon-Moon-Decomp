#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *member_owner;

// File 0x0636e8, text +0x063568.
extern "C" void field_ro_copy_member_fields_at_0636e8()
{
    field<volatile unsigned>(member_owner,48)=field<volatile unsigned>(member_owner,36);
    field<volatile unsigned>(member_owner,52)=field<volatile unsigned>(member_owner,40);
    field<volatile unsigned>(member_owner,56)=field<volatile unsigned>(member_owner,44);
}
#endif
