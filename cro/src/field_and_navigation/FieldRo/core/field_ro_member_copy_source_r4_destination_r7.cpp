#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) const void *source;
__global_reg(4) void *destination;

// File 0x01b2fc, text +0x01b17c.
extern "C" void field_ro_copy_member_fields_at_01b2fc()
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,168);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,172);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,176);
}

// File 0x01b31c, text +0x01b19c.
extern "C" void field_ro_copy_member_fields_at_01b31c()
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,184);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,188);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,192);
}

// File 0x069a3c, text +0x0698bc.
extern "C" void field_ro_copy_member_fields_at_069a3c()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,20);
}

// File 0x069a50, text +0x0698d0.
extern "C" unsigned field_ro_copy_member_fields_at_069a50_value()
{
    unsigned value=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,8)=value;
    return value;
}
#endif
