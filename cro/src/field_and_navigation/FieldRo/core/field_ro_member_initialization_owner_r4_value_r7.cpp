#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;
__global_reg(4) unsigned initial_value;

// File 0x01d250, text +0x01d0d0. Live member initialization.
extern "C" void field_ro_initialize_members_at_01d250()
{
    field<volatile uint8_t>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x081658, text +0x0814d8. Live member initialization.
extern "C" void field_ro_initialize_members_at_081658()
{
    field<volatile uint8_t>(member_owner,88)=initial_value;
    field<volatile uint8_t>(member_owner,89)=initial_value;
    field<volatile uint8_t>(member_owner,90)=initial_value;
    field<volatile uint8_t>(member_owner,91)=initial_value;
    field<volatile uint8_t>(member_owner,92)=initial_value;
    field<volatile uint8_t>(member_owner,93)=initial_value;
}
#endif
