#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
typedef void (*Words2)(uintptr_t, uintptr_t);
typedef void (*Words3)(uintptr_t, uintptr_t, uintptr_t);
typedef void (*Words4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// File 0x005f0c, text +0x005d8c.
extern "C" void field_ro_pool_words_at_005f0c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x00001648u);
}

// File 0x00669c, text +0x00651c.
extern "C" void field_ro_pool_words_at_00669c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0000ffffu);
}

// File 0x007220, text +0x0070a0.
extern "C" uintptr_t field_ro_pool_words_at_007220()
{
    return 0xbf800000u;
}

// File 0x007290, text +0x007110.
extern "C" uintptr_t field_ro_pool_words_at_007290()
{
    return 0x3f7d70a4u;
}

// File 0x00b82c, text +0x00b6ac.
extern "C" void field_ro_pool_words_at_00b82c(uintptr_t first, Words2 next)
{
    next(first, 0x00008010u);
}

// File 0x00bd88, text +0x00bc08.
extern "C" void field_ro_pool_words_at_00bd88(uintptr_t first, Words2 next)
{
    next(first, 0x41700000u);
}

// File 0x00ca2c, text +0x00c8ac.
extern "C" void field_ro_pool_words_at_00ca2c(uintptr_t first, Words2 next)
{
    next(first, 0x40490fdbu);
}

// File 0x00d888, text +0x00d708.
extern "C" void field_ro_pool_words_at_00d888(uintptr_t first, Words2 next)
{
    next(first, 0x00008012u);
}

// File 0x00e324, text +0x00e1a4.
extern "C" void field_ro_pool_words_at_00e324(uintptr_t first, Words2 next)
{
    next(first, 0x0000ffffu);
}

// File 0x00e36c, text +0x00e1ec.
extern "C" uintptr_t field_ro_pool_words_at_00e36c()
{
    return 0x00050020u;
}

// File 0x00efc8, text +0x00ee48.
extern "C" void field_ro_pool_words_at_00efc8(uintptr_t first, Words2 next)
{
    next(first, 0x00008011u);
}

// File 0x00f650, text +0x00f4d0.
extern "C" void field_ro_pool_words_at_00f650(uintptr_t first, Words2 next)
{
    next(first, 0x358637bdu);
}

// File 0x0162a4, text +0x016124.
extern "C" uintptr_t field_ro_pool_words_at_0162a4()
{
    return 0x0000020du;
}

// File 0x016598, text +0x016418.
extern "C" void field_ro_pool_words_at_016598(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00001124u);
}

// File 0x016730, text +0x0165b0.
extern "C" void field_ro_pool_words_at_016730(uintptr_t first, Words2 next)
{
    next(first, 0x00001328u);
}

// File 0x016f68, text +0x016de8.
extern "C" void field_ro_pool_words_at_016f68(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x000005ddu);
}

// File 0x019dc8, text +0x019c48.
extern "C" void field_ro_pool_words_at_019dc8(uintptr_t first, Words2 next)
{
    next(first, 0xbf7fff58u);
}

// File 0x022370, text +0x0221f0.
extern "C" void field_ro_pool_words_at_022370(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00000d51u);
}

// File 0x0223ac, text +0x02222c.
extern "C" void field_ro_pool_words_at_0223ac(uintptr_t first, Words2 next)
{
    next(first, 0x0000156fu);
}

// File 0x022410, text +0x022290.
extern "C" void field_ro_pool_words_at_022410(uintptr_t first, Words2 next)
{
    next(first, 0x00000c29u);
}

// File 0x022434, text +0x0222b4.
extern "C" void field_ro_pool_words_at_022434(uintptr_t first, Words2 next)
{
    next(first, 0x00000c2eu);
}

// File 0x022458, text +0x0222d8.
extern "C" void field_ro_pool_words_at_022458(uintptr_t first, Words2 next)
{
    next(first, 0x00000c2fu);
}

// File 0x0224e8, text +0x022368.
extern "C" void field_ro_pool_words_at_0224e8(uintptr_t first, Words2 next)
{
    next(first, 0x000013bbu);
}

// File 0x02276c, text +0x0225ec.
extern "C" void field_ro_pool_words_at_02276c(uintptr_t first, Words2 next)
{
    next(first, 0x000013b3u);
}

