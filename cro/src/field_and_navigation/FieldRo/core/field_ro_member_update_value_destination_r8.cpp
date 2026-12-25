#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) void *destination;

// File 0x019194, text +0x019014.
extern "C" void field_ro_update_member_at_019194(unsigned value)
{
    field<volatile unsigned>(destination,0)=value + 1u;
}

// File 0x0230cc, text +0x022f4c.
extern "C" void field_ro_update_member_at_0230cc(unsigned,unsigned value)
{
    field<volatile unsigned>(destination,60)=value & ~512u;
}
#endif
