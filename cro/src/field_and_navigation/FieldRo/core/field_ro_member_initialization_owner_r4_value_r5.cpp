#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(2) unsigned initial_value;

// File 0x01cf4c, text +0x01cdcc. Live member initialization.
extern "C" void field_ro_initialize_members_at_01cf4c()
{
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x01ebe8, text +0x01ea68. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ebe8()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x01ec88, text +0x01eb08. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ec88()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x0645e8, text +0x064468. Live member initialization.
extern "C" void field_ro_initialize_members_at_0645e8()
{
    field<volatile unsigned>(member_owner,72)=initial_value;
    field<volatile uint8_t>(member_owner,76)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,84)=initial_value;
    field<volatile unsigned>(member_owner,88)=initial_value;
    field<volatile unsigned>(member_owner,92)=initial_value;
    field<volatile unsigned>(member_owner,96)=initial_value;
    field<volatile unsigned>(member_owner,100)=initial_value;
    field<volatile unsigned>(member_owner,104)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile unsigned>(member_owner,120)=initial_value;
    field<volatile unsigned>(member_owner,124)=initial_value;
}

// File 0x0658c4, text +0x065744. Live member initialization.
extern "C" void field_ro_initialize_members_at_0658c4()
{
    field<volatile unsigned>(member_owner,92)=initial_value;
    field<volatile unsigned>(member_owner,96)=initial_value;
    field<volatile unsigned>(member_owner,100)=initial_value;
}

// File 0x0658dc, text +0x06575c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0658dc()
{
    field<volatile uint8_t>(member_owner,106)=initial_value;
    field<volatile uint8_t>(member_owner,107)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile unsigned>(member_owner,120)=initial_value;
    field<volatile unsigned>(member_owner,124)=initial_value;
    field<volatile unsigned>(member_owner,128)=initial_value;
    field<volatile unsigned>(member_owner,132)=initial_value;
}

// File 0x065914, text +0x065794. Live member initialization.
extern "C" void field_ro_initialize_members_at_065914()
{
    field<volatile unsigned>(member_owner,152)=initial_value;
    field<volatile unsigned>(member_owner,156)=initial_value;
    field<volatile unsigned>(member_owner,160)=initial_value;
    field<volatile unsigned>(member_owner,164)=initial_value;
    field<volatile unsigned>(member_owner,168)=initial_value;
    field<volatile unsigned>(member_owner,172)=initial_value;
}

// File 0x077cfc, text +0x077b7c. Live member initialization.
extern "C" void field_ro_initialize_members_at_077cfc()
{
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile uint8_t>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile unsigned>(member_owner,72)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,40)=initial_value;
    field<volatile unsigned>(member_owner,44)=initial_value;
    field<volatile unsigned>(member_owner,48)=initial_value;
    field<volatile unsigned>(member_owner,52)=initial_value;
    field<volatile unsigned>(member_owner,56)=initial_value;
    field<volatile unsigned>(member_owner,60)=initial_value;
    field<volatile unsigned>(member_owner,64)=initial_value;
}

// File 0x07df44, text +0x07ddc4. Live member initialization.
extern "C" void field_ro_initialize_members_at_07df44()
{
    field<volatile unsigned>(member_owner,60)=initial_value;
    field<volatile unsigned>(member_owner,64)=initial_value;
    field<volatile unsigned>(member_owner,68)=initial_value;
}

// File 0x07df7c, text +0x07ddfc. Live member initialization.
extern "C" void field_ro_initialize_members_at_07df7c()
{
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,84)=initial_value;
    field<volatile unsigned>(member_owner,88)=initial_value;
}

// File 0x07df9c, text +0x07de1c. Live member initialization.
extern "C" void field_ro_initialize_members_at_07df9c()
{
    field<volatile unsigned>(member_owner,100)=initial_value;
    field<volatile unsigned>(member_owner,92)=initial_value;
    field<volatile unsigned>(member_owner,96)=initial_value;
}

// File 0x07e1b8, text +0x07e038. Live member initialization.
extern "C" void field_ro_initialize_members_at_07e1b8()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}
#endif
