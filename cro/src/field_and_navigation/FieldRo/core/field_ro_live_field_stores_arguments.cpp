#ifdef NON_MATCHING
// Typed member stores consume the field values and owner addresses live
// in the surrounding routine. Floating values use the normal VFP argument
// convention. The original field offsets and access widths are preserved.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x00243c, text +0x0022bc.
extern "C" void field_ro_write_live_fields_at_00243c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
}

// File 0x002e94, text +0x002d14.
extern "C" void field_ro_write_live_fields_at_002e94(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_2;
}

// File 0x002ec8, text +0x002d48.
extern "C" void field_ro_write_live_fields_at_002ec8(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_0;
}

// File 0x0031cc, text +0x00304c.
extern "C" void field_ro_write_live_fields_at_0031cc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_3;
}

// File 0x0035b0, text +0x003430.
extern "C" void field_ro_write_live_fields_at_0035b0(uintptr_t input_0, float component_0, float, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x003818, text +0x003698.
extern "C" void field_ro_write_live_fields_at_003818(uintptr_t input_0, float component_0, float, float component_2, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_4;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x003c58, text +0x003ad8.
extern "C" void field_ro_write_live_fields_at_003c58(uintptr_t input_0, float, float, float, float, float, float, float, float, float component_8)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_8;
}

// File 0x003c68, text +0x003ae8.
extern "C" void field_ro_write_live_fields_at_003c68(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_2;
}

// File 0x003c70, text +0x003af0.
extern "C" void field_ro_write_live_fields_at_003c70(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_2;
}

// File 0x003d44, text +0x003bc4.
extern "C" void field_ro_write_live_fields_at_003d44(uintptr_t input_0, float component_0, float component_1, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_7;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x004908, text +0x004788.
extern "C" void field_ro_write_live_fields_at_004908(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_3;
}

// File 0x0049d4, text +0x004854.
extern "C" void field_ro_write_live_fields_at_0049d4(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x004a5c, text +0x0048dc.
extern "C" void field_ro_write_live_fields_at_004a5c(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
}

// File 0x004aac, text +0x00492c.
extern "C" void field_ro_write_live_fields_at_004aac(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_0;
}

// File 0x00521c, text +0x00509c.
extern "C" void field_ro_write_live_fields_at_00521c(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
}

// File 0x0055d8, text +0x005458.
extern "C" void field_ro_write_live_fields_at_0055d8(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),564)=component_0;
}

// File 0x0055fc, text +0x00547c.
extern "C" void field_ro_write_live_fields_at_0055fc(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),548)=component_1;
}

// File 0x005604, text +0x005484.
extern "C" void field_ro_write_live_fields_at_005604(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),552)=component_1;
}

// File 0x00560c, text +0x00548c.
extern "C" void field_ro_write_live_fields_at_00560c(uintptr_t input_0, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),556)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),564)=component_1;
}

// File 0x005614, text +0x005494.
extern "C" void field_ro_write_live_fields_at_005614(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),532)=input_2;
}

// File 0x005650, text +0x0054d0.
extern "C" void field_ro_write_live_fields_at_005650(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),544)=component_0;
}

// File 0x005658, text +0x0054d8.
extern "C" void field_ro_write_live_fields_at_005658(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),560)=component_1;
}

// File 0x00565c, text +0x0054dc.
extern "C" void field_ro_write_live_fields_at_00565c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),568)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),572)=input_1;
}

// File 0x005aa8, text +0x005928.
extern "C" void field_ro_write_live_fields_at_005aa8(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),332)=component_2;
}

// File 0x005ab0, text +0x005930.
extern "C" void field_ro_write_live_fields_at_005ab0(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),340)=component_1;
}

// File 0x005bfc, text +0x005a7c.
extern "C" void field_ro_write_live_fields_at_005bfc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),528)=input_2;
}

// File 0x00667c, text +0x0064fc.
extern "C" void field_ro_write_live_fields_at_00667c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),8)=input_2;
}

// File 0x0066f0, text +0x006570.
extern "C" void field_ro_write_live_fields_at_0066f0(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),192)=component_0;
}

// File 0x006934, text +0x0067b4.
extern "C" void field_ro_write_live_fields_at_006934(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),360)=input_1;
}

// File 0x006994, text +0x006814.
extern "C" void field_ro_write_live_fields_at_006994(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),120)=input_2;
}

// File 0x006ed4, text +0x006d54.
extern "C" void field_ro_write_live_fields_at_006ed4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),120)=input_2;
}

// File 0x007608, text +0x007488.
extern "C" void field_ro_write_live_fields_at_007608(uintptr_t input_0, float, float, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_4;
}

// File 0x007614, text +0x007494.
extern "C" void field_ro_write_live_fields_at_007614(uintptr_t input_0, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_3;
}

// File 0x00761c, text +0x00749c.
extern "C" void field_ro_write_live_fields_at_00761c(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_2;
}

// File 0x00762c, text +0x0074ac.
extern "C" void field_ro_write_live_fields_at_00762c(uintptr_t input_0, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_3;
}

// File 0x007634, text +0x0074b4.
extern "C" void field_ro_write_live_fields_at_007634(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_2;
}

// File 0x007650, text +0x0074d0.
extern "C" void field_ro_write_live_fields_at_007650(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_1;
}

// File 0x007a7c, text +0x0078fc.
extern "C" void field_ro_write_live_fields_at_007a7c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),0)=input_0;
}

// File 0x007b14, text +0x007994.
extern "C" void field_ro_write_live_fields_at_007b14(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),44)=input_1;
}

// File 0x0082c4, text +0x008144.
extern "C" void field_ro_write_live_fields_at_0082c4(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),64)=component_1;
}

// File 0x008424, text +0x0082a4.
extern "C" void field_ro_write_live_fields_at_008424(uintptr_t input_0, float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_1;
}

// File 0x00896c, text +0x0087ec.
extern "C" void field_ro_write_live_fields_at_00896c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
}

// File 0x00898c, text +0x00880c.
extern "C" void field_ro_write_live_fields_at_00898c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_1;
}

// File 0x0089c8, text +0x008848.
extern "C" void field_ro_write_live_fields_at_0089c8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
}

// File 0x009188, text +0x009008.
extern "C" void field_ro_write_live_fields_at_009188(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
}

// File 0x009270, text +0x0090f0.
extern "C" void field_ro_write_live_fields_at_009270(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),20)=input_3;
}

// File 0x009280, text +0x009100.
extern "C" void field_ro_write_live_fields_at_009280(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),28)=input_2;
}

// File 0x00a204, text +0x00a084.
extern "C" void field_ro_write_live_fields_at_00a204(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
}

// File 0x00cfb0, text +0x00ce30.
extern "C" void field_ro_write_live_fields_at_00cfb0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),4)=input_0;
}

// File 0x00cfd4, text +0x00ce54.
extern "C" void field_ro_write_live_fields_at_00cfd4(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),12)=input_0;
}

// File 0x00cfec, text +0x00ce6c.
extern "C" void field_ro_write_live_fields_at_00cfec(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),16)=input_0;
}

