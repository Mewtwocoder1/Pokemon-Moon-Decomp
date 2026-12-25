#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x0089d8, text +0x008858.
extern "C" void field_ro_copy_member_fields_at_0089d8(void *destination,const void *source)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x009274, text +0x0090f4.
extern "C" void field_ro_copy_member_fields_at_009274(unsigned,void *destination,const void *source)
{
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,8);
}

// File 0x0092c0, text +0x009140.
extern "C" void field_ro_copy_member_fields_at_0092c0(void *destination,const void *source)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x00aef8, text +0x00ad78.
extern "C" void field_ro_copy_member_fields_at_00aef8(void *destination,const void *source)
{
    field<volatile unsigned>(destination,924)=field<volatile unsigned>(source,80);
}

// File 0x00e174, text +0x00dff4.
extern "C" void field_ro_copy_member_fields_at_00e174(void *destination,const void *source)
{
    field<volatile unsigned>(destination,1116)=field<volatile unsigned>(source,0);
}

// File 0x016fd0, text +0x016e50.
extern "C" void field_ro_copy_member_fields_at_016fd0(void *destination,const void *source)
{
    field<volatile unsigned>(destination,172)=field<volatile unsigned>(source,0);
}

// File 0x0192dc, text +0x01915c.
extern "C" void field_ro_copy_member_fields_at_0192dc(unsigned,const void *source,unsigned,void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
}

// File 0x01e09c, text +0x01df1c.
extern "C" void field_ro_copy_member_fields_at_01e09c(void *destination,const void *source)
{
    field<volatile unsigned>(destination,56)=field<volatile unsigned>(source,32);
}

// File 0x01f708, text +0x01f588.
extern "C" void field_ro_copy_member_fields_at_01f708(unsigned,const void *source,void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
}

// File 0x02f930, text +0x02f7b0.
extern "C" void field_ro_copy_member_fields_at_02f930(void *destination,const void *source)
{
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,8);
    field<volatile uint16_t>(destination,40)=field<volatile uint16_t>(source,12);
    field<volatile uint16_t>(destination,42)=field<volatile uint16_t>(source,14);
}

// File 0x02f978, text +0x02f7f8.
extern "C" void field_ro_copy_member_fields_at_02f978(unsigned,const void *source,void *destination)
{
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,48);
}

// File 0x02f988, text +0x02f808.
extern "C" void field_ro_copy_member_fields_at_02f988(void *destination,const void *source)
{
    field<volatile unsigned>(destination,80)=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,84)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,88)=field<volatile unsigned>(source,60);
}

// File 0x0319e0, text +0x031860.
extern "C" void field_ro_copy_member_fields_at_0319e0(void *destination,const void *source)
{
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,4);
    field<volatile uint16_t>(destination,36)=field<volatile uint16_t>(source,8);
    field<volatile uint16_t>(destination,38)=field<volatile uint16_t>(source,10);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,16);
}

// File 0x031a14, text +0x031894.
extern "C" void field_ro_copy_member_fields_at_031a14(void *destination,const void *source)
{
    field<volatile unsigned>(destination,64)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,68)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,72)=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,76)=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,80)=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,84)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,88)=field<volatile unsigned>(source,60);
    field<volatile unsigned>(destination,92)=field<volatile unsigned>(source,64);
    field<volatile unsigned>(destination,96)=field<volatile unsigned>(source,68);
}

// File 0x03412c, text +0x033fac.
extern "C" void field_ro_copy_member_fields_at_03412c(void *destination,unsigned,const void *source)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,8);
}

// File 0x036ea0, text +0x036d20.
extern "C" void field_ro_copy_member_fields_at_036ea0(void *destination,const void *source)
{
    field<volatile float>(destination,8)=field<volatile float>(source,4);
    field<volatile float>(destination,12)=field<volatile float>(source,8);
    field<volatile float>(destination,16)=field<volatile float>(source,12);
    field<volatile float>(destination,20)=field<volatile float>(source,16);
    field<volatile float>(destination,24)=field<volatile float>(source,20);
    field<volatile float>(destination,28)=field<volatile float>(source,24);
}

