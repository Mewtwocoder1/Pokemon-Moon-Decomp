#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) void *member_owner;

// File 0x023538, text +0x0233b8.
extern "C" void field_ro_update_member_at_023538()
{
    unsigned value=field<volatile unsigned>(member_owner,60);
    field<volatile unsigned>(member_owner,60)=value | 512u;
}
#endif
