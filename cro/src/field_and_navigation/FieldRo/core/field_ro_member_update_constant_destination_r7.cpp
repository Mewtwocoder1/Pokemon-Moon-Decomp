#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) void *destination;

// File 0x037fcc, text +0x037e4c.
extern "C" void field_ro_update_member_at_037fcc()
{
    field<volatile unsigned>(destination,0)=1u;
}
#endif
