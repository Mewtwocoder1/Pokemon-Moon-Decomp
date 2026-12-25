#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;

// File 0x0065bc, text +0x00643c.
extern "C" void field_ro_copy_member_fields_at_0065bc()
{
    field<volatile unsigned>(member_owner,272)=field<volatile unsigned>(member_owner,276);
}

// File 0x01dc3c, text +0x01dabc.
extern "C" void field_ro_copy_member_fields_at_01dc3c()
{
    field<volatile unsigned>(member_owner,156)=field<volatile unsigned>(member_owner,40);
    field<volatile unsigned>(member_owner,160)=field<volatile unsigned>(member_owner,44);
    field<volatile unsigned>(member_owner,164)=field<volatile unsigned>(member_owner,48);
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,52);
    field<volatile unsigned>(member_owner,176)=field<volatile unsigned>(member_owner,56);
    field<volatile unsigned>(member_owner,180)=field<volatile unsigned>(member_owner,60);
}

// File 0x030de4, text +0x030c64.
extern "C" unsigned field_ro_copy_member_fields_at_030de4_value()
{
    unsigned value=field<volatile unsigned>(member_owner,212);
    field<volatile unsigned>(member_owner,172)=value;
    return value;
}

// File 0x0319a8, text +0x031828.
extern "C" unsigned field_ro_copy_member_fields_at_0319a8_value()
{
    unsigned value=field<volatile unsigned>(member_owner,132);
    field<volatile unsigned>(member_owner,232)=value;
    return value;
}

// File 0x0395ec, text +0x03946c.
extern "C" void field_ro_copy_member_fields_at_0395ec()
{
    field<volatile unsigned>(member_owner,156)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,160)=field<volatile unsigned>(member_owner,124);
    field<volatile unsigned>(member_owner,164)=field<volatile unsigned>(member_owner,116);
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,172)=field<volatile unsigned>(member_owner,124);
}

// File 0x03982c, text +0x0396ac.
extern "C" void field_ro_copy_member_fields_at_03982c()
{
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,156);
    field<volatile unsigned>(member_owner,172)=field<volatile unsigned>(member_owner,160);
}

// File 0x03990c, text +0x03978c.
extern "C" void field_ro_copy_member_fields_at_03990c()
{
    field<volatile unsigned>(member_owner,244)=field<volatile unsigned>(member_owner,164);
    field<volatile unsigned>(member_owner,248)=field<volatile unsigned>(member_owner,168);
    field<volatile unsigned>(member_owner,252)=field<volatile unsigned>(member_owner,172);
}

// File 0x0399b8, text +0x039838.
extern "C" void field_ro_copy_member_fields_at_0399b8()
{
    field<volatile unsigned>(member_owner,156)=field<volatile unsigned>(member_owner,168);
    field<volatile unsigned>(member_owner,160)=field<volatile unsigned>(member_owner,172);
}

// File 0x039c08, text +0x039a88.
extern "C" void field_ro_copy_member_fields_at_039c08()
{
    field<volatile unsigned>(member_owner,152)=field<volatile unsigned>(member_owner,116);
    field<volatile unsigned>(member_owner,156)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,160)=field<volatile unsigned>(member_owner,124);
}

// File 0x039c64, text +0x039ae4.
extern "C" void field_ro_copy_member_fields_at_039c64()
{
    field<volatile unsigned>(member_owner,164)=field<volatile unsigned>(member_owner,152);
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,156);
    field<volatile unsigned>(member_owner,172)=field<volatile unsigned>(member_owner,160);
}

// File 0x039d30, text +0x039bb0.
extern "C" void field_ro_copy_member_fields_at_039d30()
{
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,248);
}

// File 0x039da0, text +0x039c20.
extern "C" void field_ro_copy_member_fields_at_039da0()
{
    field<volatile unsigned>(member_owner,164)=field<volatile unsigned>(member_owner,116);
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,172)=field<volatile unsigned>(member_owner,124);
}

// File 0x039e00, text +0x039c80.
extern "C" void field_ro_copy_member_fields_at_039e00()
{
    field<volatile unsigned>(member_owner,128)=field<volatile unsigned>(member_owner,116);
    field<volatile unsigned>(member_owner,132)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,136)=field<volatile unsigned>(member_owner,124);
}

// File 0x04f054, text +0x04eed4.
extern "C" unsigned field_ro_copy_member_fields_at_04f054_value()
{
    unsigned value=field<volatile unsigned>(member_owner,32);
    field<volatile unsigned>(member_owner,36)=value;
    return value;
}

// File 0x0545d4, text +0x054454.
extern "C" unsigned field_ro_copy_member_fields_at_0545d4_value()
{
    unsigned value=field<volatile unsigned>(member_owner,24);
    field<volatile unsigned>(member_owner,16)=value;
    return value;
}

// File 0x05b788, text +0x05b608.
extern "C" void field_ro_copy_member_fields_at_05b788()
{
    field<volatile unsigned>(member_owner,64)=field<volatile unsigned>(member_owner,160);
    field<volatile unsigned>(member_owner,68)=field<volatile unsigned>(member_owner,164);
    field<volatile unsigned>(member_owner,72)=field<volatile unsigned>(member_owner,168);
}

// File 0x05d404, text +0x05d284.
extern "C" unsigned field_ro_copy_member_fields_at_05d404_value()
{
    unsigned value=field<volatile unsigned>(member_owner,8);
    field<volatile unsigned>(member_owner,120)=value;
    return value;
}

// File 0x066220, text +0x0660a0.
extern "C" unsigned field_ro_copy_member_fields_at_066220_value()
{
    unsigned value=field<volatile unsigned>(member_owner,8);
    field<volatile unsigned>(member_owner,220)=value;
    return value;
}

// File 0x06b0bc, text +0x06af3c.
extern "C" unsigned field_ro_copy_member_fields_at_06b0bc_value()
{
    unsigned value=field<volatile unsigned>(member_owner,8);
    field<volatile unsigned>(member_owner,56)=value;
    return value;
}

// File 0x07f418, text +0x07f298.
extern "C" unsigned field_ro_copy_member_fields_at_07f418_value()
{
    unsigned value=field<volatile unsigned>(member_owner,20);
    field<volatile unsigned>(member_owner,12)=value;
    return value;
}

// File 0x0802cc, text +0x08014c.
extern "C" void field_ro_copy_member_fields_at_0802cc()
{
    field<volatile unsigned>(member_owner,44)=field<volatile unsigned>(member_owner,32);
    field<volatile unsigned>(member_owner,48)=field<volatile unsigned>(member_owner,36);
    field<volatile unsigned>(member_owner,52)=field<volatile unsigned>(member_owner,40);
}

// File 0x08a194, text +0x08a014.
extern "C" void field_ro_copy_member_fields_at_08a194()
{
    field<volatile unsigned>(member_owner,4)=field<volatile unsigned>(member_owner,0);
}
#endif
