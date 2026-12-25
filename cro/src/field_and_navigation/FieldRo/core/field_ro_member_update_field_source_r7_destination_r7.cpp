#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) void *member_owner;

// File 0x0133ac, text +0x01322c.
extern "C" void field_ro_update_member_at_0133ac()
{
    uint16_t value=field<volatile uint16_t>(member_owner,0);
    field<volatile uint16_t>(member_owner,0)=value + 1u;
}

// File 0x018be0, text +0x018a60.
extern "C" void field_ro_update_member_at_018be0()
{
    unsigned value=field<volatile unsigned>(member_owner,16);
    field<volatile unsigned>(member_owner,16)=value + 1u;
}

// File 0x0560e8, text +0x055f68.
extern "C" void field_ro_update_member_at_0560e8()
{
    unsigned value=field<volatile unsigned>(member_owner,24);
    field<volatile unsigned>(member_owner,24)=value - 1u;
}
#endif
