#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(8) void *member_owner;

// File 0x055204, text +0x055084.
extern "C" void field_ro_update_member_at_055204()
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,0)=value + 1u;
}

// File 0x072b38, text +0x0729b8.
extern "C" void field_ro_update_member_at_072b38()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value + 1u;
}
#endif
