#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) unsigned initial_value;

// File 0x017a1c, text +0x01789c. Live member initialization.
extern "C" void field_ro_initialize_members_at_017a1c(void *member_owner)
{
    field<volatile uint8_t>(member_owner,29)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,40)=initial_value;
    field<volatile uint8_t>(member_owner,44)=initial_value;
}

// File 0x01f580, text +0x01f400. Live member initialization.
extern "C" void field_ro_initialize_members_at_01f580(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,24)=initial_value;
}

// File 0x025744, text +0x0255c4. Live member initialization.
extern "C" void field_ro_initialize_members_at_025744(void *member_owner)
{
    field<volatile unsigned>(member_owner,364)=initial_value;
    field<volatile unsigned>(member_owner,368)=initial_value;
    field<volatile unsigned>(member_owner,372)=initial_value;
    field<volatile unsigned>(member_owner,376)=initial_value;
    field<volatile unsigned>(member_owner,380)=initial_value;
    field<volatile unsigned>(member_owner,384)=initial_value;
    field<volatile unsigned>(member_owner,388)=initial_value;
    field<volatile unsigned>(member_owner,392)=initial_value;
    field<volatile unsigned>(member_owner,396)=initial_value;
    field<volatile unsigned>(member_owner,400)=initial_value;
    field<volatile unsigned>(member_owner,404)=initial_value;
    field<volatile unsigned>(member_owner,408)=initial_value;
    field<volatile unsigned>(member_owner,412)=initial_value;
    field<volatile unsigned>(member_owner,416)=initial_value;
    field<volatile unsigned>(member_owner,420)=initial_value;
}

// File 0x037648, text +0x0374c8. Live member initialization.
extern "C" void field_ro_initialize_members_at_037648(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x037720, text +0x0375a0. Live member initialization.
extern "C" void field_ro_initialize_members_at_037720(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x0377f8, text +0x037678. Live member initialization.
extern "C" void field_ro_initialize_members_at_0377f8(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x063818, text +0x063698. Live member initialization.
extern "C" void field_ro_initialize_members_at_063818(void *member_owner)
{
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile uint8_t>(member_owner,16)=initial_value;
    field<volatile unsigned>(member_owner,20)=initial_value;
}

// File 0x063878, text +0x0636f8. Live member initialization.
extern "C" void field_ro_initialize_members_at_063878(void *member_owner)
{
    field<volatile uint8_t>(member_owner,5)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,16)=initial_value;
}

// File 0x067e24, text +0x067ca4. Live member initialization.
extern "C" void field_ro_initialize_members_at_067e24(void *member_owner)
{
    field<volatile unsigned>(member_owner,300)=initial_value;
    field<volatile unsigned>(member_owner,304)=initial_value;
    field<volatile unsigned>(member_owner,308)=initial_value;
    field<volatile unsigned>(member_owner,312)=initial_value;
}

// File 0x071740, text +0x0715c0. Live member initialization.
extern "C" void field_ro_initialize_members_at_071740(void *member_owner)
{
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,40)=initial_value;
    field<volatile unsigned>(member_owner,44)=initial_value;
    field<volatile unsigned>(member_owner,48)=initial_value;
    field<volatile unsigned>(member_owner,52)=initial_value;
    field<volatile unsigned>(member_owner,56)=initial_value;
}

// File 0x071ba4, text +0x071a24. Live member initialization.
extern "C" void field_ro_initialize_members_at_071ba4(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x0732f4, text +0x073174. Live member initialization.
extern "C" void field_ro_initialize_members_at_0732f4(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}

// File 0x0760c4, text +0x075f44. Live member initialization.
extern "C" void field_ro_initialize_members_at_0760c4(void *member_owner)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile uint8_t>(member_owner,12)=initial_value;
}
#endif
