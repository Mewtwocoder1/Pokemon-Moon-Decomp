#ifdef NON_MATCHING
// Typed member stores consume the field values and owner addresses live
// in the surrounding routine. Floating values use the normal VFP argument
// convention. The original field offsets and access widths are preserved.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;

// File 0x002c8c, text +0x002b0c.
extern "C" void field_ro_write_live_fields_at_002c8c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_0;
}

// File 0x002cb0, text +0x002b30.
extern "C" void field_ro_write_live_fields_at_002cb0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
}

// File 0x002cc4, text +0x002b44.
extern "C" void field_ro_write_live_fields_at_002cc4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_0;
}

// File 0x0039c8, text +0x003848.
extern "C" void field_ro_write_live_fields_at_0039c8(float component_0, float component_1, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_1;
}

// File 0x003a70, text +0x0038f0.
extern "C" void field_ro_write_live_fields_at_003a70(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_2;
}

// File 0x003a78, text +0x0038f8.
extern "C" void field_ro_write_live_fields_at_003a78(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_0;
}

// File 0x003a80, text +0x003900.
extern "C" void field_ro_write_live_fields_at_003a80(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),8)=input_0;
}

// File 0x004148, text +0x003fc8.
extern "C" void field_ro_write_live_fields_at_004148(float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_2;
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_0;
}

// File 0x004bb8, text +0x004a38.
extern "C" void field_ro_write_live_fields_at_004bb8(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_1;
}

// File 0x004bd0, text +0x004a50.
extern "C" void field_ro_write_live_fields_at_004bd0(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_1;
}

// File 0x004be4, text +0x004a64.
extern "C" void field_ro_write_live_fields_at_004be4(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_1;
}

// File 0x004bf8, text +0x004a78.
extern "C" void field_ro_write_live_fields_at_004bf8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_0;
}

// File 0x004c5c, text +0x004adc.
extern "C" void field_ro_write_live_fields_at_004c5c(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_3;
}

// File 0x004c98, text +0x004b18.
extern "C" void field_ro_write_live_fields_at_004c98(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_0;
}

// File 0x004cd4, text +0x004b54.
extern "C" void field_ro_write_live_fields_at_004cd4(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_3;
}

// File 0x004cfc, text +0x004b7c.
extern "C" void field_ro_write_live_fields_at_004cfc(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_1;
}

// File 0x004d38, text +0x004bb8.
extern "C" void field_ro_write_live_fields_at_004d38(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_3;
}

// File 0x005330, text +0x0051b0.
extern "C" void field_ro_write_live_fields_at_005330(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),512)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),508)=input_3;
}

// File 0x005430, text +0x0052b0.
extern "C" void field_ro_write_live_fields_at_005430(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),516)=input_0;
}

// File 0x005a80, text +0x005900.
extern "C" void field_ro_write_live_fields_at_005a80(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),568)=input_2;
}

// File 0x005c04, text +0x005a84.
extern "C" void field_ro_write_live_fields_at_005c04(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),524)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),532)=context_4;
}

// File 0x005c2c, text +0x005aac.
extern "C" void field_ro_write_live_fields_at_005c2c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),568)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),572)=context_4;
}

// File 0x00625c, text +0x0060dc.
extern "C" void field_ro_write_live_fields_at_00625c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),68)=input_0;
}

// File 0x006278, text +0x0060f8.
extern "C" void field_ro_write_live_fields_at_006278(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),238)=static_cast<uint8_t>(input_0);
}

// File 0x006580, text +0x006400.
extern "C" void field_ro_write_live_fields_at_006580(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),268)=input_0;
}

// File 0x006594, text +0x006414.
extern "C" void field_ro_write_live_fields_at_006594(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),272)=component_0;
}

// File 0x0065b0, text +0x006430.
extern "C" void field_ro_write_live_fields_at_0065b0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),252)=input_0;
}

// File 0x006768, text +0x0065e8.
extern "C" void field_ro_write_live_fields_at_006768(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),264)=input_0;
}

// File 0x007c00, text +0x007a80.
extern "C" void field_ro_write_live_fields_at_007c00(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),56)=input_0;
}

// File 0x007c1c, text +0x007a9c.
extern "C" void field_ro_write_live_fields_at_007c1c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_0;
}

// File 0x007c34, text +0x007ab4.
extern "C" void field_ro_write_live_fields_at_007c34(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
}

// File 0x007cb4, text +0x007b34.
extern "C" void field_ro_write_live_fields_at_007cb4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),24)=input_0;
}

// File 0x007cd0, text +0x007b50.
extern "C" void field_ro_write_live_fields_at_007cd0(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),61)=static_cast<uint8_t>(input_0);
}

// File 0x008514, text +0x008394.
extern "C" void field_ro_write_live_fields_at_008514(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),36)=component_0;
}

// File 0x008854, text +0x0086d4.
extern "C" void field_ro_write_live_fields_at_008854(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_1;
}

// File 0x008ac8, text +0x008948.
extern "C" void field_ro_write_live_fields_at_008ac8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_1;
}

// File 0x008b2c, text +0x0089ac.
extern "C" void field_ro_write_live_fields_at_008b2c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_0;
}

// File 0x008b60, text +0x0089e0.
extern "C" void field_ro_write_live_fields_at_008b60(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_2;
}

// File 0x008e48, text +0x008cc8.
extern "C" void field_ro_write_live_fields_at_008e48(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),76)=component_1;
}

// File 0x008e68, text +0x008ce8.
extern "C" void field_ro_write_live_fields_at_008e68(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),68)=component_0;
}

// File 0x008e74, text +0x008cf4.
extern "C" void field_ro_write_live_fields_at_008e74(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),72)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_2;
}

// File 0x008eb8, text +0x008d38.
extern "C" void field_ro_write_live_fields_at_008eb8(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),76)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),64)=component_1;
}

// File 0x008ecc, text +0x008d4c.
extern "C" void field_ro_write_live_fields_at_008ecc(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),64)=input_1;
}

// File 0x008edc, text +0x008d5c.
extern "C" void field_ro_write_live_fields_at_008edc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),24)=component_0;
}

// File 0x008f08, text +0x008d88.
extern "C" void field_ro_write_live_fields_at_008f08(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),76)=component_0;
}

// File 0x008f20, text +0x008da0.
extern "C" void field_ro_write_live_fields_at_008f20(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),72)=component_2;
}

// File 0x008f5c, text +0x008ddc.
extern "C" void field_ro_write_live_fields_at_008f5c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),64)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_1;
}

// File 0x008fac, text +0x008e2c.
extern "C" void field_ro_write_live_fields_at_008fac(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
}

// File 0x0090e8, text +0x008f68.
extern "C" void field_ro_write_live_fields_at_0090e8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),44)=input_0;
}

// File 0x009138, text +0x008fb8.
extern "C" void field_ro_write_live_fields_at_009138(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),48)=input_0;
}

// File 0x00939c, text +0x00921c.
extern "C" void field_ro_write_live_fields_at_00939c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_0;
}

// File 0x009888, text +0x009708.
extern "C" void field_ro_write_live_fields_at_009888(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),128)=component_1;
}

// File 0x0098a8, text +0x009728.
extern "C" void field_ro_write_live_fields_at_0098a8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),120)=component_0;
}

// File 0x0098b4, text +0x009734.
extern "C" void field_ro_write_live_fields_at_0098b4(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),124)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_2;
}

// File 0x0098f8, text +0x009778.
extern "C" void field_ro_write_live_fields_at_0098f8(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),128)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),116)=component_1;
}

// File 0x00990c, text +0x00978c.
extern "C" void field_ro_write_live_fields_at_00990c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),116)=input_1;
}

// File 0x00991c, text +0x00979c.
extern "C" void field_ro_write_live_fields_at_00991c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),92)=component_0;
}

// File 0x009948, text +0x0097c8.
extern "C" void field_ro_write_live_fields_at_009948(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),128)=component_0;
}

// File 0x009960, text +0x0097e0.
extern "C" void field_ro_write_live_fields_at_009960(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),124)=component_2;
}

// File 0x00999c, text +0x00981c.
extern "C" void field_ro_write_live_fields_at_00999c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),116)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_1;
}

