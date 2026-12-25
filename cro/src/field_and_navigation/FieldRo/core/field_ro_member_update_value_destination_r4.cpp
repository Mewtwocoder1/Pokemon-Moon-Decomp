#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *destination;

// File 0x0083e4, text +0x008264.
extern "C" void field_ro_update_member_at_0083e4(unsigned value)
{
    field<volatile unsigned>(destination,24)=value << 1u;
}

// File 0x00944c, text +0x0092cc.
extern "C" void field_ro_update_member_at_00944c(unsigned value)
{
    field<volatile unsigned>(destination,60)=value + 1u;
}

// File 0x018644, text +0x0184c4.
extern "C" void field_ro_update_member_at_018644(unsigned,unsigned,unsigned value)
{
    field<volatile uint8_t>(destination,317)=value + 1u;
}

// File 0x01873c, text +0x0185bc.
extern "C" void field_ro_update_member_at_01873c(unsigned,unsigned,unsigned value)
{
    field<volatile uint8_t>(destination,297)=value + 1u;
}

// File 0x0227ac, text +0x02262c.
extern "C" void field_ro_update_member_at_0227ac(unsigned value)
{
    field<volatile unsigned>(destination,56)=value | 128u;
}

// File 0x023078, text +0x022ef8.
extern "C" void field_ro_update_member_at_023078(unsigned value)
{
    field<volatile unsigned>(destination,16)=value & ~1u;
}

// File 0x025ae8, text +0x025968.
extern "C" void field_ro_update_member_at_025ae8(unsigned,unsigned value)
{
    field<volatile unsigned>(destination,148)=value + 876u;
}

// File 0x02ff78, text +0x02fdf8.
extern "C" void field_ro_update_member_at_02ff78(unsigned value)
{
    field<volatile unsigned>(destination,92)=value + 1u;
}

// File 0x032ebc, text +0x032d3c.
extern "C" void field_ro_update_member_at_032ebc(unsigned value)
{
    field<volatile uint8_t>(destination,104)=value + 1u;
}

// File 0x038858, text +0x0386d8.
extern "C" void field_ro_update_member_at_038858(unsigned value)
{
    field<volatile unsigned>(destination,76)=value + 1u;
}

// File 0x04f7a8, text +0x04f628.
extern "C" void field_ro_update_member_at_04f7a8(unsigned value)
{
    field<volatile unsigned>(destination,52)=value - 1u;
}

// File 0x05c350, text +0x05c1d0.
extern "C" void field_ro_update_member_at_05c350(unsigned value)
{
    field<volatile unsigned>(destination,540)=value + 1u;
}

// File 0x063774, text +0x0635f4.
extern "C" void field_ro_update_member_at_063774(unsigned value)
{
    field<volatile unsigned>(destination,8)=value + 300u;
}

// File 0x06487c, text +0x0646fc.
extern "C" void field_ro_update_member_at_06487c(unsigned value)
{
    field<volatile unsigned>(destination,8)=value + 1u;
}

// File 0x0660dc, text +0x065f5c.
extern "C" void field_ro_update_member_at_0660dc(unsigned value)
{
    field<volatile unsigned>(destination,228)=value & ~6u;
}

// File 0x06eea4, text +0x06ed24.
extern "C" void field_ro_update_member_at_06eea4(unsigned value)
{
    field<volatile unsigned>(destination,16)=value - 3u;
}

// File 0x071474, text +0x0712f4.
extern "C" void field_ro_update_member_at_071474(unsigned,unsigned value)
{
    field<volatile unsigned>(destination,24)=value >> 4u;
}

// File 0x078824, text +0x0786a4.
extern "C" void field_ro_update_member_at_078824(unsigned value)
{
    field<volatile unsigned>(destination,12)=value + 120u;
}

// File 0x07897c, text +0x0787fc.
extern "C" void field_ro_update_member_at_07897c(unsigned value)
{
    field<volatile unsigned>(destination,16)=value + 60u;
}
#endif