// File 0x00d014, text +0x00ce94.
extern "C" void field_ro_write_live_fields_at_00d014(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_1;
}

// File 0x00dad0, text +0x00d950.
extern "C" void field_ro_write_live_fields_at_00dad0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),84)=static_cast<uint8_t>(input_1);
}

// File 0x00f144, text +0x00efc4.
extern "C" void field_ro_write_live_fields_at_00f144(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_0;
}

// File 0x010468, text +0x0102e8.
extern "C" void field_ro_write_live_fields_at_010468(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_3;
}

// File 0x01132c, text +0x0111ac.
extern "C" void field_ro_write_live_fields_at_01132c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),56)=input_0;
}

// File 0x01134c, text +0x0111cc.
extern "C" void field_ro_write_live_fields_at_01134c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),80)=input_1;
}

// File 0x011494, text +0x011314.
extern "C" void field_ro_write_live_fields_at_011494(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_3;
}

// File 0x011514, text +0x011394.
extern "C" void field_ro_write_live_fields_at_011514(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_2;
}

// File 0x011b08, text +0x011988.
extern "C" void field_ro_write_live_fields_at_011b08(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
}

// File 0x0148a0, text +0x014720.
extern "C" void field_ro_write_live_fields_at_0148a0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
}

// File 0x0148ac, text +0x01472c.
extern "C" void field_ro_write_live_fields_at_0148ac(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_1;
}

// File 0x017920, text +0x0177a0.
extern "C" void field_ro_write_live_fields_at_017920(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),88)=input_0;
}

// File 0x017a18, text +0x017898.
extern "C" void field_ro_write_live_fields_at_017a18(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),28)=static_cast<uint8_t>(input_1);
}

// File 0x0184d0, text +0x018350.
extern "C" void field_ro_write_live_fields_at_0184d0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),140)=input_0;
}

// File 0x018568, text +0x0183e8.
extern "C" void field_ro_write_live_fields_at_018568(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_1;
}

// File 0x019300, text +0x019180.
extern "C" void field_ro_write_live_fields_at_019300(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),16)=input_3;
}

// File 0x019bb8, text +0x019a38.
extern "C" void field_ro_write_live_fields_at_019bb8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),264)=input_1;
}

// File 0x019c44, text +0x019ac4.
extern "C" void field_ro_write_live_fields_at_019c44(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_1;
}

// File 0x019c4c, text +0x019acc.
extern "C" void field_ro_write_live_fields_at_019c4c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_1;
}

// File 0x019d3c, text +0x019bbc.
extern "C" void field_ro_write_live_fields_at_019d3c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_1;
}

// File 0x019d44, text +0x019bc4.
extern "C" void field_ro_write_live_fields_at_019d44(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_2;
}

// File 0x019d54, text +0x019bd4.
extern "C" void field_ro_write_live_fields_at_019d54(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_2;
}

// File 0x019d5c, text +0x019bdc.
extern "C" void field_ro_write_live_fields_at_019d5c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=input_2;
}

// File 0x019d64, text +0x019be4.
extern "C" void field_ro_write_live_fields_at_019d64(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_2;
}

// File 0x019d6c, text +0x019bec.
extern "C" void field_ro_write_live_fields_at_019d6c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),36)=input_2;
}

// File 0x019d74, text +0x019bf4.
extern "C" void field_ro_write_live_fields_at_019d74(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_2;
}

// File 0x019d7c, text +0x019bfc.
extern "C" void field_ro_write_live_fields_at_019d7c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_2;
}

// File 0x019d94, text +0x019c14.
extern "C" void field_ro_write_live_fields_at_019d94(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=input_1;
}

// File 0x019d9c, text +0x019c1c.
extern "C" void field_ro_write_live_fields_at_019d9c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),60)=input_1;
}

// File 0x01a7cc, text +0x01a64c.
extern "C" void field_ro_write_live_fields_at_01a7cc(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
}

// File 0x01aa20, text +0x01a8a0.
extern "C" void field_ro_write_live_fields_at_01aa20(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x01b33c, text +0x01b1bc.
extern "C" void field_ro_write_live_fields_at_01b33c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_1;
}

// File 0x01b344, text +0x01b1c4.
extern "C" void field_ro_write_live_fields_at_01b344(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),36)=input_1;
}

// File 0x01b34c, text +0x01b1cc.
extern "C" void field_ro_write_live_fields_at_01b34c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_1;
}

// File 0x01bb94, text +0x01ba14.
extern "C" void field_ro_write_live_fields_at_01bb94(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),12)=input_3;
}

// File 0x01bb9c, text +0x01ba1c.
extern "C" void field_ro_write_live_fields_at_01bb9c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=input_2;
}

// File 0x01bba4, text +0x01ba24.
extern "C" void field_ro_write_live_fields_at_01bba4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),4)=input_2;
}

// File 0x01bbac, text +0x01ba2c.
extern "C" void field_ro_write_live_fields_at_01bbac(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),8)=input_2;
}

// File 0x01bbb4, text +0x01ba34.
extern "C" void field_ro_write_live_fields_at_01bbb4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),12)=input_2;
}

// File 0x01c8a4, text +0x01c724.
extern "C" void field_ro_write_live_fields_at_01c8a4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_3;
}

// File 0x01c8dc, text +0x01c75c.
extern "C" void field_ro_write_live_fields_at_01c8dc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),112)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),108)=input_2;
}

// File 0x01cfbc, text +0x01ce3c.
extern "C" void field_ro_write_live_fields_at_01cfbc(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),224)=component_2;
}

// File 0x01d008, text +0x01ce88.
extern "C" void field_ro_write_live_fields_at_01d008(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),228)=input_1;
}

// File 0x01d154, text +0x01cfd4.
extern "C" void field_ro_write_live_fields_at_01d154(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),224)=component_1;
}

// File 0x01d7f4, text +0x01d674.
extern "C" void field_ro_write_live_fields_at_01d7f4(uintptr_t, uintptr_t, uintptr_t input_2, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),0)=component_1;
}

// File 0x01d7fc, text +0x01d67c.
extern "C" void field_ro_write_live_fields_at_01d7fc(uintptr_t, uintptr_t, uintptr_t input_2, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),4)=component_1;
}

// File 0x01d804, text +0x01d684.
extern "C" void field_ro_write_live_fields_at_01d804(uintptr_t, uintptr_t, uintptr_t input_2, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),8)=component_1;
}

// File 0x01d820, text +0x01d6a0.
extern "C" void field_ro_write_live_fields_at_01d820(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),12)=component_0;
}

// File 0x01df8c, text +0x01de0c.
extern "C" void field_ro_write_live_fields_at_01df8c(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_2),36)=static_cast<uint16_t>(input_3);
}

// File 0x01e014, text +0x01de94.
extern "C" void field_ro_write_live_fields_at_01e014(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),228)=input_2;
}

// File 0x01e0a4, text +0x01df24.
extern "C" void field_ro_write_live_fields_at_01e0a4(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),60)=input_3;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),64)=static_cast<uint8_t>(input_2);
}

