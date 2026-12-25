#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
typedef void (*Words2)(uintptr_t, uintptr_t);
typedef void (*Words3)(uintptr_t, uintptr_t, uintptr_t);
typedef void (*Words4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// File 0x001414, text +0x001294.
extern "C" void zukan_pool_words_at_001414(uintptr_t first, Words2 next)
{
    next(first, 0x00003fffu);
}

// File 0x001928, text +0x0017a8.
extern "C" uintptr_t zukan_pool_words_at_001928()
{
    return 0x00050006u;
}

// File 0x001c80, text +0x001b00.
extern "C" uintptr_t zukan_pool_words_at_001c80()
{
    return 0x0000ffffu;
}

// File 0x00242c, text +0x0022ac.
extern "C" void zukan_pool_words_at_00242c(uintptr_t first, Words2 next)
{
    next(first, 0x00000c88u);
}

// File 0x002918, text +0x002798.
extern "C" void zukan_pool_words_at_002918(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00000321u);
}

// File 0x00302c, text +0x002eac.
extern "C" uintptr_t zukan_pool_words_at_00302c()
{
    return 0xfffffe1cu;
}

// File 0x0031c8, text +0x003048.
extern "C" void zukan_pool_words_at_0031c8(uintptr_t first, Words2 next)
{
    next(first, 0x0000011bu);
}

// File 0x0031d8, text +0x003058.
extern "C" void zukan_pool_words_at_0031d8(uintptr_t first, Words2 next)
{
    next(first, 0x00000117u);
}

// File 0x003208, text +0x003088.
extern "C" void zukan_pool_words_at_003208(uintptr_t first, Words2 next)
{
    next(first, 0x00000112u);
}

// File 0x003218, text +0x003098.
extern "C" void zukan_pool_words_at_003218(uintptr_t first, Words2 next)
{
    next(first, 0x00000115u);
}

// File 0x003228, text +0x0030a8.
extern "C" void zukan_pool_words_at_003228(uintptr_t first, Words2 next)
{
    next(first, 0x0000011eu);
}

// File 0x0036a4, text +0x003524.
extern "C" void zukan_pool_words_at_0036a4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0000ffffu);
}

// File 0x0063e4, text +0x006264.
extern "C" void zukan_pool_words_at_0063e4(uintptr_t first, Words2 next)
{
    next(first, 0x000001dfu);
}

// File 0x006658, text +0x0064d8.
extern "C" uintptr_t zukan_pool_words_at_006658()
{
    return 0x51eb851fu;
}

// File 0x006ea8, text +0x006d28.
extern "C" uintptr_t zukan_pool_words_at_006ea8()
{
    return 0x0005000eu;
}

// File 0x0070c0, text +0x006f40.
extern "C" uintptr_t zukan_pool_words_at_0070c0()
{
    return 0x0005006fu;
}

// File 0x0070d4, text +0x006f54.
extern "C" uintptr_t zukan_pool_words_at_0070d4()
{
    return 0x00050072u;
}

// File 0x007700, text +0x007580.
extern "C" void zukan_pool_words_at_007700(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0000ffffu);
}

// File 0x0098a4, text +0x009724.
extern "C" void zukan_pool_words_at_0098a4(uintptr_t first, Words2 next)
{
    next(first, 0x0000043eu);
}

// File 0x009a04, text +0x009884.
extern "C" void zukan_pool_words_at_009a04(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0000011au);
}

// File 0x009db4, text +0x009c34.
extern "C" void zukan_pool_words_at_009db4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0000046du);
}

// File 0x00a9b4, text +0x00a834.
extern "C" void zukan_pool_words_at_00a9b4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x003ff000u);
}

// File 0x00ae1c, text +0x00ac9c.
extern "C" void zukan_pool_words_at_00ae1c(uintptr_t first, Words2 next)
{
    next(first, 0x00000149u);
}

// File 0x00b8a0, text +0x00b720.
extern "C" void zukan_pool_words_at_00b8a0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00050006u);
}

// File 0x00b918, text +0x00b798.
extern "C" void zukan_pool_words_at_00b918(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00050019u);
}

// File 0x00c1a0, text +0x00c020.
extern "C" void zukan_pool_words_at_00c1a0(uintptr_t first, Words2 next)
{
    next(first, 0x00000187u);
}

// File 0x00c1d0, text +0x00c050.
extern "C" void zukan_pool_words_at_00c1d0(uintptr_t first, Words2 next)
{
    next(first, 0x00000189u);
}

