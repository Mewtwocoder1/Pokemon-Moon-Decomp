#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;

// File 0x00d850, text +0x00d6d0.
extern "C" void field_ro_pool_saved_7_at_00d850()
{
    saved_7 = 0x00008013u;
}

extern "C" char cro_address_FieldRo_014a7c;
// File 0x0149b8, text +0x014838.
extern "C" void field_ro_pool_saved_7_at_0149b8()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014a7c);
}

// File 0x014fe4, text +0x014e64.
extern "C" void field_ro_pool_saved_7_at_014fe4()
{
    saved_7 = 0x0000800cu;
}

extern "C" char cro_address_FieldRo_01e5ac;
// File 0x01e45c, text +0x01e2dc.
extern "C" void field_ro_pool_saved_7_at_01e45c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e5ac);
}

extern "C" char cro_address_FieldRo_023c38;
// File 0x023a30, text +0x0238b0.
extern "C" void field_ro_pool_saved_7_at_023a30()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023c38);
}

// File 0x02ad90, text +0x02ac10.
extern "C" void field_ro_pool_saved_7_at_02ad90()
{
    saved_7 = 0x00052a1cu;
}

extern "C" char cro_address_FieldRo_02b8c8;
// File 0x02b6c0, text +0x02b540.
extern "C" void field_ro_pool_saved_7_at_02b6c0()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02b8c8);
}

extern "C" char cro_address_FieldRo_0318a4;
// File 0x0314ec, text +0x03136c.
extern "C" void field_ro_pool_saved_7_at_0314ec()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0318a4);
}

extern "C" char cro_address_FieldRo_0383f8;
// File 0x0380c0, text +0x037f40.
extern "C" void field_ro_pool_saved_7_at_0380c0()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0383f8);
}

// File 0x03efec, text +0x03ee6c.
extern "C" void field_ro_pool_saved_7_at_03efec()
{
    saved_7 = 0x40400000u;
}

extern "C" char cro_address_FieldRo_03fc3c;
// File 0x03fb58, text +0x03f9d8.
extern "C" void field_ro_pool_saved_7_at_03fb58()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fc3c);
}

extern "C" char cro_address_FieldRo_03fd44;
// File 0x03fc6c, text +0x03faec.
extern "C" void field_ro_pool_saved_7_at_03fc6c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fd44);
}

extern "C" char cro_address_FieldRo_040ebc;
// File 0x040dd8, text +0x040c58.
extern "C" void field_ro_pool_saved_7_at_040dd8()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040ebc);
}

extern "C" char cro_address_FieldRo_040fc4;
// File 0x040eec, text +0x040d6c.
extern "C" void field_ro_pool_saved_7_at_040eec()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040fc4);
}

extern "C" char cro_address_FieldRo_04157c;
// File 0x041498, text +0x041318.
extern "C" void field_ro_pool_saved_7_at_041498()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04157c);
}

extern "C" char cro_address_FieldRo_041684;
// File 0x0415ac, text +0x04142c.
extern "C" void field_ro_pool_saved_7_at_0415ac()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_041684);
}

extern "C" char cro_address_FieldRo_0421ec;
// File 0x042108, text +0x041f88.
extern "C" void field_ro_pool_saved_7_at_042108()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0421ec);
}

extern "C" char cro_address_FieldRo_0422f4;
// File 0x04221c, text +0x04209c.
extern "C" void field_ro_pool_saved_7_at_04221c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0422f4);
}

extern "C" char cro_address_FieldRo_043150;
// File 0x04306c, text +0x042eec.
extern "C" void field_ro_pool_saved_7_at_04306c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043150);
}

extern "C" char cro_address_FieldRo_043288;
// File 0x0431a4, text +0x043024.
extern "C" void field_ro_pool_saved_7_at_0431a4()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043288);
}

extern "C" char cro_address_FieldRo_044b44;
// File 0x044a60, text +0x0448e0.
extern "C" void field_ro_pool_saved_7_at_044a60()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044b44);
}

extern "C" char cro_address_FieldRo_044c4c;
// File 0x044b74, text +0x0449f4.
extern "C" void field_ro_pool_saved_7_at_044b74()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044c4c);
}

extern "C" char cro_address_FieldRo_044da8;
// File 0x044c68, text +0x044ae8.
extern "C" void field_ro_pool_saved_7_at_044c68()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044da8);
}

extern "C" char cro_address_FieldRo_045cf4;
// File 0x045c10, text +0x045a90.
extern "C" void field_ro_pool_saved_7_at_045c10()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045cf4);
}

extern "C" char cro_address_FieldRo_045e2c;
// File 0x045d48, text +0x045bc8.
extern "C" void field_ro_pool_saved_7_at_045d48()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045e2c);
}

