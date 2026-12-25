#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *destination;

// File 0x030ee4, text +0x030d64.
extern "C" unsigned field_ro_copy_member_fields_at_030ee4_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,80);
    field<volatile unsigned>(destination,924)=value;
    return value;
}

// File 0x033490, text +0x033310.
extern "C" uint8_t field_ro_copy_member_fields_at_033490_value(const void *source)
{
    uint8_t value=field<volatile uint8_t>(source,0);
    field<volatile uint8_t>(destination,84)=value;
    return value;
}

// File 0x0355c0, text +0x035440.
extern "C" unsigned field_ro_copy_member_fields_at_0355c0_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,68)=value;
    return value;
}

// File 0x0355f4, text +0x035474.
extern "C" unsigned field_ro_copy_member_fields_at_0355f4_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,64)=value;
    return value;
}

// File 0x03bfc0, text +0x03be40.
extern "C" unsigned field_ro_copy_member_fields_at_03bfc0_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,76)=value;
    return value;
}

// File 0x04d69c, text +0x04d51c.
extern "C" unsigned field_ro_copy_member_fields_at_04d69c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x05039c, text +0x05021c.
extern "C" unsigned field_ro_copy_member_fields_at_05039c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,64);
    field<volatile unsigned>(destination,72)=value;
    return value;
}

// File 0x0582fc, text +0x05817c.
extern "C" unsigned field_ro_copy_member_fields_at_0582fc_value(unsigned,unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,476)=value;
    return value;
}

// File 0x05cdc4, text +0x05cc44.
extern "C" void field_ro_copy_member_fields_at_05cdc4(unsigned,unsigned,const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x05f348, text +0x05f1c8.
extern "C" void field_ro_copy_member_fields_at_05f348(const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x063960, text +0x0637e0.
extern "C" unsigned field_ro_copy_member_fields_at_063960_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,192);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x076818, text +0x076698.
extern "C" unsigned field_ro_copy_member_fields_at_076818_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x078f1c, text +0x078d9c.
extern "C" unsigned field_ro_copy_member_fields_at_078f1c_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,112)=value;
    return value;
}

// File 0x078f24, text +0x078da4.
extern "C" void field_ro_copy_member_fields_at_078f24(const void *source)
{
    field<volatile unsigned>(destination,92)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,96)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,100)=field<volatile unsigned>(source,20);
}

// File 0x078f44, text +0x078dc4.
extern "C" unsigned field_ro_copy_member_fields_at_078f44_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,104)=value;
    return value;
}

// File 0x081ecc, text +0x081d4c.
extern "C" unsigned field_ro_copy_member_fields_at_081ecc_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,40)=value;
    return value;
}

// File 0x08c1ac, text +0x08c02c.
extern "C" void field_ro_copy_member_fields_at_08c1ac(const void *source)
{
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,4);
}
#endif
