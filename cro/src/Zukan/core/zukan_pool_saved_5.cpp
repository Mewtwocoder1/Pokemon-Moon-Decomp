#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;

extern "C" char cro_address_Zukan_0036e4;
// File 0x003580, text +0x003400.
extern "C" void zukan_pool_saved_5_at_003580()
{
    saved_5 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0036e4);
}

extern "C" char cro_address_Zukan_008714;
// File 0x0086ac, text +0x00852c.
extern "C" void zukan_pool_saved_5_at_0086ac()
{
    saved_5 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_008714);
}

extern "C" char cro_address_Zukan_00b298;
// File 0x00b124, text +0x00afa4.
extern "C" void zukan_pool_saved_5_at_00b124()
{
    saved_5 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b298);
}

extern "C" char cro_address_Zukan_00b2a4;
// File 0x00b14c, text +0x00afcc.
extern "C" void zukan_pool_saved_5_at_00b14c()
{
    saved_5 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2a4);
}

// File 0x0227c4, text +0x022644.
extern "C" void zukan_pool_saved_5_at_0227c4()
{
    saved_5 = 0x00000d54u;
}
#endif
