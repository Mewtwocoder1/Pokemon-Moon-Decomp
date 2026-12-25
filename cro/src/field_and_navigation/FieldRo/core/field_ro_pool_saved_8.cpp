#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;

extern "C" char cro_address_FieldRo_0029ec;
// File 0x0026e4, text +0x002564.
extern "C" void field_ro_pool_saved_8_at_0026e4()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0029ec);
}

extern "C" char cro_address_FieldRo_002c50;
// File 0x002acc, text +0x00294c.
extern "C" void field_ro_pool_saved_8_at_002acc()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_002c50);
}

extern "C" char cro_address_FieldRo_00558c;
// File 0x005378, text +0x0051f8.
extern "C" void field_ro_pool_saved_8_at_005378()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00558c);
}

// File 0x007ad8, text +0x007958.
extern "C" void field_ro_pool_saved_8_at_007ad8()
{
    saved_8 = 0x0000ffffu;
}

// File 0x00e8c4, text +0x00e744.
extern "C" void field_ro_pool_saved_8_at_00e8c4()
{
    saved_8 = 0xcccccccdu;
}

// File 0x00ed94, text +0x00ec14.
extern "C" void field_ro_pool_saved_8_at_00ed94()
{
    saved_8 = 0x00008010u;
}

extern "C" char cro_address_FieldRo_01920c;
// File 0x019130, text +0x018fb0.
extern "C" void field_ro_pool_saved_8_at_019130()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01920c);
}

extern "C" char cro_address_FieldRo_01b3a8;
// File 0x01b1d8, text +0x01b058.
extern "C" void field_ro_pool_saved_8_at_01b1d8()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b3a8);
}

extern "C" char cro_address_FieldRo_01c3d0;
// File 0x01c180, text +0x01c000.
extern "C" void field_ro_pool_saved_8_at_01c180()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c3d0);
}

extern "C" char cro_address_FieldRo_01cc44;
// File 0x01caa4, text +0x01c924.
extern "C" void field_ro_pool_saved_8_at_01caa4()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01cc44);
}

// File 0x023bc4, text +0x023a44.
extern "C" void field_ro_pool_saved_8_at_023bc4()
{
    saved_8 = 0x000f02c0u;
}

extern "C" char cro_address_FieldRo_0367b0;
// File 0x036690, text +0x036510.
extern "C" void field_ro_pool_saved_8_at_036690()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0367b0);
}

extern "C" char cro_address_FieldRo_0378cc;
// File 0x037690, text +0x037510.
extern "C" void field_ro_pool_saved_8_at_037690()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0378cc);
}

extern "C" char cro_address_FieldRo_03b314;
// File 0x03b228, text +0x03b0a8.
extern "C" void field_ro_pool_saved_8_at_03b228()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b314);
}

extern "C" char cro_address_FieldRo_03b424;
// File 0x03b348, text +0x03b1c8.
extern "C" void field_ro_pool_saved_8_at_03b348()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b424);
}

extern "C" char cro_address_FieldRo_03c598;
// File 0x03c400, text +0x03c280.
extern "C" void field_ro_pool_saved_8_at_03c400()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c598);
}

extern "C" char cro_address_FieldRo_03e774;
// File 0x03e60c, text +0x03e48c.
extern "C" void field_ro_pool_saved_8_at_03e60c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03e774);
}

extern "C" char cro_address_FieldRo_03edec;
// File 0x03ece4, text +0x03eb64.
extern "C" void field_ro_pool_saved_8_at_03ece4()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03edec);
}

extern "C" char cro_address_FieldRo_03ef08;
// File 0x03ee2c, text +0x03ecac.
extern "C" void field_ro_pool_saved_8_at_03ee2c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03ef08);
}

extern "C" char cro_address_FieldRo_03fb24;
// File 0x03f8c0, text +0x03f740.
extern "C" void field_ro_pool_saved_8_at_03f8c0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fb24);
}

extern "C" char cro_address_FieldRo_03fb30;
// File 0x03f928, text +0x03f7a8.
extern "C" void field_ro_pool_saved_8_at_03f928()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fb30);
}

extern "C" char cro_address_FieldRo_03fc40;
// File 0x03fb5c, text +0x03f9dc.
extern "C" void field_ro_pool_saved_8_at_03fb5c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fc40);
}

extern "C" char cro_address_FieldRo_03fd48;
// File 0x03fc70, text +0x03faf0.
extern "C" void field_ro_pool_saved_8_at_03fc70()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fd48);
}

extern "C" char cro_address_FieldRo_040ec0;
// File 0x040ddc, text +0x040c5c.
extern "C" void field_ro_pool_saved_8_at_040ddc()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040ec0);
}