extern "C" char cro_address_FieldRo_046468;
// File 0x046384, text +0x046204.
extern "C" void field_ro_pool_saved_7_at_046384()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046468);
}

extern "C" char cro_address_FieldRo_046954;
// File 0x0467a4, text +0x046624.
extern "C" void field_ro_pool_saved_7_at_0467a4()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046954);
}

extern "C" char cro_address_FieldRo_046e24;
// File 0x046c74, text +0x046af4.
extern "C" void field_ro_pool_saved_7_at_046c74()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046e24);
}

extern "C" char cro_address_FieldRo_047728;
// File 0x04764c, text +0x0474cc.
extern "C" void field_ro_pool_saved_7_at_04764c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047728);
}

extern "C" char cro_address_FieldRo_047878;
// File 0x04779c, text +0x04761c.
extern "C" void field_ro_pool_saved_7_at_04779c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047878);
}

extern "C" char cro_address_FieldRo_047e20;
// File 0x047d3c, text +0x047bbc.
extern "C" void field_ro_pool_saved_7_at_047d3c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047e20);
}

extern "C" char cro_address_FieldRo_047f28;
// File 0x047e50, text +0x047cd0.
extern "C" void field_ro_pool_saved_7_at_047e50()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047f28);
}

extern "C" char cro_address_FieldRo_0494e0;
// File 0x0493fc, text +0x04927c.
extern "C" void field_ro_pool_saved_7_at_0493fc()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0494e0);
}

extern "C" char cro_address_FieldRo_0495e8;
// File 0x049510, text +0x049390.
extern "C" void field_ro_pool_saved_7_at_049510()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0495e8);
}

extern "C" char cro_address_FieldRo_04a0e0;
// File 0x049ffc, text +0x049e7c.
extern "C" void field_ro_pool_saved_7_at_049ffc()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a0e0);
}

extern "C" char cro_address_FieldRo_04a1e8;
// File 0x04a110, text +0x049f90.
extern "C" void field_ro_pool_saved_7_at_04a110()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a1e8);
}

extern "C" char cro_address_FieldRo_04ace0;
// File 0x04abfc, text +0x04aa7c.
extern "C" void field_ro_pool_saved_7_at_04abfc()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04ace0);
}

extern "C" char cro_address_FieldRo_04ade8;
// File 0x04ad10, text +0x04ab90.
extern "C" void field_ro_pool_saved_7_at_04ad10()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04ade8);
}

extern "C" char cro_address_FieldRo_051c5c;
// File 0x05196c, text +0x0517ec.
extern "C" void field_ro_pool_saved_7_at_05196c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_051c5c);
}

extern "C" char cro_address_FieldRo_057520;
// File 0x0572cc, text +0x05714c.
extern "C" void field_ro_pool_saved_7_at_0572cc()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057520);
}

extern "C" char cro_address_FieldRo_057524;
// File 0x057324, text +0x0571a4.
extern "C" void field_ro_pool_saved_7_at_057324()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057524);
}

extern "C" char cro_address_FieldRo_057530;
// File 0x0573b4, text +0x057234.
extern "C" void field_ro_pool_saved_7_at_0573b4()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057530);
}

extern "C" char cro_address_FieldRo_05763c;
// File 0x057564, text +0x0573e4.
extern "C" void field_ro_pool_saved_7_at_057564()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05763c);
}

extern "C" char cro_address_FieldRo_057750;
// File 0x05766c, text +0x0574ec.
extern "C" void field_ro_pool_saved_7_at_05766c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057750);
}

extern "C" char cro_address_FieldRo_05a794;
// File 0x05a604, text +0x05a484.
extern "C" void field_ro_pool_saved_7_at_05a604()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a794);
}

extern "C" char cro_address_FieldRo_062ebc;
// File 0x062cec, text +0x062b6c.
extern "C" void field_ro_pool_saved_7_at_062cec()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062ebc);
}

extern "C" char cro_address_FieldRo_066814;
// File 0x066780, text +0x066600.
extern "C" void field_ro_pool_saved_7_at_066780()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066814);
}

// File 0x07c37c, text +0x07c1fc.
extern "C" void field_ro_pool_saved_7_at_07c37c()
{
    saved_7 = 0x20c49ba5u;
}

extern "C" char cro_address_FieldRo_07e700;
// File 0x07e57c, text +0x07e3fc.
extern "C" void field_ro_pool_saved_7_at_07e57c()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e700);
}

extern "C" char cro_address_FieldRo_07e8d4;
// File 0x07e728, text +0x07e5a8.
extern "C" void field_ro_pool_saved_7_at_07e728()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8d4);
}

extern "C" char cro_address_FieldRo_07eb74;
// File 0x07ea14, text +0x07e894.
extern "C" void field_ro_pool_saved_7_at_07ea14()
{
    saved_7 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb74);
}
#endif