// File 0x0099fc, text +0x00987c.
extern "C" void field_ro_write_live_fields_at_0099fc(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),56)=static_cast<uint8_t>(input_0);
}

// File 0x009d30, text +0x009bb0.
extern "C" void field_ro_write_live_fields_at_009d30(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),84)=component_0;
}

// File 0x00abb8, text +0x00aa38.
extern "C" void field_ro_write_live_fields_at_00abb8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),84)=input_0;
}

// File 0x00c33c, text +0x00c1bc.
extern "C" void field_ro_write_live_fields_at_00c33c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),72)=input_0;
}

// File 0x00cf98, text +0x00ce18.
extern "C" void field_ro_write_live_fields_at_00cf98(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=context_4;
}

// File 0x00cfbc, text +0x00ce3c.
extern "C" void field_ro_write_live_fields_at_00cfbc(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=context_4;
}

// File 0x00fb18, text +0x00f998.
extern "C" void field_ro_write_live_fields_at_00fb18(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_1;
}

// File 0x00fb20, text +0x00f9a0.
extern "C" void field_ro_write_live_fields_at_00fb20(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_1;
}

// File 0x011384, text +0x011204.
extern "C" void field_ro_write_live_fields_at_011384(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),108)=input_0;
}

// File 0x013170, text +0x012ff0.
extern "C" void field_ro_write_live_fields_at_013170(float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_2;
}

// File 0x0132f0, text +0x013170.
extern "C" void field_ro_write_live_fields_at_0132f0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=context_4;
}

// File 0x016ab0, text +0x016930.
extern "C" void field_ro_write_live_fields_at_016ab0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),105)=static_cast<uint8_t>(input_1);
}

// File 0x016e84, text +0x016d04.
extern "C" void field_ro_write_live_fields_at_016e84(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),92)=input_0;
}

// File 0x016f54, text +0x016dd4.
extern "C" void field_ro_write_live_fields_at_016f54(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_0;
}

// File 0x017678, text +0x0174f8.
extern "C" void field_ro_write_live_fields_at_017678(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),8)=input_2;
}

// File 0x017688, text +0x017508.
extern "C" void field_ro_write_live_fields_at_017688(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),20)=component_0;
}

// File 0x017aa0, text +0x017920.
extern "C" void field_ro_write_live_fields_at_017aa0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),44)=static_cast<uint8_t>(input_1);
}

// File 0x019bcc, text +0x019a4c.
extern "C" void field_ro_write_live_fields_at_019bcc(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),260)=input_0;
}

// File 0x019c88, text +0x019b08.
extern "C" void field_ro_write_live_fields_at_019c88(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),108)=context_4;
}

// File 0x01b9e0, text +0x01b860.
extern "C" void field_ro_write_live_fields_at_01b9e0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),112)=input_0;
}

// File 0x01b9e8, text +0x01b868.
extern "C" void field_ro_write_live_fields_at_01b9e8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),116)=input_0;
}

// File 0x01b9f0, text +0x01b870.
extern "C" void field_ro_write_live_fields_at_01b9f0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),120)=input_0;
}

// File 0x01b9f8, text +0x01b878.
extern "C" void field_ro_write_live_fields_at_01b9f8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),124)=input_0;
}

// File 0x01ba78, text +0x01b8f8.
extern "C" void field_ro_write_live_fields_at_01ba78(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),176)=input_0;
}

// File 0x01ba80, text +0x01b900.
extern "C" void field_ro_write_live_fields_at_01ba80(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),180)=input_0;
}

// File 0x01ba88, text +0x01b908.
extern "C" void field_ro_write_live_fields_at_01ba88(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),184)=input_0;
}

// File 0x01ba90, text +0x01b910.
extern "C" void field_ro_write_live_fields_at_01ba90(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),188)=input_0;
}

// File 0x01bb18, text +0x01b998.
extern "C" void field_ro_write_live_fields_at_01bb18(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),240)=input_0;
}

// File 0x01bb20, text +0x01b9a0.
extern "C" void field_ro_write_live_fields_at_01bb20(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),244)=input_0;
}

// File 0x01bb28, text +0x01b9a8.
extern "C" void field_ro_write_live_fields_at_01bb28(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),248)=input_0;
}

// File 0x01bb60, text +0x01b9e0.
extern "C" void field_ro_write_live_fields_at_01bb60(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_3;
}

// File 0x01bb6c, text +0x01b9ec.
extern "C" void field_ro_write_live_fields_at_01bb6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),8)=input_3;
}

// File 0x01bb74, text +0x01b9f4.
extern "C" void field_ro_write_live_fields_at_01bb74(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_3;
}

// File 0x01bb7c, text +0x01b9fc.
extern "C" void field_ro_write_live_fields_at_01bb7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_3;
}

// File 0x01bb84, text +0x01ba04.
extern "C" void field_ro_write_live_fields_at_01bb84(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_3;
}

// File 0x01bb8c, text +0x01ba0c.
extern "C" void field_ro_write_live_fields_at_01bb8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),24)=input_3;
}

// File 0x01c98c, text +0x01c80c.
extern "C" void field_ro_write_live_fields_at_01c98c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_2;
}

// File 0x01d62c, text +0x01d4ac.
extern "C" void field_ro_write_live_fields_at_01d62c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),28)=input_0;
}

// File 0x01d664, text +0x01d4e4.
extern "C" void field_ro_write_live_fields_at_01d664(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),20)=static_cast<uint8_t>(input_0);
}

// File 0x01d80c, text +0x01d68c.
extern "C" void field_ro_write_live_fields_at_01d80c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),12)=context_4;
}

// File 0x01dbd4, text +0x01da54.
extern "C" void field_ro_write_live_fields_at_01dbd4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),256)=input_0;
}

// File 0x01dc08, text +0x01da88.
extern "C" void field_ro_write_live_fields_at_01dc08(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),228)=input_0;
}

// File 0x01dc18, text +0x01da98.
extern "C" void field_ro_write_live_fields_at_01dc18(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),80)=input_2;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),84)=static_cast<uint8_t>(input_1);
}

// File 0x01e154, text +0x01dfd4.
extern "C" void field_ro_write_live_fields_at_01e154(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),140)=input_0;
}

// File 0x01f59c, text +0x01f41c.
extern "C" void field_ro_write_live_fields_at_01f59c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),96)=input_0;
}

// File 0x01f83c, text +0x01f6bc.
extern "C" void field_ro_write_live_fields_at_01f83c(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_1;
}

// File 0x0202d0, text +0x020150.
extern "C" void field_ro_write_live_fields_at_0202d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),4)=context_4;
}

// File 0x020984, text +0x020804.
extern "C" void field_ro_write_live_fields_at_020984(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_1;
}

// File 0x021400, text +0x021280.
extern "C" void field_ro_write_live_fields_at_021400(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),28)=static_cast<uint8_t>(input_0);
}

// File 0x0227b4, text +0x022634.
extern "C" void field_ro_write_live_fields_at_0227b4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),44)=input_1;
}

// File 0x0228a4, text +0x022724.
extern "C" void field_ro_write_live_fields_at_0228a4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),56)=input_1;
}

// File 0x023c14, text +0x023a94.
extern "C" void field_ro_write_live_fields_at_023c14(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),684)=input_0;
}

// File 0x023cbc, text +0x023b3c.
extern "C" void field_ro_write_live_fields_at_023cbc(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),8)=static_cast<uint16_t>(input_0);
}

// File 0x023cc4, text +0x023b44.
extern "C" void field_ro_write_live_fields_at_023cc4(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),10)=static_cast<uint16_t>(input_0);
}

// File 0x023ce8, text +0x023b68.
extern "C" void field_ro_write_live_fields_at_023ce8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),28)=component_0;
}

// File 0x024154, text +0x023fd4.
extern "C" void field_ro_write_live_fields_at_024154(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),72)=input_1;
}

// File 0x02415c, text +0x023fdc.
extern "C" void field_ro_write_live_fields_at_02415c(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),76)=input_1;
}

// File 0x024164, text +0x023fe4.
extern "C" void field_ro_write_live_fields_at_024164(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),80)=input_1;
}

// File 0x02416c, text +0x023fec.
extern "C" void field_ro_write_live_fields_at_02416c(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),84)=input_1;
}

// File 0x024174, text +0x023ff4.
extern "C" void field_ro_write_live_fields_at_024174(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_2;
}