// File 0x022a94, text +0x022914.
extern "C" void field_ro_pool_words_at_022a94(uintptr_t first, Words2 next)
{
    next(first, 0x000016a2u);
}

// File 0x022ac4, text +0x022944.
extern "C" void field_ro_pool_words_at_022ac4(uintptr_t first, Words2 next)
{
    next(first, 0x000016a0u);
}

// File 0x02380c, text +0x02368c.
extern "C" uintptr_t field_ro_pool_words_at_02380c()
{
    return 0x51eb851fu;
}

// File 0x023bc8, text +0x023a48.
extern "C" void field_ro_pool_words_at_023bc8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00ff02c1u);
}

// File 0x023bdc, text +0x023a5c.
extern "C" uintptr_t field_ro_pool_words_at_023bdc()
{
    return 0x80000056u;
}

// File 0x023bf0, text +0x023a70.
extern "C" uintptr_t field_ro_pool_words_at_023bf0()
{
    return 0x8000005au;
}

// File 0x023bf4, text +0x023a74.
extern "C" void field_ro_pool_words_at_023bf4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00bf02c1u);
}

// File 0x023ca0, text +0x023b20.
extern "C" uintptr_t field_ro_pool_words_at_023ca0()
{
    return 0x0000ffffu;
}

// File 0x024c28, text +0x024aa8.
extern "C" uintptr_t field_ro_pool_words_at_024c28()
{
    return 0x00000217u;
}

// File 0x026330, text +0x0261b0.
extern "C" void field_ro_pool_words_at_026330(uintptr_t first, Words2 next)
{
    next(first, 0x00001423u);
}

// File 0x02a450, text +0x02a2d0.
extern "C" void field_ro_pool_words_at_02a450(uintptr_t first, Words2 next)
{
    next(first, 0x3c23d70au);
}

// File 0x02aa98, text +0x02a918.
extern "C" uintptr_t field_ro_pool_words_at_02aa98()
{
    return 0x0009000fu;
}

// File 0x02ae80, text +0x02ad00.
extern "C" uintptr_t field_ro_pool_words_at_02ae80()
{
    return 0x0009001au;
}

// File 0x02b28c, text +0x02b10c.
extern "C" void field_ro_pool_words_at_02b28c(uintptr_t first, Words2 next)
{
    next(first, 0x0000034au);
}

// File 0x02bab4, text +0x02b934.
extern "C" void field_ro_pool_words_at_02bab4(uintptr_t first, Words2 next)
{
    next(first, 0x3f7fffefu);
}

// File 0x02bef8, text +0x02bd78.
extern "C" uintptr_t field_ro_pool_words_at_02bef8()
{
    return 0x000900e2u;
}

// File 0x02c00c, text +0x02be8c.
extern "C" uintptr_t field_ro_pool_words_at_02c00c()
{
    return 0x000900e0u;
}

// File 0x02c0a0, text +0x02bf20.
extern "C" uintptr_t field_ro_pool_words_at_02c0a0()
{
    return 0x000900e1u;
}

// File 0x02c92c, text +0x02c7ac.
extern "C" void field_ro_pool_words_at_02c92c(uintptr_t first, Words2 next)
{
    next(first, 0x3f68f5c3u);
}

// File 0x02cb98, text +0x02ca18.
extern "C" uintptr_t field_ro_pool_words_at_02cb98()
{
    return 0x000900dfu;
}

// File 0x02fe14, text +0x02fc94.
extern "C" uintptr_t field_ro_pool_words_at_02fe14()
{
    return 0x358637bdu;
}

// File 0x031094, text +0x030f14.
extern "C" void field_ro_pool_words_at_031094(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x000013b6u);
}

// File 0x033b60, text +0x0339e0.
extern "C" void field_ro_pool_words_at_033b60(uintptr_t first, Words2 next)
{
    next(first, 0x0000fffeu);
}

// File 0x038e80, text +0x038d00.
extern "C" void field_ro_pool_words_at_038e80(uintptr_t first, Words2 next)
{
    next(first, 0xbf7fffefu);
}

// File 0x03cd78, text +0x03cbf8.
extern "C" uintptr_t field_ro_pool_words_at_03cd78()
{
    return 0x3f7fffefu;
}

// File 0x03cdf8, text +0x03cc78.
extern "C" uintptr_t field_ro_pool_words_at_03cdf8()
{
    return 0xbf7fffefu;
}

