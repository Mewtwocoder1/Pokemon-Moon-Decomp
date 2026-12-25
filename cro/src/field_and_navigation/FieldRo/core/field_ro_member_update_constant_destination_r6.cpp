#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *destination;

// File 0x00b86c, text +0x00b6ec.
extern "C" void field_ro_update_member_at_00b86c()
{
    field<volatile uint16_t>(destination,0)=3u;
}

// File 0x01d3a4, text +0x01d224.
extern "C" void field_ro_update_member_at_01d3a4()
{
    field<volatile unsigned>(destination,12)=static_cast<unsigned>(-1);
}
#endif