// File 0x00c26c, text +0x00c0ec.
extern "C" void zukan_pool_words_at_00c26c(uintptr_t first, Words2 next)
{
    next(first, 0x0000014au);
}

// File 0x00c280, text +0x00c100.
extern "C" void zukan_pool_words_at_00c280(uintptr_t first, Words2 next)
{
    next(first, 0x00000159u);
}

// File 0x00d7cc, text +0x00d64c.
extern "C" uintptr_t zukan_pool_words_at_00d7cc()
{
    return 0x00050057u;
}

// File 0x00e1d0, text +0x00e050.
extern "C" void zukan_pool_words_at_00e1d0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x40400000u);
}

// File 0x00f92c, text +0x00f7ac.
extern "C" uintptr_t zukan_pool_words_at_00f92c()
{
    return 0x000017b8u;
}

// File 0x00f968, text +0x00f7e8.
extern "C" uintptr_t zukan_pool_words_at_00f968()
{
    return 0x0005004fu;
}

// File 0x00f9a4, text +0x00f824.
extern "C" uintptr_t zukan_pool_words_at_00f9a4()
{
    return 0x00001750u;
}

// File 0x00fb7c, text +0x00f9fc.
extern "C" uintptr_t zukan_pool_words_at_00fb7c()
{
    return 0x000017c4u;
}

// File 0x00fbb0, text +0x00fa30.
extern "C" uintptr_t zukan_pool_words_at_00fbb0()
{
    return 0x00001748u;
}

// File 0x00fe30, text +0x00fcb0.
extern "C" void zukan_pool_words_at_00fe30(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00001758u);
}

// File 0x00fe5c, text +0x00fcdc.
extern "C" void zukan_pool_words_at_00fe5c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0000175cu);
}

// File 0x00fe88, text +0x00fd08.
extern "C" void zukan_pool_words_at_00fe88(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00001760u);
}

// File 0x00feb4, text +0x00fd34.
extern "C" void zukan_pool_words_at_00feb4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00001764u);
}

// File 0x00fee0, text +0x00fd60.
extern "C" void zukan_pool_words_at_00fee0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00001768u);
}

// File 0x0103f8, text +0x010278.
extern "C" void zukan_pool_words_at_0103f8(uintptr_t first, Words2 next)
{
    next(first, 0x00001758u);
}

// File 0x010414, text +0x010294.
extern "C" void zukan_pool_words_at_010414(uintptr_t first, Words2 next)
{
    next(first, 0x0000175cu);
}

// File 0x010430, text +0x0102b0.
extern "C" void zukan_pool_words_at_010430(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x00001760u);
}

// File 0x010624, text +0x0104a4.
extern "C" void zukan_pool_words_at_010624(uintptr_t first, Words2 next)
{
    next(first, 0x0000ffffu);
}

// File 0x01076c, text +0x0105ec.
extern "C" void zukan_pool_words_at_01076c(uintptr_t first, Words2 next)
{
    next(first, 0x0000015fu);
}

// File 0x010788, text +0x010608.
extern "C" uintptr_t zukan_pool_words_at_010788()
{
    return 0x00001754u;
}

// File 0x010e68, text +0x010ce8.
extern "C" uintptr_t zukan_pool_words_at_010e68()
{
    return 0x00050005u;
}

// File 0x012908, text +0x012788.
extern "C" void zukan_pool_words_at_012908(uintptr_t first, Words2 next)
{
    next(first, 0x77359400u);
}

// File 0x012ebc, text +0x012d3c.
extern "C" uintptr_t zukan_pool_words_at_012ebc()
{
    return 0x00003fffu;
}

// File 0x013c14, text +0x013a94.
extern "C" uintptr_t zukan_pool_words_at_013c14()
{
    return 0x000010ecu;
}

// File 0x014234, text +0x0140b4.
extern "C" void zukan_pool_words_at_014234(uintptr_t first, Words2 next)
{
    next(first, 0x0000aaabu);
}

// File 0x014fd8, text +0x014e58.
extern "C" void zukan_pool_words_at_014fd8(uintptr_t first, Words2 next)
{
    next(first, 0x00000c54u);
}

// File 0x014ff4, text +0x014e74.
extern "C" void zukan_pool_words_at_014ff4(uintptr_t first, Words2 next)
{
    next(first, 0x41a7ffccu);
}

// File 0x01503c, text +0x014ebc.
extern "C" void zukan_pool_words_at_01503c(uintptr_t first, Words2 next)
{
    next(first, 0xc1a7ffccu);
}

// File 0x0150e8, text +0x014f68.
extern "C" void zukan_pool_words_at_0150e8(uintptr_t first, Words2 next)
{
    next(first, 0x41a80000u);
}

