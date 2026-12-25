#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) unsigned initial_value;

// File 0x055698, text +0x055518. Live member initialization.
extern "C" void field_ro_initialize_members_at_055698(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x055b14, text +0x055994. Live member initialization.
extern "C" void field_ro_initialize_members_at_055b14(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x055bf4, text +0x055a74. Live member initialization.
extern "C" void field_ro_initialize_members_at_055bf4(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x055c78, text +0x055af8. Live member initialization.
extern "C" void field_ro_initialize_members_at_055c78(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x05626c, text +0x0560ec. Live member initialization.
extern "C" void field_ro_initialize_members_at_05626c(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x071f18, text +0x071d98. Live member initialization.
extern "C" void field_ro_initialize_members_at_071f18(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x076654, text +0x0764d4. Live member initialization.
extern "C" void field_ro_initialize_members_at_076654(void *member_owner)
{
    field<volatile uint8_t>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}
#endif