// File 0x01e2d0, text +0x01e150.
extern "C" void field_ro_write_live_fields_at_01e2d0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=input_1;
}

// File 0x01e748, text +0x01e5c8.
extern "C" void field_ro_write_live_fields_at_01e748(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),76)=input_0;
}

// File 0x01eb08, text +0x01e988.
extern "C" void field_ro_write_live_fields_at_01eb08(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_2;
}

// File 0x01eb40, text +0x01e9c0.
extern "C" void field_ro_write_live_fields_at_01eb40(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),32)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),36)=input_2;
}

// File 0x01eb9c, text +0x01ea1c.
extern "C" void field_ro_write_live_fields_at_01eb9c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),84)=input_2;
}

// File 0x01ef00, text +0x01ed80.
extern "C" void field_ro_write_live_fields_at_01ef00(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),868)=input_1;
}

// File 0x01f3b8, text +0x01f238.
extern "C" void field_ro_write_live_fields_at_01f3b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_2);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),5)=static_cast<uint8_t>(input_1);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),6)=static_cast<uint8_t>(input_1);
}

// File 0x01f3d0, text +0x01f250.
extern "C" void field_ro_write_live_fields_at_01f3d0(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),12)=static_cast<uint8_t>(input_3);
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),14)=static_cast<uint16_t>(input_2);
}

// File 0x01f714, text +0x01f594.
extern "C" void field_ro_write_live_fields_at_01f714(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),0)=input_2;
}

// File 0x01f808, text +0x01f688.
extern "C" void field_ro_write_live_fields_at_01f808(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),0)=input_1;
}

// File 0x01fe98, text +0x01fd18.
extern "C" void field_ro_write_live_fields_at_01fe98(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),118)=static_cast<uint16_t>(input_2);
}

// File 0x01feb8, text +0x01fd38.
extern "C" void field_ro_write_live_fields_at_01feb8(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),60)=input_1;
}

// File 0x0202f0, text +0x020170.
extern "C" void field_ro_write_live_fields_at_0202f0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),16)=input_1;
}

// File 0x0209c8, text +0x020848.
extern "C" void field_ro_write_live_fields_at_0209c8(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_3),30)=static_cast<uint8_t>(input_1);
}

// File 0x020a04, text +0x020884.
extern "C" void field_ro_write_live_fields_at_020a04(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),30)=static_cast<uint8_t>(input_1);
}

// File 0x020d68, text +0x020be8.
extern "C" void field_ro_write_live_fields_at_020d68(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),0)=component_1;
}

// File 0x020eb8, text +0x020d38.
extern "C" void field_ro_write_live_fields_at_020eb8(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_2;
}

// File 0x021a48, text +0x0218c8.
extern "C" void field_ro_write_live_fields_at_021a48(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),12)=static_cast<uint16_t>(input_2);
}

// File 0x021a50, text +0x0218d0.
extern "C" void field_ro_write_live_fields_at_021a50(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),14)=static_cast<uint16_t>(input_2);
}

// File 0x021a88, text +0x021908.
extern "C" void field_ro_write_live_fields_at_021a88(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_2;
}

// File 0x021a90, text +0x021910.
extern "C" void field_ro_write_live_fields_at_021a90(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_2;
}

// File 0x021a98, text +0x021918.
extern "C" void field_ro_write_live_fields_at_021a98(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=input_2;
}

// File 0x023bcc, text +0x023a4c.
extern "C" void field_ro_write_live_fields_at_023bcc(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),172)=input_0;
}

// File 0x023f10, text +0x023d90.
extern "C" void field_ro_write_live_fields_at_023f10(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),236)=static_cast<uint8_t>(input_2);
}

// File 0x023f70, text +0x023df0.
extern "C" void field_ro_write_live_fields_at_023f70(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),8)=static_cast<uint16_t>(input_2);
}

// File 0x023f78, text +0x023df8.
extern "C" void field_ro_write_live_fields_at_023f78(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),10)=static_cast<uint16_t>(input_2);
}

// File 0x023fd0, text +0x023e50.
extern "C" void field_ro_write_live_fields_at_023fd0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),60)=input_2;
}

// File 0x023fd8, text +0x023e58.
extern "C" void field_ro_write_live_fields_at_023fd8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),64)=input_2;
}

// File 0x025088, text +0x024f08.
extern "C" void field_ro_write_live_fields_at_025088(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),64)=component_0;
}

// File 0x0271a8, text +0x027028.
extern "C" void field_ro_write_live_fields_at_0271a8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),700)=input_0;
}

// File 0x029bfc, text +0x029a7c.
extern "C" void field_ro_write_live_fields_at_029bfc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),92)=input_2;
}

// File 0x02a998, text +0x02a818.
extern "C" void field_ro_write_live_fields_at_02a998(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),212)=input_1;
}

// File 0x02b460, text +0x02b2e0.
extern "C" void field_ro_write_live_fields_at_02b460(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),8)=component_0;
}

// File 0x02ccf0, text +0x02cb70.
extern "C" void field_ro_write_live_fields_at_02ccf0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
}

// File 0x02ccfc, text +0x02cb7c.
extern "C" void field_ro_write_live_fields_at_02ccfc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_3;
}

// File 0x02f094, text +0x02ef14.
extern "C" void field_ro_write_live_fields_at_02f094(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),12)=input_1;
}

// File 0x02f92c, text +0x02f7ac.
extern "C" void field_ro_write_live_fields_at_02f92c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=input_3;
}

// File 0x02f94c, text +0x02f7cc.
extern "C" void field_ro_write_live_fields_at_02f94c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),42)=static_cast<uint16_t>(input_3);
}

// File 0x02f984, text +0x02f804.
extern "C" void field_ro_write_live_fields_at_02f984(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),48)=input_3;
}

// File 0x02f98c, text +0x02f80c.
extern "C" void field_ro_write_live_fields_at_02f98c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),80)=input_2;
}

// File 0x02f994, text +0x02f814.
extern "C" void field_ro_write_live_fields_at_02f994(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),84)=input_2;
}

// File 0x031a04, text +0x031884.
extern "C" void field_ro_write_live_fields_at_031a04(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_3;
}

// File 0x031a48, text +0x0318c8.
extern "C" void field_ro_write_live_fields_at_031a48(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),88)=input_2;
}

// File 0x0323f0, text +0x032270.
extern "C" void field_ro_write_live_fields_at_0323f0(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
}

// File 0x032430, text +0x0322b0.
extern "C" void field_ro_write_live_fields_at_032430(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_2;
}

// File 0x033b6c, text +0x0339ec.
extern "C" void field_ro_write_live_fields_at_033b6c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
}

// File 0x033ea0, text +0x033d20.
extern "C" void field_ro_write_live_fields_at_033ea0(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_2;
}

// File 0x033ecc, text +0x033d4c.
extern "C" void field_ro_write_live_fields_at_033ecc(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),56)=component_1;
}

// File 0x033ed4, text +0x033d54.
extern "C" void field_ro_write_live_fields_at_033ed4(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),64)=component_2;
}

// File 0x034128, text +0x033fa8.
extern "C" void field_ro_write_live_fields_at_034128(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
}

