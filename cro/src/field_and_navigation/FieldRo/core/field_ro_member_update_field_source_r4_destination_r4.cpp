#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;

// File 0x008c34, text +0x008ab4.
extern "C" void field_ro_update_member_at_008c34()
{
    unsigned value=field<volatile unsigned>(member_owner,20);
    field<volatile unsigned>(member_owner,20)=value + 1u;
}

// File 0x0093dc, text +0x00925c.
extern "C" void field_ro_update_member_at_0093dc()
{
    unsigned value=field<volatile unsigned>(member_owner,60);
    field<volatile unsigned>(member_owner,60)=value + 1u;
}

// File 0x013ca4, text +0x013b24.
extern "C" void field_ro_update_member_at_013ca4()
{
    unsigned value=field<volatile unsigned>(member_owner,0);
    field<volatile unsigned>(member_owner,0)=value + 1u;
}

// File 0x019290, text +0x019110.
extern "C" void field_ro_update_member_at_019290()
{
    unsigned value=field<volatile unsigned>(member_owner,176);
    field<volatile unsigned>(member_owner,176)=value - 1u;
}

// File 0x01d384, text +0x01d204.
extern "C" void field_ro_update_member_at_01d384()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,8)=value >> 5u;
}

// File 0x01f834, text +0x01f6b4.
extern "C" void field_ro_update_member_at_01f834()
{
    unsigned value=field<volatile unsigned>(member_owner,16);
    field<volatile unsigned>(member_owner,16)=value + 1u;
}

// File 0x02283c, text +0x0226bc.
extern "C" void field_ro_update_member_at_02283c()
{
    unsigned value=field<volatile unsigned>(member_owner,56);
    field<volatile unsigned>(member_owner,56)=value | 1u;
}

// File 0x024bd0, text +0x024a50.
extern "C" void field_ro_update_member_at_024bd0()
{
    unsigned value=field<volatile unsigned>(member_owner,8);
    field<volatile unsigned>(member_owner,8)=value + 1u;
}

// File 0x027390, text +0x027210.
extern "C" void field_ro_update_member_at_027390()
{
    unsigned value=field<volatile unsigned>(member_owner,928);
    field<volatile unsigned>(member_owner,928)=value + 1u;
}

// File 0x027cb0, text +0x027b30.
extern "C" void field_ro_update_member_at_027cb0()
{
    unsigned value=field<volatile unsigned>(member_owner,536);
    field<volatile unsigned>(member_owner,536)=value + 1u;
}

// File 0x02bb4c, text +0x02b9cc.
extern "C" void field_ro_update_member_at_02bb4c()
{
    unsigned value=field<volatile unsigned>(member_owner,36);
    field<volatile unsigned>(member_owner,36)=value + 1u;
}

// File 0x02bcf0, text +0x02bb70.
extern "C" void field_ro_update_member_at_02bcf0()
{
    unsigned value=field<volatile unsigned>(member_owner,32);
    field<volatile unsigned>(member_owner,32)=value + 1u;
}

// File 0x02cc6c, text +0x02caec.
extern "C" void field_ro_update_member_at_02cc6c()
{
    unsigned value=field<volatile unsigned>(member_owner,12);
    field<volatile unsigned>(member_owner,12)=value + 1u;
}

// File 0x02dc88, text +0x02db08.
extern "C" void field_ro_update_member_at_02dc88()
{
    unsigned value=field<volatile unsigned>(member_owner,92);
    field<volatile unsigned>(member_owner,92)=value + 1u;
}

// File 0x02f760, text +0x02f5e0.
extern "C" void field_ro_update_member_at_02f760()
{
    unsigned value=field<volatile unsigned>(member_owner,160);
    field<volatile unsigned>(member_owner,160)=value + 1u;
}

// File 0x02fa50, text +0x02f8d0.
extern "C" void field_ro_update_member_at_02fa50()
{
    unsigned value=field<volatile unsigned>(member_owner,24);
    field<volatile unsigned>(member_owner,24)=value + 1u;
}

// File 0x031770, text +0x0315f0.
extern "C" void field_ro_update_member_at_031770()
{
    unsigned value=field<volatile unsigned>(member_owner,168);
    field<volatile unsigned>(member_owner,168)=value + 1u;
}

// File 0x031c2c, text +0x031aac.
extern "C" void field_ro_update_member_at_031c2c()
{
    uint8_t value=field<volatile uint8_t>(member_owner,104);
    field<volatile uint8_t>(member_owner,104)=value + 1u;
}

// File 0x032708, text +0x032588.
extern "C" void field_ro_update_member_at_032708()
{
    unsigned value=field<volatile unsigned>(member_owner,100);
    field<volatile unsigned>(member_owner,100)=value + 1u;
}

// File 0x0434ac, text +0x04332c.
extern "C" void field_ro_update_member_at_0434ac()
{
    unsigned value=field<volatile unsigned>(member_owner,28);
    field<volatile unsigned>(member_owner,28)=value + 1u;
}

// File 0x04eee8, text +0x04ed68.
extern "C" void field_ro_update_member_at_04eee8()
{
    uint8_t value=field<volatile uint8_t>(member_owner,87);
    field<volatile uint8_t>(member_owner,87)=value - 1u;
}

// File 0x051a14, text +0x051894.
extern "C" void field_ro_update_member_at_051a14()
{
    unsigned value=field<volatile unsigned>(member_owner,64);
    field<volatile unsigned>(member_owner,64)=value + 1u;
}

// File 0x066258, text +0x0660d8.
extern "C" void field_ro_update_member_at_066258()
{
    unsigned value=field<volatile unsigned>(member_owner,216);
    field<volatile unsigned>(member_owner,216)=value + 1u;
}

// File 0x072e84, text +0x072d04.
extern "C" void field_ro_update_member_at_072e84()
{
    uint8_t value=field<volatile uint8_t>(member_owner,47);
    field<volatile uint8_t>(member_owner,47)=value & ~1u;
}

// File 0x075100, text +0x074f80.
extern "C" void field_ro_update_member_at_075100()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value + 1u;
}

// File 0x07527c, text +0x0750fc.
extern "C" void field_ro_update_member_at_07527c()
{
    unsigned value=field<volatile unsigned>(member_owner,4);
    field<volatile unsigned>(member_owner,4)=value - 1u;
}

// File 0x075f04, text +0x075d84.
extern "C" void field_ro_update_member_at_075f04()
{
    uint8_t value=field<volatile uint8_t>(member_owner,8);
    field<volatile uint8_t>(member_owner,8)=value & ~1u;
}

// File 0x07efe0, text +0x07ee60.
extern "C" void field_ro_update_member_at_07efe0()
{
    uint8_t value=field<volatile uint8_t>(member_owner,60);
    field<volatile uint8_t>(member_owner,60)=value | 1u;
}

// File 0x088ca0, text +0x088b20.
extern "C" void field_ro_update_member_at_088ca0()
{
    uint8_t value=field<volatile uint8_t>(member_owner,20);
    field<volatile uint8_t>(member_owner,20)=value + 1u;
}

// File 0x088d94, text +0x088c14.
extern "C" void field_ro_update_member_at_088d94()
{
    uint8_t value=field<volatile uint8_t>(member_owner,60);
    field<volatile uint8_t>(member_owner,60)=value & ~1u;
}
#endif