// File 0x02417c, text +0x023ffc.
extern "C" void field_ro_write_live_fields_at_02417c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),92)=input_2;
}

// File 0x024184, text +0x024004.
extern "C" void field_ro_write_live_fields_at_024184(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),96)=input_2;
}

// File 0x02418c, text +0x02400c.
extern "C" void field_ro_write_live_fields_at_02418c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),100)=input_2;
}

// File 0x0241b8, text +0x024038.
extern "C" void field_ro_write_live_fields_at_0241b8(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),120)=input_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),48)=component_0;
}

// File 0x025824, text +0x0256a4.
extern "C" void field_ro_write_live_fields_at_025824(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),132)=input_0;
}

// File 0x02586c, text +0x0256ec.
extern "C" void field_ro_write_live_fields_at_02586c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),136)=input_0;
}

// File 0x025aac, text +0x02592c.
extern "C" void field_ro_write_live_fields_at_025aac(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),108)=input_1;
}

// File 0x025b04, text +0x025984.
extern "C" void field_ro_write_live_fields_at_025b04(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),152)=static_cast<uint16_t>(input_0);
}

// File 0x025b0c, text +0x02598c.
extern "C" void field_ro_write_live_fields_at_025b0c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),164)=input_0;
}

// File 0x025b30, text +0x0259b0.
extern "C" void field_ro_write_live_fields_at_025b30(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),24)=input_1;
}

// File 0x025b38, text +0x0259b8.
extern "C" void field_ro_write_live_fields_at_025b38(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),28)=input_1;
}

// File 0x025e00, text +0x025c80.
extern "C" void field_ro_write_live_fields_at_025e00(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_2;
}

// File 0x02603c, text +0x025ebc.
extern "C" void field_ro_write_live_fields_at_02603c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),52)=input_0;
}

// File 0x0264b8, text +0x026338.
extern "C" void field_ro_write_live_fields_at_0264b8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),76)=input_0;
}

// File 0x0264c0, text +0x026340.
extern "C" void field_ro_write_live_fields_at_0264c0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),80)=input_0;
}

// File 0x0264d0, text +0x026350.
extern "C" void field_ro_write_live_fields_at_0264d0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_0;
}

// File 0x02ad48, text +0x02abc8.
extern "C" void field_ro_write_live_fields_at_02ad48(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),128)=input_0;
}

// File 0x02ad60, text +0x02abe0.
extern "C" void field_ro_write_live_fields_at_02ad60(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),156)=static_cast<uint16_t>(input_0);
}

// File 0x02af9c, text +0x02ae1c.
extern "C" void field_ro_write_live_fields_at_02af9c(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),76)=static_cast<uint8_t>(input_0);
}

// File 0x02b264, text +0x02b0e4.
extern "C" void field_ro_write_live_fields_at_02b264(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),0)=static_cast<uint8_t>(input_0);
}

// File 0x02caa0, text +0x02c920.
extern "C" void field_ro_write_live_fields_at_02caa0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),104)=input_0;
}

// File 0x02cb44, text +0x02c9c4.
extern "C" void field_ro_write_live_fields_at_02cb44(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_0;
}

// File 0x02cb78, text +0x02c9f8.
extern "C" void field_ro_write_live_fields_at_02cb78(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),64)=input_0;
}

// File 0x02cfe4, text +0x02ce64.
extern "C" void field_ro_write_live_fields_at_02cfe4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),512)=input_0;
}

// File 0x02d130, text +0x02cfb0.
extern "C" void field_ro_write_live_fields_at_02d130(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),284)=input_0;
}

// File 0x02d200, text +0x02d080.
extern "C" void field_ro_write_live_fields_at_02d200(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),520)=input_0;
}

// File 0x02d22c, text +0x02d0ac.
extern "C" void field_ro_write_live_fields_at_02d22c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),524)=input_0;
}

// File 0x02dc84, text +0x02db04.
extern "C" void field_ro_write_live_fields_at_02dc84(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),105)=static_cast<uint8_t>(input_0);
}

// File 0x02dcc8, text +0x02db48.
extern "C" void field_ro_write_live_fields_at_02dcc8(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),104)=static_cast<uint8_t>(input_0);
}

// File 0x02dd78, text +0x02dbf8.
extern "C" void field_ro_write_live_fields_at_02dd78(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),208)=input_0;
}

// File 0x02ddbc, text +0x02dc3c.
extern "C" void field_ro_write_live_fields_at_02ddbc(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),52)=static_cast<uint8_t>(input_0);
}

// File 0x02de10, text +0x02dc90.
extern "C" void field_ro_write_live_fields_at_02de10(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),232)=input_0;
}

// File 0x02dfc4, text +0x02de44.
extern "C" void field_ro_write_live_fields_at_02dfc4(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),172)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_1;
}

// File 0x02dfd4, text +0x02de54.
extern "C" void field_ro_write_live_fields_at_02dfd4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),92)=input_1;
}

// File 0x02dfdc, text +0x02de5c.
extern "C" void field_ro_write_live_fields_at_02dfdc(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),96)=input_1;
}

// File 0x02e090, text +0x02df10.
extern "C" void field_ro_write_live_fields_at_02e090(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),220)=input_3;
}

// File 0x02e0f8, text +0x02df78.
extern "C" void field_ro_write_live_fields_at_02e0f8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),224)=input_0;
}

// File 0x02e39c, text +0x02e21c.
extern "C" void field_ro_write_live_fields_at_02e39c(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),56)=component_1;
}

// File 0x02e3bc, text +0x02e23c.
extern "C" void field_ro_write_live_fields_at_02e3bc(float component_0, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),20)=component_0;
}

// File 0x02f07c, text +0x02eefc.
extern "C" void field_ro_write_live_fields_at_02f07c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),0)=context_4;
}

// File 0x02f08c, text +0x02ef0c.
extern "C" void field_ro_write_live_fields_at_02f08c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),8)=context_4;
}

// File 0x02f448, text +0x02f2c8.
extern "C" void field_ro_write_live_fields_at_02f448(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),106)=static_cast<uint8_t>(input_0);
}

// File 0x02f4c4, text +0x02f344.
extern "C" void field_ro_write_live_fields_at_02f4c4(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),107)=static_cast<uint8_t>(input_0);
}

// File 0x02f5b0, text +0x02f430.
extern "C" void field_ro_write_live_fields_at_02f5b0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),172)=input_0;
}

// File 0x02f908, text +0x02f788.
extern "C" void field_ro_write_live_fields_at_02f908(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),164)=component_0;
}

// File 0x02ffa0, text +0x02fe20.
extern "C" void field_ro_write_live_fields_at_02ffa0(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),104)=static_cast<uint8_t>(input_2);
}

// File 0x030440, text +0x0302c0.
extern "C" void field_ro_write_live_fields_at_030440(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),236)=input_0;
}

// File 0x030dec, text +0x030c6c.
extern "C" void field_ro_write_live_fields_at_030dec(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),88)=input_1;
}

// File 0x0310ac, text +0x030f2c.
extern "C" void field_ro_write_live_fields_at_0310ac(uintptr_t input_0, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),20)=component_0;
}

// File 0x0310e4, text +0x030f64.
extern "C" void field_ro_write_live_fields_at_0310e4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),52)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),48)=input_2;
}

// File 0x031108, text +0x030f88.
extern "C" void field_ro_write_live_fields_at_031108(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_2;
}

// File 0x03116c, text +0x030fec.
extern "C" void field_ro_write_live_fields_at_03116c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),144)=component_0;
}

// File 0x031174, text +0x030ff4.
extern "C" void field_ro_write_live_fields_at_031174(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),148)=input_0;
}

// File 0x03117c, text +0x030ffc.
extern "C" void field_ro_write_live_fields_at_03117c(uintptr_t input_0, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),152)=input_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),192)=component_0;
}

// File 0x031188, text +0x031008.
extern "C" void field_ro_write_live_fields_at_031188(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),196)=input_0;
}

// File 0x031190, text +0x031010.
extern "C" void field_ro_write_live_fields_at_031190(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),200)=input_0;
}

// File 0x03153c, text +0x0313bc.
extern "C" void field_ro_write_live_fields_at_03153c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),168)=input_0;
}

