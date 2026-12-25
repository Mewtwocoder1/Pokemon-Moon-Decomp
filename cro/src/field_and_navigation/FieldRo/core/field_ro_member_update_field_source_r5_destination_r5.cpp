#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *member_owner;

// File 0x018b0c, text +0x01898c.
extern "C" void field_ro_update_member_at_018b0c()
{
    unsigned value=field<volatile unsigned>(member_owner,252);
    field<volatile unsigned>(member_owner,252)=value + 1u;
}

// File 0x01c590, text +0x01c410.
extern "C" void field_ro_update_member_at_01c590()
{
    uint8_t value=field<volatile uint8_t>(member_owner,104);
    field<volatile uint8_t>(member_owner,104)=value - 1u;
}

// File 0x01f818, text +0x01f698.
extern "C" void field_ro_update_member_at_01f818()
{
    unsigned value=field<volatile unsigned>(member_owner,112);
    field<volatile unsigned>(member_owner,112)=value - 1u;
}

// File 0x0271ac, text +0x02702c.
extern "C" void field_ro_update_member_at_0271ac()
{
    unsigned value=field<volatile unsigned>(member_owner,796);
    field<volatile unsigned>(member_owner,796)=value + 1u;
}

// File 0x053a00, text +0x053880.
extern "C" void field_ro_update_member_at_053a00()
{
    unsigned value=field<volatile unsigned>(member_owner,16);
    field<volatile unsigned>(member_owner,16)=value + 1u;
}

// File 0x05627c, text +0x0560fc.
extern "C" void field_ro_update_member_at_05627c()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value - 1u;
}

// File 0x06b7f0, text +0x06b670.
extern "C" void field_ro_update_member_at_06b7f0()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value + 1u;
}

// File 0x074568, text +0x0743e8.
extern "C" void field_ro_update_member_at_074568()
{
    unsigned value=field<volatile unsigned>(member_owner,24);
    field<volatile unsigned>(member_owner,24)=value + 1u;
}

// File 0x077f4c, text +0x077dcc.
extern "C" void field_ro_update_member_at_077f4c()
{
    unsigned value=field<volatile unsigned>(member_owner,8);
    field<volatile unsigned>(member_owner,8)=value + 1u;
}

// File 0x078f54, text +0x078dd4.
extern "C" void field_ro_update_member_at_078f54()
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,0)=value + 1u;
}

// File 0x089594, text +0x089414.
extern "C" void field_ro_update_member_at_089594()
{
    uint8_t value=field<volatile uint8_t>(member_owner,60);
    field<volatile uint8_t>(member_owner,60)=value & ~6u;
}
#endif
