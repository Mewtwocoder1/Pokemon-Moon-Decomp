#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// Member copies use the source and destination bases live at the original
// placement. Typed volatile accesses retain the individual field transfers.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) const void *source;
__global_reg(1) void *destination;

// File 0x018af8, text +0x018978.
extern "C" void field_ro_copy_member_fields_at_018af8()
{
    field<volatile unsigned>(destination,0)=field<volatile unsigned>(source,0);
}

// File 0x01dea8, text +0x01dd28.
extern "C" unsigned field_ro_copy_member_fields_at_01dea8_value()
{
    unsigned value=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,76)=value;
    return value;
}

// File 0x03ffd8, text +0x03fe58.
extern "C" void field_ro_copy_member_fields_at_03ffd8()
{
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,0);
    field<volatile unsigned>(destination,48)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,52)=field<volatile unsigned>(source,8);
}

// File 0x05d418, text +0x05d298.
extern "C" void field_ro_copy_member_fields_at_05d418()
{
    field<volatile unsigned>(destination,144)=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,148)=field<volatile unsigned>(source,8);
}

// File 0x06144c, text +0x0612cc.
extern "C" void field_ro_copy_member_fields_at_06144c()
{
    field<volatile unsigned>(destination,20)=field<volatile unsigned>(source,20);
    field<volatile unsigned>(destination,24)=field<volatile unsigned>(source,24);
    field<volatile unsigned>(destination,28)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,40)=field<volatile unsigned>(source,48);
    field<volatile unsigned>(destination,44)=field<volatile unsigned>(source,52);
}

// File 0x06b0f0, text +0x06af70.
extern "C" void field_ro_copy_member_fields_at_06b0f0()
{
    field<volatile unsigned>(destination,72)=field<volatile unsigned>(source,8);
}

// File 0x071b20, text +0x0719a0.
extern "C" void field_ro_copy_member_fields_at_071b20()
{
    field<volatile unsigned>(destination,4)=field<volatile unsigned>(source,16);
    field<volatile unsigned>(destination,8)=field<volatile unsigned>(source,20);
    field<volatile uint16_t>(destination,36)=field<volatile uint16_t>(source,24);
    field<volatile unsigned>(destination,12)=field<volatile unsigned>(source,28);
    field<volatile unsigned>(destination,112)=field<volatile unsigned>(source,32);
    field<volatile unsigned>(destination,116)=field<volatile unsigned>(source,36);
    field<volatile unsigned>(destination,120)=field<volatile unsigned>(source,40);
    field<volatile unsigned>(destination,124)=field<volatile unsigned>(source,44);
}

// File 0x08ab04, text +0x08a984.
extern "C" unsigned field_ro_copy_member_fields_at_08ab04_value()
{
    unsigned value=field<volatile unsigned>(source,4);
    field<volatile unsigned>(destination,4)=value;
    return value;
}

// File 0x08e58c, text +0x08e40c.
extern "C" unsigned field_ro_copy_member_fields_at_08e58c_value()
{
    unsigned value=field<volatile unsigned>(source,224);
    field<volatile unsigned>(destination,24)=value;
    return value;
}
#endif
