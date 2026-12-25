#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *destination;

// File 0x01853c, text +0x0183bc.
extern "C" void field_ro_update_member_at_01853c(unsigned value)
{
    field<volatile unsigned>(destination,176)=value + 1u;
}

// File 0x04dc34, text +0x04dab4.
extern "C" void field_ro_update_member_at_04dc34(unsigned value)
{
    field<volatile uint8_t>(destination,82)=value + 1u;
}

// File 0x089484, text +0x089304.
extern "C" void field_ro_update_member_at_089484(unsigned value)
{
    field<volatile uint8_t>(destination,60)=value | 2u;
}
#endif
