#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(5) unsigned initial_value;

// File 0x029b6c, text +0x0299ec. Live member initialization.
extern "C" void field_ro_initialize_members_at_029b6c()
{
    field<volatile unsigned>(member_owner,76)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,84)=initial_value;
}
#endif