// File 0x0315e8, text +0x031468.
extern "C" void field_ro_write_live_fields_at_0315e8(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),212)=component_2;
}

// File 0x0315f4, text +0x031474.
extern "C" void field_ro_write_live_fields_at_0315f4(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),216)=component_2;
}

// File 0x031600, text +0x031480.
extern "C" void field_ro_write_live_fields_at_031600(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),220)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),224)=component_1;
}

// File 0x031e9c, text +0x031d1c.
extern "C" void field_ro_write_live_fields_at_031e9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),92)=input_3;
}

// File 0x032314, text +0x032194.
extern "C" void field_ro_write_live_fields_at_032314(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),109)=static_cast<uint8_t>(input_0);
}

// File 0x032ea8, text +0x032d28.
extern "C" void field_ro_write_live_fields_at_032ea8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),100)=input_0;
}

// File 0x0339c0, text +0x033840.
extern "C" void field_ro_write_live_fields_at_0339c0(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),48)=input_1;
}

// File 0x0339c8, text +0x033848.
extern "C" void field_ro_write_live_fields_at_0339c8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),52)=input_1;
}

// File 0x0339d8, text +0x033858.
extern "C" void field_ro_write_live_fields_at_0339d8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_1;
}

// File 0x0339e0, text +0x033860.
extern "C" void field_ro_write_live_fields_at_0339e0(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),64)=input_1;
}

// File 0x033cb8, text +0x033b38.
extern "C" void field_ro_write_live_fields_at_033cb8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),220)=input_0;
}

// File 0x034694, text +0x034514.
extern "C" void field_ro_write_live_fields_at_034694(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),32)=component_1;
}

// File 0x0349b0, text +0x034830.
extern "C" void field_ro_write_live_fields_at_0349b0(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),146)=static_cast<uint8_t>(input_0);
}

// File 0x0349dc, text +0x03485c.
extern "C" void field_ro_write_live_fields_at_0349dc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),112)=component_0;
}

// File 0x034dc4, text +0x034c44.
extern "C" void field_ro_write_live_fields_at_034dc4(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),20)=component_1;
}

// File 0x034dec, text +0x034c6c.
extern "C" void field_ro_write_live_fields_at_034dec(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),16)=component_0;
}

// File 0x0357f0, text +0x035670.
extern "C" void field_ro_write_live_fields_at_0357f0(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),24)=component_1;
}

// File 0x035be4, text +0x035a64.
extern "C" void field_ro_write_live_fields_at_035be4(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_2;
}

// File 0x036330, text +0x0361b0.
extern "C" void field_ro_write_live_fields_at_036330(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_3;
}

// File 0x036e9c, text +0x036d1c.
extern "C" void field_ro_write_live_fields_at_036e9c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=context_4;
}

// File 0x0371ec, text +0x03706c.
extern "C" void field_ro_write_live_fields_at_0371ec(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=context_4;
}

// File 0x03720c, text +0x03708c.
extern "C" void field_ro_write_live_fields_at_03720c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=context_4;
}

// File 0x0376d4, text +0x037554.
extern "C" void field_ro_write_live_fields_at_0376d4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_2;
}

// File 0x0376f8, text +0x037578.
extern "C" void field_ro_write_live_fields_at_0376f8(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_2;
}

// File 0x0377b8, text +0x037638.
extern "C" void field_ro_write_live_fields_at_0377b8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),8)=input_1;
}

// File 0x037e44, text +0x037cc4.
extern "C" void field_ro_write_live_fields_at_037e44(uintptr_t, uintptr_t input_1, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),28)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_1;
}

// File 0x038044, text +0x037ec4.
extern "C" void field_ro_write_live_fields_at_038044(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_2;
}

// File 0x03877c, text +0x0385fc.
extern "C" void field_ro_write_live_fields_at_03877c(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_1;
}

// File 0x038834, text +0x0386b4.
extern "C" void field_ro_write_live_fields_at_038834(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),60)=static_cast<uint8_t>(input_2);
}

// File 0x038840, text +0x0386c0.
extern "C" void field_ro_write_live_fields_at_038840(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),48)=input_3;
}

// File 0x038844, text +0x0386c4.
extern "C" void field_ro_write_live_fields_at_038844(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),32)=static_cast<uint8_t>(input_0);
}

// File 0x038894, text +0x038714.
extern "C" void field_ro_write_live_fields_at_038894(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),60)=static_cast<uint8_t>(input_3);
}

// File 0x038f04, text +0x038d84.
extern "C" void field_ro_write_live_fields_at_038f04(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),16)=component_2;
}

// File 0x038fd0, text +0x038e50.
extern "C" void field_ro_write_live_fields_at_038fd0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=context_4;
}

// File 0x0390e0, text +0x038f60.
extern "C" void field_ro_write_live_fields_at_0390e0(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),108)=component_3;
}

// File 0x0390e8, text +0x038f68.
extern "C" void field_ro_write_live_fields_at_0390e8(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),112)=component_2;
}

// File 0x03910c, text +0x038f8c.
extern "C" void field_ro_write_live_fields_at_03910c(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),108)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),112)=component_0;
}

// File 0x039138, text +0x038fb8.
extern "C" void field_ro_write_live_fields_at_039138(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),96)=static_cast<uint8_t>(input_2);
}

// File 0x039140, text +0x038fc0.
extern "C" void field_ro_write_live_fields_at_039140(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),84)=input_3;
}

// File 0x039210, text +0x039090.
extern "C" void field_ro_write_live_fields_at_039210(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),164)=input_2;
}

// File 0x039218, text +0x039098.
extern "C" void field_ro_write_live_fields_at_039218(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),168)=input_2;
}

// File 0x039228, text +0x0390a8.
extern "C" void field_ro_write_live_fields_at_039228(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),128)=input_2;
}

// File 0x039230, text +0x0390b0.
extern "C" void field_ro_write_live_fields_at_039230(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),132)=input_2;
}

// File 0x039240, text +0x0390c0.
extern "C" void field_ro_write_live_fields_at_039240(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),72)=static_cast<uint8_t>(input_0);
}

// File 0x03944c, text +0x0392cc.
extern "C" void field_ro_write_live_fields_at_03944c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),172)=input_2;
}

// File 0x0394cc, text +0x03934c.
extern "C" void field_ro_write_live_fields_at_0394cc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),24)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_0;
}

// File 0x0395e8, text +0x039468.
extern "C" void field_ro_write_live_fields_at_0395e8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),152)=input_1;
}

// File 0x039628, text +0x0394a8.
extern "C" void field_ro_write_live_fields_at_039628(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),280)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),268)=input_1;
}

// File 0x039634, text +0x0394b4.
extern "C" void field_ro_write_live_fields_at_039634(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),260)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),276)=static_cast<uint8_t>(input_2);
}

// File 0x039640, text +0x0394c0.
extern "C" void field_ro_write_live_fields_at_039640(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),264)=input_3;
}

// File 0x039828, text +0x0396a8.
extern "C" void field_ro_write_live_fields_at_039828(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),164)=input_1;
}

// File 0x039894, text +0x039714.
extern "C" void field_ro_write_live_fields_at_039894(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),172)=component_1;
}

// File 0x0398b4, text +0x039734.
extern "C" void field_ro_write_live_fields_at_0398b4(float, float, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),164)=component_4;
}

// File 0x0398c4, text +0x039744.
extern "C" void field_ro_write_live_fields_at_0398c4(float, float component_1, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),168)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),172)=component_1;
}

// File 0x0398e8, text +0x039768.
extern "C" void field_ro_write_live_fields_at_0398e8(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),180)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),196)=static_cast<uint8_t>(input_1);
}

// File 0x0398f4, text +0x039774.
extern "C" void field_ro_write_live_fields_at_0398f4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),184)=input_2;
}

// File 0x0399dc, text +0x03985c.
extern "C" void field_ro_write_live_fields_at_0399dc(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),280)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),268)=component_1;
}

// File 0x0399f8, text +0x039878.
extern "C" void field_ro_write_live_fields_at_0399f8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),264)=input_1;
}

// File 0x039a54, text +0x0398d4.
extern "C" void field_ro_write_live_fields_at_039a54(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),240)=component_0;
}

