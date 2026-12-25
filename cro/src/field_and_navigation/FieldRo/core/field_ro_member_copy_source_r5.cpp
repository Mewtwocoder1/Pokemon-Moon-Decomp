#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) const void *source;

// File 0x03933c, text +0x0391bc.
extern "C" void field_ro_copy_member_fields_at_03933c(void *destination)
{
    field<volatile unsigned>(destination,68)=field<volatile unsigned>(source,96);
}

// File 0x0462ac, text +0x04612c.
extern "C" void field_ro_copy_member_fields_at_0462ac(void *destination)
{
    field<volatile unsigned>(destination,252)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,248)=field<volatile unsigned>(source,12);
}

// File 0x055f78, text +0x055df8.
extern "C" void field_ro_copy_member_fields_at_055f78(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x058530, text +0x0583b0.
extern "C" void field_ro_copy_member_fields_at_058530(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,20);
}

// File 0x0682c4, text +0x068144.
extern "C" void field_ro_copy_member_fields_at_0682c4(void *destination)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,8);
}

// File 0x069a7c, text +0x0698fc.
extern "C" void field_ro_copy_member_fields_at_069a7c(void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,28);
}

// File 0x06dba0, text +0x06da20.
extern "C" void field_ro_copy_member_fields_at_06dba0(void *destination)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,12);
}

// File 0x06edd8, text +0x06ec58.
extern "C" void field_ro_copy_member_fields_at_06edd8(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,16);
}

// File 0x06ee68, text +0x06ece8.
extern "C" void field_ro_copy_member_fields_at_06ee68(void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x0840e8, text +0x083f68.
extern "C" void field_ro_copy_member_fields_at_0840e8(void *destination)
{
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,8);
}
#endif
