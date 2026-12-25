#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) void *member_owner;
__global_reg(4) unsigned initial_value;

// File 0x0678b8, text +0x067738. Live member initialization.
extern "C" void field_ro_initialize_members_at_0678b8()
{
    field<volatile unsigned>(member_owner,300)=initial_value;
    field<volatile unsigned>(member_owner,304)=initial_value;
    field<volatile unsigned>(member_owner,308)=initial_value;
    field<volatile unsigned>(member_owner,312)=initial_value;
}
#endif
