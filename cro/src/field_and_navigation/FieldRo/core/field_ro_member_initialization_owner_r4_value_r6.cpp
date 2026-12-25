#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(3) unsigned initial_value;

// File 0x017200, text +0x017080. Live member initialization.
extern "C" void field_ro_initialize_members_at_017200()
{
    field<volatile unsigned>(member_owner,96)=initial_value;
    field<volatile unsigned>(member_owner,100)=initial_value;
    field<volatile uint8_t>(member_owner,104)=initial_value;
    field<volatile uint8_t>(member_owner,105)=initial_value;
    field<volatile uint8_t>(member_owner,106)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
}

// File 0x024928, text +0x0247a8. Live member initialization.
extern "C" void field_ro_initialize_members_at_024928()
{
    field<volatile unsigned>(member_owner,244)=initial_value;
    field<volatile unsigned>(member_owner,248)=initial_value;
    field<volatile unsigned>(member_owner,228)=initial_value;
    field<volatile unsigned>(member_owner,232)=initial_value;
    field<volatile unsigned>(member_owner,252)=initial_value;
    field<volatile unsigned>(member_owner,236)=initial_value;
    field<volatile unsigned>(member_owner,256)=initial_value;
    field<volatile unsigned>(member_owner,260)=initial_value;
    field<volatile unsigned>(member_owner,240)=initial_value;
}

// File 0x033cfc, text +0x033b7c. Live member initialization.
extern "C" void field_ro_initialize_members_at_033cfc()
{
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
}

// File 0x0387d0, text +0x038650. Live member initialization.
extern "C" void field_ro_initialize_members_at_0387d0()
{
    field<volatile unsigned>(member_owner,76)=initial_value;
    field<volatile unsigned>(member_owner,72)=initial_value;
    field<volatile uint8_t>(member_owner,32)=initial_value;
}

// File 0x03a580, text +0x03a400. Live member initialization.
extern "C" void field_ro_initialize_members_at_03a580()
{
    field<volatile unsigned>(member_owner,692)=initial_value;
    field<volatile unsigned>(member_owner,716)=initial_value;
    field<volatile unsigned>(member_owner,704)=initial_value;
    field<volatile unsigned>(member_owner,696)=initial_value;
    field<volatile unsigned>(member_owner,720)=initial_value;
    field<volatile unsigned>(member_owner,708)=initial_value;
    field<volatile unsigned>(member_owner,700)=initial_value;
    field<volatile unsigned>(member_owner,724)=initial_value;
}

// File 0x0429e8, text +0x042868. Live member initialization.
extern "C" void field_ro_initialize_members_at_0429e8()
{
    field<volatile unsigned>(member_owner,256)=initial_value;
    field<volatile unsigned>(member_owner,264)=initial_value;
    field<volatile unsigned>(member_owner,260)=initial_value;
}

// File 0x062cd4, text +0x062b54. Live member initialization.
extern "C" void field_ro_initialize_members_at_062cd4()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x066788, text +0x066608. Live member initialization.
extern "C" void field_ro_initialize_members_at_066788()
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}
#endif
