#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;

// File 0x002324, text +0x0021a4.
extern "C" void zukan_pool_saved_7_at_002324()
{
    saved_7 = 0x00000322u;
}

extern "C" char cro_address_Zukan_0037bc;
// File 0x003744, text +0x0035c4.
extern "C" void zukan_pool_saved_7_at_003744()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_0037bc);
}

extern "C" char cro_address_Zukan_003888;
// File 0x003810, text +0x003690.
extern "C" void zukan_pool_saved_7_at_003810()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_003888);
}

extern "C" char cro_address_Zukan_00b2a0;
// File 0x00b134, text +0x00afb4.
extern "C" void zukan_pool_saved_7_at_00b134()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2a0);
}

extern "C" char cro_address_Zukan_00b2ac;
// File 0x00b154, text +0x00afd4.
extern "C" void zukan_pool_saved_7_at_00b154()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2ac);
}

extern "C" char cro_address_Zukan_012e48;
// File 0x012d54, text +0x012bd4.
extern "C" void zukan_pool_saved_7_at_012d54()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_012e48);
}

extern "C" char cro_address_Zukan_01465c;
// File 0x01453c, text +0x0143bc.
extern "C" void zukan_pool_saved_7_at_01453c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01465c);
}

extern "C" char cro_address_Zukan_014cd8;
// File 0x014b84, text +0x014a04.
extern "C" void zukan_pool_saved_7_at_014b84()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_014cd8);
}

extern "C" char cro_address_Zukan_01f204;
// File 0x01f18c, text +0x01f00c.
extern "C" void zukan_pool_saved_7_at_01f18c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_Zukan_01f204);
}
#endif