// File 0x0371e0, text +0x037060.
extern "C" void field_ro_copy_member_fields_at_0371e0(void *destination,const void *source)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,8);
    field<volatile float>(destination,16)=field<volatile float>(source,12);
    field<volatile float>(destination,20)=field<volatile float>(source,16);
    field<volatile float>(destination,24)=field<volatile float>(source,20);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,24);
}

// File 0x038af0, text +0x038970.
extern "C" void field_ro_copy_member_fields_at_038af0(void *destination,const void *source)
{
    field<volatile unsigned>(destination,80)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,84)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,88)=field<volatile unsigned>(source,4);
}

// File 0x0391a8, text +0x039028.
extern "C" void field_ro_copy_member_fields_at_0391a8(void *member_owner)
{
    field<volatile unsigned>(member_owner,168)=field<volatile unsigned>(member_owner,120);
    field<volatile unsigned>(member_owner,172)=field<volatile unsigned>(member_owner,124);
    field<volatile unsigned>(member_owner,128)=field<volatile unsigned>(member_owner,164);
    field<volatile unsigned>(member_owner,132)=field<volatile unsigned>(member_owner,168);
    field<volatile unsigned>(member_owner,136)=field<volatile unsigned>(member_owner,172);
}

// File 0x054ba8, text +0x054a28.
extern "C" void field_ro_copy_member_fields_at_054ba8(void *member_owner)
{
    field<volatile uint8_t>(member_owner,8)=field<volatile uint8_t>(member_owner,9);
}

// File 0x0567b8, text +0x056638.
extern "C" void field_ro_copy_member_fields_at_0567b8(void *destination,const void *source)
{
    field<volatile unsigned>(destination,64)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,68)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,72)=field<volatile unsigned>(source,8);
}

// File 0x05a4d4, text +0x05a354.
extern "C" void field_ro_copy_member_fields_at_05a4d4(const void *source,void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x05a4e8, text +0x05a368.
extern "C" void field_ro_copy_member_fields_at_05a4e8(unsigned,const void *source,void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x05d808, text +0x05d688.
extern "C" void field_ro_copy_member_fields_at_05d808(void *destination,const void *source)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,44);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,56)=field<volatile unsigned>(source,56);
}

// File 0x06406c, text +0x063eec.
extern "C" void field_ro_copy_member_fields_at_06406c(void *destination,const void *source)
{
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,52);
}

// File 0x0648bc, text +0x06473c.
extern "C" void field_ro_copy_member_fields_at_0648bc(void *destination,unsigned,const void *source)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x067438, text +0x0672b8.
extern "C" void field_ro_copy_member_fields_at_067438(void *destination,const void *source)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,16);
}

// File 0x06dc08, text +0x06da88.
extern "C" void field_ro_copy_member_fields_at_06dc08(void *destination,const void *source)
{
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,40);
}

// File 0x070754, text +0x0705d4.
extern "C" void field_ro_copy_member_fields_at_070754(void *destination,unsigned,unsigned,const void *source)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x07e3ec, text +0x07e26c.
extern "C" void field_ro_copy_member_fields_at_07e3ec(void *destination,const void *source)
{
    field<volatile uint8_t>(destination,36)=field<volatile uint8_t>(source,0);
    field<volatile uint16_t>(destination,40)=field<volatile uint16_t>(source,4);
    field<volatile uint16_t>(destination,42)=field<volatile uint16_t>(source,6);
}

// File 0x07e42c, text +0x07e2ac.
extern "C" void field_ro_copy_member_fields_at_07e42c(void *destination,const void *source)
{
    field<volatile unsigned>(destination,72)=field<volatile unsigned>(source,36);
}
#endif