// File 0x034190, text +0x034010.
extern "C" void field_ro_write_live_fields_at_034190(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),68)=input_1;
}

// File 0x034ce4, text +0x034b64.
extern "C" void field_ro_write_live_fields_at_034ce4(uintptr_t, uintptr_t input_1, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),112)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_1),116)=component_1;
}

// File 0x034cfc, text +0x034b7c.
extern "C" void field_ro_write_live_fields_at_034cfc(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),128)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),140)=component_0;
}

// File 0x034ef0, text +0x034d70.
extern "C" void field_ro_write_live_fields_at_034ef0(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_0;
}

// File 0x035a68, text +0x0358e8.
extern "C" void field_ro_write_live_fields_at_035a68(uintptr_t input_0, uintptr_t input_1, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),48)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),28)=component_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),52)=component_0;
}

// File 0x035b34, text +0x0359b4.
extern "C" void field_ro_write_live_fields_at_035b34(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),28)=static_cast<uint8_t>(input_2);
}

// File 0x035cb8, text +0x035b38.
extern "C" void field_ro_write_live_fields_at_035cb8(uintptr_t input_0, uintptr_t, uintptr_t input_2, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),28)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_2;
}

// File 0x035f58, text +0x035dd8.
extern "C" void field_ro_write_live_fields_at_035f58(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),4)=input_3;
}

// File 0x0362f0, text +0x036170.
extern "C" void field_ro_write_live_fields_at_0362f0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_1);
}

// File 0x036364, text +0x0361e4.
extern "C" void field_ro_write_live_fields_at_036364(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_1);
}

// File 0x0367e0, text +0x036660.
extern "C" void field_ro_write_live_fields_at_0367e0(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_1;
}

// File 0x0367ec, text +0x03666c.
extern "C" void field_ro_write_live_fields_at_0367ec(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_1;
}

// File 0x036ef8, text +0x036d78.
extern "C" void field_ro_write_live_fields_at_036ef8(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_3;
}

// File 0x037218, text +0x037098.
extern "C" void field_ro_write_live_fields_at_037218(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_2;
}

// File 0x037220, text +0x0370a0.
extern "C" void field_ro_write_live_fields_at_037220(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),48)=component_1;
}

// File 0x0375e4, text +0x037464.
extern "C" void field_ro_write_live_fields_at_0375e4(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3, float, float component_1, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),72)=component_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),84)=component_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),80)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),88)=component_2;
}

// File 0x037eb0, text +0x037d30.
extern "C" void field_ro_write_live_fields_at_037eb0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),0)=input_0;
}

// File 0x038398, text +0x038218.
extern "C" void field_ro_write_live_fields_at_038398(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
}

// File 0x0383ac, text +0x03822c.
extern "C" void field_ro_write_live_fields_at_0383ac(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_0;
}

// File 0x0388e8, text +0x038768.
extern "C" void field_ro_write_live_fields_at_0388e8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),33)=static_cast<uint8_t>(input_1);
}

// File 0x038920, text +0x0387a0.
extern "C" void field_ro_write_live_fields_at_038920(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_0;
}

// File 0x038964, text +0x0387e4.
extern "C" void field_ro_write_live_fields_at_038964(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
}

// File 0x038acc, text +0x03894c.
extern "C" void field_ro_write_live_fields_at_038acc(uintptr_t input_0, uintptr_t, uintptr_t input_2, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),64)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),56)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),68)=component_0;
}

// File 0x038b08, text +0x038988.
extern "C" void field_ro_write_live_fields_at_038b08(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_2);
}

// File 0x038c30, text +0x038ab0.
extern "C" void field_ro_write_live_fields_at_038c30(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),28)=component_0;
}

// File 0x0391ac, text +0x03902c.
extern "C" void field_ro_write_live_fields_at_0391ac(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),168)=input_3;
}

// File 0x0391b4, text +0x039034.
extern "C" void field_ro_write_live_fields_at_0391b4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),172)=input_3;
}

// File 0x0391bc, text +0x03903c.
extern "C" void field_ro_write_live_fields_at_0391bc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),128)=input_3;
}

// File 0x0391c4, text +0x039044.
extern "C" void field_ro_write_live_fields_at_0391c4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),132)=input_3;
}

// File 0x0393ac, text +0x03922c.
extern "C" void field_ro_write_live_fields_at_0393ac(uintptr_t input_0, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),20)=static_cast<uint8_t>(input_2);
}

// File 0x0393fc, text +0x03927c.
extern "C" void field_ro_write_live_fields_at_0393fc(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),20)=static_cast<uint8_t>(input_1);
}

// File 0x0397cc, text +0x03964c.
extern "C" void field_ro_write_live_fields_at_0397cc(uintptr_t input_0, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_7;
}

// File 0x039814, text +0x039694.
extern "C" void field_ro_write_live_fields_at_039814(uintptr_t input_0, float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_2;
}

// File 0x03a474, text +0x03a2f4.
extern "C" void field_ro_write_live_fields_at_03a474(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),60)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),72)=component_0;
}

// File 0x03a480, text +0x03a300.
extern "C" void field_ro_write_live_fields_at_03a480(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),76)=component_0;
}

// File 0x03a490, text +0x03a310.
extern "C" void field_ro_write_live_fields_at_03a490(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),88)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),92)=component_0;
}

// File 0x03a4a0, text +0x03a320.
extern "C" void field_ro_write_live_fields_at_03a4a0(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),104)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),108)=component_0;
}

// File 0x03b094, text +0x03af14.
extern "C" void field_ro_write_live_fields_at_03b094(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),645)=static_cast<uint8_t>(input_1);
}

// File 0x03c318, text +0x03c198.
extern "C" void field_ro_write_live_fields_at_03c318(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=input_1;
}

// File 0x03c6c0, text +0x03c540.
extern "C" void field_ro_write_live_fields_at_03c6c0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),48)=static_cast<uint8_t>(input_1);
}

// File 0x03c840, text +0x03c6c0.
extern "C" void field_ro_write_live_fields_at_03c840(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),24)=input_0;
}

// File 0x03d38c, text +0x03d20c.
extern "C" void field_ro_write_live_fields_at_03d38c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_1;
}

// File 0x03d7f4, text +0x03d674.
extern "C" void field_ro_write_live_fields_at_03d7f4(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),168)=static_cast<uint16_t>(input_1);
}

// File 0x03eb5c, text +0x03e9dc.
extern "C" void field_ro_write_live_fields_at_03eb5c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_1;
}

// File 0x03eb6c, text +0x03e9ec.
extern "C" void field_ro_write_live_fields_at_03eb6c(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),28)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_0;
}

// File 0x03f564, text +0x03f3e4.
extern "C" void field_ro_write_live_fields_at_03f564(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),480)=input_1;
}

// File 0x03f56c, text +0x03f3ec.
extern "C" void field_ro_write_live_fields_at_03f56c(uintptr_t input_0, uintptr_t input_1, float, float component_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),502)=static_cast<uint8_t>(input_1);
    field<volatile float>(reinterpret_cast<void *>(input_0),496)=component_1;
}

