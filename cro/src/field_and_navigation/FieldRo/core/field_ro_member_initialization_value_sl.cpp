#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(7) unsigned initial_value;

// File 0x0134ec, text +0x01336c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0134ec(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x0136ec, text +0x01356c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0136ec(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x01f8cc, text +0x01f74c. Live member initialization.
extern "C" void field_ro_initialize_members_at_01f8cc(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,20)=initial_value;
}

// File 0x01ff70, text +0x01fdf0. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ff70(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x020014, text +0x01fe94. Live member initialization.
extern "C" void field_ro_initialize_members_at_020014(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x0200d4, text +0x01ff54. Live member initialization.
extern "C" void field_ro_initialize_members_at_0200d4(void *member_owner)
{
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile uint8_t>(member_owner,28)=initial_value;
    field<volatile uint8_t>(member_owner,29)=initial_value;
}

// File 0x0565fc, text +0x05647c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0565fc(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x067848, text +0x0676c8. Live member initialization.
extern "C" void field_ro_initialize_members_at_067848(void *member_owner)
{
    field<volatile unsigned>(member_owner,44)=initial_value;
    field<volatile unsigned>(member_owner,48)=initial_value;
    field<volatile unsigned>(member_owner,52)=initial_value;
    field<volatile unsigned>(member_owner,56)=initial_value;
    field<volatile unsigned>(member_owner,60)=initial_value;
    field<volatile unsigned>(member_owner,64)=initial_value;
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile unsigned>(member_owner,72)=initial_value;
}

// File 0x07423c, text +0x0740bc. Live member initialization.
extern "C" void field_ro_initialize_members_at_07423c(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}
#endif
