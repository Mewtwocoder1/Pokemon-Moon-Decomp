#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(7) uintptr_t saved_10;

extern "C" char cro_address_Zukan_00355c;
// File 0x003358, text +0x0031d8.
extern "C" void zukan_pool_saved_10_at_003358()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00355c);
}

extern "C" char cro_address_Zukan_004444;
// File 0x004284, text +0x004104.
extern "C" void zukan_pool_saved_10_at_004284()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_004444);
}

extern "C" char cro_address_Zukan_00b5cc;
// File 0x00b3e8, text +0x00b268.
extern "C" void zukan_pool_saved_10_at_00b3e8()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b5cc);
}

// File 0x00e2e8, text +0x00e168.
extern "C" void zukan_pool_saved_10_at_00e2e8()
{
    saved_10 = 0x0000ffffu;
}

// File 0x012be4, text +0x012a64.
extern "C" void zukan_pool_saved_10_at_012be4()
{
    saved_10 = 0x00002710u;
}

extern "C" char cro_address_Zukan_0131e4;
// File 0x013068, text +0x012ee8.
extern "C" void zukan_pool_saved_10_at_013068()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0131e4);
}

extern "C" char cro_address_Zukan_01f1fc;
// File 0x01f094, text +0x01ef14.
extern "C" void zukan_pool_saved_10_at_01f094()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01f1fc);
}
#endif