// File 0x039a64, text +0x0398e4.
extern "C" void field_ro_write_live_fields_at_039a64(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),232)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),220)=component_0;
}

// File 0x039a70, text +0x0398f0.
extern "C" void field_ro_write_live_fields_at_039a70(uintptr_t, uintptr_t input_1, float component_0, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),224)=component_2;
    field<volatile float>(reinterpret_cast<void *>(context_4),212)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),228)=static_cast<uint8_t>(input_1);
}

// File 0x039a80, text +0x039900.
extern "C" void field_ro_write_live_fields_at_039a80(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),216)=input_2;
}

// File 0x039c5c, text +0x039adc.
extern "C" void field_ro_write_live_fields_at_039c5c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),160)=component_0;
}

// File 0x039cd4, text +0x039b54.
extern "C" void field_ro_write_live_fields_at_039cd4(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),172)=component_3;
}

// File 0x039d50, text +0x039bd0.
extern "C" void field_ro_write_live_fields_at_039d50(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),164)=component_2;
}

// File 0x039d64, text +0x039be4.
extern "C" void field_ro_write_live_fields_at_039d64(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),168)=component_2;
}

// File 0x03a248, text +0x03a0c8.
extern "C" void field_ro_write_live_fields_at_03a248(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),88)=component_0;
}

// File 0x03a270, text +0x03a0f0.
extern "C" void field_ro_write_live_fields_at_03a270(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),96)=component_0;
}

// File 0x03a28c, text +0x03a10c.
extern "C" void field_ro_write_live_fields_at_03a28c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),100)=component_0;
}

// File 0x03a2f0, text +0x03a170.
extern "C" void field_ro_write_live_fields_at_03a2f0(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),72)=component_0;
}

// File 0x03a310, text +0x03a190.
extern "C" void field_ro_write_live_fields_at_03a310(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),80)=component_0;
}

// File 0x03a330, text +0x03a1b0.
extern "C" void field_ro_write_live_fields_at_03a330(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),68)=input_1;
}

// File 0x03a338, text +0x03a1b8.
extern "C" void field_ro_write_live_fields_at_03a338(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),72)=input_2;
}

// File 0x03a340, text +0x03a1c0.
extern "C" void field_ro_write_live_fields_at_03a340(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),76)=input_2;
}

// File 0x03a348, text +0x03a1c8.
extern "C" void field_ro_write_live_fields_at_03a348(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),80)=input_2;
}

// File 0x03a350, text +0x03a1d0.
extern "C" void field_ro_write_live_fields_at_03a350(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),60)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),84)=input_2;
}

// File 0x03a3b0, text +0x03a230.
extern "C" void field_ro_write_live_fields_at_03a3b0(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),104)=input_2;
}

// File 0x03a3bc, text +0x03a23c.
extern "C" void field_ro_write_live_fields_at_03a3bc(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),108)=input_2;
}

// File 0x03a3c8, text +0x03a248.
extern "C" void field_ro_write_live_fields_at_03a3c8(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),112)=input_2;
}

// File 0x03a560, text +0x03a3e0.
extern "C" void field_ro_write_live_fields_at_03a560(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),688)=input_0;
}

// File 0x03a56c, text +0x03a3ec.
extern "C" void field_ro_write_live_fields_at_03a56c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),728)=input_0;
}

// File 0x03acc8, text +0x03ab48.
extern "C" void field_ro_write_live_fields_at_03acc8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=context_4;
}

// File 0x03ad24, text +0x03aba4.
extern "C" void field_ro_write_live_fields_at_03ad24(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),728)=context_4;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),13)=static_cast<uint8_t>(input_1);
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_0;
}

// File 0x03af78, text +0x03adf8.
extern "C" void field_ro_write_live_fields_at_03af78(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),420)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),416)=input_2;
}

// File 0x03af84, text +0x03ae04.
extern "C" void field_ro_write_live_fields_at_03af84(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),424)=input_1;
}

// File 0x03af94, text +0x03ae14.
extern "C" void field_ro_write_live_fields_at_03af94(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),440)=input_1;
}

// File 0x03af9c, text +0x03ae1c.
extern "C" void field_ro_write_live_fields_at_03af9c(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),448)=input_1;
}

// File 0x03afd8, text +0x03ae58.
extern "C" void field_ro_write_live_fields_at_03afd8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),540)=component_0;
}

// File 0x03afe8, text +0x03ae68.
extern "C" void field_ro_write_live_fields_at_03afe8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),544)=component_0;
}

// File 0x03b1cc, text +0x03b04c.
extern "C" void field_ro_write_live_fields_at_03b1cc(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),272)=input_0;
}

// File 0x03b914, text +0x03b794.
extern "C" void field_ro_write_live_fields_at_03b914(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),272)=context_4;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),13)=static_cast<uint8_t>(input_1);
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_0;
}

// File 0x03d14c, text +0x03cfcc.
extern "C" void field_ro_write_live_fields_at_03d14c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),312)=static_cast<uint8_t>(input_1);
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),308)=input_0;
}

// File 0x03d200, text +0x03d080.
extern "C" void field_ro_write_live_fields_at_03d200(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),308)=input_0;
}

// File 0x03d2ac, text +0x03d12c.
extern "C" void field_ro_write_live_fields_at_03d2ac(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),312)=static_cast<uint8_t>(input_0);
}

// File 0x03d79c, text +0x03d61c.
extern "C" void field_ro_write_live_fields_at_03d79c(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),356)=input_1;
}

// File 0x03d7a8, text +0x03d628.
extern "C" void field_ro_write_live_fields_at_03d7a8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),360)=input_1;
}

// File 0x03dea0, text +0x03dd20.
extern "C" void field_ro_write_live_fields_at_03dea0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),1180)=input_0;
}

// File 0x03dec8, text +0x03dd48.
extern "C" void field_ro_write_live_fields_at_03dec8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),1184)=input_0;
}

// File 0x03e314, text +0x03e194.
extern "C" void field_ro_write_live_fields_at_03e314(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),1188)=context_4;
}

// File 0x03e338, text +0x03e1b8.
extern "C" void field_ro_write_live_fields_at_03e338(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),184)=context_4;
}

// File 0x03e350, text +0x03e1d0.
extern "C" void field_ro_write_live_fields_at_03e350(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),404)=context_4;
}

// File 0x03e358, text +0x03e1d8.
extern "C" void field_ro_write_live_fields_at_03e358(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),792)=context_4;
}

// File 0x03ebec, text +0x03ea6c.
extern "C" void field_ro_write_live_fields_at_03ebec(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),544)=input_2;
}

// File 0x03ec08, text +0x03ea88.
extern "C" void field_ro_write_live_fields_at_03ec08(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),540)=static_cast<uint8_t>(input_0);
}

// File 0x03ec40, text +0x03eac0.
extern "C" void field_ro_write_live_fields_at_03ec40(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),448)=input_0;
}

// File 0x03ec50, text +0x03ead0.
extern "C" void field_ro_write_live_fields_at_03ec50(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),488)=input_0;
}

// File 0x03ec9c, text +0x03eb1c.
extern "C" void field_ro_write_live_fields_at_03ec9c(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),536)=component_2;
}

// File 0x03eca8, text +0x03eb28.
extern "C" void field_ro_write_live_fields_at_03eca8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),532)=component_0;
}

// File 0x03f268, text +0x03f0e8.
extern "C" void field_ro_write_live_fields_at_03f268(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),492)=input_0;
}

// File 0x04026c, text +0x0400ec.
extern "C" void field_ro_write_live_fields_at_04026c(float, float, float component_2, float component_3, float, float, float component_6, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),68)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),72)=component_7;
    field<volatile float>(reinterpret_cast<void *>(context_4),76)=component_6;
    field<volatile float>(reinterpret_cast<void *>(context_4),80)=component_2;
}

// File 0x040288, text +0x040108.
extern "C" void field_ro_write_live_fields_at_040288(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_0;
}

// File 0x040298, text +0x040118.
extern "C" void field_ro_write_live_fields_at_040298(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),48)=component_0;
}

// File 0x0402a8, text +0x040128.
extern "C" void field_ro_write_live_fields_at_0402a8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),52)=component_0;
}

// File 0x040c48, text +0x040ac8.
extern "C" void field_ro_write_live_fields_at_040c48(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),73)=static_cast<uint8_t>(input_0);
}

