#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) const void *source;

// File 0x03c7fc, text +0x03c67c.
extern "C" void field_ro_copy_member_fields_at_03c7fc(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,24);
}

// File 0x0682d4, text +0x068154.
extern "C" void field_ro_copy_member_fields_at_0682d4(void *destination)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,8);
}

// File 0x06dbc0, text +0x06da40.
extern "C" void field_ro_copy_member_fields_at_06dbc0(void *destination)
{
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,12);
}

// File 0x071b10, text +0x071990.
extern "C" void field_ro_copy_member_fields_at_071b10(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,12);
}

// File 0x07da34, text +0x07d8b4.
extern "C" void field_ro_copy_member_fields_at_07da34(void *destination)
{
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
}

// File 0x0840a8, text +0x083f28.
extern "C" void field_ro_copy_member_fields_at_0840a8(void *destination)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,8);
}
#endif