extern "C" char cro_address_FieldRo_040fc8;
// File 0x040ef0, text +0x040d70.
extern "C" void field_ro_pool_saved_8_at_040ef0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040fc8);
}

extern "C" char cro_address_FieldRo_041580;
// File 0x04149c, text +0x04131c.
extern "C" void field_ro_pool_saved_8_at_04149c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_041580);
}

extern "C" char cro_address_FieldRo_041688;
// File 0x0415b0, text +0x041430.
extern "C" void field_ro_pool_saved_8_at_0415b0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_041688);
}

extern "C" char cro_address_FieldRo_0421f0;
// File 0x04210c, text +0x041f8c.
extern "C" void field_ro_pool_saved_8_at_04210c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0421f0);
}

extern "C" char cro_address_FieldRo_0422f8;
// File 0x042220, text +0x0420a0.
extern "C" void field_ro_pool_saved_8_at_042220()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0422f8);
}

extern "C" char cro_address_FieldRo_042b0c;
// File 0x042a20, text +0x0428a0.
extern "C" void field_ro_pool_saved_8_at_042a20()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042b0c);
}

extern "C" char cro_address_FieldRo_042c1c;
// File 0x042b40, text +0x0429c0.
extern "C" void field_ro_pool_saved_8_at_042b40()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042c1c);
}

extern "C" char cro_address_FieldRo_043154;
// File 0x043070, text +0x042ef0.
extern "C" void field_ro_pool_saved_8_at_043070()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043154);
}

extern "C" char cro_address_FieldRo_04328c;
// File 0x0431a8, text +0x043028.
extern "C" void field_ro_pool_saved_8_at_0431a8()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04328c);
}

extern "C" char cro_address_FieldRo_043efc;
// File 0x043d9c, text +0x043c1c.
extern "C" void field_ro_pool_saved_8_at_043d9c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043efc);
}

extern "C" char cro_address_FieldRo_044b48;
// File 0x044a64, text +0x0448e4.
extern "C" void field_ro_pool_saved_8_at_044a64()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044b48);
}

extern "C" char cro_address_FieldRo_044c50;
// File 0x044b78, text +0x0449f8.
extern "C" void field_ro_pool_saved_8_at_044b78()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044c50);
}

extern "C" char cro_address_FieldRo_045cf8;
// File 0x045c14, text +0x045a94.
extern "C" void field_ro_pool_saved_8_at_045c14()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045cf8);
}

extern "C" char cro_address_FieldRo_045e30;
// File 0x045d4c, text +0x045bcc.
extern "C" void field_ro_pool_saved_8_at_045d4c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045e30);
}

extern "C" char cro_address_FieldRo_04646c;
// File 0x046388, text +0x046208.
extern "C" void field_ro_pool_saved_8_at_046388()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04646c);
}

extern "C" char cro_address_FieldRo_04772c;
// File 0x047650, text +0x0474d0.
extern "C" void field_ro_pool_saved_8_at_047650()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04772c);
}

extern "C" char cro_address_FieldRo_04787c;
// File 0x0477a0, text +0x047620.
extern "C" void field_ro_pool_saved_8_at_0477a0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04787c);
}

extern "C" char cro_address_FieldRo_047d08;
// File 0x047aa4, text +0x047924.
extern "C" void field_ro_pool_saved_8_at_047aa4()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047d08);
}

extern "C" char cro_address_FieldRo_047d14;
// File 0x047b0c, text +0x04798c.
extern "C" void field_ro_pool_saved_8_at_047b0c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047d14);
}

extern "C" char cro_address_FieldRo_047e24;
// File 0x047d40, text +0x047bc0.
extern "C" void field_ro_pool_saved_8_at_047d40()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047e24);
}

extern "C" char cro_address_FieldRo_047f2c;
// File 0x047e54, text +0x047cd4.
extern "C" void field_ro_pool_saved_8_at_047e54()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047f2c);
}

extern "C" char cro_address_FieldRo_0493c8;
// File 0x049164, text +0x048fe4.
extern "C" void field_ro_pool_saved_8_at_049164()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0493c8);
}

extern "C" char cro_address_FieldRo_0493d4;
// File 0x0491cc, text +0x04904c.
extern "C" void field_ro_pool_saved_8_at_0491cc()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0493d4);
}

extern "C" char cro_address_FieldRo_0494e4;
// File 0x049400, text +0x049280.
extern "C" void field_ro_pool_saved_8_at_049400()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0494e4);
}

extern "C" char cro_address_FieldRo_0495ec;
// File 0x049514, text +0x049394.
extern "C" void field_ro_pool_saved_8_at_049514()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0495ec);
}

