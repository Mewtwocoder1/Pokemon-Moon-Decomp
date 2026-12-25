#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;

extern "C" char cro_address_FieldRo_01c3d4;
// File 0x01c264, text +0x01c0e4.
extern "C" void field_ro_pool_saved_6_at_01c264()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c3d4);
}

extern "C" char cro_address_FieldRo_01e910;
// File 0x01e79c, text +0x01e61c.
extern "C" void field_ro_pool_saved_6_at_01e79c()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e910);
}

// File 0x022020, text +0x021ea0.
extern "C" void field_ro_pool_saved_6_at_022020()
{
    saved_6 = 0x0000ffffu;
}

extern "C" char cro_address_FieldRo_02e9b0;
// File 0x02e654, text +0x02e4d4.
extern "C" void field_ro_pool_saved_6_at_02e654()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e9b0);
}

extern "C" char cro_address_FieldRo_03992c;
// File 0x0395a8, text +0x039428.
extern "C" void field_ro_pool_saved_6_at_0395a8()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03992c);
}

// File 0x05168c, text +0x05150c.
extern "C" void field_ro_pool_saved_6_at_05168c()
{
    saved_6 = 0x0000012eu;
}

extern "C" char cro_address_FieldRo_058778;
// File 0x0585f4, text +0x058474.
extern "C" void field_ro_pool_saved_6_at_0585f4()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_058778);
}

extern "C" char cro_address_FieldRo_05a3f8;
// File 0x05a1fc, text +0x05a07c.
extern "C" void field_ro_pool_saved_6_at_05a1fc()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a3f8);
}

// File 0x0728dc, text +0x07275c.
extern "C" void field_ro_pool_saved_6_at_0728dc()
{
    saved_6 = 0x01000193u;
}

// File 0x0788a0, text +0x078720.
extern "C" void field_ro_pool_saved_6_at_0788a0()
{
    saved_6 = 0x0009020cu;
}

// File 0x07c238, text +0x07c0b8.
extern "C" void field_ro_pool_saved_6_at_07c238()
{
    saved_6 = 0xbad34aeeu;
}

extern "C" char cro_address_FieldRo_0876b8;
// File 0x08756c, text +0x0873ec.
extern "C" void field_ro_pool_saved_6_at_08756c()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0876b8);
}

// File 0x08a5fc, text +0x08a47c.
extern "C" void field_ro_pool_saved_6_at_08a5fc()
{
    saved_6 = 0x00090109u;
}

// File 0x08b778, text +0x08b5f8.
extern "C" void field_ro_pool_saved_6_at_08b778()
{
    saved_6 = 0x000900cbu;
}

// File 0x08cc70, text +0x08caf0.
extern "C" void field_ro_pool_saved_6_at_08cc70()
{
    saved_6 = 0x0009007cu;
}

// File 0x08d894, text +0x08d714.
extern "C" void field_ro_pool_saved_6_at_08d894()
{
    saved_6 = 0x00090081u;
}

extern "C" char cro_address_FieldRo_0923bc;
// File 0x092214, text +0x092094.
extern "C" void field_ro_pool_saved_6_at_092214()
{
    saved_6 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923bc);
}
#endif