// File 0x03d164, text +0x03cfe4.
extern "C" uintptr_t field_ro_pool_words_at_03d164()
{
    return 0x0005007eu;
}

// File 0x03e2fc, text +0x03e17c.
extern "C" void field_ro_pool_words_at_03e2fc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x000004a8u);
}

// File 0x03e5e0, text +0x03e460.
extern "C" uintptr_t field_ro_pool_words_at_03e5e0()
{
    return 0x000f0052u;
}

// File 0x0441e8, text +0x044068.
extern "C" uintptr_t field_ro_pool_words_at_0441e8()
{
    return 0x00090212u;
}

// File 0x0441fc, text +0x04407c.
extern "C" uintptr_t field_ro_pool_words_at_0441fc()
{
    return 0x00090213u;
}

// File 0x044210, text +0x044090.
extern "C" uintptr_t field_ro_pool_words_at_044210()
{
    return 0x00090214u;
}

// File 0x044230, text +0x0440b0.
extern "C" uintptr_t field_ro_pool_words_at_044230()
{
    return 0x00090215u;
}

// File 0x046ecc, text +0x046d4c.
extern "C" void field_ro_pool_words_at_046ecc(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0009003au);
}

// File 0x0489b0, text +0x048830.
extern "C" uintptr_t field_ro_pool_words_at_0489b0()
{
    return 0x0005007fu;
}

// File 0x04d7f0, text +0x04d670.
extern "C" uintptr_t field_ro_pool_words_at_04d7f0()
{
    return 0x3f733333u;
}

// File 0x04dabc, text +0x04d93c.
extern "C" void field_ro_pool_words_at_04dabc(uintptr_t first, Words2 next)
{
    next(first, 0xbf70a3d7u);
}

// File 0x04e274, text +0x04e0f4.
extern "C" uintptr_t field_ro_pool_words_at_04e274()
{
    return 0x00002f88u;
}

// File 0x04e2e0, text +0x04e160.
extern "C" uintptr_t field_ro_pool_words_at_04e2e0()
{
    return 0x000035b8u;
}

// File 0x04e3f8, text +0x04e278.
extern "C" uintptr_t field_ro_pool_words_at_04e3f8()
{
    return 0x00002748u;
}

// File 0x04e424, text +0x04e2a4.
extern "C" uintptr_t field_ro_pool_words_at_04e424()
{
    return 0x00002d78u;
}

// File 0x04e73c, text +0x04e5bc.
extern "C" void field_ro_pool_words_at_04e73c(uintptr_t first, Words2 next)
{
    next(first, 0x00000c69u);
}

// File 0x04f538, text +0x04f3b8.
extern "C" void field_ro_pool_words_at_04f538(uintptr_t first, Words2 next)
{
    next(first, 0x3f7d70a4u);
}

// File 0x050104, text +0x04ff84.
extern "C" void field_ro_pool_words_at_050104(uintptr_t first, Words2 next)
{
    next(first, 0x7f800000u);
}

// File 0x050158, text +0x04ffd8.
extern "C" uintptr_t field_ro_pool_words_at_050158()
{
    return 0x40c90fdbu;
}

// File 0x054508, text +0x054388.
extern "C" uintptr_t field_ro_pool_words_at_054508()
{
    return 0x00080008u;
}

// File 0x0581a8, text +0x058028.
extern "C" void field_ro_pool_words_at_0581a8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x92492493u);
}

// File 0x058b50, text +0x0589d0.
extern "C" void field_ro_pool_words_at_058b50(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00090039u);
}

// File 0x05baf8, text +0x05b978.
extern "C" uintptr_t field_ro_pool_words_at_05baf8()
{
    return 0x00090036u;
}

// File 0x05bb24, text +0x05b9a4.
extern "C" uintptr_t field_ro_pool_words_at_05bb24()
{
    return 0x00090037u;
}

// File 0x05c618, text +0x05c498.
extern "C" void field_ro_pool_words_at_05c618(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x3f7fffefu);
}

// File 0x05e550, text +0x05e3d0.
extern "C" uintptr_t field_ro_pool_words_at_05e550()
{
    return 0x0009003cu;
}

// File 0x05eaf8, text +0x05e978.
extern "C" void field_ro_pool_words_at_05eaf8(uintptr_t first, Words2 next)
{
    next(first, 0x46afc800u);
}

