#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;

extern "C" char cro_address_Zukan_005754;
// File 0x005400, text +0x005280.
extern "C" void zukan_pool_saved_4_at_005400()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_005754);
}

extern "C" char cro_address_Zukan_00ba84;
// File 0x00b854, text +0x00b6d4.
extern "C" void zukan_pool_saved_4_at_00b854()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ba84);
}

extern "C" char cro_address_Zukan_019fa0;
// File 0x019e50, text +0x019cd0.
extern "C" void zukan_pool_saved_4_at_019e50()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_019fa0);
}

extern "C" char cro_address_Zukan_01a0fc;
// File 0x019fa8, text +0x019e28.
extern "C" void zukan_pool_saved_4_at_019fa8()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a0fc);
}

// File 0x01a528, text +0x01a3a8.
extern "C" void zukan_pool_saved_4_at_01a528()
{
    saved_4 = 0x38e38e39u;
}

extern "C" char cro_address_Zukan_025be8;
// File 0x025af8, text +0x025978.
extern "C" void zukan_pool_saved_4_at_025af8()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_025be8);
}

extern "C" char cro_address_Zukan_025bec;
// File 0x025b24, text +0x0259a4.
extern "C" void zukan_pool_saved_4_at_025b24()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_025bec);
}

extern "C" char cro_address_Zukan_025bf0;
// File 0x025b34, text +0x0259b4.
extern "C" void zukan_pool_saved_4_at_025b34()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_025bf0);
}

extern "C" char cro_address_Zukan_025bf4;
// File 0x025b44, text +0x0259c4.
extern "C" void zukan_pool_saved_4_at_025b44()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_025bf4);
}

extern "C" char cro_address_Zukan_025bf8;
// File 0x025b54, text +0x0259d4.
extern "C" void zukan_pool_saved_4_at_025b54()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_025bf8);
}

// File 0x026f10, text +0x026d90.
extern "C" void zukan_pool_saved_4_at_026f10()
{
    saved_4 = 0x01000193u;
}
#endif
