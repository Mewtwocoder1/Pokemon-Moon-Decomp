#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;

extern "C" char cro_address_Zukan_001888;
// File 0x00171c, text +0x00159c.
extern "C" void zukan_pool_saved_6_at_00171c()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_001888);
}

extern "C" char cro_address_Zukan_005750;
// File 0x0053d0, text +0x005250.
extern "C" void zukan_pool_saved_6_at_0053d0()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_005750);
}

extern "C" char cro_address_Zukan_006a54;
// File 0x0069d0, text +0x006850.
extern "C" void zukan_pool_saved_6_at_0069d0()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a54);
}

extern "C" char cro_address_Zukan_00b29c;
// File 0x00b128, text +0x00afa8.
extern "C" void zukan_pool_saved_6_at_00b128()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b29c);
}

extern "C" char cro_address_Zukan_00b2a8;
// File 0x00b150, text +0x00afd0.
extern "C" void zukan_pool_saved_6_at_00b150()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2a8);
}

extern "C" char cro_address_Zukan_00ba88;
// File 0x00b66c, text +0x00b4ec.
extern "C" void zukan_pool_saved_6_at_00b66c()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ba88);
}

extern "C" char cro_address_Zukan_00ba8c;
// File 0x00b6d4, text +0x00b554.
extern "C" void zukan_pool_saved_6_at_00b6d4()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ba8c);
}

extern "C" char cro_address_Zukan_012e4c;
// File 0x012d8c, text +0x012c0c.
extern "C" void zukan_pool_saved_6_at_012d8c()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_012e4c);
}

extern "C" char cro_address_Zukan_018110;
// File 0x0180d8, text +0x017f58.
extern "C" void zukan_pool_saved_6_at_0180d8()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_018110);
}

// File 0x0231f4, text +0x023074.
extern "C" void zukan_pool_saved_6_at_0231f4()
{
    saved_6 = 0x00067f00u;
}
#endif
