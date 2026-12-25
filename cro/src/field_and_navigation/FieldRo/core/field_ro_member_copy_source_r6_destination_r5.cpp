#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) const void *source;
__global_reg(2) void *destination;

// File 0x020930, text +0x0207b0.
extern "C" void field_ro_copy_member_fields_at_020930()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x0378b8, text +0x037738.
extern "C" unsigned field_ro_copy_member_fields_at_0378b8_value()
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x03bd74, text +0x03bbf4.
extern "C" void field_ro_copy_member_fields_at_03bd74()
{
    field<volatile unsigned>(destination,60)=field<volatile unsigned>(source,12);
}

// File 0x03c848, text +0x03c6c8.
extern "C" unsigned field_ro_copy_member_fields_at_03c848_value()
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,36)=value;
    return value;
}

// File 0x044d50, text +0x044bd0.
extern "C" unsigned field_ro_copy_member_fields_at_044d50_value()
{
    unsigned value=field<volatile unsigned>(source,248);
    field<volatile unsigned>(destination,28)=value;
    return value;
}
#endif