// File 0x05ee1c, text +0x05ec9c.
extern "C" uintptr_t field_ro_pool_words_at_05ee1c()
{
    return 0x0009003du;
}

// File 0x05f9f8, text +0x05f878.
extern "C" uintptr_t field_ro_pool_words_at_05f9f8()
{
    return 0x0009007bu;
}

// File 0x05fa0c, text +0x05f88c.
extern "C" uintptr_t field_ro_pool_words_at_05fa0c()
{
    return 0x00090099u;
}

// File 0x05fa20, text +0x05f8a0.
extern "C" uintptr_t field_ro_pool_words_at_05fa20()
{
    return 0x0009008du;
}

// File 0x05fa34, text +0x05f8b4.
extern "C" uintptr_t field_ro_pool_words_at_05fa34()
{
    return 0x000900d4u;
}

// File 0x05fa48, text +0x05f8c8.
extern "C" uintptr_t field_ro_pool_words_at_05fa48()
{
    return 0x000900deu;
}

// File 0x05fa5c, text +0x05f8dc.
extern "C" uintptr_t field_ro_pool_words_at_05fa5c()
{
    return 0x00090106u;
}

// File 0x064f74, text +0x064df4.
extern "C" void field_ro_pool_words_at_064f74(uintptr_t first, Words2 next)
{
    next(first, 0x42960000u);
}

// File 0x069288, text +0x069108.
extern "C" void field_ro_pool_words_at_069288(uintptr_t first, Words2 next)
{
    next(first, 0x00000c52u);
}

// File 0x06bd44, text +0x06bbc4.
extern "C" uintptr_t field_ro_pool_words_at_06bd44()
{
    return 0x000004a8u;
}

// File 0x06ce0c, text +0x06cc8c.
extern "C" void field_ro_pool_words_at_06ce0c(uintptr_t first, Words2 next)
{
    next(first, 0x000f0137u);
}

// File 0x06cea4, text +0x06cd24.
extern "C" void field_ro_pool_words_at_06cea4(uintptr_t first, Words2 next)
{
    next(first, 0x000f0138u);
}

// File 0x06cf3c, text +0x06cdbc.
extern "C" void field_ro_pool_words_at_06cf3c(uintptr_t first, Words2 next)
{
    next(first, 0x000f0139u);
}

// File 0x06cfd4, text +0x06ce54.
extern "C" void field_ro_pool_words_at_06cfd4(uintptr_t first, Words2 next)
{
    next(first, 0x000f013cu);
}

// File 0x06d458, text +0x06d2d8.
extern "C" void field_ro_pool_words_at_06d458(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x40c90fdbu);
}

// File 0x06d4b4, text +0x06d334.
extern "C" void field_ro_pool_words_at_06d4b4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x40490fdbu);
}

// File 0x06d6e8, text +0x06d568.
extern "C" uintptr_t field_ro_pool_words_at_06d6e8()
{
    return 0xbf7fff58u;
}

// File 0x06e788, text +0x06e608.
extern "C" void field_ro_pool_words_at_06e788(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x000003e9u);
}

// File 0x070f34, text +0x070db4.
extern "C" uintptr_t field_ro_pool_words_at_070f34()
{
    return 0x447a0000u;
}

// File 0x0711a8, text +0x071028.
extern "C" void field_ro_pool_words_at_0711a8(uintptr_t first, Words2 next)
{
    next(first, 0x00000c31u);
}

// File 0x0713a0, text +0x071220.
extern "C" void field_ro_pool_words_at_0713a0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x00000101u);
}

// File 0x07145c, text +0x0712dc.
extern "C" void field_ro_pool_words_at_07145c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x49249249u);
}

// File 0x0728ec, text +0x07276c.
extern "C" void field_ro_pool_words_at_0728ec(uintptr_t first, Words2 next)
{
    next(first, 0x01000193u);
}

// File 0x076de8, text +0x076c68.
extern "C" void field_ro_pool_words_at_076de8(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x000694d8u);
}

// File 0x078ff8, text +0x078e78.
extern "C" uintptr_t field_ro_pool_words_at_078ff8()
{
    return 0x00000203u;
}

// File 0x07931c, text +0x07919c.
extern "C" void field_ro_pool_words_at_07931c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00052a1cu);
}

