#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x00698c, text +0x00680c.
extern "C" void field_ro_update_member_at_00698c(void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,120)=value | 1u;
}

// File 0x006ecc, text +0x006d4c.
extern "C" void field_ro_update_member_at_006ecc(unsigned,void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,120)=value | 1u;
}

// File 0x0258d8, text +0x025758.
extern "C" void field_ro_update_member_at_0258d8(void *destination,const void *source)
{
    unsigned value=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,116)=value + 108u;
}

// File 0x035f70, text +0x035df0.
extern "C" void field_ro_update_member_at_035f70(unsigned,void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,16);
    field<volatile unsigned>(member_owner,16)=value - 1u;
}

// File 0x062be0, text +0x062a60.
extern "C" void field_ro_update_member_at_062be0(void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,76);
    field<volatile unsigned>(member_owner,76)=value | 1u;
}

// File 0x073788, text +0x073608.
extern "C" void field_ro_update_member_at_073788(void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,0)=value + 1u;
}

// File 0x08c8c8, text +0x08c748.
extern "C" void field_ro_update_member_at_08c8c8(void *member_owner)
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,0)=value | 1u;
}
#endif
