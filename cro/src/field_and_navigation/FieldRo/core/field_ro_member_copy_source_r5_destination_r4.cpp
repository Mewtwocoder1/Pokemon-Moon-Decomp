#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) const void *source;
__global_reg(1) void *destination;

// File 0x020154, text +0x01ffd4.
extern "C" void field_ro_copy_member_fields_at_020154()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x0227bc, text +0x02263c.
extern "C" unsigned field_ro_copy_member_fields_at_0227bc_value()
{
    unsigned value=field<volatile unsigned>(source,780);
    field<volatile unsigned>(destination,48)=value;
    return value;
}

// File 0x025ab0, text +0x025930.
extern "C" void field_ro_copy_member_fields_at_025ab0()
{
    field<volatile unsigned>(destination,112)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,116)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,120)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,124)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,128)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,132)=field<volatile unsigned>(source,28);
}

// File 0x0264e4, text +0x026364.
extern "C" unsigned field_ro_copy_member_fields_at_0264e4_value()
{
    unsigned value=field<volatile unsigned>(source,72);
    field<volatile unsigned>(destination,172)=value;
    return value;
}

// File 0x029f28, text +0x029da8.
extern "C" unsigned field_ro_copy_member_fields_at_029f28_value()
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=value;
    return value;
}

// File 0x029f3c, text +0x029dbc.
extern "C" void field_ro_copy_member_fields_at_029f3c()
{
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
}

// File 0x02dd84, text +0x02dc04.
extern "C" void field_ro_copy_member_fields_at_02dd84()
{
    field<volatile unsigned>(destination,212)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,228)=field<volatile unsigned>(source,16);
}

// File 0x02ddcc, text +0x02dc4c.
extern "C" uint16_t field_ro_copy_member_fields_at_02ddcc_value()
{
    uint16_t value=field<volatile uint16_t>(source,22);
    field<volatile uint16_t>(destination,84)=value;
    return value;
}

// File 0x030318, text +0x030198.
extern "C" void field_ro_copy_member_fields_at_030318()
{
    field<volatile unsigned>(destination,212)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,232)=field<volatile unsigned>(source,24);
}

// File 0x030360, text +0x0301e0.
extern "C" uint16_t field_ro_copy_member_fields_at_030360_value()
{
    uint16_t value=field<volatile uint16_t>(source,30);
    field<volatile uint16_t>(destination,84)=value;
    return value;
}

// File 0x030b74, text +0x0309f4.
extern "C" void field_ro_copy_member_fields_at_030b74()
{
    field<volatile unsigned>(destination,228)=field<volatile unsigned>(source,20);
}

// File 0x030bb4, text +0x030a34.
extern "C" uint16_t field_ro_copy_member_fields_at_030bb4_value()
{
    uint16_t value=field<volatile uint16_t>(source,26);
    field<volatile uint16_t>(destination,84)=value;
    return value;
}

// File 0x031fd8, text +0x031e58.
extern "C" void field_ro_copy_member_fields_at_031fd8()
{
    field<volatile uint8_t>(destination,108)=field<volatile uint8_t>(source,10);
}

// File 0x040c14, text +0x040a94.
extern "C" void field_ro_copy_member_fields_at_040c14()
{
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,56)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,60)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,64)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,68)=field<volatile unsigned>(source,40);
    field<volatile uint8_t>(destination,72)=field<volatile uint8_t>(source,52);
    field<volatile uint8_t>(destination,73)=field<volatile uint8_t>(source,53);
    field<volatile uint8_t>(destination,74)=field<volatile uint8_t>(source,54);
    field<volatile uint8_t>(destination,75)=field<volatile uint8_t>(source,55);
}

// File 0x043574, text +0x0433f4.
extern "C" void field_ro_copy_member_fields_at_043574()
{
    field<volatile unsigned>(destination,284)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,288)=field<volatile unsigned>(source,32);
}

// File 0x0448e8, text +0x044768.
extern "C" void field_ro_copy_member_fields_at_0448e8()
{
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,56)=field<volatile unsigned>(source,20);
}

// File 0x04c270, text +0x04c0f0.
extern "C" unsigned field_ro_copy_member_fields_at_04c270_value()
{
    unsigned value=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,24)=value;
    return value;
}

// File 0x058540, text +0x0583c0.
extern "C" void field_ro_copy_member_fields_at_058540()
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,8);
}

// File 0x05a22c, text +0x05a0ac.
extern "C" void field_ro_copy_member_fields_at_05a22c()
{
    field<volatile unsigned>(destination,144)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,148)=field<volatile unsigned>(source,8);
}

// File 0x05d428, text +0x05d2a8.
extern "C" void field_ro_copy_member_fields_at_05d428()
{
    field<volatile unsigned>(destination,128)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,132)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,136)=field<volatile unsigned>(source,8);
}

// File 0x06170c, text +0x06158c.
extern "C" void field_ro_copy_member_fields_at_06170c()
{
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,12);
}

// File 0x061db4, text +0x061c34.
extern "C" void field_ro_copy_member_fields_at_061db4()
{
    field<volatile unsigned>(destination,232)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,236)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,240)=field<volatile unsigned>(source,24);
}

// File 0x061e14, text +0x061c94.
extern "C" uint16_t field_ro_copy_member_fields_at_061e14_value()
{
    uint16_t value=field<volatile uint16_t>(source,36);
    field<volatile uint16_t>(destination,84)=value;
    return value;
}

// File 0x062048, text +0x061ec8.
extern "C" void field_ro_copy_member_fields_at_062048()
{
    field<volatile unsigned>(destination,212)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,216)=field<volatile unsigned>(source,16);
}

// File 0x062098, text +0x061f18.
extern "C" uint16_t field_ro_copy_member_fields_at_062098_value()
{
    uint16_t value=field<volatile uint16_t>(source,28);
    field<volatile uint16_t>(destination,84)=value;
    return value;
}

// File 0x0620f0, text +0x061f70.
extern "C" uint16_t field_ro_copy_member_fields_at_0620f0_value()
{
    uint16_t value=field<volatile uint16_t>(source,30);
    field<volatile uint16_t>(destination,232)=value;
    return value;
}

// File 0x0644dc, text +0x06435c.
extern "C" unsigned field_ro_copy_member_fields_at_0644dc_value()
{
    unsigned value=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,4)=value;
    return value;
}

// File 0x0644fc, text +0x06437c.
extern "C" void field_ro_copy_member_fields_at_0644fc()
{
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,24);
}
#endif
