#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x006f28, text +0x006da8.
extern "C" void field_ro_update_member_at_006f28(void *destination,unsigned value)
{
    field<volatile unsigned>(destination,120)=value | 1u;
}

// File 0x04396c, text +0x0437ec.
extern "C" void field_ro_update_member_at_04396c(void *destination,unsigned value)
{
    field<volatile uint8_t>(destination,68)=value | 1u;
}

// File 0x06b2ac, text +0x06b12c.
extern "C" void field_ro_update_member_at_06b2ac(void *destination,unsigned value)
{
    field<volatile uint8_t>(destination,68)=value | 16u;
}

// File 0x07eae8, text +0x07e968.
extern "C" void field_ro_update_member_at_07eae8(void *destination,unsigned,unsigned,unsigned value)
{
    field<volatile unsigned>(destination,8)=value + 56u;
}

// File 0x084124, text +0x083fa4.
extern "C" void field_ro_update_member_at_084124(void *destination,unsigned,unsigned value)
{
    field<volatile unsigned>(destination,8)=value + 32u;
}

// File 0x08c8e8, text +0x08c768.
extern "C" void field_ro_update_member_at_08c8e8(void *destination,unsigned value)
{
    field<volatile unsigned>(destination,0)=value | 16u;
}
#endif