// File 0x017114, text +0x016f94.
extern "C" void zukan_pool_words_at_017114(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0000010du);
}

// File 0x0178e0, text +0x017760.
extern "C" uintptr_t zukan_pool_words_at_0178e0()
{
    return 0x4ec4ec4fu;
}

// File 0x019a68, text +0x0198e8.
extern "C" void zukan_pool_words_at_019a68(uintptr_t first, Words2 next)
{
    next(first, 0x00000c5fu);
}

// File 0x019a90, text +0x019910.
extern "C" void zukan_pool_words_at_019a90(uintptr_t first, Words2 next)
{
    next(first, 0x00000c61u);
}

// File 0x019aa4, text +0x019924.
extern "C" void zukan_pool_words_at_019aa4(uintptr_t first, Words2 next)
{
    next(first, 0x00000c62u);
}

// File 0x01a668, text +0x01a4e8.
extern "C" void zukan_pool_words_at_01a668(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00000286u);
}

// File 0x01cd7c, text +0x01cbfc.
extern "C" void zukan_pool_words_at_01cd7c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x00000286u);
}

// File 0x0202f4, text +0x020174.
extern "C" uintptr_t zukan_pool_words_at_0202f4()
{
    return 0x000017c8u;
}

// File 0x020ae4, text +0x020964.
extern "C" void zukan_pool_words_at_020ae4(uintptr_t first, Words2 next)
{
    next(first, 0x0000013fu);
}

// File 0x022598, text +0x022418.
extern "C" uintptr_t zukan_pool_words_at_022598()
{
    return 0x00000954u;
}

// File 0x022e54, text +0x022cd4.
extern "C" void zukan_pool_words_at_022e54(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x006eff00u);
}

// File 0x022eb8, text +0x022d38.
extern "C" void zukan_pool_words_at_022eb8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0004cf00u);
}

// File 0x022ef0, text +0x022d70.
extern "C" void zukan_pool_words_at_022ef0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00828000u);
}

// File 0x022ef4, text +0x022d74.
extern "C" void zukan_pool_words_at_022ef4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x0001ff00u);
}

// File 0x022f14, text +0x022d94.
extern "C" void zukan_pool_words_at_022f14(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00200f00u);
}

// File 0x022f40, text +0x022dc0.
extern "C" void zukan_pool_words_at_022f40(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00992400u);
}

// File 0x022fc0, text +0x022e40.
extern "C" void zukan_pool_words_at_022fc0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x00047700u);
}

// File 0x022fd4, text +0x022e54.
extern "C" void zukan_pool_words_at_022fd4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x002f8c00u);
}

// File 0x023014, text +0x022e94.
extern "C" void zukan_pool_words_at_023014(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x0051cb00u);
}

// File 0x023234, text +0x0230b4.
extern "C" void zukan_pool_words_at_023234(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x014db700u);
}

// File 0x023264, text +0x0230e4.
extern "C" void zukan_pool_words_at_023264(uintptr_t first, Words2 next)
{
    next(first, 0x01463600u);
}

// File 0x023298, text +0x023118.
extern "C" void zukan_pool_words_at_023298(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x004d0300u);
}

// File 0x023334, text +0x0231b4.
extern "C" void zukan_pool_words_at_023334(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x019b2b00u);
}

// File 0x023368, text +0x0231e8.
extern "C" void zukan_pool_words_at_023368(uintptr_t first, Words2 next)
{
    next(first, 0x0193aa00u);
}

// File 0x023a84, text +0x023904.
extern "C" void zukan_pool_words_at_023a84(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x00050007u);
}

// File 0x025384, text +0x025204.
extern "C" uintptr_t zukan_pool_words_at_025384()
{
    return 0x00000322u;
}

// File 0x025ccc, text +0x025b4c.
extern "C" void zukan_pool_words_at_025ccc(uintptr_t first, Words2 next)
{
    next(first, 0x0000015du);
}

// File 0x027060, text +0x026ee0.
extern "C" void zukan_pool_words_at_027060(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, 0x01000193u);
}

// File 0x02e3c0, text +0x02e240.
extern "C" void zukan_pool_words_at_02e3c0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, 0x01000193u);
}

// File 0x02f548, text +0x02f3c8.
extern "C" uintptr_t zukan_pool_words_at_02f548()
{
    return 0x000010c8u;
}

// File 0x02f990, text +0x02f810.
extern "C" uintptr_t zukan_pool_words_at_02f990()
{
    return 0x00000948u;
}
#endif
