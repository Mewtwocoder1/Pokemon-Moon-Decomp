#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(7) uintptr_t saved_10;

extern "C" char cro_address_FieldRo_005588;
// File 0x005374, text +0x0051f4.
extern "C" void field_ro_pool_saved_10_at_005374()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_005588);
}

// File 0x00ef28, text +0x00eda8.
extern "C" void field_ro_pool_saved_10_at_00ef28()
{
    saved_10 = 0x00008013u;
}

extern "C" char cro_address_FieldRo_00f418;
// File 0x00f354, text +0x00f1d4.
extern "C" void field_ro_pool_saved_10_at_00f354()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00f418);
}

extern "C" char cro_address_FieldRo_01e438;
// File 0x01e340, text +0x01e1c0.
extern "C" void field_ro_pool_saved_10_at_01e340()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e438);
}

extern "C" char cro_address_FieldRo_01e908;
// File 0x01e718, text +0x01e598.
extern "C" void field_ro_pool_saved_10_at_01e718()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e908);
}

extern "C" char cro_address_FieldRo_02ff24;
// File 0x02fb3c, text +0x02f9bc.
extern "C" void field_ro_pool_saved_10_at_02fb3c()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ff24);
}

extern "C" char cro_address_FieldRo_03699c;
// File 0x0368a0, text +0x036720.
extern "C" void field_ro_pool_saved_10_at_0368a0()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03699c);
}

extern "C" char cro_address_FieldRo_037ca4;
// File 0x037bb8, text +0x037a38.
extern "C" void field_ro_pool_saved_10_at_037bb8()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037ca4);
}

extern "C" char cro_address_FieldRo_045704;
// File 0x0454c4, text +0x045344.
extern "C" void field_ro_pool_saved_10_at_0454c4()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045704);
}

extern "C" char cro_address_FieldRo_046958;
// File 0x046800, text +0x046680.
extern "C" void field_ro_pool_saved_10_at_046800()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046958);
}

extern "C" char cro_address_FieldRo_046e28;
// File 0x046cd0, text +0x046b50.
extern "C" void field_ro_pool_saved_10_at_046cd0()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046e28);
}

extern "C" char cro_address_FieldRo_051678;
// File 0x051550, text +0x0513d0.
extern "C" void field_ro_pool_saved_10_at_051550()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_051678);
}

extern "C" char cro_address_FieldRo_051c64;
// File 0x051a30, text +0x0518b0.
extern "C" void field_ro_pool_saved_10_at_051a30()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_051c64);
}

extern "C" char cro_address_FieldRo_055278;
// File 0x054ce4, text +0x054b64.
extern "C" void field_ro_pool_saved_10_at_054ce4()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_055278);
}

// File 0x05ce5c, text +0x05ccdc.
extern "C" void field_ro_pool_saved_10_at_05ce5c()
{
    saved_10 = 0x0000fffeu;
}

// File 0x062ff8, text +0x062e78.
extern "C" void field_ro_pool_saved_10_at_062ff8()
{
    saved_10 = 0x0009003cu;
}

// File 0x068c50, text +0x068ad0.
extern "C" void field_ro_pool_saved_10_at_068c50()
{
    saved_10 = 0x42960000u;
}

extern "C" char cro_address_FieldRo_06fe4c;
// File 0x06fcac, text +0x06fb2c.
extern "C" void field_ro_pool_saved_10_at_06fcac()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06fe4c);
}

extern "C" char cro_address_FieldRo_073d98;
// File 0x073448, text +0x0732c8.
extern "C" void field_ro_pool_saved_10_at_073448()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073d98);
}

// File 0x074ba8, text +0x074a28.
extern "C" void field_ro_pool_saved_10_at_074ba8()
{
    saved_10 = 0x0000ffffu;
}

extern "C" char cro_address_FieldRo_076ea8;
// File 0x076bb0, text +0x076a30.
extern "C" void field_ro_pool_saved_10_at_076bb0()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_076ea8);
}

// File 0x07c234, text +0x07c0b4.
extern "C" void field_ro_pool_saved_10_at_07c234()
{
    saved_10 = 0x20c49ba5u;
}

extern "C" char cro_address_FieldRo_07e8f4;
// File 0x07e7e4, text +0x07e664.
extern "C" void field_ro_pool_saved_10_at_07e7e4()
{
    saved_10 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8f4);
}
#endif