// File 0x0403ec, text +0x04026c.
extern "C" void field_ro_write_live_fields_at_0403ec(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
}

// File 0x040428, text +0x0402a8.
extern "C" void field_ro_write_live_fields_at_040428(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_1;
}

// File 0x041c54, text +0x041ad4.
extern "C" void field_ro_write_live_fields_at_041c54(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),84)=component_0;
}

// File 0x042098, text +0x041f18.
extern "C" void field_ro_write_live_fields_at_042098(uintptr_t input_0, float component_0, float, float, float, float, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_0;
}

// File 0x045328, text +0x0451a8.
extern "C" void field_ro_write_live_fields_at_045328(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_2;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),80)=static_cast<uint8_t>(input_2);
}

// File 0x0462a8, text +0x046128.
extern "C" void field_ro_write_live_fields_at_0462a8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),244)=input_1;
}

// File 0x0462b0, text +0x046130.
extern "C" void field_ro_write_live_fields_at_0462b0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),252)=input_1;
}

// File 0x046ed0, text +0x046d50.
extern "C" void field_ro_write_live_fields_at_046ed0(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),300)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),316)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),304)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),264)=input_3;
}

// File 0x046ee4, text +0x046d64.
extern "C" void field_ro_write_live_fields_at_046ee4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),308)=input_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),312)=static_cast<uint8_t>(input_2);
}

// File 0x048f2c, text +0x048dac.
extern "C" void field_ro_write_live_fields_at_048f2c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),68)=static_cast<uint8_t>(input_3);
}

// File 0x048f50, text +0x048dd0.
extern "C" void field_ro_write_live_fields_at_048f50(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),68)=static_cast<uint8_t>(input_2);
}

// File 0x04be6c, text +0x04bcec.
extern "C" void field_ro_write_live_fields_at_04be6c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_1;
}

// File 0x04be78, text +0x04bcf8.
extern "C" void field_ro_write_live_fields_at_04be78(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),32)=component_0;
}

// File 0x04be84, text +0x04bd04.
extern "C" void field_ro_write_live_fields_at_04be84(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
}

// File 0x04cec8, text +0x04cd48.
extern "C" void field_ro_write_live_fields_at_04cec8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),32)=input_2;
}

// File 0x04d0d4, text +0x04cf54.
extern "C" void field_ro_write_live_fields_at_04d0d4(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float, float, float, float, float component_10)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_10;
}

// File 0x04d0e0, text +0x04cf60.
extern "C" void field_ro_write_live_fields_at_04d0e0(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),40)=component_6;
}

// File 0x04d100, text +0x04cf80.
extern "C" void field_ro_write_live_fields_at_04d100(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),48)=component_7;
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),32)=input_3;
}

// File 0x04d1a4, text +0x04d024.
extern "C" void field_ro_write_live_fields_at_04d1a4(uintptr_t, uintptr_t input_1, float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),16)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_1),20)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_1),24)=component_0;
}

// File 0x04d5e4, text +0x04d464.
extern "C" void field_ro_write_live_fields_at_04d5e4(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),48)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_1;
}

// File 0x04d830, text +0x04d6b0.
extern "C" void field_ro_write_live_fields_at_04d830(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),44)=input_1;
}

// File 0x04f004, text +0x04ee84.
extern "C" void field_ro_write_live_fields_at_04f004(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),772)=component_0;
}

// File 0x04ff2c, text +0x04fdac.
extern "C" void field_ro_write_live_fields_at_04ff2c(uintptr_t input_0, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_0;
}

// File 0x04ffc4, text +0x04fe44.
extern "C" void field_ro_write_live_fields_at_04ffc4(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float, float, float, float, float, float, float component_12)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_12;
}

// File 0x04ffd8, text +0x04fe58.
extern "C" void field_ro_write_live_fields_at_04ffd8(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float, float, float, float, float, float, float component_12)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),16)=component_12;
}

// File 0x04ffe4, text +0x04fe64.
extern "C" void field_ro_write_live_fields_at_04ffe4(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float component_6, float, float, float, float, float, float component_12)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),32)=component_12;
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_6;
}

// File 0x050000, text +0x04fe80.
extern "C" void field_ro_write_live_fields_at_050000(uintptr_t, uintptr_t input_1, float, float, float, float, float, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),20)=component_5;
}

// File 0x05000c, text +0x04fe8c.
extern "C" void field_ro_write_live_fields_at_05000c(uintptr_t, uintptr_t input_1, float, float, float, float, float, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),36)=component_5;
}

// File 0x050018, text +0x04fe98.
extern "C" void field_ro_write_live_fields_at_050018(uintptr_t, uintptr_t input_1, float, float, float, float, float, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),8)=component_5;
}

// File 0x050028, text +0x04fea8.
extern "C" void field_ro_write_live_fields_at_050028(uintptr_t input_0, uintptr_t, uintptr_t input_2, float, float, float, float component_3, float, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_2),8)=component_3;
}

// File 0x050048, text +0x04fec8.
extern "C" void field_ro_write_live_fields_at_050048(uintptr_t, uintptr_t input_1, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_2;
}

// File 0x050054, text +0x04fed4.
extern "C" void field_ro_write_live_fields_at_050054(uintptr_t, uintptr_t input_1, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_2;
}

// File 0x050060, text +0x04fee0.
extern "C" void field_ro_write_live_fields_at_050060(uintptr_t, uintptr_t input_1, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),8)=component_2;
}

// File 0x05006c, text +0x04feec.
extern "C" void field_ro_write_live_fields_at_05006c(uintptr_t, uintptr_t input_1, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),12)=component_2;
}

// File 0x05009c, text +0x04ff1c.
extern "C" void field_ro_write_live_fields_at_05009c(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_2;
}

// File 0x0500a8, text +0x04ff28.
extern "C" void field_ro_write_live_fields_at_0500a8(uintptr_t, uintptr_t, uintptr_t input_2, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),0)=component_2;
}

// File 0x0500b4, text +0x04ff34.
extern "C" void field_ro_write_live_fields_at_0500b4(uintptr_t, uintptr_t, uintptr_t input_2, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),4)=component_2;
}

// File 0x0500c0, text +0x04ff40.
extern "C" void field_ro_write_live_fields_at_0500c0(uintptr_t, uintptr_t, uintptr_t input_2, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),8)=component_2;
}

// File 0x0500d8, text +0x04ff58.
extern "C" void field_ro_write_live_fields_at_0500d8(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_0;
}

// File 0x050ac8, text +0x050948.
extern "C" void field_ro_write_live_fields_at_050ac8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),48)=input_0;
}

// File 0x050d30, text +0x050bb0.
extern "C" void field_ro_write_live_fields_at_050d30(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_1;
}

// File 0x050f9c, text +0x050e1c.
extern "C" void field_ro_write_live_fields_at_050f9c(uintptr_t input_0, float, float, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_4;
}

// File 0x054350, text +0x0541d0.
extern "C" void field_ro_write_live_fields_at_054350(uintptr_t input_0, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),0)=static_cast<uint8_t>(input_2);
}