// File 0x040c50, text +0x040ad0.
extern "C" void field_ro_write_live_fields_at_040c50(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),74)=static_cast<uint8_t>(input_0);
}

// File 0x040c58, text +0x040ad8.
extern "C" void field_ro_write_live_fields_at_040c58(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),75)=static_cast<uint8_t>(input_0);
}

// File 0x040d1c, text +0x040b9c.
extern "C" void field_ro_write_live_fields_at_040d1c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),56)=component_0;
}

// File 0x042e54, text +0x042cd4.
extern "C" void field_ro_write_live_fields_at_042e54(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=context_4;
}

// File 0x043564, text +0x0433e4.
extern "C" void field_ro_write_live_fields_at_043564(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),292)=static_cast<uint8_t>(input_0);
}

// File 0x043570, text +0x0433f0.
extern "C" void field_ro_write_live_fields_at_043570(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),280)=input_1;
}

// File 0x044e44, text +0x044cc4.
extern "C" void field_ro_write_live_fields_at_044e44(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),64)=component_0;
}

// File 0x046098, text +0x045f18.
extern "C" void field_ro_write_live_fields_at_046098(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),64)=input_2;
}

// File 0x0460a0, text +0x045f20.
extern "C" void field_ro_write_live_fields_at_0460a0(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),68)=input_2;
}

// File 0x046144, text +0x045fc4.
extern "C" void field_ro_write_live_fields_at_046144(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),60)=context_4;
}

// File 0x04672c, text +0x0465ac.
extern "C" void field_ro_write_live_fields_at_04672c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),304)=input_0;
}

// File 0x0483cc, text +0x04824c.
extern "C" void field_ro_write_live_fields_at_0483cc(float component_0, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),76)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),80)=component_3;
}

// File 0x048a48, text +0x0488c8.
extern "C" void field_ro_write_live_fields_at_048a48(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_2;
}

// File 0x04c13c, text +0x04bfbc.
extern "C" void field_ro_write_live_fields_at_04c13c(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_0;
}

// File 0x04d1b4, text +0x04d034.
extern "C" void field_ro_write_live_fields_at_04d1b4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),28)=context_4;
}

// File 0x04d1bc, text +0x04d03c.
extern "C" void field_ro_write_live_fields_at_04d1bc(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),32)=context_4;
}

// File 0x04f0ac, text +0x04ef2c.
extern "C" void field_ro_write_live_fields_at_04f0ac(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),32)=component_0;
}

// File 0x04f60c, text +0x04f48c.
extern "C" void field_ro_write_live_fields_at_04f60c(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),85)=static_cast<uint8_t>(input_0);
}

// File 0x04fc40, text +0x04fac0.
extern "C" void field_ro_write_live_fields_at_04fc40(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),16)=component_1;
}

// File 0x053aa8, text +0x053928.
extern "C" void field_ro_write_live_fields_at_053aa8(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),36)=static_cast<uint8_t>(input_0);
}

// File 0x055b08, text +0x055988.
extern "C" void field_ro_write_live_fields_at_055b08(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),4)=context_4;
}

// File 0x055f90, text +0x055e10.
extern "C" void field_ro_write_live_fields_at_055f90(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),44)=static_cast<uint8_t>(input_0);
}

// File 0x056260, text +0x0560e0.
extern "C" void field_ro_write_live_fields_at_056260(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),4)=context_4;
}

// File 0x0562b0, text +0x056130.
extern "C" void field_ro_write_live_fields_at_0562b0(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),46)=static_cast<uint8_t>(input_0);
}

// File 0x05857c, text +0x0583fc.
extern "C" void field_ro_write_live_fields_at_05857c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),40)=static_cast<uint8_t>(input_2);
}

// File 0x05a228, text +0x05a0a8.
extern "C" void field_ro_write_live_fields_at_05a228(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),140)=input_1;
}

// File 0x05a24c, text +0x05a0cc.
extern "C" void field_ro_write_live_fields_at_05a24c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),64)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),52)=component_0;
}

// File 0x05a258, text +0x05a0d8.
extern "C" void field_ro_write_live_fields_at_05a258(uintptr_t, uintptr_t input_1, uintptr_t input_2, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),60)=static_cast<uint8_t>(input_1);
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),48)=input_2;
}

// File 0x05a27c, text +0x05a0fc.
extern "C" void field_ro_write_live_fields_at_05a27c(uintptr_t input_0, float, float component_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_1;
}

// File 0x05a3b0, text +0x05a230.
extern "C" void field_ro_write_live_fields_at_05a3b0(float component_0, float, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),116)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),120)=component_2;
    field<volatile float>(reinterpret_cast<void *>(context_4),124)=component_0;
}

// File 0x05a3d0, text +0x05a250.
extern "C" void field_ro_write_live_fields_at_05a3d0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),144)=input_0;
}

// File 0x05a558, text +0x05a3d8.
extern "C" void field_ro_write_live_fields_at_05a558(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_0;
}

// File 0x05a720, text +0x05a5a0.
extern "C" void field_ro_write_live_fields_at_05a720(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_2;
}

// File 0x05a734, text +0x05a5b4.
extern "C" void field_ro_write_live_fields_at_05a734(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_2;
}

// File 0x05a778, text +0x05a5f8.
extern "C" void field_ro_write_live_fields_at_05a778(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),20)=component_2;
}

// File 0x05b4a4, text +0x05b324.
extern "C" void field_ro_write_live_fields_at_05b4a4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),48)=static_cast<uint8_t>(input_2);
}

// File 0x05b4ac, text +0x05b32c.
extern "C" void field_ro_write_live_fields_at_05b4ac(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_1;
}

// File 0x05b5ec, text +0x05b46c.
extern "C" void field_ro_write_live_fields_at_05b5ec(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),140)=input_2;
}

// File 0x05b600, text +0x05b480.
extern "C" void field_ro_write_live_fields_at_05b600(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),148)=input_2;
}

// File 0x05b608, text +0x05b488.
extern "C" void field_ro_write_live_fields_at_05b608(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),152)=input_2;
}

// File 0x05b610, text +0x05b490.
extern "C" void field_ro_write_live_fields_at_05b610(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),156)=input_2;
}

// File 0x05b698, text +0x05b518.
extern "C" void field_ro_write_live_fields_at_05b698(uintptr_t, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),48)=static_cast<uint8_t>(input_1);
}

// File 0x05b6a0, text +0x05b520.
extern "C" void field_ro_write_live_fields_at_05b6a0(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_2;
}

// File 0x05b728, text +0x05b5a8.
extern "C" void field_ro_write_live_fields_at_05b728(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),100)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),24)=static_cast<uint8_t>(input_0);
}

// File 0x05b858, text +0x05b6d8.
extern "C" void field_ro_write_live_fields_at_05b858(float, float, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),116)=component_6;
}

// File 0x05b868, text +0x05b6e8.
extern "C" void field_ro_write_live_fields_at_05b868(float, float, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),120)=component_6;
}

// File 0x05b878, text +0x05b6f8.
extern "C" void field_ro_write_live_fields_at_05b878(float, float, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),124)=component_6;
}

// File 0x05b8e8, text +0x05b768.
extern "C" void field_ro_write_live_fields_at_05b8e8(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),52)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_0;
}

// File 0x05b8f8, text +0x05b778.
extern "C" void field_ro_write_live_fields_at_05b8f8(uintptr_t, uintptr_t input_1, uintptr_t input_2, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),32)=component_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),48)=static_cast<uint8_t>(input_1);
    field<volatile float>(reinterpret_cast<void *>(context_4),28)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_2;
}

// File 0x05bb94, text +0x05ba14.
extern "C" void field_ro_write_live_fields_at_05bb94(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),28)=component_1;
}

// File 0x05c290, text +0x05c110.
extern "C" void field_ro_write_live_fields_at_05c290(float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),196)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),192)=component_1;
    field<volatile float>(reinterpret_cast<void *>(context_4),204)=component_2;
}

// File 0x05c590, text +0x05c410.
extern "C" void field_ro_write_live_fields_at_05c590(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_3;
}

// File 0x05c690, text +0x05c510.
extern "C" void field_ro_write_live_fields_at_05c690(float, float, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),8)=component_3;
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_2;
}

