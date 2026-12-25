#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(8) unsigned initial_value;

// File 0x011bc4, text +0x011a44. Live member initialization.
extern "C" void field_ro_initialize_members_at_011bc4(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x011dfc, text +0x011c7c. Live member initialization.
extern "C" void field_ro_initialize_members_at_011dfc(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}
#endif
