#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *destination;

// File 0x00d3d8, text +0x00d258.
extern "C" void field_ro_update_member_at_00d3d8()
{
    field<volatile unsigned>(destination,332)=1u;
}

// File 0x04d324, text +0x04d1a4.
extern "C" void field_ro_update_member_at_04d324()
{
    field<volatile unsigned>(destination,0)=7u;
}

// File 0x04dc2c, text +0x04daac.
extern "C" void field_ro_update_member_at_04dc2c()
{
    field<volatile uint8_t>(destination,83)=15u;
}

// File 0x0503a8, text +0x050228.
extern "C" void field_ro_update_member_at_0503a8()
{
    field<volatile unsigned>(destination,0)=0u;
}

// File 0x08bf5c, text +0x08bddc.
extern "C" void field_ro_update_member_at_08bf5c()
{
    field<volatile unsigned>(destination,0)=6u;
}

// File 0x08c19c, text +0x08c01c.
extern "C" void field_ro_update_member_at_08c19c()
{
    field<volatile unsigned>(destination,0)=2u;
}

// File 0x08c29c, text +0x08c11c.
extern "C" void field_ro_update_member_at_08c29c()
{
    field<volatile unsigned>(destination,0)=3u;
}

// File 0x08c2e8, text +0x08c168.
extern "C" void field_ro_update_member_at_08c2e8()
{
    field<volatile unsigned>(destination,0)=4u;
}
#endif
