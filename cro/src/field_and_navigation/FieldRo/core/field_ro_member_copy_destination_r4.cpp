#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *destination;

// File 0x01c980, text +0x01c800.
extern "C" void field_ro_copy_member_fields_at_01c980(unsigned,const void *source)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
}

// File 0x01dbd8, text +0x01da58.
extern "C" unsigned field_ro_copy_member_fields_at_01dbd8_value(unsigned,unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,232)=value;
    return value;
}

// File 0x01dc28, text +0x01daa8.
extern "C" void field_ro_copy_member_fields_at_01dc28(unsigned,const void *source)
{
    field<volatile uint16_t>(destination,116)=field<volatile uint16_t>(source,118);
}

// File 0x01ee6c, text +0x01ecec.
extern "C" void field_ro_copy_member_fields_at_01ee6c(unsigned,const void *source)
{
    field<volatile unsigned>(destination,864)=field<volatile unsigned>(source,12);
}

// File 0x022798, text +0x022618.
extern "C" uint16_t field_ro_copy_member_fields_at_022798_value(const void *source)
{
    uint16_t value=field<volatile uint16_t>(source,124);
    field<volatile uint16_t>(destination,24)=value;
    return value;
}

// File 0x025ffc, text +0x025e7c.
extern "C" unsigned field_ro_copy_member_fields_at_025ffc_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,32)=value;
    return value;
}

// File 0x026008, text +0x025e88.
extern "C" unsigned field_ro_copy_member_fields_at_026008_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,36)=value;
    return value;
}

// File 0x026014, text +0x025e94.
extern "C" unsigned field_ro_copy_member_fields_at_026014_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,40)=value;
    return value;
}

// File 0x02601c, text +0x025e9c.
extern "C" void field_ro_copy_member_fields_at_02601c(unsigned,const void *source)
{
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,16);
}

// File 0x02a988, text +0x02a808.
extern "C" void field_ro_copy_member_fields_at_02a988(const void *source)
{
    field<volatile unsigned>(destination,212)=field<volatile unsigned>(source,0);
}

// File 0x02dd74, text +0x02dbf4.
extern "C" void field_ro_copy_member_fields_at_02dd74(unsigned,const void *source)
{
    field<volatile unsigned>(destination,208)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,216)=field<volatile unsigned>(source,8);
}

// File 0x02ddc4, text +0x02dc44.
extern "C" unsigned field_ro_copy_member_fields_at_02ddc4_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,48)=value;
    return value;
}

// File 0x02f8b4, text +0x02f734.
extern "C" unsigned field_ro_copy_member_fields_at_02f8b4_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,192);
    field<volatile unsigned>(destination,168)=value;
    return value;
}

// File 0x02f8e8, text +0x02f768.
extern "C" void field_ro_copy_member_fields_at_02f8e8(const void *source)
{
    field<volatile float>(destination,184)=field<volatile float>(source,64);
}

// File 0x030308, text +0x030188.
extern "C" void field_ro_copy_member_fields_at_030308(unsigned,const void *source)
{
    field<volatile unsigned>(destination,208)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,216)=field<volatile unsigned>(source,8);
}

// File 0x030b64, text +0x0309e4.
extern "C" void field_ro_copy_member_fields_at_030b64(unsigned,const void *source)
{
    field<volatile unsigned>(destination,208)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,212)=field<volatile unsigned>(source,4);
}

// File 0x031160, text +0x030fe0.
extern "C" void field_ro_copy_member_fields_at_031160(unsigned,const void *source)
{
    field<volatile unsigned>(destination,228)=field<volatile unsigned>(source,92);
}

// File 0x031994, text +0x031814.
extern "C" unsigned field_ro_copy_member_fields_at_031994_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,192);
    field<volatile unsigned>(destination,172)=value;
    return value;
}

// File 0x031dac, text +0x031c2c.
extern "C" void field_ro_copy_member_fields_at_031dac(unsigned,const void *source)
{
    field<volatile unsigned>(destination,84)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,80)=field<volatile unsigned>(source,28);
}

// File 0x031fc8, text +0x031e48.
extern "C" void field_ro_copy_member_fields_at_031fc8(unsigned,const void *source)
{
    field<volatile unsigned>(destination,80)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,100)=field<volatile unsigned>(source,4);
}

// File 0x034d64, text +0x034be4.
extern "C" void field_ro_copy_member_fields_at_034d64(unsigned,const void *source)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile float>(destination,8)=field<volatile float>(source,8);
}

// File 0x034ef4, text +0x034d74.
extern "C" void field_ro_copy_member_fields_at_034ef4(unsigned,const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile float>(destination,8)=field<volatile float>(source,8);
}

// File 0x035494, text +0x035314.
extern "C" unsigned field_ro_copy_member_fields_at_035494_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x03803c, text +0x037ebc.
extern "C" unsigned field_ro_copy_member_fields_at_03803c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,8)=value;
    return value;
}

// File 0x0384d0, text +0x038350.
extern "C" unsigned field_ro_copy_member_fields_at_0384d0_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,176)=value;
    return value;
}