// File 0x07b508, text +0x07b388.
extern "C" uintptr_t field_ro_pool_words_at_07b508()
{
    return 0x000006d4u;
}

// File 0x07b974, text +0x07b7f4.
extern "C" uintptr_t field_ro_pool_words_at_07b974()
{
    return 0x000004acu;
}

// File 0x07c34c, text +0x07c1cc.
extern "C" uintptr_t field_ro_pool_words_at_07c34c()
{
    return 0xbad34aeeu;
}

// File 0x07c394, text +0x07c214.
extern "C" void field_ro_pool_words_at_07c394(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0xe353f7cfu);
}

// File 0x07c430, text +0x07c2b0.
extern "C" uintptr_t field_ro_pool_words_at_07c430()
{
    return 0x00004e20u;
}

// File 0x07d190, text +0x07d010.
extern "C" void field_ro_pool_words_at_07d190(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0xe353f7cfu);
}

// File 0x07dfc0, text +0x07de40.
extern "C" uintptr_t field_ro_pool_words_at_07dfc0()
{
    return 0x00000205u;
}

// File 0x07f188, text +0x07f008.
extern "C" uintptr_t field_ro_pool_words_at_07f188()
{
    return 0x00090004u;
}

// File 0x085564, text +0x0853e4.
extern "C" void field_ro_pool_words_at_085564(uintptr_t first, Words2 next)
{
    next(first, 0xbf800000u);
}

// File 0x087a8c, text +0x08790c.
extern "C" void field_ro_pool_words_at_087a8c(uintptr_t first, Words2 next)
{
    next(first, 0x447a0000u);
}

// File 0x088880, text +0x088700.
extern "C" void field_ro_pool_words_at_088880(uintptr_t first, Words2 next)
{
    next(first, 0x3c23d70bu);
}

// File 0x088aa0, text +0x088920.
extern "C" void field_ro_pool_words_at_088aa0(uintptr_t first, Words2 next)
{
    next(first, 0x0000270fu);
}

// File 0x088d44, text +0x088bc4.
extern "C" void field_ro_pool_words_at_088d44(uintptr_t first, Words2 next)
{
    next(first, 0x393702d4u);
}

// File 0x089964, text +0x0897e4.
extern "C" void field_ro_pool_words_at_089964(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x40400000u);
}

// File 0x08b958, text +0x08b7d8.
extern "C" uintptr_t field_ro_pool_words_at_08b958()
{
    return 0x000900cbu;
}

// File 0x08cc4c, text +0x08cacc.
extern "C" uintptr_t field_ro_pool_words_at_08cc4c()
{
    return 0x0009003fu;
}

// File 0x08d1e4, text +0x08d064.
extern "C" uintptr_t field_ro_pool_words_at_08d1e4()
{
    return 0x000900cau;
}

// File 0x08daa0, text +0x08d920.
extern "C" uintptr_t field_ro_pool_words_at_08daa0()
{
    return 0x00090082u;
}

// File 0x08dabc, text +0x08d93c.
extern "C" uintptr_t field_ro_pool_words_at_08dabc()
{
    return 0x00090081u;
}

// File 0x08dbec, text +0x08da6c.
extern "C" void field_ro_pool_words_at_08dbec(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0009014bu);
}

// File 0x091f48, text +0x091dc8.
extern "C" void field_ro_pool_words_at_091f48(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x01000193u);
}

// File 0x0bc76c, text +0x0bc5ec.
extern "C" void field_ro_pool_words_at_0bc76c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x01000193u);
}

// File 0x0c9b18, text +0x0c9998.
extern "C" void field_ro_pool_words_at_0c9b18(uintptr_t first, Words2 next)
{
    next(first, 0x3eba2e8cu);
}

// File 0x0c9b44, text +0x0c99c4.
extern "C" void field_ro_pool_words_at_0c9b44(uintptr_t first, Words2 next)
{
    next(first, 0x3f3a2e8cu);
}

// File 0x0c9b74, text +0x0c99f4.
extern "C" void field_ro_pool_words_at_0c9b74(uintptr_t first, Words2 next)
{
    next(first, 0x3f666666u);
}

// File 0x0c9d00, text +0x0c9b80.
extern "C" uintptr_t field_ro_pool_words_at_0c9d00()
{
    return 0x3f3a2e8cu;
}
#endif
