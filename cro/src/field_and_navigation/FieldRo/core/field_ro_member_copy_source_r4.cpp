#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) const void *source;

// File 0x019c48, text +0x019ac8.
extern "C" void field_ro_copy_member_fields_at_019c48(void *destination)
{
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,192);
    field<volatile unsigned>(destination,56)=field<volatile unsigned>(source,196);
}

// File 0x01b340, text +0x01b1c0.
extern "C" void field_ro_copy_member_fields_at_01b340(void *destination)
{
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,200);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,204);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,208);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,212);
}

// File 0x030500, text +0x030380.
extern "C" void field_ro_copy_member_fields_at_030500(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,240);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,244);
}

// File 0x030d0c, text +0x030b8c.
extern "C" void field_ro_copy_member_fields_at_030d0c(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,224);
}

// File 0x0397d0, text +0x039650.
extern "C" void field_ro_copy_member_fields_at_0397d0(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,120);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,124);
}

// File 0x03cab8, text +0x03c938.
extern "C" void field_ro_copy_member_fields_at_03cab8(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,24);
}

// File 0x03faac, text +0x03f92c.
extern "C" void field_ro_copy_member_fields_at_03faac(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,52);
}

// File 0x03fac4, text +0x03f944.
extern "C" void field_ro_copy_member_fields_at_03fac4(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,60);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,64);
}

// File 0x040010, text +0x03fe90.
extern "C" void field_ro_copy_member_fields_at_040010(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,52);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,60);
}

// File 0x048430, text +0x0482b0.
extern "C" void field_ro_copy_member_fields_at_048430(void *destination)
{
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,56);
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,60);
}

// File 0x04ce88, text +0x04cd08.
extern "C" void field_ro_copy_member_fields_at_04ce88(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
}

// File 0x04cea8, text +0x04cd28.
extern "C" void field_ro_copy_member_fields_at_04cea8(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,28);
}

// File 0x04cecc, text +0x04cd4c.
extern "C" void field_ro_copy_member_fields_at_04cecc(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,44);
}

// File 0x04cf14, text +0x04cd94.
extern "C" void field_ro_copy_member_fields_at_04cf14(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
}

// File 0x04cf58, text +0x04cdd8.
extern "C" void field_ro_copy_member_fields_at_04cf58(void *destination)
{
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,44);
}

// File 0x0646f4, text +0x064574.
extern "C" void field_ro_copy_member_fields_at_0646f4(unsigned,void *destination)
{
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
}

// File 0x066248, text +0x0660c8.
extern "C" void field_ro_copy_member_fields_at_066248(void *destination)
{
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
}

// File 0x0695e4, text +0x069464.
extern "C" void field_ro_copy_member_fields_at_0695e4(void *destination)
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
    field<volatile unsigned>(destination,16)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,32)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,36)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,44);
}

// File 0x06b7dc, text +0x06b65c.
extern "C" void field_ro_copy_member_fields_at_06b7dc(void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x06db80, text +0x06da00.
extern "C" void field_ro_copy_member_fields_at_06db80(void *destination)
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,8);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,12);
}
#endif