extern "C" char cro_address_FieldRo_049fc8;
// File 0x049d64, text +0x049be4.
extern "C" void field_ro_pool_saved_8_at_049d64()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_049fc8);
}

extern "C" char cro_address_FieldRo_049fd4;
// File 0x049dcc, text +0x049c4c.
extern "C" void field_ro_pool_saved_8_at_049dcc()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_049fd4);
}

extern "C" char cro_address_FieldRo_04a0e4;
// File 0x04a000, text +0x049e80.
extern "C" void field_ro_pool_saved_8_at_04a000()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a0e4);
}

extern "C" char cro_address_FieldRo_04a1ec;
// File 0x04a114, text +0x049f94.
extern "C" void field_ro_pool_saved_8_at_04a114()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a1ec);
}

extern "C" char cro_address_FieldRo_04abc8;
// File 0x04a964, text +0x04a7e4.
extern "C" void field_ro_pool_saved_8_at_04a964()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04abc8);
}

extern "C" char cro_address_FieldRo_04abd4;
// File 0x04a9cc, text +0x04a84c.
extern "C" void field_ro_pool_saved_8_at_04a9cc()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04abd4);
}

extern "C" char cro_address_FieldRo_04ace4;
// File 0x04ac00, text +0x04aa80.
extern "C" void field_ro_pool_saved_8_at_04ac00()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04ace4);
}

extern "C" char cro_address_FieldRo_04adec;
// File 0x04ad14, text +0x04ab94.
extern "C" void field_ro_pool_saved_8_at_04ad14()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04adec);
}

extern "C" char cro_address_FieldRo_054730;
// File 0x05466c, text +0x0544ec.
extern "C" void field_ro_pool_saved_8_at_05466c()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_054730);
}

extern "C" char cro_address_FieldRo_055280;
// File 0x054da8, text +0x054c28.
extern "C" void field_ro_pool_saved_8_at_054da8()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_055280);
}

extern "C" char cro_address_FieldRo_057640;
// File 0x057568, text +0x0573e8.
extern "C" void field_ro_pool_saved_8_at_057568()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057640);
}

extern "C" char cro_address_FieldRo_057754;
// File 0x057670, text +0x0574f0.
extern "C" void field_ro_pool_saved_8_at_057670()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057754);
}

extern "C" char cro_address_FieldRo_059efc;
// File 0x059e20, text +0x059ca0.
extern "C" void field_ro_pool_saved_8_at_059e20()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_059efc);
}

extern "C" char cro_address_FieldRo_05a034;
// File 0x059f48, text +0x059dc8.
extern "C" void field_ro_pool_saved_8_at_059f48()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a034);
}

extern "C" char cro_address_FieldRo_05b658;
// File 0x05b314, text +0x05b194.
extern "C" void field_ro_pool_saved_8_at_05b314()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05b658);
}

extern "C" char cro_address_FieldRo_05e490;
// File 0x05e214, text +0x05e094.
extern "C" void field_ro_pool_saved_8_at_05e214()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05e490);
}

extern "C" char cro_address_FieldRo_062ec0;
// File 0x062cf0, text +0x062b70.
extern "C" void field_ro_pool_saved_8_at_062cf0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062ec0);
}

extern "C" char cro_address_FieldRo_073db4;
// File 0x073ac0, text +0x073940.
extern "C" void field_ro_pool_saved_8_at_073ac0()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073db4);
}

extern "C" char cro_address_FieldRo_076ea4;
// File 0x076bac, text +0x076a2c.
extern "C" void field_ro_pool_saved_8_at_076bac()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_076ea4);
}

extern "C" char cro_address_FieldRo_07a2fc;
// File 0x07a0d4, text +0x079f54.
extern "C" void field_ro_pool_saved_8_at_07a0d4()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07a2fc);
}

extern "C" char cro_address_FieldRo_07eb78;
// File 0x07ea18, text +0x07e898.
extern "C" void field_ro_pool_saved_8_at_07ea18()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb78);
}

extern "C" char cro_address_FieldRo_086970;
// File 0x086834, text +0x0866b4.
extern "C" void field_ro_pool_saved_8_at_086834()
{
    saved_8 = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_086970);
}

// File 0x08936c, text +0x0891ec.
extern "C" void field_ro_pool_saved_8_at_08936c()
{
    saved_8 = 0x38d1b717u;
}

// File 0x08cdc0, text +0x08cc40.
extern "C" void field_ro_pool_saved_8_at_08cdc0()
{
    saved_8 = 0x0009003fu;
}

// File 0x08ddb0, text +0x08dc30.
extern "C" void field_ro_pool_saved_8_at_08ddb0()
{
    saved_8 = 0x358637bdu;
}
#endif
