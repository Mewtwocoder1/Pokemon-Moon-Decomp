#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(8) void *destination;

// File 0x011148, text +0x010fc8.
extern "C" void field_ro_update_member_at_011148()
{
    field<volatile uint16_t>(destination,0)=1u;
}

// File 0x011214, text +0x011094.
extern "C" void field_ro_update_member_at_011214()
{
    field<volatile uint16_t>(destination,0)=0u;
}

// File 0x050bbc, text +0x050a3c.
extern "C" void field_ro_update_member_at_050bbc()
{
    field<volatile unsigned>(destination,0)=static_cast<unsigned>(-1);
}
#endif