// File 0x03a514, text +0x03a394.
extern "C" void field_ro_copy_member_fields_at_03a514(unsigned,const void *source)
{
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,8);
}

// File 0x03e3dc, text +0x03e25c.
extern "C" void field_ro_copy_member_fields_at_03e3dc(unsigned,const void *source)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,8);
}

// File 0x03e540, text +0x03e3c0.
extern "C" void field_ro_copy_member_fields_at_03e540(unsigned,const void *source)
{
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,8);
}

// File 0x040bfc, text +0x040a7c.
extern "C" void field_ro_copy_member_fields_at_040bfc(unsigned,const void *source)
{
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,20);
}

// File 0x041fcc, text +0x041e4c.
extern "C" unsigned field_ro_copy_member_fields_at_041fcc_value(unsigned,const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,252)=value;
    return value;
}

// File 0x048a2c, text +0x0488ac.
extern "C" void field_ro_copy_member_fields_at_048a2c(unsigned,const void *source)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,12);
}

// File 0x04f78c, text +0x04f60c.
extern "C" unsigned field_ro_copy_member_fields_at_04f78c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,16)=value;
    return value;
}

// File 0x05cddc, text +0x05cc5c.
extern "C" void field_ro_copy_member_fields_at_05cddc(unsigned,unsigned,unsigned,const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x061e0c, text +0x061c8c.
extern "C" unsigned field_ro_copy_member_fields_at_061e0c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,48)=value;
    return value;
}

// File 0x063780, text +0x063600.
extern "C" unsigned field_ro_copy_member_fields_at_063780_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,204);
    field<volatile unsigned>(destination,12)=value;
    return value;
}

// File 0x073c04, text +0x073a84.
extern "C" unsigned field_ro_copy_member_fields_at_073c04_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,8)=value;
    return value;
}

// File 0x073d70, text +0x073bf0.
extern "C" unsigned field_ro_copy_member_fields_at_073d70_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,12)=value;
    return value;
}

// File 0x079154, text +0x078fd4.
extern "C" uint16_t field_ro_copy_member_fields_at_079154_value(const void *source)
{
    uint16_t value=field<volatile uint16_t>(source,0);
    field<volatile uint16_t>(destination,126)=value;
    return value;
}

// File 0x079550, text +0x0793d0.
extern "C" unsigned field_ro_copy_member_fields_at_079550_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,284)=value;
    return value;
}

// File 0x07aca8, text +0x07ab28.
extern "C" uint16_t field_ro_copy_member_fields_at_07aca8_value(const void *source)
{
    uint16_t value=field<volatile uint16_t>(source,124);
    field<volatile uint16_t>(destination,2)=value;
    return value;
}

// File 0x07affc, text +0x07ae7c.
extern "C" unsigned field_ro_copy_member_fields_at_07affc_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,124);
    field<volatile unsigned>(destination,132)=value;
    return value;
}

// File 0x07c278, text +0x07c0f8.
extern "C" void field_ro_copy_member_fields_at_07c278(unsigned,const void *source)
{
    field<volatile unsigned>(destination,116)=field<volatile unsigned>(source,76);
}

// File 0x07c284, text +0x07c104.
extern "C" unsigned field_ro_copy_member_fields_at_07c284_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,80);
    field<volatile unsigned>(destination,120)=value;
    return value;
}

// File 0x07c4a8, text +0x07c328.
extern "C" void field_ro_copy_member_fields_at_07c4a8(const void *source)
{
    field<volatile unsigned>(destination,156)=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,160)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,164)=field<volatile unsigned>(source,60);
    field<volatile unsigned>(destination,168)=field<volatile unsigned>(source,84);
    field<volatile unsigned>(destination,172)=field<volatile unsigned>(source,108);
}

// File 0x07c6fc, text +0x07c57c.
extern "C" unsigned field_ro_copy_member_fields_at_07c6fc_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,128);
    field<volatile unsigned>(destination,232)=value;
    return value;
}

// File 0x07c774, text +0x07c5f4.
extern "C" unsigned field_ro_copy_member_fields_at_07c774_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,60);
    field<volatile unsigned>(destination,236)=value;
    return value;
}

// File 0x07c88c, text +0x07c70c.
extern "C" unsigned field_ro_copy_member_fields_at_07c88c_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,144);
    field<volatile unsigned>(destination,180)=value;
    return value;
}

// File 0x082e34, text +0x082cb4.
extern "C" unsigned field_ro_copy_member_fields_at_082e34_value(const void *source)
{
    unsigned value=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,52)=value;
    return value;
}

// File 0x08b5e0, text +0x08b460.
extern "C" void field_ro_copy_member_fields_at_08b5e0(unsigned,const void *source)
{
    field<volatile unsigned>(destination,264)=field<volatile unsigned>(source,544);
}

// File 0x08bb60, text +0x08b9e0.
extern "C" void field_ro_copy_member_fields_at_08bb60(const void *source)
{
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,224);
}
#endif
