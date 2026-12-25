#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *member_owner;
__global_reg(7) unsigned initial_value;

// File 0x06791c, text +0x06779c. Live member initialization.
extern "C" void field_ro_initialize_members_at_06791c()
{
    field<volatile unsigned>(member_owner,244)=initial_value;
    field<volatile unsigned>(member_owner,248)=initial_value;
    field<volatile unsigned>(member_owner,252)=initial_value;
    field<volatile unsigned>(member_owner,280)=initial_value;
    field<volatile unsigned>(member_owner,160)=initial_value;
    field<volatile unsigned>(member_owner,268)=initial_value;
    field<volatile unsigned>(member_owner,164)=initial_value;
    field<volatile unsigned>(member_owner,180)=initial_value;
    field<volatile uint16_t>(member_owner,172)=initial_value;
    field<volatile unsigned>(member_owner,156)=initial_value;
}
#endif