// File 0x05436c, text +0x0541ec.
extern "C" void field_ro_write_live_fields_at_05436c(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_1;
}

// File 0x054894, text +0x054714.
extern "C" void field_ro_write_live_fields_at_054894(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),0)=static_cast<uint8_t>(input_2);
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
}

// File 0x0554f8, text +0x055378.
extern "C" void field_ro_write_live_fields_at_0554f8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),0)=input_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),0)=input_1;
}

// File 0x056520, text +0x0563a0.
extern "C" void field_ro_write_live_fields_at_056520(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=input_0;
}

// File 0x056538, text +0x0563b8.
extern "C" void field_ro_write_live_fields_at_056538(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),8)=input_0;
}

// File 0x056f58, text +0x056dd8.
extern "C" void field_ro_write_live_fields_at_056f58(uintptr_t input_0, float, float, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),472)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),476)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_0),480)=component_4;
    field<volatile float>(reinterpret_cast<void *>(input_0),484)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),488)=component_6;
    field<volatile float>(reinterpret_cast<void *>(input_0),508)=component_7;
}

// File 0x056fcc, text +0x056e4c.
extern "C" void field_ro_write_live_fields_at_056fcc(uintptr_t input_0, float component_0, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),540)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),544)=component_0;
}

// File 0x05775c, text +0x0575dc.
extern "C" void field_ro_write_live_fields_at_05775c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),256)=input_1;
}

// File 0x058034, text +0x057eb4.
extern "C" void field_ro_write_live_fields_at_058034(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),256)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),260)=input_1;
}

// File 0x058788, text +0x058608.
extern "C" void field_ro_write_live_fields_at_058788(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_2;
}

// File 0x0587a8, text +0x058628.
extern "C" void field_ro_write_live_fields_at_0587a8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_2;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),44)=static_cast<uint8_t>(input_2);
}

// File 0x0587e8, text +0x058668.
extern "C" void field_ro_write_live_fields_at_0587e8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),40)=static_cast<uint8_t>(input_2);
}

// File 0x058968, text +0x0587e8.
extern "C" void field_ro_write_live_fields_at_058968(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_1;
}

// File 0x058a04, text +0x058884.
extern "C" void field_ro_write_live_fields_at_058a04(uintptr_t input_0, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_3;
}

// File 0x058b54, text +0x0589d4.
extern "C" void field_ro_write_live_fields_at_058b54(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),304)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),308)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),264)=input_2;
}

// File 0x05a1d4, text +0x05a054.
extern "C" void field_ro_write_live_fields_at_05a1d4(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),136)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
}

// File 0x05a1e8, text +0x05a068.
extern "C" void field_ro_write_live_fields_at_05a1e8(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),140)=static_cast<uint8_t>(input_1);
}

// File 0x05a484, text +0x05a304.
extern "C" void field_ro_write_live_fields_at_05a484(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),64)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),56)=component_1;
}

// File 0x05a4d0, text +0x05a350.
extern "C" void field_ro_write_live_fields_at_05a4d0(uintptr_t, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_0;
}

// File 0x05a4e4, text +0x05a364.
extern "C" void field_ro_write_live_fields_at_05a4e4(uintptr_t, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_2),0)=component_0;
}

// File 0x05a4ec, text +0x05a36c.
extern "C" void field_ro_write_live_fields_at_05a4ec(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),4)=input_0;
}

// File 0x05b634, text +0x05b4b4.
extern "C" void field_ro_write_live_fields_at_05b634(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),32)=input_0;
}

// File 0x05b8a8, text +0x05b728.
extern "C" void field_ro_write_live_fields_at_05b8a8(uintptr_t input_0, float, float component_1, float, float, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_4;
}

// File 0x05be70, text +0x05bcf0.
extern "C" void field_ro_write_live_fields_at_05be70(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),508)=static_cast<uint8_t>(input_1);
}

// File 0x05bea8, text +0x05bd28.
extern "C" void field_ro_write_live_fields_at_05bea8(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),48)=component_0;
}

// File 0x05beb8, text +0x05bd38.
extern "C" void field_ro_write_live_fields_at_05beb8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),28)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),44)=static_cast<uint8_t>(input_2);
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_3;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),20)=static_cast<uint8_t>(input_1);
}

// File 0x05bf24, text +0x05bda4.
extern "C" void field_ro_write_live_fields_at_05bf24(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),48)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
}

// File 0x05bf30, text +0x05bdb0.
extern "C" void field_ro_write_live_fields_at_05bf30(uintptr_t input_0, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_2;
}

// File 0x05bf38, text +0x05bdb8.
extern "C" void field_ro_write_live_fields_at_05bf38(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3, float component_0, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),28)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),44)=static_cast<uint8_t>(input_2);
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),32)=input_3;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),20)=static_cast<uint8_t>(input_1);
}

// File 0x05d85c, text +0x05d6dc.
extern "C" void field_ro_write_live_fields_at_05d85c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),56)=input_3;
}

// File 0x05daa0, text +0x05d920.
extern "C" void field_ro_write_live_fields_at_05daa0(uintptr_t input_0, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_3;
}

// File 0x05db3c, text +0x05d9bc.
extern "C" void field_ro_write_live_fields_at_05db3c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),12)=static_cast<uint8_t>(input_1);
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),14)=static_cast<uint16_t>(input_2);
}

// File 0x05dba4, text +0x05da24.
extern "C" void field_ro_write_live_fields_at_05dba4(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_2);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),5)=static_cast<uint8_t>(input_3);
}

// File 0x05dbb8, text +0x05da38.
extern "C" void field_ro_write_live_fields_at_05dbb8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),12)=static_cast<uint8_t>(input_2);
}

// File 0x05dbe8, text +0x05da68.
extern "C" void field_ro_write_live_fields_at_05dbe8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),48)=static_cast<uint8_t>(input_3);
}

// File 0x060f5c, text +0x060ddc.
extern "C" void field_ro_write_live_fields_at_060f5c(uintptr_t input_0, float component_0, float component_1, float, float, float, float, float, float, float, float, float component_10)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_10;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x06274c, text +0x0625cc.
extern "C" void field_ro_write_live_fields_at_06274c(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_3;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),72)=input_1;
}

// File 0x063370, text +0x0631f0.
extern "C" void field_ro_write_live_fields_at_063370(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_3;
}

// File 0x063870, text +0x0636f0.
extern "C" void field_ro_write_live_fields_at_063870(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),4)=static_cast<uint8_t>(input_2);
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_1;
}

// File 0x064050, text +0x063ed0.
extern "C" void field_ro_write_live_fields_at_064050(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),604)=input_3;
}

// File 0x064058, text +0x063ed8.
extern "C" void field_ro_write_live_fields_at_064058(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),616)=input_3;
}

// File 0x064084, text +0x063f04.
extern "C" void field_ro_write_live_fields_at_064084(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),620)=input_3;
}

// File 0x06408c, text +0x063f0c.
extern "C" void field_ro_write_live_fields_at_06408c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),632)=input_3;
}

// File 0x064100, text +0x063f80.
extern "C" void field_ro_write_live_fields_at_064100(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_2;
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),8)=static_cast<uint16_t>(input_1);
}

