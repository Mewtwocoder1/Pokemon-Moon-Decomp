#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(7) unsigned initial_value;

// File 0x01ff44, text +0x01fdc4. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ff44()
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}

// File 0x01ffe4, text +0x01fe64. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ffe4()
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}
#endif
