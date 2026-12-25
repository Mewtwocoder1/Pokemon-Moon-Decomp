#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *destination;

// File 0x04ec74, text +0x04eaf4.
extern "C" void field_ro_update_member_at_04ec74(unsigned value)
{
    field<volatile unsigned>(destination,76)=value + 300u;
}
#endif
