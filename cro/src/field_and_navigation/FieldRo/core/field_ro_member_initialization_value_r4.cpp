#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) unsigned initial_value;

// File 0x005bec, text +0x005a6c. Live member initialization.
extern "C" void field_ro_initialize_members_at_005bec(void *member_owner)
{
    field<volatile unsigned>(member_owner,508)=initial_value;
    field<volatile unsigned>(member_owner,512)=initial_value;
    field<volatile unsigned>(member_owner,516)=initial_value;
    field<volatile unsigned>(member_owner,520)=initial_value;
}

// File 0x0379c4, text +0x037844. Live member initialization.
extern "C" void field_ro_initialize_members_at_0379c4(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
}

// File 0x03acec, text +0x03ab6c. Live member initialization.
extern "C" void field_ro_initialize_members_at_03acec(void *member_owner)
{
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,688)=initial_value;
    field<volatile unsigned>(member_owner,692)=initial_value;
    field<volatile unsigned>(member_owner,716)=initial_value;
    field<volatile unsigned>(member_owner,704)=initial_value;
    field<volatile unsigned>(member_owner,696)=initial_value;
    field<volatile unsigned>(member_owner,720)=initial_value;
    field<volatile unsigned>(member_owner,708)=initial_value;
    field<volatile unsigned>(member_owner,700)=initial_value;
    field<volatile unsigned>(member_owner,724)=initial_value;
    field<volatile unsigned>(member_owner,712)=initial_value;
}

// File 0x03b8f4, text +0x03b774. Live member initialization.
extern "C" void field_ro_initialize_members_at_03b8f4(void *member_owner)
{
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,256)=initial_value;
    field<volatile unsigned>(member_owner,260)=initial_value;
    field<volatile unsigned>(member_owner,268)=initial_value;
    field<volatile unsigned>(member_owner,264)=initial_value;
}

// File 0x03e2c8, text +0x03e148. Live member initialization.
extern "C" void field_ro_initialize_members_at_03e2c8(void *member_owner)
{
    field<volatile unsigned>(member_owner,356)=initial_value;
    field<volatile unsigned>(member_owner,360)=initial_value;
    field<volatile unsigned>(member_owner,364)=initial_value;
    field<volatile unsigned>(member_owner,368)=initial_value;
    field<volatile unsigned>(member_owner,372)=initial_value;
    field<volatile unsigned>(member_owner,376)=initial_value;
    field<volatile unsigned>(member_owner,380)=initial_value;
}

// File 0x03e300, text +0x03e180. Live member initialization.
extern "C" void field_ro_initialize_members_at_03e300(void *member_owner)
{
    field<volatile unsigned>(member_owner,396)=initial_value;
    field<volatile uint8_t>(member_owner,400)=initial_value;
    field<volatile unsigned>(member_owner,1180)=initial_value;
    field<volatile unsigned>(member_owner,1184)=initial_value;
}

// File 0x03e328, text +0x03e1a8. Live member initialization.
extern "C" void field_ro_initialize_members_at_03e328(unsigned,unsigned,void *member_owner)
{
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,180)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
}

// File 0x042e74, text +0x042cf4. Live member initialization.
extern "C" void field_ro_initialize_members_at_042e74(void *member_owner)
{
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,252)=initial_value;
    field<volatile unsigned>(member_owner,256)=initial_value;
    field<volatile unsigned>(member_owner,264)=initial_value;
    field<volatile unsigned>(member_owner,260)=initial_value;
    field<volatile unsigned>(member_owner,268)=initial_value;
}

// File 0x06d1a8, text +0x06d028. Live member initialization.
extern "C" void field_ro_initialize_members_at_06d1a8(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile uint8_t>(member_owner,28)=initial_value;
}
#endif
