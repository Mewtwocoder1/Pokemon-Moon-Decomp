#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;

extern "C" char cro_address_FieldRo_02e624;
// File 0x02e4b4, text +0x02e334.
extern "C" void field_ro_pool_saved_4_at_02e4b4()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e624);
}

// File 0x04ff5c, text +0x04fddc.
extern "C" void field_ro_pool_saved_4_at_04ff5c()
{
    saved_4 = 0x3c23d70au;
}

extern "C" char cro_address_FieldRo_05a860;
// File 0x05a7d4, text +0x05a654.
extern "C" void field_ro_pool_saved_4_at_05a7d4()
{
    saved_4 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a860);
}

// File 0x063b1c, text +0x06399c.
extern "C" void field_ro_pool_saved_4_at_063b1c()
{
    saved_4 = 0x0000ffffu;
}

// File 0x08b33c, text +0x08b1bc.
extern "C" void field_ro_pool_saved_4_at_08b33c()
{
    saved_4 = 0x000900e3u;
}

// File 0x08d254, text +0x08d0d4.
extern "C" void field_ro_pool_saved_4_at_08d254()
{
    saved_4 = 0x0009009au;
}

// File 0x091ef8, text +0x091d78.
extern "C" void field_ro_pool_saved_4_at_091ef8()
{
    saved_4 = 0x01000193u;
}
#endif
