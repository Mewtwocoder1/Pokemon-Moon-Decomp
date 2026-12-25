#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) const void *source;
__global_reg(3) void *destination;

// File 0x0179d8, text +0x017858.
extern "C" void field_ro_update_member_at_0179d8()
{
    unsigned value=field<volatile unsigned>(source,1112);
    field<volatile unsigned>(destination,0)=value + 1u;
}
#endif
