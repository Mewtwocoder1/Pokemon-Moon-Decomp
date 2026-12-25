#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) const void *source;
__global_reg(1) void *destination;

// File 0x03d7ac, text +0x03d62c.
extern "C" void field_ro_copy_member_fields_at_03d7ac()
{
    field<volatile unsigned>(destination,396)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,364)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,368)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,372)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,376)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,380)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,384)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,1188)=field<volatile unsigned>(source,40);
}

// File 0x041280, text +0x041100.
extern "C" unsigned field_ro_copy_member_fields_at_041280_value()
{
    unsigned value=field<volatile unsigned>(source,248);
    field<volatile unsigned>(destination,28)=value;
    return value;
}

// File 0x0539cc, text +0x05384c.
extern "C" void field_ro_copy_member_fields_at_0539cc()
{
    field<volatile uint8_t>(destination,16)=field<volatile uint8_t>(source,8);
}

// File 0x0539e0, text +0x053860.
extern "C" void field_ro_copy_member_fields_at_0539e0()
{
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,20);
}

// File 0x066ce8, text +0x066b68.
extern "C" void field_ro_copy_member_fields_at_066ce8()
{
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,16);
    field<volatile uint8_t>(destination,28)=field<volatile uint8_t>(source,20);
}

// File 0x06b0f8, text +0x06af78.
extern "C" void field_ro_copy_member_fields_at_06b0f8()
{
    field<volatile unsigned>(destination,76)=field<volatile unsigned>(source,0);
}

// File 0x06b10c, text +0x06af8c.
extern "C" void field_ro_copy_member_fields_at_06b10c()
{
    field<volatile unsigned>(destination,84)=field<volatile unsigned>(source,8);
}
#endif
