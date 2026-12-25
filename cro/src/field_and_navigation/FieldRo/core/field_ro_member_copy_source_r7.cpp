#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) const void *source;

// File 0x064814, text +0x064694.
extern "C" void field_ro_copy_member_fields_at_064814(unsigned,void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x0682ec, text +0x06816c.
extern "C" void field_ro_copy_member_fields_at_0682ec(void *destination)
{
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,8);
}

// File 0x0840b8, text +0x083f38.
extern "C" void field_ro_copy_member_fields_at_0840b8(void *destination)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,8);
}
#endif
