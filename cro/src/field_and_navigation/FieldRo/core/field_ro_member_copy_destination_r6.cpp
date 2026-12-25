#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *destination;

// File 0x017c88, text +0x017b08.
extern "C" unsigned field_ro_copy_member_fields_at_017c88_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,156)=value;
    return value;
}

// File 0x017cec, text +0x017b6c.
extern "C" void field_ro_copy_member_fields_at_017cec(unsigned,const void *source)
{
    field<volatile unsigned>(destination,268)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,160)=field<volatile unsigned>(source,60);
    field<volatile unsigned>(destination,280)=field<volatile unsigned>(source,64);
    field<volatile unsigned>(destination,228)=field<volatile unsigned>(source,68);
    field<volatile unsigned>(destination,344)=field<volatile unsigned>(source,72);
    field<volatile unsigned>(destination,348)=field<volatile unsigned>(source,76);
    field<volatile uint8_t>(destination,356)=field<volatile uint8_t>(source,80);
}

// File 0x02a99c, text +0x02a81c.
extern "C" unsigned field_ro_copy_member_fields_at_02a99c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,276)=value;
    return value;
}

// File 0x02e028, text +0x02dea8.
extern "C" unsigned field_ro_copy_member_fields_at_02e028_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,80);
    field<volatile unsigned>(destination,924)=value;
    return value;
}

// File 0x076080, text +0x075f00.
extern "C" unsigned field_ro_copy_member_fields_at_076080_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,12)=value;
    return value;
}

// File 0x079748, text +0x0795c8.
extern "C" void field_ro_copy_member_fields_at_079748(const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}
#endif