// File 0x064778, text +0x0645f8.
extern "C" void field_ro_write_live_fields_at_064778(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),12)=input_1;
}

// File 0x066588, text +0x066408.
extern "C" void field_ro_write_live_fields_at_066588(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),100)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),132)=input_2;
}

// File 0x066df8, text +0x066c78.
extern "C" void field_ro_write_live_fields_at_066df8(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),228)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),224)=component_0;
}

// File 0x067018, text +0x066e98.
extern "C" void field_ro_write_live_fields_at_067018(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),8)=component_6;
}

// File 0x067030, text +0x066eb0.
extern "C" void field_ro_write_live_fields_at_067030(uintptr_t input_0, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_7;
}

// File 0x067044, text +0x066ec4.
extern "C" void field_ro_write_live_fields_at_067044(uintptr_t input_0, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),56)=component_7;
}

// File 0x067050, text +0x066ed0.
extern "C" void field_ro_write_live_fields_at_067050(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),12)=component_3;
}

// File 0x06706c, text +0x066eec.
extern "C" void field_ro_write_live_fields_at_06706c(uintptr_t input_0, float, float, float, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_3;
}

// File 0x067074, text +0x066ef4.
extern "C" void field_ro_write_live_fields_at_067074(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),60)=component_0;
}

// File 0x0670c0, text +0x066f40.
extern "C" void field_ro_write_live_fields_at_0670c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),4)=component_1;
}

// File 0x0670cc, text +0x066f4c.
extern "C" void field_ro_write_live_fields_at_0670cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),8)=component_1;
}

// File 0x0670d8, text +0x066f58.
extern "C" void field_ro_write_live_fields_at_0670d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),12)=component_1;
}

// File 0x0670e4, text +0x066f64.
extern "C" void field_ro_write_live_fields_at_0670e4(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),32)=component_1;
}

// File 0x0670f0, text +0x066f70.
extern "C" void field_ro_write_live_fields_at_0670f0(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_1;
}

// File 0x0670fc, text +0x066f7c.
extern "C" void field_ro_write_live_fields_at_0670fc(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_1;
}

// File 0x067108, text +0x066f88.
extern "C" void field_ro_write_live_fields_at_067108(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),44)=component_1;
}

// File 0x067dbc, text +0x067c3c.
extern "C" void field_ro_write_live_fields_at_067dbc(uintptr_t input_0, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),204)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),208)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),212)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),216)=component_0;
}

// File 0x067fb4, text +0x067e34.
extern "C" void field_ro_write_live_fields_at_067fb4(uintptr_t input_0, float, float, float component_2, float component_3)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_2;
}

// File 0x068814, text +0x068694.
extern "C" void field_ro_write_live_fields_at_068814(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),0)=input_0;
}

// File 0x06b6b0, text +0x06b530.
extern "C" void field_ro_write_live_fields_at_06b6b0(uintptr_t input_0, float component_0, float, float component_2, float, float, float component_5, float component_6, float component_7, float component_8, float, float component_10)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_10;
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_8;
    field<volatile float>(reinterpret_cast<void *>(input_0),32)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_7;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_6;
}

// File 0x06d31c, text +0x06d19c.
extern "C" void field_ro_write_live_fields_at_06d31c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_1;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_1;
}

// File 0x06dc3c, text +0x06dabc.
extern "C" void field_ro_write_live_fields_at_06dc3c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),40)=input_3;
}

// File 0x06df90, text +0x06de10.
extern "C" void field_ro_write_live_fields_at_06df90(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),36)=input_3;
}

// File 0x06eab0, text +0x06e930.
extern "C" void field_ro_write_live_fields_at_06eab0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),284)=static_cast<uint8_t>(input_1);
}

// File 0x06ed80, text +0x06ec00.
extern "C" void field_ro_write_live_fields_at_06ed80(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),4)=input_3;
}

// File 0x070750, text +0x0705d0.
extern "C" void field_ro_write_live_fields_at_070750(uintptr_t input_0, float, float, float, float, float, float, float, float, float, float, float, float component_11)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_11;
}

// File 0x0707c0, text +0x070640.
extern "C" void field_ro_write_live_fields_at_0707c0(uintptr_t input_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_14;
}

// File 0x070824, text +0x0706a4.
extern "C" void field_ro_write_live_fields_at_070824(uintptr_t input_0, float component_0, float component_1, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
}

// File 0x070ca0, text +0x070b20.
extern "C" void field_ro_write_live_fields_at_070ca0(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_3;
}

// File 0x0737f0, text +0x073670.
extern "C" void field_ro_write_live_fields_at_0737f0(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_3;
}

// File 0x075478, text +0x0752f8.
extern "C" void field_ro_write_live_fields_at_075478(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),0)=input_1;
}

// File 0x075a40, text +0x0758c0.
extern "C" void field_ro_write_live_fields_at_075a40(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),8)=input_0;
}

// File 0x075a48, text +0x0758c8.
extern "C" void field_ro_write_live_fields_at_075a48(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),12)=input_0;
}

// File 0x078728, text +0x0785a8.
extern "C" void field_ro_write_live_fields_at_078728(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_1),0)=static_cast<uint8_t>(input_0);
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),8)=input_0;
}

// File 0x078810, text +0x078690.
extern "C" void field_ro_write_live_fields_at_078810(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),20)=input_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
}

// File 0x078b50, text +0x0789d0.
extern "C" void field_ro_write_live_fields_at_078b50(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_2),0)=static_cast<uint8_t>(input_3);
}

// File 0x078ce4, text +0x078b64.
extern "C" void field_ro_write_live_fields_at_078ce4(uintptr_t input_0, uintptr_t input_1, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),4)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),0)=static_cast<uint8_t>(input_1);
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),8)=input_1;
}

// File 0x0794b0, text +0x079330.
extern "C" void field_ro_write_live_fields_at_0794b0(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),184)=input_1;
}

// File 0x07b270, text +0x07b0f0.
extern "C" void field_ro_write_live_fields_at_07b270(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),72)=static_cast<uint16_t>(input_1);
}

// File 0x07d588, text +0x07d408.
extern "C" void field_ro_write_live_fields_at_07d588(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),46)=static_cast<uint8_t>(input_1);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),47)=static_cast<uint8_t>(input_2);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),48)=static_cast<uint8_t>(input_2);
}

// File 0x07d740, text +0x07d5c0.
extern "C" void field_ro_write_live_fields_at_07d740(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),85)=static_cast<uint8_t>(input_1);
}

// File 0x07dccc, text +0x07db4c.
extern "C" void field_ro_write_live_fields_at_07dccc(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),0)=static_cast<uint16_t>(input_1);
}

// File 0x07dcd4, text +0x07db54.
extern "C" void field_ro_write_live_fields_at_07dcd4(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),2)=static_cast<uint16_t>(input_1);
}

// File 0x07e08c, text +0x07df0c.
extern "C" void field_ro_write_live_fields_at_07e08c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(input_0),124)=static_cast<uint16_t>(input_1);
}

