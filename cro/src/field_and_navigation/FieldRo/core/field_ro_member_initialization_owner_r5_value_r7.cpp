#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) void *member_owner;
__global_reg(4) unsigned initial_value;

// File 0x01e670, text +0x01e4f0. Live member initialization.
extern "C" void field_ro_initialize_members_at_01e670()
{
    field<volatile unsigned>(member_owner,104)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
}

// File 0x01e6a8, text +0x01e528. Live member initialization.
extern "C" void field_ro_initialize_members_at_01e6a8()
{
    field<volatile unsigned>(member_owner,124)=initial_value;
    field<volatile unsigned>(member_owner,128)=initial_value;
    field<volatile unsigned>(member_owner,132)=initial_value;
}

// File 0x01fe44, text +0x01fcc4. Live member initialization.
extern "C" void field_ro_initialize_members_at_01fe44()
{
    field<volatile unsigned>(member_owner,104)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
}

// File 0x03762c, text +0x0374ac. Live member initialization.
extern "C" void field_ro_initialize_members_at_03762c()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x054a80, text +0x054900. Live member initialization.
extern "C" void field_ro_initialize_members_at_054a80()
{
    field<volatile unsigned>(member_owner,88)=initial_value;
    field<volatile unsigned>(member_owner,92)=initial_value;
    field<volatile unsigned>(member_owner,96)=initial_value;
    field<volatile unsigned>(member_owner,100)=initial_value;
    field<volatile unsigned>(member_owner,104)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
}

// File 0x05c0f0, text +0x05bf70. Live member initialization.
extern "C" void field_ro_initialize_members_at_05c0f0()
{
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,56)=initial_value;
    field<volatile unsigned>(member_owner,60)=initial_value;
    field<volatile unsigned>(member_owner,64)=initial_value;
}

// File 0x083c84, text +0x083b04. Live member initialization.
extern "C" void field_ro_initialize_members_at_083c84()
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
}
#endif
