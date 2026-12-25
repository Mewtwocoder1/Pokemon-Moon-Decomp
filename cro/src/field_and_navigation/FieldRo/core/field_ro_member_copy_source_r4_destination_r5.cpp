#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) const void *source;
__global_reg(2) void *destination;

// File 0x020864, text +0x0206e4.
extern "C" void field_ro_copy_member_fields_at_020864()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x02d528, text +0x02d3a8.
extern "C" unsigned field_ro_copy_member_fields_at_02d528_value()
{
    unsigned value=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,4)=value;
    return value;
}

// File 0x02d53c, text +0x02d3bc.
extern "C" void field_ro_copy_member_fields_at_02d53c()
{
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
}

// File 0x03cac8, text +0x03c948.
extern "C" void field_ro_copy_member_fields_at_03cac8()
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,8);
}

// File 0x03caf4, text +0x03c974.
extern "C" unsigned field_ro_copy_member_fields_at_03caf4_value()
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,28)=value;
    return value;
}

// File 0x05c2f4, text +0x05c174.
extern "C" unsigned field_ro_copy_member_fields_at_05c2f4_value()
{
    unsigned value=field<volatile unsigned>(source,540);
    field<volatile unsigned>(destination,12)=value;
    return value;
}

// File 0x05c998, text +0x05c818.
extern "C" unsigned field_ro_copy_member_fields_at_05c998_value()
{
    unsigned value=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,8)=value;
    return value;
}

// File 0x064824, text +0x0646a4.
extern "C" unsigned field_ro_copy_member_fields_at_064824_value()
{
    unsigned value=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,12)=value;
    return value;
}
#endif
