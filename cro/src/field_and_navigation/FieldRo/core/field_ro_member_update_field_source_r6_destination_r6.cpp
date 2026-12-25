#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *member_owner;

// File 0x01028c, text +0x01010c.
extern "C" void field_ro_update_member_at_01028c()
{
    uint16_t value=field<volatile uint16_t>(member_owner,0);
    field<volatile uint16_t>(member_owner,0)=value + 1u;
}

// File 0x01cda8, text +0x01cc28.
extern "C" void field_ro_update_member_at_01cda8()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value + 1u;
}

// File 0x020168, text +0x01ffe8.
extern "C" void field_ro_update_member_at_020168()
{
    unsigned value=field<volatile unsigned>(member_owner,16);
    field<volatile unsigned>(member_owner,16)=value + 1u;
}

// File 0x037b80, text +0x037a00.
extern "C" void field_ro_update_member_at_037b80()
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,4)=value + 12u;
}

// File 0x051244, text +0x0510c4.
extern "C" void field_ro_update_member_at_051244()
{
    uint8_t value=field<volatile uint8_t>(member_owner,60);
    field<volatile uint8_t>(member_owner,60)=value & ~6u;
}
#endif
