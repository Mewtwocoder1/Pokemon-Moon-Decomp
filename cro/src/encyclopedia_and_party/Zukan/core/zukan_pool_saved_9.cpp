#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(6) uintptr_t saved_9;

// File 0x00224c, text +0x0020cc.
extern "C" void zukan_pool_saved_9_at_00224c()
{
    saved_9 = 0x00000322u;
}

extern "C" char cro_address_Zukan_0039d0;
// File 0x003934, text +0x0037b4.
extern "C" void zukan_pool_saved_9_at_003934()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0039d0);
}

extern "C" char cro_address_Zukan_005760;
// File 0x005484, text +0x005304.
extern "C" void zukan_pool_saved_9_at_005484()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_005760);
}

// File 0x008840, text +0x0086c0.
extern "C" void zukan_pool_saved_9_at_008840()
{
    saved_9 = 0x0000ffffu;
}

// File 0x00ae9c, text +0x00ad1c.
extern "C" void zukan_pool_saved_9_at_00ae9c()
{
    saved_9 = 0x0000015du;
}

extern "C" char cro_address_Zukan_0104ac;
// File 0x0103cc, text +0x01024c.
extern "C" void zukan_pool_saved_9_at_0103cc()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0104ac);
}

extern "C" char cro_address_Zukan_0108f0;
// File 0x01084c, text +0x0106cc.
extern "C" void zukan_pool_saved_9_at_01084c()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0108f0);
}

extern "C" char cro_address_Zukan_013a78;
// File 0x013938, text +0x0137b8.
extern "C" void zukan_pool_saved_9_at_013938()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_013a78);
}

extern "C" char cro_address_Zukan_01a7a8;
// File 0x01a6b0, text +0x01a530.
extern "C" void zukan_pool_saved_9_at_01a6b0()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a7a8);
}

extern "C" char cro_address_Zukan_01b254;
// File 0x01b1d4, text +0x01b054.
extern "C" void zukan_pool_saved_9_at_01b1d4()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b254);
}

extern "C" char cro_address_Zukan_01f4d8;
// File 0x01f350, text +0x01f1d0.
extern "C" void zukan_pool_saved_9_at_01f350()
{
    saved_9 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01f4d8);
}
#endif
