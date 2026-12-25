#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x002eb0, text +0x002d30.
extern "C" void field_ro_update_member_at_002eb0(void *destination)
{
    field<volatile unsigned>(destination,4)=0u;
}

// File 0x006184, text +0x006004.
extern "C" void field_ro_update_member_at_006184(void *destination)
{
    field<volatile uint8_t>(destination,236)=0u;
}

// File 0x006870, text +0x0066f0.
extern "C" void field_ro_update_member_at_006870(unsigned,void *destination)
{
    field<volatile uint8_t>(destination,0)=1u;
}

// File 0x01045c, text +0x0102dc.
extern "C" void field_ro_update_member_at_01045c(void *destination)
{
    field<volatile unsigned>(destination,28)=0u;
}

// File 0x011480, text +0x011300.
extern "C" void field_ro_update_member_at_011480(void *destination)
{
    field<volatile unsigned>(destination,32)=static_cast<unsigned>(-1);
}

// File 0x0171a0, text +0x017020.
extern "C" void field_ro_update_member_at_0171a0(void *destination)
{
    field<volatile unsigned>(destination,36)=0u;
}

// File 0x018f74, text +0x018df4.
extern "C" void field_ro_update_member_at_018f74(unsigned,void *destination)
{
    field<volatile unsigned>(destination,0)=0u;
}

// File 0x01c898, text +0x01c718.
extern "C" void field_ro_update_member_at_01c898(void *destination)
{
    field<volatile unsigned>(destination,32)=0u;
}

// File 0x01da94, text +0x01d914.
extern "C" void field_ro_update_member_at_01da94(void *destination)
{
    field<volatile uint8_t>(destination,271)=1u;
}

// File 0x023c24, text +0x023aa4.
extern "C" void field_ro_update_member_at_023c24(void *destination)
{
    field<volatile unsigned>(destination,12)=0u;
}

// File 0x025e3c, text +0x025cbc.
extern "C" void field_ro_update_member_at_025e3c(void *destination)
{
    field<volatile unsigned>(destination,256)=0u;
}

// File 0x0356f8, text +0x035578.
extern "C" void field_ro_update_member_at_0356f8(void *destination)
{
    field<volatile uint8_t>(destination,16)=0u;
}

// File 0x0391d0, text +0x039050.
extern "C" void field_ro_update_member_at_0391d0(void *destination)
{
    field<volatile uint8_t>(destination,72)=3u;
}

// File 0x03a1a0, text +0x03a020.
extern "C" void field_ro_update_member_at_03a1a0(void *destination)
{
    field<volatile unsigned>(destination,136)=64u;
}

// File 0x03a464, text +0x03a2e4.
extern "C" void field_ro_update_member_at_03a464(void *destination)
{
    field<volatile unsigned>(destination,52)=0u;
}

// File 0x03ba84, text +0x03b904.
extern "C" void field_ro_update_member_at_03ba84(void *destination)
{
    field<volatile unsigned>(destination,136)=32u;
}

// File 0x03eb54, text +0x03e9d4.
extern "C" void field_ro_update_member_at_03eb54(void *destination)
{
    field<volatile unsigned>(destination,16)=0u;
}

// File 0x03f6d8, text +0x03f558.
extern "C" void field_ro_update_member_at_03f6d8(void *destination)
{
    field<volatile unsigned>(destination,136)=128u;
}

// File 0x046ebc, text +0x046d3c.
extern "C" void field_ro_update_member_at_046ebc(void *destination)
{
    field<volatile unsigned>(destination,296)=0u;
}

// File 0x056e20, text +0x056ca0.
extern "C" void field_ro_update_member_at_056e20(void *destination)
{
    field<volatile uint8_t>(destination,644)=1u;
}

// File 0x05877c, text +0x0585fc.
extern "C" void field_ro_update_member_at_05877c(void *destination)
{
    field<volatile unsigned>(destination,0)=0u;
}

// File 0x062bc8, text +0x062a48.
extern "C" void field_ro_update_member_at_062bc8(void *destination)
{
    field<volatile unsigned>(destination,56)=1u;
}

// File 0x06b7cc, text +0x06b64c.
extern "C" void field_ro_update_member_at_06b7cc(void *destination)
{
    field<volatile uint8_t>(destination,12)=1u;
}

// File 0x06feec, text +0x06fd6c.
extern "C" void field_ro_update_member_at_06feec(void *destination)
{
    field<volatile uint8_t>(destination,56)=1u;
}

// File 0x0737e4, text +0x073664.
extern "C" void field_ro_update_member_at_0737e4(void *destination)
{
    field<volatile unsigned>(destination,64)=0u;
}

// File 0x074e58, text +0x074cd8.
extern "C" void field_ro_update_member_at_074e58(void *destination)
{
    field<volatile unsigned>(destination,4)=1u;
}

// File 0x076124, text +0x075fa4.
extern "C" void field_ro_update_member_at_076124(void *destination)
{
    field<volatile uint8_t>(destination,9)=1u;
}

// File 0x077064, text +0x076ee4.
extern "C" void field_ro_update_member_at_077064(void *destination)
{
    field<volatile uint8_t>(destination,48)=255u;
}

// File 0x077edc, text +0x077d5c.
extern "C" void field_ro_update_member_at_077edc(void *destination)
{
    field<volatile uint8_t>(destination,0)=1u;
}

// File 0x07812c, text +0x077fac.
extern "C" void field_ro_update_member_at_07812c(void *destination)
{
    field<volatile uint8_t>(destination,0)=2u;
}

// File 0x079694, text +0x079514.
extern "C" void field_ro_update_member_at_079694(void *destination)
{
    field<volatile uint8_t>(destination,70)=0u;
}

// File 0x07b268, text +0x07b0e8.
extern "C" void field_ro_update_member_at_07b268(void *destination)
{
    field<volatile uint16_t>(destination,64)=static_cast<uint16_t>(-1);
}

// File 0x07f08c, text +0x07ef0c.
extern "C" void field_ro_update_member_at_07f08c(void *destination)
{
    field<volatile unsigned>(destination,224)=0u;
}

// File 0x07f0b0, text +0x07ef30.
extern "C" void field_ro_update_member_at_07f0b0(void *destination)
{
    field<volatile uint16_t>(destination,0)=0u;
}

// File 0x080504, text +0x080384.
extern "C" void field_ro_update_member_at_080504(void *destination)
{
    field<volatile unsigned>(destination,772)=1u;
}

// File 0x082038, text +0x081eb8.
extern "C" void field_ro_update_member_at_082038(void *destination)
{
    field<volatile unsigned>(destination,4)=13u;
}

// File 0x089178, text +0x088ff8.
extern "C" void field_ro_update_member_at_089178(unsigned,unsigned,unsigned,void *destination)
{
    field<volatile unsigned>(destination,0)=1u;
}

// File 0x089e88, text +0x089d08.
extern "C" void field_ro_update_member_at_089e88(void *destination)
{
    field<volatile uint8_t>(destination,269)=1u;
}
#endif
