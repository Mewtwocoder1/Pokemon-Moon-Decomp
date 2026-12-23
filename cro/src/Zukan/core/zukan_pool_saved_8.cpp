#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;

// File 0x0026b8, text +0x002538.
extern "C" void zukan_pool_saved_8_at_0026b8()
{
    saved_8 = 0x00000322u;
}

extern "C" char cro_address_Zukan_0036ec;
// File 0x00361c, text +0x00349c.
extern "C" void zukan_pool_saved_8_at_00361c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0036ec);
}

// File 0x003740, text +0x0035c0.
extern "C" void zukan_pool_saved_8_at_003740()
{
    saved_8 = 0x38e38e39u;
}

extern "C" char cro_address_Zukan_0039cc;
// File 0x003914, text +0x003794.
extern "C" void zukan_pool_saved_8_at_003914()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0039cc);
}

// File 0x0065b4, text +0x006434.
extern "C" void zukan_pool_saved_8_at_0065b4()
{
    saved_8 = 0xcccccccdu;
}

extern "C" char cro_address_Zukan_006a50;
// File 0x006970, text +0x0067f0.
extern "C" void zukan_pool_saved_8_at_006970()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a50);
}

extern "C" char cro_address_Zukan_008970;
// File 0x008844, text +0x0086c4.
extern "C" void zukan_pool_saved_8_at_008844()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_008970);
}

// File 0x012a84, text +0x012904.
extern "C" void zukan_pool_saved_8_at_012a84()
{
    saved_8 = 0x00020300u;
}

// File 0x0182d8, text +0x018158.
extern "C" void zukan_pool_saved_8_at_0182d8()
{
    saved_8 = 0x0000ffffu;
}

extern "C" char cro_address_Zukan_0247e8;
// File 0x02415c, text +0x023fdc.
extern "C" void zukan_pool_saved_8_at_02415c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0247e8);
}
#endif