// File 0x07e148, text +0x07dfc8.
extern "C" void field_ro_write_live_fields_at_07e148(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),38)=static_cast<uint8_t>(input_2);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),39)=static_cast<uint8_t>(input_2);
}

// File 0x07e3f0, text +0x07e270.
extern "C" void field_ro_write_live_fields_at_07e3f0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),36)=static_cast<uint8_t>(input_2);
}

// File 0x07e4dc, text +0x07e35c.
extern "C" void field_ro_write_live_fields_at_07e4dc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),48)=input_3;
}

// File 0x07e4e4, text +0x07e364.
extern "C" void field_ro_write_live_fields_at_07e4e4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),52)=input_3;
}

// File 0x07e6ac, text +0x07e52c.
extern "C" void field_ro_write_live_fields_at_07e6ac(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),320)=input_0;
}

// File 0x07eaf4, text +0x07e974.
extern "C" void field_ro_write_live_fields_at_07eaf4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),188)=input_2;
}

// File 0x083e30, text +0x083cb0.
extern "C" void field_ro_write_live_fields_at_083e30(uintptr_t input_0, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_1;
}

// File 0x083e94, text +0x083d14.
extern "C" void field_ro_write_live_fields_at_083e94(uintptr_t input_0, float component_0, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),16)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_0),20)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),24)=component_0;
}

// File 0x083eac, text +0x083d2c.
extern "C" void field_ro_write_live_fields_at_083eac(uintptr_t input_0, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_0),36)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),40)=component_0;
}

// File 0x086464, text +0x0862e4.
extern "C" void field_ro_write_live_fields_at_086464(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),0)=input_3;
}

// File 0x086478, text +0x0862f8.
extern "C" void field_ro_write_live_fields_at_086478(uintptr_t, uintptr_t input_1, float, float component_1)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),56)=component_1;
}

// File 0x086480, text +0x086300.
extern "C" void field_ro_write_live_fields_at_086480(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),60)=input_0;
}

// File 0x086488, text +0x086308.
extern "C" void field_ro_write_live_fields_at_086488(uintptr_t, uintptr_t input_1, float component_0, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),52)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_1),28)=component_0;
}

// File 0x086494, text +0x086314.
extern "C" void field_ro_write_live_fields_at_086494(uintptr_t, uintptr_t input_1, float component_0, float, float, float component_3, float component_4)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),32)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_1),36)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),40)=component_4;
    field<volatile float>(reinterpret_cast<void *>(input_1),44)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),48)=component_0;
}

// File 0x086958, text +0x0867d8.
extern "C" void field_ro_write_live_fields_at_086958(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_3),4)=component_6;
    field<volatile float>(reinterpret_cast<void *>(input_3),8)=component_1;
}

// File 0x086bdc, text +0x086a5c.
extern "C" void field_ro_write_live_fields_at_086bdc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3, float component_0)
{
    field<volatile float>(reinterpret_cast<void *>(input_3),8)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_3),12)=component_0;
    field<volatile unsigned>(reinterpret_cast<void *>(input_3),16)=input_0;
}

// File 0x087b3c, text +0x0879bc.
extern "C" void field_ro_write_live_fields_at_087b3c(uintptr_t, uintptr_t input_1, float component_0, float, float component_2, float, float component_4, float component_5)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_5;
    field<volatile float>(reinterpret_cast<void *>(input_1),8)=component_2;
    field<volatile float>(reinterpret_cast<void *>(input_1),12)=component_4;
}

// File 0x087b54, text +0x0879d4.
extern "C" void field_ro_write_live_fields_at_087b54(uintptr_t, uintptr_t input_1, float, float component_1, float, float component_3, float, float, float component_6, float component_7)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),0)=component_1;
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_3;
    field<volatile float>(reinterpret_cast<void *>(input_1),8)=component_7;
    field<volatile float>(reinterpret_cast<void *>(input_1),12)=component_6;
}

// File 0x089f4c, text +0x089dcc.
extern "C" void field_ro_write_live_fields_at_089f4c(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),268)=static_cast<uint8_t>(input_1);
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),76)=input_1;
}

// File 0x08ae60, text +0x08ace0.
extern "C" void field_ro_write_live_fields_at_08ae60(uintptr_t, uintptr_t input_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_13, float component_14, float component_15)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),4)=component_15;
    field<volatile float>(reinterpret_cast<void *>(input_1),8)=component_14;
    field<volatile float>(reinterpret_cast<void *>(input_1),12)=component_13;
}

// File 0x08ae70, text +0x08acf0.
extern "C" void field_ro_write_live_fields_at_08ae70(uintptr_t, uintptr_t input_1, float component_0, float, float, float, float, float, float, float, float, float, float component_10, float component_11, float component_12)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),44)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_1),16)=component_12;
    field<volatile float>(reinterpret_cast<void *>(input_1),20)=component_11;
    field<volatile float>(reinterpret_cast<void *>(input_1),24)=component_10;
}

// File 0x08ae8c, text +0x08ad0c.
extern "C" void field_ro_write_live_fields_at_08ae8c(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3, float, float, float, float, float, float, float, float, float, float, float, float component_11)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),48)=component_11;
    field<volatile unsigned>(reinterpret_cast<void *>(input_2),32)=input_3;
}

// File 0x08af30, text +0x08adb0.
extern "C" void field_ro_write_live_fields_at_08af30(uintptr_t, uintptr_t input_1, float, float, float component_2)
{
    field<volatile float>(reinterpret_cast<void *>(input_1),16)=component_2;
}

// File 0x08c614, text +0x08c494.
extern "C" void field_ro_write_live_fields_at_08c614(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),224)=input_1;
}

// File 0x08e684, text +0x08e504.
extern "C" void field_ro_write_live_fields_at_08e684(uintptr_t input_0, uintptr_t input_1)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_1),224)=input_0;
}

// File 0x0ca100, text +0x0c9f80.
extern "C" void field_ro_write_live_fields_at_0ca100(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),24)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),16)=input_3;
}

// File 0x0ca10c, text +0x0c9f8c.
extern "C" void field_ro_write_live_fields_at_0ca10c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),28)=static_cast<uint8_t>(input_2);
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),32)=static_cast<uint8_t>(input_2);
}

// File 0x0ca178, text +0x0c9ff8.
extern "C" void field_ro_write_live_fields_at_0ca178(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),12)=input_2;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),16)=static_cast<uint8_t>(input_2);
}

// File 0x0ca190, text +0x0ca010.
extern "C" void field_ro_write_live_fields_at_0ca190(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),32)=static_cast<uint8_t>(input_2);
}

// File 0x0ca1a8, text +0x0ca028.
extern "C" void field_ro_write_live_fields_at_0ca1a8(uintptr_t input_0, uintptr_t, uintptr_t input_2, float component_0)
{
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),0)=input_2;
    field<volatile unsigned>(reinterpret_cast<void *>(input_0),4)=input_2;
    field<volatile float>(reinterpret_cast<void *>(input_0),8)=component_0;
    field<volatile float>(reinterpret_cast<void *>(input_0),12)=component_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(input_0),16)=static_cast<uint8_t>(input_2);
}
#endif
