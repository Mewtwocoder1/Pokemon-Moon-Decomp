#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) unsigned initial_value;

// File 0x006684, text +0x006504. Live member initialization.
extern "C" void field_ro_initialize_members_at_006684(unsigned,void *member_owner)
{
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile uint16_t>(member_owner,72)=initial_value;
    field<volatile uint8_t>(member_owner,74)=initial_value;
    field<volatile uint8_t>(member_owner,75)=initial_value;
    field<volatile unsigned>(member_owner,76)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
}

// File 0x00671c, text +0x00659c. Live member initialization.
extern "C" void field_ro_initialize_members_at_00671c(unsigned,void *member_owner)
{
    field<volatile uint8_t>(member_owner,237)=initial_value;
    field<volatile uint8_t>(member_owner,238)=initial_value;
    field<volatile unsigned>(member_owner,244)=initial_value;
    field<volatile unsigned>(member_owner,248)=initial_value;
    field<volatile unsigned>(member_owner,252)=initial_value;
}

// File 0x01f718, text +0x01f598. Live member initialization.
extern "C" void field_ro_initialize_members_at_01f718(unsigned,void *member_owner)
{
    field<volatile uint8_t>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x02d0d8, text +0x02cf58. Live member initialization.
extern "C" void field_ro_initialize_members_at_02d0d8(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,28)=initial_value;
}

// File 0x033bbc, text +0x033a3c. Live member initialization.
extern "C" void field_ro_initialize_members_at_033bbc(void *member_owner)
{
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile unsigned>(member_owner,72)=initial_value;
    field<volatile unsigned>(member_owner,76)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile uint8_t>(member_owner,84)=initial_value;
}

// File 0x033be8, text +0x033a68. Live member initialization.
extern "C" void field_ro_initialize_members_at_033be8(void *member_owner)
{
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile uint8_t>(member_owner,120)=initial_value;
}

// File 0x067d7c, text +0x067bfc. Live member initialization.
extern "C" void field_ro_initialize_members_at_067d7c(void *member_owner)
{
    field<volatile unsigned>(member_owner,156)=initial_value;
    field<volatile unsigned>(member_owner,160)=initial_value;
    field<volatile unsigned>(member_owner,164)=initial_value;
    field<volatile unsigned>(member_owner,168)=initial_value;
    field<volatile uint16_t>(member_owner,172)=initial_value;
    field<volatile unsigned>(member_owner,176)=initial_value;
}

// File 0x067ddc, text +0x067c5c. Live member initialization.
extern "C" void field_ro_initialize_members_at_067ddc(void *member_owner)
{
    field<volatile uint8_t>(member_owner,232)=initial_value;
    field<volatile unsigned>(member_owner,236)=initial_value;
    field<volatile unsigned>(member_owner,240)=initial_value;
    field<volatile unsigned>(member_owner,244)=initial_value;
    field<volatile unsigned>(member_owner,248)=initial_value;
    field<volatile unsigned>(member_owner,252)=initial_value;
    field<volatile unsigned>(member_owner,256)=initial_value;
    field<volatile unsigned>(member_owner,260)=initial_value;
    field<volatile unsigned>(member_owner,264)=initial_value;
    field<volatile unsigned>(member_owner,268)=initial_value;
}

// File 0x07af48, text +0x07adc8. Live member initialization.
extern "C" void field_ro_initialize_members_at_07af48(void *member_owner)
{
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
}
#endif
