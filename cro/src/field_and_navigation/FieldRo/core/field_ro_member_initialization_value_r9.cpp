#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) unsigned initial_value;

// File 0x06b7c0, text +0x06b640. Live member initialization.
extern "C" void field_ro_initialize_members_at_06b7c0(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x07215c, text +0x071fdc. Live member initialization.
extern "C" void field_ro_initialize_members_at_07215c(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x076280, text +0x076100. Live member initialization.
extern "C" void field_ro_initialize_members_at_076280(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x076434, text +0x0762b4. Live member initialization.
extern "C" void field_ro_initialize_members_at_076434(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x0765d0, text +0x076450. Live member initialization.
extern "C" void field_ro_initialize_members_at_0765d0(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x07b820, text +0x07b6a0. Live member initialization.
extern "C" void field_ro_initialize_members_at_07b820(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}

// File 0x07b854, text +0x07b6d4. Live member initialization.
extern "C" void field_ro_initialize_members_at_07b854(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x07eb08, text +0x07e988. Live member initialization.
extern "C" void field_ro_initialize_members_at_07eb08(unsigned,unsigned,void *member_owner)
{
    field<volatile unsigned>(member_owner,324)=initial_value;
    field<volatile unsigned>(member_owner,328)=initial_value;
    field<volatile unsigned>(member_owner,332)=initial_value;
}
#endif
