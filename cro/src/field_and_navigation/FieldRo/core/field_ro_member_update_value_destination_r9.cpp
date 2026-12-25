#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) void *destination;

// File 0x018ee4, text +0x018d64.
extern "C" void field_ro_update_member_at_018ee4(unsigned value)
{
    field<volatile unsigned>(destination,0)=value + 1u;
}
#endif
