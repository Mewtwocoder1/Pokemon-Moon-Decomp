#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) void *destination;

// File 0x07ea74, text +0x07e8f4.
extern "C" void field_ro_update_member_at_07ea74(unsigned value)
{
    field<volatile unsigned>(destination,0)=value + 1u;
}
#endif
