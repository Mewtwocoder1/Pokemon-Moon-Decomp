#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(8) uintptr_t saved_11;

extern "C" char cro_address_Zukan_003090;
// File 0x002fa0, text +0x002e20.
extern "C" void zukan_pool_saved_11_at_002fa0()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_003090);
}

extern "C" char cro_address_Zukan_003560;
// File 0x00335c, text +0x0031dc.
extern "C" void zukan_pool_saved_11_at_00335c()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_003560);
}

extern "C" char cro_address_Zukan_006a40;
// File 0x0067f4, text +0x006674.
extern "C" void zukan_pool_saved_11_at_0067f4()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a40);
}

extern "C" char cro_address_Zukan_010384;
// File 0x00ffc4, text +0x00fe44.
extern "C" void zukan_pool_saved_11_at_00ffc4()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_010384);
}

extern "C" char cro_address_Zukan_010d18;
// File 0x010b08, text +0x010988.
extern "C" void zukan_pool_saved_11_at_010b08()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_010d18);
}

// File 0x015354, text +0x0151d4.
extern "C" void zukan_pool_saved_11_at_015354()
{
    saved_11 = 0x88888889u;
}

extern "C" char cro_address_Zukan_01b4d8;
// File 0x01b2ec, text +0x01b16c.
extern "C" void zukan_pool_saved_11_at_01b2ec()
{
    saved_11 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b4d8);
}
#endif
