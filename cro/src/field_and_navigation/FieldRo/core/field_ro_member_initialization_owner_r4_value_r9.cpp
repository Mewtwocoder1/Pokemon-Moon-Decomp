#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(6) unsigned initial_value;

// File 0x035d40, text +0x035bc0. Live member initialization.
extern "C" void field_ro_initialize_members_at_035d40()
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}

// File 0x04c67c, text +0x04c4fc. Live member initialization.
extern "C" void field_ro_initialize_members_at_04c67c()
{
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
}

// File 0x06b770, text +0x06b5f0. Live member initialization.
extern "C" void field_ro_initialize_members_at_06b770()
{
    field<volatile uint8_t>(member_owner,0)=initial_value;
    field<volatile uint8_t>(member_owner,8)=initial_value;
    field<volatile uint8_t>(member_owner,9)=initial_value;
}
#endif