// File 0x05d3ec, text +0x05d26c.
extern "C" void field_ro_write_live_fields_at_05d3ec(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),124)=component_0;
}

// File 0x05d44c, text +0x05d2cc.
extern "C" void field_ro_write_live_fields_at_05d44c(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),140)=component_0;
}

// File 0x05e1a4, text +0x05e024.
extern "C" void field_ro_write_live_fields_at_05e1a4(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),16)=static_cast<uint8_t>(input_0);
}

// File 0x05e208, text +0x05e088.
extern "C" void field_ro_write_live_fields_at_05e208(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),4)=static_cast<uint8_t>(input_3);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),5)=static_cast<uint8_t>(input_0);
}

// File 0x060fd0, text +0x060e50.
extern "C" void field_ro_write_live_fields_at_060fd0(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_1;
}

// File 0x060ff0, text +0x060e70.
extern "C" void field_ro_write_live_fields_at_060ff0(float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_1;
}

// File 0x061700, text +0x061580.
extern "C" void field_ro_write_live_fields_at_061700(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_1;
}

// File 0x061990, text +0x061810.
extern "C" void field_ro_write_live_fields_at_061990(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),244)=input_3;
}

// File 0x0619bc, text +0x06183c.
extern "C" void field_ro_write_live_fields_at_0619bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),248)=input_3;
}

// File 0x061a18, text +0x061898.
extern "C" void field_ro_write_live_fields_at_061a18(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),252)=input_3;
}

// File 0x061a78, text +0x0618f8.
extern "C" void field_ro_write_live_fields_at_061a78(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),256)=input_3;
}

// File 0x061ad4, text +0x061954.
extern "C" void field_ro_write_live_fields_at_061ad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),260)=input_3;
}

// File 0x061b20, text +0x0619a0.
extern "C" void field_ro_write_live_fields_at_061b20(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),216)=input_0;
}

// File 0x061b54, text +0x0619d4.
extern "C" void field_ro_write_live_fields_at_061b54(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),36)=context_4;
}

// File 0x061d00, text +0x061b80.
extern "C" void field_ro_write_live_fields_at_061d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),224)=input_3;
}

// File 0x061d5c, text +0x061bdc.
extern "C" void field_ro_write_live_fields_at_061d5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),228)=input_3;
}

// File 0x061da4, text +0x061c24.
extern "C" void field_ro_write_live_fields_at_061da4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),204)=input_0;
}

// File 0x061db0, text +0x061c30.
extern "C" void field_ro_write_live_fields_at_061db0(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),228)=input_1;
}

// File 0x061e34, text +0x061cb4.
extern "C" void field_ro_write_live_fields_at_061e34(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),120)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),116)=input_1;
}

// File 0x061e68, text +0x061ce8.
extern "C" void field_ro_write_live_fields_at_061e68(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),156)=input_0;
}

// File 0x062044, text +0x061ec4.
extern "C" void field_ro_write_live_fields_at_062044(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),208)=input_1;
}

// File 0x063790, text +0x063610.
extern "C" void field_ro_write_live_fields_at_063790(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),44)=input_2;
}

// File 0x063a58, text +0x0638d8.
extern "C" void field_ro_write_live_fields_at_063a58(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_0;
}

// File 0x064758, text +0x0645d8.
extern "C" void field_ro_write_live_fields_at_064758(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=context_4;
}

// File 0x065e48, text +0x065cc8.
extern "C" void field_ro_write_live_fields_at_065e48(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),160)=input_0;
}

// File 0x0661e4, text +0x066064.
extern "C" void field_ro_write_live_fields_at_0661e4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),224)=component_0;
}

// File 0x0662d4, text +0x066154.
extern "C" void field_ro_write_live_fields_at_0662d4(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),220)=component_0;
}

// File 0x0663c8, text +0x066248.
extern "C" void field_ro_write_live_fields_at_0663c8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=context_4;
}

// File 0x0663d4, text +0x066254.
extern "C" void field_ro_write_live_fields_at_0663d4(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=context_4;
}

// File 0x0663f8, text +0x066278.
extern "C" void field_ro_write_live_fields_at_0663f8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),216)=context_4;
}

// File 0x066404, text +0x066284.
extern "C" void field_ro_write_live_fields_at_066404(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),228)=context_4;
}

// File 0x066454, text +0x0662d4.
extern "C" void field_ro_write_live_fields_at_066454(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_2;
}

// File 0x066750, text +0x0665d0.
extern "C" void field_ro_write_live_fields_at_066750(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),24)=input_2;
}

// File 0x0667fc, text +0x06667c.
extern "C" void field_ro_write_live_fields_at_0667fc(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_1;
}

// File 0x06a7b0, text +0x06a630.
extern "C" void field_ro_write_live_fields_at_06a7b0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),924)=input_0;
}

// File 0x06a7c0, text +0x06a640.
extern "C" void field_ro_write_live_fields_at_06a7c0(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),928)=input_0;
}

// File 0x06a818, text +0x06a698.
extern "C" void field_ro_write_live_fields_at_06a818(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),8)=static_cast<uint8_t>(input_2);
}

// File 0x06b0cc, text +0x06af4c.
extern "C" void field_ro_write_live_fields_at_06b0cc(float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),60)=component_0;
}

// File 0x06b11c, text +0x06af9c.
extern "C" void field_ro_write_live_fields_at_06b11c(float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),88)=component_2;
}

// File 0x06b140, text +0x06afc0.
extern "C" void field_ro_write_live_fields_at_06b140(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),4)=static_cast<uint8_t>(input_1);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),12)=static_cast<uint8_t>(input_0);
}

// File 0x06b7e8, text +0x06b668.
extern "C" void field_ro_write_live_fields_at_06b7e8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),4)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
}

// File 0x06d19c, text +0x06d01c.
extern "C" void field_ro_write_live_fields_at_06d19c(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(context_4);
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x06d1ec, text +0x06d06c.
extern "C" void field_ro_write_live_fields_at_06d1ec(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),96)=static_cast<uint8_t>(context_4);
}

// File 0x06d22c, text +0x06d0ac.
extern "C" void field_ro_write_live_fields_at_06d22c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),204)=context_4;
}

// File 0x06e06c, text +0x06deec.
extern "C" void field_ro_write_live_fields_at_06e06c(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),8)=static_cast<uint8_t>(input_0);
}

// File 0x06e2cc, text +0x06e14c.
extern "C" void field_ro_write_live_fields_at_06e2cc(float, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),0)=component_2;
    field<volatile float>(reinterpret_cast<void *>(context_4),4)=component_1;
}

// File 0x06e7b8, text +0x06e638.
extern "C" void field_ro_write_live_fields_at_06e7b8(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),244)=input_1;
}

// File 0x06eb44, text +0x06e9c4.
extern "C" void field_ro_write_live_fields_at_06eb44(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),276)=component_1;
}

// File 0x06eb5c, text +0x06e9dc.
extern "C" void field_ro_write_live_fields_at_06eb5c(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),280)=component_3;
}

// File 0x06ec3c, text +0x06eabc.
extern "C" void field_ro_write_live_fields_at_06ec3c(uintptr_t input_0, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),272)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),268)=input_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),276)=component_1;
}

// File 0x06ec50, text +0x06ead0.
extern "C" void field_ro_write_live_fields_at_06ec50(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),280)=component_1;
}

// File 0x070cb8, text +0x070b38.
extern "C" void field_ro_write_live_fields_at_070cb8(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=context_4;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),44)=static_cast<uint8_t>(context_4);
}

// File 0x070d08, text +0x070b88.
extern "C" void field_ro_write_live_fields_at_070d08(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),108)=context_4;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),112)=context_4;
}

// File 0x071b34, text +0x0719b4.
extern "C" void field_ro_write_live_fields_at_071b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),36)=static_cast<uint16_t>(input_3);
}

// File 0x071d5c, text +0x071bdc.
extern "C" void field_ro_write_live_fields_at_071d5c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=context_4;
}

// File 0x071d70, text +0x071bf0.
extern "C" void field_ro_write_live_fields_at_071d70(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),4)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
}

// File 0x071dbc, text +0x071c3c.
extern "C" void field_ro_write_live_fields_at_071dbc(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),44)=static_cast<uint8_t>(input_0);
}

