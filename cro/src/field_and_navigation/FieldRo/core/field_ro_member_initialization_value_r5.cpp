#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) unsigned initial_value;

// File 0x035f64, text +0x035de4. Live member initialization.
extern "C" void field_ro_initialize_members_at_035f64(void *member_owner)
{
    field<volatile uint8_t>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x036050, text +0x035ed0. Live member initialization.
extern "C" void field_ro_initialize_members_at_036050(unsigned,void *member_owner)
{
    field<volatile uint8_t>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x06462c, text +0x0644ac. Live member initialization.
extern "C" void field_ro_initialize_members_at_06462c(void *member_owner)
{
    field<volatile unsigned>(member_owner,164)=initial_value;
    field<volatile unsigned>(member_owner,168)=initial_value;
    field<volatile unsigned>(member_owner,172)=initial_value;
    field<volatile unsigned>(member_owner,176)=initial_value;
    field<volatile unsigned>(member_owner,180)=initial_value;
    field<volatile unsigned>(member_owner,184)=initial_value;
}

// File 0x077c94, text +0x077b14. Live member initialization.
extern "C" void field_ro_initialize_members_at_077c94(void *member_owner)
{
    field<volatile uint8_t>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile uint8_t>(member_owner,24)=initial_value;
}
#endif
