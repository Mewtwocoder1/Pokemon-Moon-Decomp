#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(7) void *destination;

// File 0x0053dc, text +0x00525c.
extern "C" void field_ro_update_member_at_0053dc(unsigned value)
{
    field<volatile unsigned>(destination,0)=value + 1u;
}
#endif