// File 0x072e7c, text +0x072cfc.
extern "C" void field_ro_write_live_fields_at_072e7c(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),47)=static_cast<uint8_t>(input_0);
}

// File 0x072eac, text +0x072d2c.
extern "C" void field_ro_write_live_fields_at_072eac(uintptr_t, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),47)=static_cast<uint8_t>(input_1);
}

// File 0x073160, text +0x072fe0.
extern "C" void field_ro_write_live_fields_at_073160(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),0)=static_cast<uint8_t>(input_1);
}

// File 0x076738, text +0x0765b8.
extern "C" void field_ro_write_live_fields_at_076738(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),6)=static_cast<uint8_t>(input_0);
}

// File 0x076740, text +0x0765c0.
extern "C" void field_ro_write_live_fields_at_076740(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),7)=static_cast<uint8_t>(input_0);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),4)=static_cast<uint8_t>(input_1);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),13)=static_cast<uint8_t>(input_0);
}

// File 0x076780, text +0x076600.
extern "C" void field_ro_write_live_fields_at_076780(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),13)=static_cast<uint8_t>(input_0);
}

// File 0x07728c, text +0x07710c.
extern "C" void field_ro_write_live_fields_at_07728c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_2;
}

// File 0x0772a8, text +0x077128.
extern "C" void field_ro_write_live_fields_at_0772a8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),16)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_1;
}

// File 0x077614, text +0x077494.
extern "C" void field_ro_write_live_fields_at_077614(uintptr_t, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),28)=static_cast<uint8_t>(input_1);
}

// File 0x078734, text +0x0785b4.
extern "C" void field_ro_write_live_fields_at_078734(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),76)=input_1;
}

// File 0x078924, text +0x0787a4.
extern "C" void field_ro_write_live_fields_at_078924(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),12)=input_2;
}

// File 0x078b24, text +0x0789a4.
extern "C" void field_ro_write_live_fields_at_078b24(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),12)=static_cast<uint8_t>(input_0);
}

// File 0x078cf0, text +0x078b70.
extern "C" void field_ro_write_live_fields_at_078cf0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),20)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),24)=input_1;
}

// File 0x0794bc, text +0x07933c.
extern "C" void field_ro_write_live_fields_at_0794bc(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),124)=static_cast<uint16_t>(input_0);
}

// File 0x07977c, text +0x0795fc.
extern "C" void field_ro_write_live_fields_at_07977c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),284)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),272)=input_3;
}

// File 0x07ab18, text +0x07a998.
extern "C" void field_ro_write_live_fields_at_07ab18(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),192)=input_0;
}

// File 0x07aca4, text +0x07ab24.
extern "C" void field_ro_write_live_fields_at_07aca4(uintptr_t, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),0)=static_cast<uint16_t>(input_1);
}

// File 0x07c498, text +0x07c318.
extern "C" void field_ro_write_live_fields_at_07c498(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),376)=input_0;
}

// File 0x07c4ac, text +0x07c32c.
extern "C" void field_ro_write_live_fields_at_07c4ac(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),156)=input_1;
}

// File 0x07c4b4, text +0x07c334.
extern "C" void field_ro_write_live_fields_at_07c4b4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),160)=input_1;
}

// File 0x07c4c4, text +0x07c344.
extern "C" void field_ro_write_live_fields_at_07c4c4(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),168)=input_1;
}

// File 0x07cd14, text +0x07cb94.
extern "C" void field_ro_write_live_fields_at_07cd14(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),364)=input_0;
}

// File 0x07ce9c, text +0x07cd1c.
extern "C" void field_ro_write_live_fields_at_07ce9c(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),288)=input_0;
}

// File 0x07cf70, text +0x07cdf0.
extern "C" void field_ro_write_live_fields_at_07cf70(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),292)=input_0;
}

// File 0x07d008, text +0x07ce88.
extern "C" void field_ro_write_live_fields_at_07d008(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),296)=input_0;
}

// File 0x07d040, text +0x07cec0.
extern "C" void field_ro_write_live_fields_at_07d040(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),380)=input_0;
}

// File 0x07d594, text +0x07d414.
extern "C" void field_ro_write_live_fields_at_07d594(uintptr_t input_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),368)=input_0;
}

// File 0x07f43c, text +0x07f2bc.
extern "C" void field_ro_write_live_fields_at_07f43c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),36)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),32)=input_1;
}

// File 0x07f618, text +0x07f498.
extern "C" void field_ro_write_live_fields_at_07f618(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),52)=component_1;
}

// File 0x07f640, text +0x07f4c0.
extern "C" void field_ro_write_live_fields_at_07f640(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_1;
}

// File 0x07f6b4, text +0x07f534.
extern "C" void field_ro_write_live_fields_at_07f6b4(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),40)=component_3;
}

// File 0x07f6dc, text +0x07f55c.
extern "C" void field_ro_write_live_fields_at_07f6dc(float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),48)=component_1;
}

// File 0x07f70c, text +0x07f58c.
extern "C" void field_ro_write_live_fields_at_07f70c(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),44)=component_3;
}

// File 0x07f780, text +0x07f600.
extern "C" void field_ro_write_live_fields_at_07f780(float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),48)=component_3;
}

// File 0x0803b4, text +0x080234.
extern "C" void field_ro_write_live_fields_at_0803b4(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),0)=static_cast<uint16_t>(input_0);
}

// File 0x0804ec, text +0x08036c.
extern "C" void field_ro_write_live_fields_at_0804ec(uintptr_t, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),2)=static_cast<uint16_t>(input_1);
}

// File 0x08069c, text +0x08051c.
extern "C" void field_ro_write_live_fields_at_08069c(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),2)=static_cast<uint16_t>(input_0);
}

// File 0x081684, text +0x081504.
extern "C" void field_ro_write_live_fields_at_081684(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),88)=static_cast<uint8_t>(input_0);
}

// File 0x0816a8, text +0x081528.
extern "C" void field_ro_write_live_fields_at_0816a8(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),89)=static_cast<uint8_t>(input_0);
}

// File 0x0816cc, text +0x08154c.
extern "C" void field_ro_write_live_fields_at_0816cc(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),90)=static_cast<uint8_t>(input_0);
}

// File 0x0816f0, text +0x081570.
extern "C" void field_ro_write_live_fields_at_0816f0(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),91)=static_cast<uint8_t>(input_0);
}

// File 0x081714, text +0x081594.
extern "C" void field_ro_write_live_fields_at_081714(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),92)=static_cast<uint8_t>(input_0);
}

// File 0x081738, text +0x0815b8.
extern "C" void field_ro_write_live_fields_at_081738(uintptr_t input_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),93)=static_cast<uint8_t>(input_0);
}

// File 0x082128, text +0x081fa8.
extern "C" void field_ro_write_live_fields_at_082128(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),80)=static_cast<uint16_t>(input_0);
}

// File 0x082434, text +0x0822b4.
extern "C" void field_ro_write_live_fields_at_082434(uintptr_t, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),80)=static_cast<uint16_t>(input_1);
}

// File 0x082460, text +0x0822e0.
extern "C" void field_ro_write_live_fields_at_082460(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),82)=static_cast<uint16_t>(input_0);
}

// File 0x083fe4, text +0x083e64.
extern "C" void field_ro_write_live_fields_at_083fe4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),36)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),40)=input_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4),44)=static_cast<uint8_t>(input_1);
}

// File 0x0885a8, text +0x088428.
extern "C" void field_ro_write_live_fields_at_0885a8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),44)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),4)=input_1;
}

// File 0x088bb4, text +0x088a34.
extern "C" void field_ro_write_live_fields_at_088bb4(uintptr_t input_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4),16)=static_cast<uint16_t>(input_0);
}

// File 0x089ef8, text +0x089d78.
extern "C" void field_ro_write_live_fields_at_089ef8(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(context_4),16)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
}

// File 0x08a0ac, text +0x089f2c.
extern "C" void field_ro_write_live_fields_at_08a0ac(uintptr_t input_0, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(context_4),0)=input_0;
    field<volatile float>(reinterpret_cast<void *>(context_4),12)=component_0;
}

// File 0x091f40, text +0x091dc0.
extern "C" void field_ro_write_live_fields_at_091f40(uintptr_t, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=context_4;
}
#endif
