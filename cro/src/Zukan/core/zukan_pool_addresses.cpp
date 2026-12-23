#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
typedef void (*Words2)(uintptr_t, uintptr_t);
typedef void (*Words3)(uintptr_t, uintptr_t, uintptr_t);
typedef void (*Words4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

extern "C" char cro_address_Zukan_0011cc;
// File 0x001048, text +0x000ec8.
extern "C" uintptr_t zukan_pool_addresses_at_001048()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0011cc);
}

extern "C" char cro_address_Zukan_0011d0;
// File 0x00108c, text +0x000f0c.
extern "C" void zukan_pool_addresses_at_00108c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0011d0));
}

extern "C" char cro_address_Zukan_0011d4;
// File 0x0010c8, text +0x000f48.
extern "C" uintptr_t zukan_pool_addresses_at_0010c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0011d4);
}

extern "C" char cro_address_Zukan_001228;
// File 0x0011d8, text +0x001058.
extern "C" void zukan_pool_addresses_at_0011d8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_001228));
}

extern "C" char cro_address_Zukan_001278;
// File 0x001234, text +0x0010b4.
extern "C" uintptr_t zukan_pool_addresses_at_001234()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_001278);
}

extern "C" char cro_address_Zukan_0016dc;
// File 0x001474, text +0x0012f4.
extern "C" uintptr_t zukan_pool_addresses_at_001474()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0016dc);
}

extern "C" char cro_address_Zukan_00210c;
// File 0x001c04, text +0x001a84.
extern "C" uintptr_t zukan_pool_addresses_at_001c04()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00210c);
}

extern "C" char cro_address_Zukan_002110;
// File 0x001c24, text +0x001aa4.
extern "C" void zukan_pool_addresses_at_001c24(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_002110));
}

extern "C" char cro_address_Zukan_002118;
// File 0x001d58, text +0x001bd8.
extern "C" void zukan_pool_addresses_at_001d58(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_002118));
}

extern "C" char cro_address_Zukan_00211c;
// File 0x001d88, text +0x001c08.
extern "C" void zukan_pool_addresses_at_001d88(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00211c));
}

extern "C" char cro_address_Zukan_002120;
// File 0x001db8, text +0x001c38.
extern "C" void zukan_pool_addresses_at_001db8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_002120));
}

extern "C" char cro_address_Zukan_002124;
// File 0x001e68, text +0x001ce8.
extern "C" void zukan_pool_addresses_at_001e68(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_002124));
}

extern "C" char cro_address_Zukan_002128;
// File 0x001eac, text +0x001d2c.
extern "C" uintptr_t zukan_pool_addresses_at_001eac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_002128);
}

extern "C" char cro_address_Zukan_00212c;
// File 0x001f38, text +0x001db8.
extern "C" void zukan_pool_addresses_at_001f38(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00212c));
}

extern "C" char cro_address_Zukan_002234;
// File 0x002148, text +0x001fc8.
extern "C" uintptr_t zukan_pool_addresses_at_002148()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_002234);
}

extern "C" char cro_address_Zukan_0030f4;
// File 0x0030a4, text +0x002f24.
extern "C" void zukan_pool_addresses_at_0030a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0030f4));
}

extern "C" char cro_address_Zukan_003150;
// File 0x003104, text +0x002f84.
extern "C" void zukan_pool_addresses_at_003104(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_003150));
}

extern "C" char cro_address_Zukan_0036e8;
// File 0x00359c, text +0x00341c.
extern "C" void zukan_pool_addresses_at_00359c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0036e8));
}

extern "C" char cro_address_Zukan_003f54;
// File 0x003cfc, text +0x003b7c.
extern "C" uintptr_t zukan_pool_addresses_at_003cfc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_003f54);
}

extern "C" char cro_address_Zukan_003f58;
// File 0x003d04, text +0x003b84.
extern "C" void zukan_pool_addresses_at_003d04(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_003f58));
}

extern "C" char cro_address_Zukan_004434;
// File 0x003f7c, text +0x003dfc.
extern "C" uintptr_t zukan_pool_addresses_at_003f7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_004434);
}

extern "C" char cro_address_Zukan_00443c;
// File 0x004100, text +0x003f80.
extern "C" void zukan_pool_addresses_at_004100(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00443c));
}

extern "C" char cro_address_Zukan_004440;
// File 0x004164, text +0x003fe4.
extern "C" uintptr_t zukan_pool_addresses_at_004164()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_004440);
}

extern "C" char cro_address_Zukan_00453c;
// File 0x004460, text +0x0042e0.
extern "C" uintptr_t zukan_pool_addresses_at_004460()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00453c);
}

extern "C" char cro_address_Zukan_004758;
// File 0x0045bc, text +0x00443c.
extern "C" void zukan_pool_addresses_at_0045bc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004758));
}

extern "C" char cro_address_Zukan_00475c;
// File 0x004634, text +0x0044b4.
extern "C" void zukan_pool_addresses_at_004634(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00475c));
}

extern "C" char cro_address_Zukan_004760;
// File 0x00466c, text +0x0044ec.
extern "C" void zukan_pool_addresses_at_00466c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004760));
}

extern "C" char cro_address_Zukan_004764;
// File 0x0046a4, text +0x004524.
extern "C" void zukan_pool_addresses_at_0046a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004764));
}

extern "C" char cro_address_Zukan_004768;
// File 0x004708, text +0x004588.
extern "C" void zukan_pool_addresses_at_004708(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004768));
}

extern "C" char cro_address_Zukan_004bb8;
// File 0x0049bc, text +0x00483c.
extern "C" void zukan_pool_addresses_at_0049bc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004bb8));
}

extern "C" char cro_address_Zukan_004bbc;
// File 0x004a3c, text +0x0048bc.
extern "C" void zukan_pool_addresses_at_004a3c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_004bbc));
}

extern "C" char cro_address_Zukan_0052cc;
// File 0x005218, text +0x005098.
extern "C" void zukan_pool_addresses_at_005218(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0052cc));
}

extern "C" char cro_address_Zukan_005330;
// File 0x0052d0, text +0x005150.
extern "C" void zukan_pool_addresses_at_0052d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_005330));
}

extern "C" char cro_address_Zukan_005390;
// File 0x00533c, text +0x0051bc.
extern "C" uintptr_t zukan_pool_addresses_at_00533c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_005390);
}

extern "C" char cro_address_Zukan_005758;
// File 0x005408, text +0x005288.
extern "C" uintptr_t zukan_pool_addresses_at_005408()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_005758);
}

extern "C" char cro_address_Zukan_00575c;
// File 0x005460, text +0x0052e0.
extern "C" void zukan_pool_addresses_at_005460(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00575c));
}

extern "C" char cro_address_Zukan_005754;
// File 0x0055a8, text +0x005428.
extern "C" uintptr_t zukan_pool_addresses_at_0055a8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_005754);
}

extern "C" char cro_address_Zukan_005764;
// File 0x005698, text +0x005518.
extern "C" void zukan_pool_addresses_at_005698(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_005764));
}

extern "C" char cro_address_Zukan_005b28;
// File 0x005808, text +0x005688.
extern "C" uintptr_t zukan_pool_addresses_at_005808()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_005b28);
}

extern "C" char cro_address_Zukan_005b2c;
// File 0x00580c, text +0x00568c.
extern "C" void zukan_pool_addresses_at_00580c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_005b2c));
}

extern "C" char cro_address_Zukan_005b40;
// File 0x005ae8, text +0x005968.
extern "C" void zukan_pool_addresses_at_005ae8(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_005b40));
}

extern "C" char cro_address_Zukan_00621c;
// File 0x0061b8, text +0x006038.
extern "C" void zukan_pool_addresses_at_0061b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00621c));
}

extern "C" char cro_address_Zukan_0062d8;
// File 0x006230, text +0x0060b0.
extern "C" void zukan_pool_addresses_at_006230(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0062d8));
}

extern "C" char cro_address_Zukan_00638c;
// File 0x0062e8, text +0x006168.
extern "C" uintptr_t zukan_pool_addresses_at_0062e8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00638c);
}

extern "C" char cro_address_Zukan_006a48;
// File 0x00685c, text +0x0066dc.
extern "C" uintptr_t zukan_pool_addresses_at_00685c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a48);
}

extern "C" char cro_address_Zukan_006a4c;
// File 0x0068f4, text +0x006774.
extern "C" void zukan_pool_addresses_at_0068f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a4c));
}

extern "C" char cro_address_Zukan_006a4c;
// File 0x006930, text +0x0067b0.
extern "C" uintptr_t zukan_pool_addresses_at_006930()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_006a4c);
}

extern "C" char cro_address_Zukan_0073d4;
// File 0x0072f4, text +0x007174.
extern "C" void zukan_pool_addresses_at_0072f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0073d4));
}

extern "C" char cro_address_Zukan_0073d8;
// File 0x007310, text +0x007190.
extern "C" void zukan_pool_addresses_at_007310(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0073d8));
}

extern "C" char cro_address_Zukan_007a44;
// File 0x0076c0, text +0x007540.
extern "C" uintptr_t zukan_pool_addresses_at_0076c0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a44);
}

extern "C" char cro_address_Zukan_007a48;
// File 0x0076e0, text +0x007560.
extern "C" void zukan_pool_addresses_at_0076e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a48));
}

extern "C" char cro_address_Zukan_007a50;
// File 0x0077c4, text +0x007644.
extern "C" void zukan_pool_addresses_at_0077c4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a50));
}

extern "C" char cro_address_Zukan_007a54;
// File 0x007838, text +0x0076b8.
extern "C" void zukan_pool_addresses_at_007838(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a54));
}

extern "C" char cro_address_Zukan_007a58;
// File 0x00787c, text +0x0076fc.
extern "C" void zukan_pool_addresses_at_00787c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a58));
}

extern "C" char cro_address_Zukan_007a5c;
// File 0x0078f8, text +0x007778.
extern "C" uintptr_t zukan_pool_addresses_at_0078f8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a5c);
}

extern "C" char cro_address_Zukan_007a60;
// File 0x007a10, text +0x007890.
extern "C" void zukan_pool_addresses_at_007a10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007a60));
}

extern "C" char cro_address_Zukan_007b00;
// File 0x007a70, text +0x0078f0.
extern "C" void zukan_pool_addresses_at_007a70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007b00));
}

extern "C" char cro_address_Zukan_007b98;
// File 0x007b10, text +0x007990.
extern "C" void zukan_pool_addresses_at_007b10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007b98));
}

extern "C" char cro_address_Zukan_007bcc;
// File 0x007bc0, text +0x007a40.
extern "C" void zukan_pool_addresses_at_007bc0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007bcc));
}

extern "C" char cro_address_Zukan_007d3c;
// File 0x007d30, text +0x007bb0.
extern "C" void zukan_pool_addresses_at_007d30(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007d3c));
}

extern "C" char cro_address_Zukan_007d70;
// File 0x007d64, text +0x007be4.
extern "C" void zukan_pool_addresses_at_007d64(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007d70));
}

extern "C" char cro_address_Zukan_007f20;
// File 0x007f14, text +0x007d94.
extern "C" void zukan_pool_addresses_at_007f14(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_007f20));
}

extern "C" char cro_address_Zukan_00807c;
// File 0x007f68, text +0x007de8.
extern "C" void zukan_pool_addresses_at_007f68(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00807c));
}

extern "C" char cro_address_Zukan_008080;
// File 0x007f84, text +0x007e04.
extern "C" void zukan_pool_addresses_at_007f84(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_008080));
}

extern "C" char cro_address_Zukan_008540;
// File 0x00838c, text +0x00820c.
extern "C" void zukan_pool_addresses_at_00838c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_008540));
}

extern "C" char cro_address_Zukan_008574;
// File 0x008568, text +0x0083e8.
extern "C" void zukan_pool_addresses_at_008568(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_008574));
}

extern "C" char cro_address_Zukan_008704;
// File 0x0085b4, text +0x008434.
extern "C" void zukan_pool_addresses_at_0085b4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_008704));
}

extern "C" char cro_address_Zukan_008708;
// File 0x0085dc, text +0x00845c.
extern "C" void zukan_pool_addresses_at_0085dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_008708));
}

extern "C" char cro_address_Zukan_00882c;
// File 0x008800, text +0x008680.
extern "C" uintptr_t zukan_pool_addresses_at_008800()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00882c);
}

extern "C" char cro_address_Zukan_0090e0;
// File 0x008e20, text +0x008ca0.
extern "C" uintptr_t zukan_pool_addresses_at_008e20()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0090e0);
}

extern "C" char cro_address_Zukan_0090e4;
// File 0x008e34, text +0x008cb4.
extern "C" void zukan_pool_addresses_at_008e34(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0090e4));
}

extern "C" char cro_address_Zukan_0094e4;
// File 0x009108, text +0x008f88.
extern "C" uintptr_t zukan_pool_addresses_at_009108()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0094e4);
}

extern "C" char cro_address_Zukan_0094e8;
// File 0x00912c, text +0x008fac.
extern "C" void zukan_pool_addresses_at_00912c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0094e8));
}

extern "C" char cro_address_Zukan_0094f0;
// File 0x0091dc, text +0x00905c.
extern "C" void zukan_pool_addresses_at_0091dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0094f0));
}

extern "C" char cro_address_Zukan_0094fc;
// File 0x009328, text +0x0091a8.
extern "C" void zukan_pool_addresses_at_009328(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0094fc));
}

extern "C" char cro_address_Zukan_009500;
// File 0x009378, text +0x0091f8.
extern "C" uintptr_t zukan_pool_addresses_at_009378()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_009500);
}

extern "C" char cro_address_Zukan_0098bc;
// File 0x0096a4, text +0x009524.
extern "C" uintptr_t zukan_pool_addresses_at_0096a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0098bc);
}

extern "C" char cro_address_Zukan_00a64c;
// File 0x00a4a0, text +0x00a320.
extern "C" void zukan_pool_addresses_at_00a4a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00a64c));
}

extern "C" char cro_address_Zukan_00a744;
// File 0x00a66c, text +0x00a4ec.
extern "C" uintptr_t zukan_pool_addresses_at_00a66c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00a744);
}

extern "C" char cro_address_Zukan_00ab88;
// File 0x00aa10, text +0x00a890.
extern "C" void zukan_pool_addresses_at_00aa10(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ab88));
}

extern "C" char cro_address_Zukan_00ac84;
// File 0x00ac24, text +0x00aaa4.
extern "C" void zukan_pool_addresses_at_00ac24(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ac84));
}

extern "C" char cro_address_Zukan_00ad28;
// File 0x00ac90, text +0x00ab10.
extern "C" uintptr_t zukan_pool_addresses_at_00ac90()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ad28);
}

extern "C" char cro_address_Zukan_00adc8;
// File 0x00ad34, text +0x00abb4.
extern "C" uintptr_t zukan_pool_addresses_at_00ad34()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00adc8);
}

extern "C" char cro_address_Zukan_00b10c;
// File 0x00b070, text +0x00aef0.
extern "C" uintptr_t zukan_pool_addresses_at_00b070()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b10c);
}

extern "C" char cro_address_Zukan_00b110;
// File 0x00b074, text +0x00aef4.
extern "C" void zukan_pool_addresses_at_00b074(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b110));
}

extern "C" char cro_address_Zukan_00b2b0;
// File 0x00b198, text +0x00b018.
extern "C" void zukan_pool_addresses_at_00b198(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2b0));
}

extern "C" char cro_address_Zukan_00b2b4;
// File 0x00b1c0, text +0x00b040.
extern "C" void zukan_pool_addresses_at_00b1c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00b2b4));
}

extern "C" char cro_address_Zukan_00ba84;
// File 0x00b64c, text +0x00b4cc.
extern "C" uintptr_t zukan_pool_addresses_at_00b64c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ba84);
}

extern "C" char cro_address_Zukan_00ba90;
// File 0x00b818, text +0x00b698.
extern "C" uintptr_t zukan_pool_addresses_at_00b818()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ba90);
}

extern "C" char cro_address_Zukan_00baa0;
// File 0x00b8b4, text +0x00b734.
extern "C" uintptr_t zukan_pool_addresses_at_00b8b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00baa0);
}

extern "C" char cro_address_Zukan_00c408;
// File 0x00bacc, text +0x00b94c.
extern "C" uintptr_t zukan_pool_addresses_at_00bacc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c408);
}

extern "C" char cro_address_Zukan_00c40c;
// File 0x00baec, text +0x00b96c.
extern "C" void zukan_pool_addresses_at_00baec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c40c));
}

extern "C" char cro_address_Zukan_00c414;
// File 0x00bbf4, text +0x00ba74.
extern "C" uintptr_t zukan_pool_addresses_at_00bbf4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c414);
}

extern "C" char cro_address_Zukan_00c418;
// File 0x00bcac, text +0x00bb2c.
extern "C" void zukan_pool_addresses_at_00bcac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c418));
}

extern "C" char cro_address_Zukan_00c41c;
// File 0x00be5c, text +0x00bcdc.
extern "C" void zukan_pool_addresses_at_00be5c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c41c));
}

extern "C" char cro_address_Zukan_00c420;
// File 0x00be78, text +0x00bcf8.
extern "C" void zukan_pool_addresses_at_00be78(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c420));
}

extern "C" char cro_address_Zukan_00c424;
// File 0x00be9c, text +0x00bd1c.
extern "C" void zukan_pool_addresses_at_00be9c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c424));
}

extern "C" char cro_address_Zukan_00c428;
// File 0x00bff8, text +0x00be78.
extern "C" void zukan_pool_addresses_at_00bff8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c428));
}

extern "C" char cro_address_Zukan_00c434;
// File 0x00c1f0, text +0x00c070.
extern "C" uintptr_t zukan_pool_addresses_at_00c1f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c434);
}

extern "C" char cro_address_Zukan_00c438;
// File 0x00c208, text +0x00c088.
extern "C" uintptr_t zukan_pool_addresses_at_00c208()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c438);
}

extern "C" char cro_address_Zukan_00c58c;
// File 0x00c45c, text +0x00c2dc.
extern "C" uintptr_t zukan_pool_addresses_at_00c45c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00c58c);
}

extern "C" char cro_address_Zukan_00cc20;
// File 0x00cb2c, text +0x00c9ac.
extern "C" uintptr_t zukan_pool_addresses_at_00cb2c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00cc20);
}

extern "C" char cro_address_Zukan_00cc24;
// File 0x00cb80, text +0x00ca00.
extern "C" void zukan_pool_addresses_at_00cb80(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00cc24));
}

extern "C" char cro_address_Zukan_00cc28;
// File 0x00cbbc, text +0x00ca3c.
extern "C" void zukan_pool_addresses_at_00cbbc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00cc28));
}

extern "C" char cro_address_Zukan_00cc2c;
// File 0x00cbec, text +0x00ca6c.
extern "C" void zukan_pool_addresses_at_00cbec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00cc2c));
}

extern "C" char cro_address_Zukan_00ccb0;
// File 0x00cc30, text +0x00cab0.
extern "C" void zukan_pool_addresses_at_00cc30(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00ccb0));
}

extern "C" char cro_address_Zukan_00cd30;
// File 0x00ccbc, text +0x00cb3c.
extern "C" uintptr_t zukan_pool_addresses_at_00ccbc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00cd30);
}

extern "C" char cro_address_Zukan_00dc68;
// File 0x00d978, text +0x00d7f8.
extern "C" uintptr_t zukan_pool_addresses_at_00d978()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dc68);
}

extern "C" char cro_address_Zukan_00dc6c;
// File 0x00d994, text +0x00d814.
extern "C" void zukan_pool_addresses_at_00d994(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dc6c));
}

extern "C" char cro_address_Zukan_00dc74;
// File 0x00da1c, text +0x00d89c.
extern "C" void zukan_pool_addresses_at_00da1c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dc74));
}

extern "C" char cro_address_Zukan_00dc78;
// File 0x00da7c, text +0x00d8fc.
extern "C" void zukan_pool_addresses_at_00da7c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dc78));
}

extern "C" char cro_address_Zukan_00dc7c;
// File 0x00db14, text +0x00d994.
extern "C" uintptr_t zukan_pool_addresses_at_00db14()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dc7c);
}

extern "C" char cro_address_Zukan_00dce8;
// File 0x00dc84, text +0x00db04.
extern "C" void zukan_pool_addresses_at_00dc84(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dce8));
}

extern "C" char cro_address_Zukan_00dd48;
// File 0x00dcf4, text +0x00db74.
extern "C" uintptr_t zukan_pool_addresses_at_00dcf4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00dd48);
}

extern "C" char cro_address_Zukan_00e108;
// File 0x00de10, text +0x00dc90.
extern "C" void zukan_pool_addresses_at_00de10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e108));
}

extern "C" char cro_address_Zukan_00e10c;
// File 0x00de34, text +0x00dcb4.
extern "C" void zukan_pool_addresses_at_00de34(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e10c));
}

extern "C" char cro_address_Zukan_00e758;
// File 0x00e6c0, text +0x00e540.
extern "C" void zukan_pool_addresses_at_00e6c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e758));
}

extern "C" char cro_address_Zukan_00e81c;
// File 0x00e794, text +0x00e614.
extern "C" uintptr_t zukan_pool_addresses_at_00e794()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e81c);
}

extern "C" char cro_address_Zukan_00e8c0;
// File 0x00e82c, text +0x00e6ac.
extern "C" void zukan_pool_addresses_at_00e82c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e8c0));
}

extern "C" char cro_address_Zukan_00e8c4;
// File 0x00e864, text +0x00e6e4.
extern "C" void zukan_pool_addresses_at_00e864(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e8c4));
}

extern "C" char cro_address_Zukan_00e95c;
// File 0x00e8d4, text +0x00e754.
extern "C" void zukan_pool_addresses_at_00e8d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e95c));
}

extern "C" char cro_address_Zukan_00e960;
// File 0x00e904, text +0x00e784.
extern "C" void zukan_pool_addresses_at_00e904(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00e960));
}

extern "C" char cro_address_Zukan_00eff8;
// File 0x00ef68, text +0x00ede8.
extern "C" uintptr_t zukan_pool_addresses_at_00ef68()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00eff8);
}

extern "C" char cro_address_Zukan_00fcec;
// File 0x00f28c, text +0x00f10c.
extern "C" void zukan_pool_addresses_at_00f28c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fcec));
}

extern "C" char cro_address_Zukan_00fcf0;
// File 0x00f408, text +0x00f288.
extern "C" void zukan_pool_addresses_at_00f408(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fcf0));
}

extern "C" char cro_address_Zukan_00fcf4;
// File 0x00f5b0, text +0x00f430.
extern "C" void zukan_pool_addresses_at_00f5b0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fcf4));
}

extern "C" char cro_address_Zukan_00fcf8;
// File 0x00f5cc, text +0x00f44c.
extern "C" uintptr_t zukan_pool_addresses_at_00f5cc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fcf8);
}

extern "C" char cro_address_Zukan_00fcfc;
// File 0x00f768, text +0x00f5e8.
extern "C" void zukan_pool_addresses_at_00f768(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fcfc));
}

extern "C" char cro_address_Zukan_00fd00;
// File 0x00f7b8, text +0x00f638.
extern "C" void zukan_pool_addresses_at_00f7b8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fd00));
}

extern "C" char cro_address_Zukan_00fd04;
// File 0x00f7e8, text +0x00f668.
extern "C" uintptr_t zukan_pool_addresses_at_00f7e8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fd04);
}

extern "C" char cro_address_Zukan_00fd08;
// File 0x00f80c, text +0x00f68c.
extern "C" void zukan_pool_addresses_at_00f80c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fd08));
}

extern "C" char cro_address_Zukan_00fd0c;
// File 0x00f81c, text +0x00f69c.
extern "C" uintptr_t zukan_pool_addresses_at_00f81c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_00fd0c);
}

extern "C" char cro_address_Zukan_010388;
// File 0x0102d4, text +0x010154.
extern "C" uintptr_t zukan_pool_addresses_at_0102d4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_010388);
}

extern "C" char cro_address_Zukan_0107ec;
// File 0x01063c, text +0x0104bc.
extern "C" void zukan_pool_addresses_at_01063c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0107ec));
}

extern "C" char cro_address_Zukan_0107f0;
// File 0x010648, text +0x0104c8.
extern "C" void zukan_pool_addresses_at_010648(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0107f0));
}

extern "C" char cro_address_Zukan_010d10;
// File 0x010a70, text +0x0108f0.
extern "C" void zukan_pool_addresses_at_010a70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_010d10));
}

extern "C" char cro_address_Zukan_010d14;
// File 0x010aec, text +0x01096c.
extern "C" void zukan_pool_addresses_at_010aec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_010d14));
}

extern "C" char cro_address_Zukan_011490;
// File 0x0113f0, text +0x011270.
extern "C" void zukan_pool_addresses_at_0113f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011490));
}

extern "C" char cro_address_Zukan_011a3c;
// File 0x0114b4, text +0x011334.
extern "C" uintptr_t zukan_pool_addresses_at_0114b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a3c);
}

extern "C" char cro_address_Zukan_011a40;
// File 0x0114d0, text +0x011350.
extern "C" void zukan_pool_addresses_at_0114d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a40));
}

extern "C" char cro_address_Zukan_011a48;
// File 0x011634, text +0x0114b4.
extern "C" void zukan_pool_addresses_at_011634(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a48));
}

extern "C" char cro_address_Zukan_011a4c;
// File 0x011664, text +0x0114e4.
extern "C" void zukan_pool_addresses_at_011664(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a4c));
}

extern "C" char cro_address_Zukan_011a50;
// File 0x011694, text +0x011514.
extern "C" void zukan_pool_addresses_at_011694(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a50));
}

extern "C" char cro_address_Zukan_011a54;
// File 0x0116e8, text +0x011568.
extern "C" void zukan_pool_addresses_at_0116e8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a54));
}

extern "C" char cro_address_Zukan_011a58;
// File 0x0117e4, text +0x011664.
extern "C" uintptr_t zukan_pool_addresses_at_0117e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a58);
}

extern "C" char cro_address_Zukan_011a5c;
// File 0x011928, text +0x0117a8.
extern "C" uintptr_t zukan_pool_addresses_at_011928()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_011a5c);
}

extern "C" char cro_address_Zukan_011b70;
// File 0x011a7c, text +0x0118fc.
extern "C" uintptr_t zukan_pool_addresses_at_011a7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_011b70);
}

extern "C" char cro_address_Zukan_012004;
// File 0x011ef8, text +0x011d78.
extern "C" uintptr_t zukan_pool_addresses_at_011ef8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_012004);
}

extern "C" char cro_address_Zukan_012128;
// File 0x012038, text +0x011eb8.
extern "C" void zukan_pool_addresses_at_012038(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012128));
}

extern "C" char cro_address_Zukan_012380;
// File 0x0121ac, text +0x01202c.
extern "C" void zukan_pool_addresses_at_0121ac(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012380));
}

extern "C" char cro_address_Zukan_0124f8;
// File 0x0123f4, text +0x012274.
extern "C" uintptr_t zukan_pool_addresses_at_0123f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0124f8);
}

extern "C" char cro_address_Zukan_0124fc;
// File 0x012458, text +0x0122d8.
extern "C" void zukan_pool_addresses_at_012458(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0124fc));
}

extern "C" char cro_address_Zukan_012554;
// File 0x012500, text +0x012380.
extern "C" void zukan_pool_addresses_at_012500(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012554));
}

extern "C" char cro_address_Zukan_0125ac;
// File 0x012560, text +0x0123e0.
extern "C" uintptr_t zukan_pool_addresses_at_012560()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0125ac);
}

extern "C" char cro_address_Zukan_0129d8;
// File 0x0129b8, text +0x012838.
extern "C" void zukan_pool_addresses_at_0129b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0129d8));
}

extern "C" char cro_address_Zukan_012ad4;
// File 0x0129e8, text +0x012868.
extern "C" void zukan_pool_addresses_at_0129e8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012ad4));
}

extern "C" char cro_address_Zukan_012ad8;
// File 0x012a08, text +0x012888.
extern "C" void zukan_pool_addresses_at_012a08(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012ad8));
}

extern "C" char cro_address_Zukan_012adc;
// File 0x012a18, text +0x012898.
extern "C" void zukan_pool_addresses_at_012a18(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_012adc));
}

extern "C" char cro_address_Zukan_012d40;
// File 0x012afc, text +0x01297c.
extern "C" uintptr_t zukan_pool_addresses_at_012afc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_012d40);
}

extern "C" char cro_address_Zukan_0133f4;
// File 0x0133c0, text +0x013240.
extern "C" uintptr_t zukan_pool_addresses_at_0133c0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0133f4);
}

extern "C" char cro_address_Zukan_013754;
// File 0x013694, text +0x013514.
extern "C" void zukan_pool_addresses_at_013694(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_013754));
}

extern "C" char cro_address_Zukan_0138f0;
// File 0x01382c, text +0x0136ac.
extern "C" void zukan_pool_addresses_at_01382c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0138f0));
}

extern "C" char cro_address_Zukan_013ac0;
// File 0x013a84, text +0x013904.
extern "C" void zukan_pool_addresses_at_013a84(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_013ac0));
}

extern "C" char cro_address_Zukan_013ac4;
// File 0x013a94, text +0x013914.
extern "C" void zukan_pool_addresses_at_013a94(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_013ac4));
}

extern "C" char cro_address_Zukan_01416c;
// File 0x013f50, text +0x013dd0.
extern "C" void zukan_pool_addresses_at_013f50(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01416c));
}

extern "C" char cro_address_Zukan_0143fc;
// File 0x0141e4, text +0x014064.
extern "C" void zukan_pool_addresses_at_0141e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0143fc));
}

extern "C" char cro_address_Zukan_0144f4;
// File 0x014414, text +0x014294.
extern "C" uintptr_t zukan_pool_addresses_at_014414()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0144f4);
}

extern "C" char cro_address_Zukan_0144f8;
// File 0x0144bc, text +0x01433c.
extern "C" uintptr_t zukan_pool_addresses_at_0144bc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0144f8);
}

extern "C" char cro_address_Zukan_014758;
// File 0x01466c, text +0x0144ec.
extern "C" void zukan_pool_addresses_at_01466c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_014758));
}

extern "C" char cro_address_Zukan_014ce0;
// File 0x014c2c, text +0x014aac.
extern "C" void zukan_pool_addresses_at_014c2c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_014ce0));
}

extern "C" char cro_address_Zukan_014ce4;
// File 0x014ca4, text +0x014b24.
extern "C" void zukan_pool_addresses_at_014ca4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_014ce4));
}

extern "C" char cro_address_Zukan_014f94;
// File 0x014ec4, text +0x014d44.
extern "C" void zukan_pool_addresses_at_014ec4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_014f94));
}

extern "C" char cro_address_Zukan_015240;
// File 0x0151f0, text +0x015070.
extern "C" void zukan_pool_addresses_at_0151f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_015240));
}

extern "C" char cro_address_Zukan_015738;
// File 0x0153f8, text +0x015278.
extern "C" void zukan_pool_addresses_at_0153f8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_015738));
}

extern "C" char cro_address_Zukan_0166f4;
// File 0x0165e4, text +0x016464.
extern "C" uintptr_t zukan_pool_addresses_at_0165e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0166f4);
}

extern "C" char cro_address_Zukan_0166f8;
// File 0x01663c, text +0x0164bc.
extern "C" void zukan_pool_addresses_at_01663c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0166f8));
}

extern "C" char cro_address_Zukan_016824;
// File 0x016780, text +0x016600.
extern "C" void zukan_pool_addresses_at_016780(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_016824));
}

extern "C" char cro_address_Zukan_017508;
// File 0x017424, text +0x0172a4.
extern "C" void zukan_pool_addresses_at_017424(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_017508));
}

extern "C" char cro_address_Zukan_0175d4;
// File 0x01752c, text +0x0173ac.
extern "C" void zukan_pool_addresses_at_01752c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0175d4));
}

extern "C" char cro_address_Zukan_01868c;
// File 0x0185e0, text +0x018460.
extern "C" void zukan_pool_addresses_at_0185e0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01868c));
}

extern "C" char cro_address_Zukan_018730;
// File 0x018708, text +0x018588.
extern "C" uintptr_t zukan_pool_addresses_at_018708()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_018730);
}

extern "C" char cro_address_Zukan_018864;
// File 0x0187f0, text +0x018670.
extern "C" void zukan_pool_addresses_at_0187f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_018864));
}

extern "C" char cro_address_Zukan_0198cc;
// File 0x0197f8, text +0x019678.
extern "C" void zukan_pool_addresses_at_0197f8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0198cc));
}

extern "C" char cro_address_Zukan_0198d0;
// File 0x019820, text +0x0196a0.
extern "C" void zukan_pool_addresses_at_019820(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0198d0));
}

extern "C" char cro_address_Zukan_0198d4;
// File 0x019834, text +0x0196b4.
extern "C" void zukan_pool_addresses_at_019834(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0198d4));
}

extern "C" char cro_address_Zukan_0198d8;
// File 0x01985c, text +0x0196dc.
extern "C" void zukan_pool_addresses_at_01985c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0198d8));
}

extern "C" char cro_address_Zukan_019910;
// File 0x019904, text +0x019784.
extern "C" void zukan_pool_addresses_at_019904(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_019910));
}

extern "C" char cro_address_Zukan_019f9c;
// File 0x019e4c, text +0x019ccc.
extern "C" uintptr_t zukan_pool_addresses_at_019e4c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_019f9c);
}

extern "C" char cro_address_Zukan_019fa0;
// File 0x019f88, text +0x019e08.
extern "C" uintptr_t zukan_pool_addresses_at_019f88()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_019fa0);
}

extern "C" char cro_address_Zukan_01a100;
// File 0x019ffc, text +0x019e7c.
extern "C" void zukan_pool_addresses_at_019ffc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a100));
}

extern "C" char cro_address_Zukan_01a218;
// File 0x01a1a4, text +0x01a024.
extern "C" void zukan_pool_addresses_at_01a1a4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a218));
}

extern "C" char cro_address_Zukan_01a61c;
// File 0x01a570, text +0x01a3f0.
extern "C" uintptr_t zukan_pool_addresses_at_01a570()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a61c);
}

extern "C" char cro_address_Zukan_01a620;
// File 0x01a5e0, text +0x01a460.
extern "C" uintptr_t zukan_pool_addresses_at_01a5e0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01a620);
}

extern "C" char cro_address_Zukan_01ac40;
// File 0x01a948, text +0x01a7c8.
extern "C" void zukan_pool_addresses_at_01a948(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ac40));
}

extern "C" char cro_address_Zukan_01af94;
// File 0x01ad64, text +0x01abe4.
extern "C" uintptr_t zukan_pool_addresses_at_01ad64()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01af94);
}

extern "C" char cro_address_Zukan_01b6bc;
// File 0x01b5d4, text +0x01b454.
extern "C" uintptr_t zukan_pool_addresses_at_01b5d4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b6bc);
}

extern "C" char cro_address_Zukan_01b6cc;
// File 0x01b614, text +0x01b494.
extern "C" void zukan_pool_addresses_at_01b614(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b6cc));
}

extern "C" char cro_address_Zukan_01b6c8;
// File 0x01b620, text +0x01b4a0.
extern "C" void zukan_pool_addresses_at_01b620(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b6c8));
}

extern "C" char cro_address_Zukan_01b6d0;
// File 0x01b658, text +0x01b4d8.
extern "C" uintptr_t zukan_pool_addresses_at_01b658()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01b6d0);
}

extern "C" char cro_address_Zukan_01c5c4;
// File 0x01c3f8, text +0x01c278.
extern "C" uintptr_t zukan_pool_addresses_at_01c3f8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01c5c4);
}

extern "C" char cro_address_Zukan_01c66c;
// File 0x01c650, text +0x01c4d0.
extern "C" void zukan_pool_addresses_at_01c650(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01c66c));
}

extern "C" char cro_address_Zukan_01c9bc;
// File 0x01c94c, text +0x01c7cc.
extern "C" uintptr_t zukan_pool_addresses_at_01c94c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01c9bc);
}

extern "C" char cro_address_Zukan_01ccf0;
// File 0x01cc10, text +0x01ca90.
extern "C" void zukan_pool_addresses_at_01cc10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ccf0));
}

extern "C" char cro_address_Zukan_01ced4;
// File 0x01ce44, text +0x01ccc4.
extern "C" void zukan_pool_addresses_at_01ce44(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ced4));
}

extern "C" char cro_address_Zukan_01ced0;
// File 0x01ce74, text +0x01ccf4.
extern "C" void zukan_pool_addresses_at_01ce74(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ced0));
}

extern "C" char cro_address_Zukan_01d0c8;
// File 0x01d068, text +0x01cee8.
extern "C" void zukan_pool_addresses_at_01d068(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01d0c8));
}

extern "C" char cro_address_Zukan_01d110;
// File 0x01d0f4, text +0x01cf74.
extern "C" void zukan_pool_addresses_at_01d0f4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01d110));
}

extern "C" char cro_address_Zukan_01d148;
// File 0x01d11c, text +0x01cf9c.
extern "C" void zukan_pool_addresses_at_01d11c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01d148));
}

extern "C" char cro_address_Zukan_01d17c;
// File 0x01d158, text +0x01cfd8.
extern "C" void zukan_pool_addresses_at_01d158(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01d17c));
}

extern "C" char cro_address_Zukan_01e090;
// File 0x01e02c, text +0x01deac.
extern "C" void zukan_pool_addresses_at_01e02c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e090));
}

extern "C" char cro_address_Zukan_01e0f4;
// File 0x01e0a0, text +0x01df20.
extern "C" void zukan_pool_addresses_at_01e0a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e0f4));
}

extern "C" char cro_address_Zukan_01e388;
// File 0x01e258, text +0x01e0d8.
extern "C" void zukan_pool_addresses_at_01e258(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e388));
}

extern "C" char cro_address_Zukan_01e38c;
// File 0x01e274, text +0x01e0f4.
extern "C" void zukan_pool_addresses_at_01e274(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e38c));
}

extern "C" char cro_address_Zukan_01e390;
// File 0x01e2b0, text +0x01e130.
extern "C" void zukan_pool_addresses_at_01e2b0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e390));
}

extern "C" char cro_address_Zukan_01e3dc;
// File 0x01e394, text +0x01e214.
extern "C" void zukan_pool_addresses_at_01e394(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e3dc));
}

extern "C" char cro_address_Zukan_01e424;
// File 0x01e3e8, text +0x01e268.
extern "C" uintptr_t zukan_pool_addresses_at_01e3e8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01e424);
}

extern "C" char cro_address_Zukan_01ed38;
// File 0x01ec78, text +0x01eaf8.
extern "C" void zukan_pool_addresses_at_01ec78(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ed38));
}

extern "C" char cro_address_Zukan_01edc4;
// File 0x01ed9c, text +0x01ec1c.
extern "C" void zukan_pool_addresses_at_01ed9c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01edc4));
}

extern "C" char cro_address_Zukan_01ee08;
// File 0x01edcc, text +0x01ec4c.
extern "C" void zukan_pool_addresses_at_01edcc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ee08));
}

extern "C" char cro_address_Zukan_01ee44;
// File 0x01ee18, text +0x01ec98.
extern "C" void zukan_pool_addresses_at_01ee18(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01ee44));
}

extern "C" char cro_address_Zukan_01f200;
// File 0x01f0d4, text +0x01ef54.
extern "C" uintptr_t zukan_pool_addresses_at_01f0d4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01f200);
}

extern "C" char cro_address_Zukan_01fbe8;
// File 0x01f964, text +0x01f7e4.
extern "C" uintptr_t zukan_pool_addresses_at_01f964()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fbe8);
}

extern "C" char cro_address_Zukan_01fbec;
// File 0x01fa60, text +0x01f8e0.
extern "C" void zukan_pool_addresses_at_01fa60(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fbec));
}

extern "C" char cro_address_Zukan_01fbf0;
// File 0x01faa8, text +0x01f928.
extern "C" uintptr_t zukan_pool_addresses_at_01faa8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fbf0);
}

extern "C" char cro_address_Zukan_01fbf4;
// File 0x01fbb4, text +0x01fa34.
extern "C" void zukan_pool_addresses_at_01fbb4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fbf4));
}

extern "C" char cro_address_Zukan_01fc9c;
// File 0x01fbf8, text +0x01fa78.
extern "C" void zukan_pool_addresses_at_01fbf8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fc9c));
}

extern "C" char cro_address_Zukan_01fd40;
// File 0x01fca8, text +0x01fb28.
extern "C" uintptr_t zukan_pool_addresses_at_01fca8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_01fd40);
}

extern "C" char cro_address_Zukan_020498;
// File 0x0200f4, text +0x01ff74.
extern "C" uintptr_t zukan_pool_addresses_at_0200f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_020498);
}

extern "C" char cro_address_Zukan_02049c;
// File 0x020180, text +0x020000.
extern "C" void zukan_pool_addresses_at_020180(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02049c));
}

extern "C" char cro_address_Zukan_0204a0;
// File 0x0201b8, text +0x020038.
extern "C" void zukan_pool_addresses_at_0201b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0204a0));
}

extern "C" char cro_address_Zukan_0204a8;
// File 0x020234, text +0x0200b4.
extern "C" void zukan_pool_addresses_at_020234(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0204a8));
}

extern "C" char cro_address_Zukan_02059c;
// File 0x0204c8, text +0x020348.
extern "C" uintptr_t zukan_pool_addresses_at_0204c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02059c);
}

extern "C" char cro_address_Zukan_020b68;
// File 0x020998, text +0x020818.
extern "C" void zukan_pool_addresses_at_020998(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_020b68));
}

extern "C" char cro_address_Zukan_020b6c;
// File 0x0209a4, text +0x020824.
extern "C" void zukan_pool_addresses_at_0209a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_020b6c));
}

extern "C" char cro_address_Zukan_020b74;
// File 0x020a18, text +0x020898.
extern "C" void zukan_pool_addresses_at_020a18(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_020b74));
}

extern "C" char cro_address_Zukan_020b78;
// File 0x020a34, text +0x0208b4.
extern "C" uintptr_t zukan_pool_addresses_at_020a34()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_020b78);
}

extern "C" char cro_address_Zukan_020b80;
// File 0x020b14, text +0x020994.
extern "C" void zukan_pool_addresses_at_020b14(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_020b80));
}

extern "C" char cro_address_Zukan_020c1c;
// File 0x020b90, text +0x020a10.
extern "C" uintptr_t zukan_pool_addresses_at_020b90()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_020c1c);
}

extern "C" char cro_address_Zukan_020cb4;
// File 0x020c2c, text +0x020aac.
extern "C" uintptr_t zukan_pool_addresses_at_020c2c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_020cb4);
}

extern "C" char cro_address_Zukan_021598;
// File 0x021484, text +0x021304.
extern "C" void zukan_pool_addresses_at_021484(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_021598));
}

extern "C" char cro_address_Zukan_021660;
// File 0x02161c, text +0x02149c.
extern "C" void zukan_pool_addresses_at_02161c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_021660));
}

extern "C" char cro_address_Zukan_022d54;
// File 0x022618, text +0x022498.
extern "C" void zukan_pool_addresses_at_022618(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_022d54));
}

extern "C" char cro_address_Zukan_022d58;
// File 0x0226b4, text +0x022534.
extern "C" void zukan_pool_addresses_at_0226b4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_022d58));
}

extern "C" char cro_address_Zukan_023034;
// File 0x022d68, text +0x022be8.
extern "C" uintptr_t zukan_pool_addresses_at_022d68()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_023034);
}

extern "C" char cro_address_Zukan_023154;
// File 0x023080, text +0x022f00.
extern "C" void zukan_pool_addresses_at_023080(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023154));
}

extern "C" char cro_address_Zukan_023410;
// File 0x0233e4, text +0x023264.
extern "C" void zukan_pool_addresses_at_0233e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023410));
}

extern "C" char cro_address_Zukan_023444;
// File 0x02341c, text +0x02329c.
extern "C" void zukan_pool_addresses_at_02341c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023444));
}

extern "C" char cro_address_Zukan_0234d0;
// File 0x023450, text +0x0232d0.
extern "C" void zukan_pool_addresses_at_023450(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0234d0));
}

extern "C" char cro_address_Zukan_0235ec;
// File 0x023594, text +0x023414.
extern "C" uintptr_t zukan_pool_addresses_at_023594()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0235ec);
}

extern "C" char cro_address_Zukan_02364c;
// File 0x0235f8, text +0x023478.
extern "C" uintptr_t zukan_pool_addresses_at_0235f8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02364c);
}

extern "C" char cro_address_Zukan_023770;
// File 0x0236f4, text +0x023574.
extern "C" uintptr_t zukan_pool_addresses_at_0236f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_023770);
}

extern "C" char cro_address_Zukan_0237fc;
// File 0x023784, text +0x023604.
extern "C" uintptr_t zukan_pool_addresses_at_023784()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0237fc);
}

extern "C" char cro_address_Zukan_023b90;
// File 0x023b38, text +0x0239b8.
extern "C" void zukan_pool_addresses_at_023b38(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023b90));
}

extern "C" char cro_address_Zukan_023cf0;
// File 0x023c58, text +0x023ad8.
extern "C" void zukan_pool_addresses_at_023c58(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023cf0));
}

extern "C" char cro_address_Zukan_023d90;
// File 0x023d6c, text +0x023bec.
extern "C" void zukan_pool_addresses_at_023d6c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_023d90));
}

extern "C" char cro_address_Zukan_0240b8;
// File 0x023f24, text +0x023da4.
extern "C" void zukan_pool_addresses_at_023f24(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0240b8));
}

extern "C" char cro_address_Zukan_0247e4;
// File 0x0240e4, text +0x023f64.
extern "C" uintptr_t zukan_pool_addresses_at_0240e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0247e4);
}

extern "C" char cro_address_Zukan_0249b0;
// File 0x024964, text +0x0247e4.
extern "C" void zukan_pool_addresses_at_024964(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_0249b0));
}

extern "C" char cro_address_Zukan_024bdc;
// File 0x024bb0, text +0x024a30.
extern "C" void zukan_pool_addresses_at_024bb0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_024bdc));
}

extern "C" char cro_address_Zukan_024c70;
// File 0x024c44, text +0x024ac4.
extern "C" void zukan_pool_addresses_at_024c44(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_024c70));
}

extern "C" char cro_address_Zukan_024ca4;
// File 0x024c80, text +0x024b00.
extern "C" void zukan_pool_addresses_at_024c80(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_024ca4));
}

extern "C" char cro_address_Zukan_025adc;
// File 0x025814, text +0x025694.
extern "C" void zukan_pool_addresses_at_025814(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_025adc));
}

extern "C" char cro_address_Zukan_025ae0;
// File 0x02581c, text +0x02569c.
extern "C" void zukan_pool_addresses_at_02581c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_025ae0));
}

extern "C" char cro_address_Zukan_025bfc;
// File 0x025bd4, text +0x025a54.
extern "C" void zukan_pool_addresses_at_025bd4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_025bfc));
}

extern "C" char cro_address_Zukan_026980;
// File 0x02696c, text +0x0267ec.
extern "C" uintptr_t zukan_pool_addresses_at_02696c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_026980);
}

extern "C" char cro_address_Zukan_026d6c;
// File 0x026984, text +0x026804.
extern "C" uintptr_t zukan_pool_addresses_at_026984()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_026d6c);
}

extern "C" char cro_address_Zukan_02721c;
// File 0x026e00, text +0x026c80.
extern "C" void zukan_pool_addresses_at_026e00(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02721c));
}

extern "C" char cro_address_Zukan_027220;
// File 0x026e70, text +0x026cf0.
extern "C" void zukan_pool_addresses_at_026e70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027220));
}

extern "C" char cro_address_Zukan_027224;
// File 0x026ee0, text +0x026d60.
extern "C" void zukan_pool_addresses_at_026ee0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027224));
}

extern "C" char cro_address_Zukan_027228;
// File 0x026f54, text +0x026dd4.
extern "C" void zukan_pool_addresses_at_026f54(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027228));
}

extern "C" char cro_address_Zukan_02722c;
// File 0x026fc4, text +0x026e44.
extern "C" uintptr_t zukan_pool_addresses_at_026fc4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02722c);
}

extern "C" char cro_address_Zukan_027238;
// File 0x027010, text +0x026e90.
extern "C" uintptr_t zukan_pool_addresses_at_027010()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027238);
}

extern "C" char cro_address_Zukan_02723c;
// File 0x027030, text +0x026eb0.
extern "C" uintptr_t zukan_pool_addresses_at_027030()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02723c);
}

extern "C" char cro_address_Zukan_027240;
// File 0x027050, text +0x026ed0.
extern "C" void zukan_pool_addresses_at_027050(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027240));
}

extern "C" char cro_address_Zukan_027240;
// File 0x02708c, text +0x026f0c.
extern "C" uintptr_t zukan_pool_addresses_at_02708c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027240);
}

extern "C" char cro_address_Zukan_027254;
// File 0x0270a0, text +0x026f20.
extern "C" uintptr_t zukan_pool_addresses_at_0270a0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027254);
}

extern "C" char cro_address_Zukan_027258;
// File 0x0270b4, text +0x026f34.
extern "C" uintptr_t zukan_pool_addresses_at_0270b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027258);
}

extern "C" char cro_address_Zukan_02725c;
// File 0x0270d8, text +0x026f58.
extern "C" uintptr_t zukan_pool_addresses_at_0270d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02725c);
}

extern "C" char cro_address_Zukan_027260;
// File 0x0270fc, text +0x026f7c.
extern "C" void zukan_pool_addresses_at_0270fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027260));
}

extern "C" char cro_address_Zukan_027260;
// File 0x027138, text +0x026fb8.
extern "C" uintptr_t zukan_pool_addresses_at_027138()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027260);
}

extern "C" char cro_address_Zukan_027254;
// File 0x02713c, text +0x026fbc.
extern "C" void zukan_pool_addresses_at_02713c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027254));
}

extern "C" char cro_address_Zukan_027280;
// File 0x02714c, text +0x026fcc.
extern "C" uintptr_t zukan_pool_addresses_at_02714c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027280);
}

extern "C" char cro_address_Zukan_027284;
// File 0x027160, text +0x026fe0.
extern "C" uintptr_t zukan_pool_addresses_at_027160()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027284);
}

extern "C" char cro_address_Zukan_027288;
// File 0x027184, text +0x027004.
extern "C" uintptr_t zukan_pool_addresses_at_027184()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027288);
}

extern "C" char cro_address_Zukan_02728c;
// File 0x0271a8, text +0x027028.
extern "C" void zukan_pool_addresses_at_0271a8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02728c));
}

extern "C" char cro_address_Zukan_02728c;
// File 0x0271e4, text +0x027064.
extern "C" uintptr_t zukan_pool_addresses_at_0271e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02728c);
}

extern "C" char cro_address_Zukan_027280;
// File 0x0271e8, text +0x027068.
extern "C" void zukan_pool_addresses_at_0271e8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_027280));
}

extern "C" char cro_address_Zukan_0272c4;
// File 0x0271f8, text +0x027078.
extern "C" uintptr_t zukan_pool_addresses_at_0271f8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0272c4);
}

extern "C" char cro_address_Zukan_027334;
// File 0x0272c8, text +0x027148.
extern "C" uintptr_t zukan_pool_addresses_at_0272c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_027334);
}

extern "C" char cro_address_Zukan_02733c;
// File 0x027304, text +0x027184.
extern "C" uintptr_t zukan_pool_addresses_at_027304()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02733c);
}

extern "C" char cro_address_Zukan_028954;
// File 0x028940, text +0x0287c0.
extern "C" uintptr_t zukan_pool_addresses_at_028940()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028954);
}

extern "C" char cro_address_Zukan_028e70;
// File 0x028c18, text +0x028a98.
extern "C" uintptr_t zukan_pool_addresses_at_028c18()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028e70);
}

extern "C" char cro_address_Zukan_028e88;
// File 0x028c60, text +0x028ae0.
extern "C" uintptr_t zukan_pool_addresses_at_028c60()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028e88);
}

extern "C" char cro_address_Zukan_028e8c;
// File 0x028c80, text +0x028b00.
extern "C" uintptr_t zukan_pool_addresses_at_028c80()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028e8c);
}

extern "C" char cro_address_Zukan_028e90;
// File 0x028ca0, text +0x028b20.
extern "C" void zukan_pool_addresses_at_028ca0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_028e90));
}

extern "C" char cro_address_Zukan_028e90;
// File 0x028cdc, text +0x028b5c.
extern "C" uintptr_t zukan_pool_addresses_at_028cdc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028e90);
}

extern "C" char cro_address_Zukan_028ea4;
// File 0x028cf0, text +0x028b70.
extern "C" uintptr_t zukan_pool_addresses_at_028cf0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ea4);
}

extern "C" char cro_address_Zukan_028ea8;
// File 0x028d04, text +0x028b84.
extern "C" uintptr_t zukan_pool_addresses_at_028d04()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ea8);
}

extern "C" char cro_address_Zukan_028eac;
// File 0x028d28, text +0x028ba8.
extern "C" uintptr_t zukan_pool_addresses_at_028d28()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028eac);
}

extern "C" char cro_address_Zukan_028eb0;
// File 0x028d4c, text +0x028bcc.
extern "C" void zukan_pool_addresses_at_028d4c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_028eb0));
}

extern "C" char cro_address_Zukan_028eb0;
// File 0x028d88, text +0x028c08.
extern "C" uintptr_t zukan_pool_addresses_at_028d88()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028eb0);
}

extern "C" char cro_address_Zukan_028ea4;
// File 0x028d8c, text +0x028c0c.
extern "C" void zukan_pool_addresses_at_028d8c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ea4));
}

extern "C" char cro_address_Zukan_028ed0;
// File 0x028d9c, text +0x028c1c.
extern "C" uintptr_t zukan_pool_addresses_at_028d9c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ed0);
}

extern "C" char cro_address_Zukan_028ed4;
// File 0x028db0, text +0x028c30.
extern "C" uintptr_t zukan_pool_addresses_at_028db0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ed4);
}

extern "C" char cro_address_Zukan_028ed8;
// File 0x028dd4, text +0x028c54.
extern "C" uintptr_t zukan_pool_addresses_at_028dd4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ed8);
}

extern "C" char cro_address_Zukan_028edc;
// File 0x028df8, text +0x028c78.
extern "C" void zukan_pool_addresses_at_028df8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_028edc));
}

extern "C" char cro_address_Zukan_028edc;
// File 0x028e34, text +0x028cb4.
extern "C" uintptr_t zukan_pool_addresses_at_028e34()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028edc);
}

extern "C" char cro_address_Zukan_028ed0;
// File 0x028e38, text +0x028cb8.
extern "C" void zukan_pool_addresses_at_028e38(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_028ed0));
}

extern "C" char cro_address_Zukan_028f14;
// File 0x028e48, text +0x028cc8.
extern "C" uintptr_t zukan_pool_addresses_at_028e48()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_028f14);
}

extern "C" char cro_address_Zukan_0294ac;
// File 0x029498, text +0x029318.
extern "C" uintptr_t zukan_pool_addresses_at_029498()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_0294ac);
}

extern "C" char cro_address_Zukan_02b5b4;
// File 0x02b2f0, text +0x02b170.
extern "C" void zukan_pool_addresses_at_02b2f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5b4));
}

extern "C" char cro_address_Zukan_02b5b0;
// File 0x02b2f4, text +0x02b174.
extern "C" uintptr_t zukan_pool_addresses_at_02b2f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5b0);
}

extern "C" char cro_address_Zukan_02b5bc;
// File 0x02b3a0, text +0x02b220.
extern "C" uintptr_t zukan_pool_addresses_at_02b3a0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5bc);
}

extern "C" char cro_address_Zukan_02b5c0;
// File 0x02b3c0, text +0x02b240.
extern "C" uintptr_t zukan_pool_addresses_at_02b3c0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5c0);
}

extern "C" char cro_address_Zukan_02b5c4;
// File 0x02b3e0, text +0x02b260.
extern "C" void zukan_pool_addresses_at_02b3e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5c4));
}

extern "C" char cro_address_Zukan_02b5c4;
// File 0x02b41c, text +0x02b29c.
extern "C" uintptr_t zukan_pool_addresses_at_02b41c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5c4);
}

extern "C" char cro_address_Zukan_02b5d8;
// File 0x02b430, text +0x02b2b0.
extern "C" uintptr_t zukan_pool_addresses_at_02b430()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5d8);
}

extern "C" char cro_address_Zukan_02b5dc;
// File 0x02b444, text +0x02b2c4.
extern "C" uintptr_t zukan_pool_addresses_at_02b444()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5dc);
}

extern "C" char cro_address_Zukan_02b5e0;
// File 0x02b468, text +0x02b2e8.
extern "C" uintptr_t zukan_pool_addresses_at_02b468()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5e0);
}

extern "C" char cro_address_Zukan_02b5e4;
// File 0x02b48c, text +0x02b30c.
extern "C" void zukan_pool_addresses_at_02b48c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5e4));
}

extern "C" char cro_address_Zukan_02b5e4;
// File 0x02b4c8, text +0x02b348.
extern "C" uintptr_t zukan_pool_addresses_at_02b4c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5e4);
}

extern "C" char cro_address_Zukan_02b5d8;
// File 0x02b4cc, text +0x02b34c.
extern "C" void zukan_pool_addresses_at_02b4cc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b5d8));
}

extern "C" char cro_address_Zukan_02b604;
// File 0x02b4dc, text +0x02b35c.
extern "C" uintptr_t zukan_pool_addresses_at_02b4dc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b604);
}

extern "C" char cro_address_Zukan_02b608;
// File 0x02b4f0, text +0x02b370.
extern "C" uintptr_t zukan_pool_addresses_at_02b4f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b608);
}

extern "C" char cro_address_Zukan_02b60c;
// File 0x02b514, text +0x02b394.
extern "C" uintptr_t zukan_pool_addresses_at_02b514()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b60c);
}

extern "C" char cro_address_Zukan_02b610;
// File 0x02b538, text +0x02b3b8.
extern "C" void zukan_pool_addresses_at_02b538(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b610));
}

extern "C" char cro_address_Zukan_02b610;
// File 0x02b574, text +0x02b3f4.
extern "C" uintptr_t zukan_pool_addresses_at_02b574()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b610);
}

extern "C" char cro_address_Zukan_02b604;
// File 0x02b578, text +0x02b3f8.
extern "C" void zukan_pool_addresses_at_02b578(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b604));
}

extern "C" char cro_address_Zukan_02b648;
// File 0x02b588, text +0x02b408.
extern "C" uintptr_t zukan_pool_addresses_at_02b588()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b648);
}

extern "C" char cro_address_Zukan_02b660;
// File 0x02b64c, text +0x02b4cc.
extern "C" uintptr_t zukan_pool_addresses_at_02b64c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b660);
}

extern "C" char cro_address_Zukan_02b938;
// File 0x02b924, text +0x02b7a4.
extern "C" uintptr_t zukan_pool_addresses_at_02b924()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02b938);
}

extern "C" char cro_address_Zukan_02bfb8;
// File 0x02bbfc, text +0x02ba7c.
extern "C" void zukan_pool_addresses_at_02bbfc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfb8));
}

extern "C" char cro_address_Zukan_02bfb4;
// File 0x02bc00, text +0x02ba80.
extern "C" uintptr_t zukan_pool_addresses_at_02bc00()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfb4);
}

extern "C" char cro_address_Zukan_02bfc4;
// File 0x02bdd0, text +0x02bc50.
extern "C" uintptr_t zukan_pool_addresses_at_02bdd0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfc4);
}

extern "C" char cro_address_Zukan_02bfc8;
// File 0x02bdf0, text +0x02bc70.
extern "C" uintptr_t zukan_pool_addresses_at_02bdf0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfc8);
}

extern "C" char cro_address_Zukan_02bfcc;
// File 0x02be10, text +0x02bc90.
extern "C" void zukan_pool_addresses_at_02be10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfcc));
}

extern "C" char cro_address_Zukan_02bfcc;
// File 0x02be4c, text +0x02bccc.
extern "C" uintptr_t zukan_pool_addresses_at_02be4c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfcc);
}

extern "C" char cro_address_Zukan_02bfe0;
// File 0x02be60, text +0x02bce0.
extern "C" uintptr_t zukan_pool_addresses_at_02be60()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfe0);
}

extern "C" char cro_address_Zukan_02bfe4;
// File 0x02be74, text +0x02bcf4.
extern "C" uintptr_t zukan_pool_addresses_at_02be74()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfe4);
}

extern "C" char cro_address_Zukan_02bfe8;
// File 0x02be98, text +0x02bd18.
extern "C" uintptr_t zukan_pool_addresses_at_02be98()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfe8);
}

extern "C" char cro_address_Zukan_02bfec;
// File 0x02bebc, text +0x02bd3c.
extern "C" void zukan_pool_addresses_at_02bebc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfec));
}

extern "C" char cro_address_Zukan_02bfec;
// File 0x02bef8, text +0x02bd78.
extern "C" uintptr_t zukan_pool_addresses_at_02bef8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfec);
}

extern "C" char cro_address_Zukan_02bfe0;
// File 0x02befc, text +0x02bd7c.
extern "C" void zukan_pool_addresses_at_02befc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02bfe0));
}

extern "C" char cro_address_Zukan_02c00c;
// File 0x02bf0c, text +0x02bd8c.
extern "C" uintptr_t zukan_pool_addresses_at_02bf0c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c00c);
}

extern "C" char cro_address_Zukan_02c010;
// File 0x02bf20, text +0x02bda0.
extern "C" uintptr_t zukan_pool_addresses_at_02bf20()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c010);
}

extern "C" char cro_address_Zukan_02c014;
// File 0x02bf44, text +0x02bdc4.
extern "C" uintptr_t zukan_pool_addresses_at_02bf44()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c014);
}

extern "C" char cro_address_Zukan_02c018;
// File 0x02bf68, text +0x02bde8.
extern "C" void zukan_pool_addresses_at_02bf68(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c018));
}

extern "C" char cro_address_Zukan_02c018;
// File 0x02bfa4, text +0x02be24.
extern "C" uintptr_t zukan_pool_addresses_at_02bfa4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c018);
}

extern "C" char cro_address_Zukan_02c00c;
// File 0x02bfa8, text +0x02be28.
extern "C" void zukan_pool_addresses_at_02bfa8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c00c));
}

extern "C" char cro_address_Zukan_02c080;
// File 0x02c05c, text +0x02bedc.
extern "C" uintptr_t zukan_pool_addresses_at_02c05c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c080);
}

extern "C" char cro_address_Zukan_02c5a8;
// File 0x02c344, text +0x02c1c4.
extern "C" void zukan_pool_addresses_at_02c344(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5a8));
}

extern "C" char cro_address_Zukan_02c5a4;
// File 0x02c348, text +0x02c1c8.
extern "C" uintptr_t zukan_pool_addresses_at_02c348()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5a4);
}

extern "C" char cro_address_Zukan_02c5b0;
// File 0x02c394, text +0x02c214.
extern "C" uintptr_t zukan_pool_addresses_at_02c394()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5b0);
}

extern "C" char cro_address_Zukan_02c5b4;
// File 0x02c3b4, text +0x02c234.
extern "C" uintptr_t zukan_pool_addresses_at_02c3b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5b4);
}

extern "C" char cro_address_Zukan_02c5b8;
// File 0x02c3d4, text +0x02c254.
extern "C" void zukan_pool_addresses_at_02c3d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5b8));
}

extern "C" char cro_address_Zukan_02c5b8;
// File 0x02c410, text +0x02c290.
extern "C" uintptr_t zukan_pool_addresses_at_02c410()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5b8);
}

extern "C" char cro_address_Zukan_02c5cc;
// File 0x02c424, text +0x02c2a4.
extern "C" uintptr_t zukan_pool_addresses_at_02c424()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5cc);
}

extern "C" char cro_address_Zukan_02c5d0;
// File 0x02c438, text +0x02c2b8.
extern "C" uintptr_t zukan_pool_addresses_at_02c438()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5d0);
}

extern "C" char cro_address_Zukan_02c5d4;
// File 0x02c45c, text +0x02c2dc.
extern "C" uintptr_t zukan_pool_addresses_at_02c45c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5d4);
}

extern "C" char cro_address_Zukan_02c5d8;
// File 0x02c480, text +0x02c300.
extern "C" void zukan_pool_addresses_at_02c480(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5d8));
}

extern "C" char cro_address_Zukan_02c5d8;
// File 0x02c4bc, text +0x02c33c.
extern "C" uintptr_t zukan_pool_addresses_at_02c4bc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5d8);
}

extern "C" char cro_address_Zukan_02c5cc;
// File 0x02c4c0, text +0x02c340.
extern "C" void zukan_pool_addresses_at_02c4c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5cc));
}

extern "C" char cro_address_Zukan_02c5f8;
// File 0x02c4d0, text +0x02c350.
extern "C" uintptr_t zukan_pool_addresses_at_02c4d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5f8);
}

extern "C" char cro_address_Zukan_02c5fc;
// File 0x02c4e4, text +0x02c364.
extern "C" uintptr_t zukan_pool_addresses_at_02c4e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5fc);
}

extern "C" char cro_address_Zukan_02c600;
// File 0x02c508, text +0x02c388.
extern "C" uintptr_t zukan_pool_addresses_at_02c508()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c600);
}

extern "C" char cro_address_Zukan_02c604;
// File 0x02c52c, text +0x02c3ac.
extern "C" void zukan_pool_addresses_at_02c52c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c604));
}

extern "C" char cro_address_Zukan_02c604;
// File 0x02c568, text +0x02c3e8.
extern "C" uintptr_t zukan_pool_addresses_at_02c568()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c604);
}

extern "C" char cro_address_Zukan_02c5f8;
// File 0x02c56c, text +0x02c3ec.
extern "C" void zukan_pool_addresses_at_02c56c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c5f8));
}

extern "C" char cro_address_Zukan_02c63c;
// File 0x02c57c, text +0x02c3fc.
extern "C" uintptr_t zukan_pool_addresses_at_02c57c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02c63c);
}

extern "C" char cro_address_Zukan_02cec8;
// File 0x02cbc0, text +0x02ca40.
extern "C" void zukan_pool_addresses_at_02cbc0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cec8));
}

extern "C" char cro_address_Zukan_02cec4;
// File 0x02cbc4, text +0x02ca44.
extern "C" uintptr_t zukan_pool_addresses_at_02cbc4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cec4);
}

extern "C" char cro_address_Zukan_02ced0;
// File 0x02ccbc, text +0x02cb3c.
extern "C" uintptr_t zukan_pool_addresses_at_02ccbc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ced0);
}

extern "C" char cro_address_Zukan_02ced4;
// File 0x02ccdc, text +0x02cb5c.
extern "C" uintptr_t zukan_pool_addresses_at_02ccdc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ced4);
}

extern "C" char cro_address_Zukan_02ced8;
// File 0x02ccfc, text +0x02cb7c.
extern "C" void zukan_pool_addresses_at_02ccfc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ced8));
}

extern "C" char cro_address_Zukan_02ced8;
// File 0x02cd38, text +0x02cbb8.
extern "C" uintptr_t zukan_pool_addresses_at_02cd38()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ced8);
}

extern "C" char cro_address_Zukan_02ceec;
// File 0x02cd4c, text +0x02cbcc.
extern "C" uintptr_t zukan_pool_addresses_at_02cd4c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ceec);
}

extern "C" char cro_address_Zukan_02cef0;
// File 0x02cd60, text +0x02cbe0.
extern "C" uintptr_t zukan_pool_addresses_at_02cd60()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cef0);
}

extern "C" char cro_address_Zukan_02cef4;
// File 0x02cd84, text +0x02cc04.
extern "C" uintptr_t zukan_pool_addresses_at_02cd84()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cef4);
}

extern "C" char cro_address_Zukan_02cef8;
// File 0x02cda8, text +0x02cc28.
extern "C" void zukan_pool_addresses_at_02cda8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cef8));
}

extern "C" char cro_address_Zukan_02cef8;
// File 0x02cde4, text +0x02cc64.
extern "C" uintptr_t zukan_pool_addresses_at_02cde4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cef8);
}

extern "C" char cro_address_Zukan_02ceec;
// File 0x02cde8, text +0x02cc68.
extern "C" void zukan_pool_addresses_at_02cde8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02ceec));
}

extern "C" char cro_address_Zukan_02cf18;
// File 0x02cdf8, text +0x02cc78.
extern "C" uintptr_t zukan_pool_addresses_at_02cdf8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf18);
}

extern "C" char cro_address_Zukan_02cf1c;
// File 0x02ce0c, text +0x02cc8c.
extern "C" uintptr_t zukan_pool_addresses_at_02ce0c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf1c);
}

extern "C" char cro_address_Zukan_02cf20;
// File 0x02ce30, text +0x02ccb0.
extern "C" uintptr_t zukan_pool_addresses_at_02ce30()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf20);
}

extern "C" char cro_address_Zukan_02cf24;
// File 0x02ce54, text +0x02ccd4.
extern "C" void zukan_pool_addresses_at_02ce54(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf24));
}

extern "C" char cro_address_Zukan_02cf24;
// File 0x02ce90, text +0x02cd10.
extern "C" uintptr_t zukan_pool_addresses_at_02ce90()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf24);
}

extern "C" char cro_address_Zukan_02cf18;
// File 0x02ce94, text +0x02cd14.
extern "C" void zukan_pool_addresses_at_02ce94(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf18));
}

extern "C" char cro_address_Zukan_02cf5c;
// File 0x02cea4, text +0x02cd24.
extern "C" uintptr_t zukan_pool_addresses_at_02cea4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02cf5c);
}

extern "C" char cro_address_Zukan_02d504;
// File 0x02d228, text +0x02d0a8.
extern "C" void zukan_pool_addresses_at_02d228(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d504));
}

extern "C" char cro_address_Zukan_02d500;
// File 0x02d22c, text +0x02d0ac.
extern "C" uintptr_t zukan_pool_addresses_at_02d22c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d500);
}

extern "C" char cro_address_Zukan_02d50c;
// File 0x02d2f0, text +0x02d170.
extern "C" uintptr_t zukan_pool_addresses_at_02d2f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d50c);
}

extern "C" char cro_address_Zukan_02d510;
// File 0x02d310, text +0x02d190.
extern "C" uintptr_t zukan_pool_addresses_at_02d310()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d510);
}

extern "C" char cro_address_Zukan_02d514;
// File 0x02d330, text +0x02d1b0.
extern "C" void zukan_pool_addresses_at_02d330(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d514));
}

extern "C" char cro_address_Zukan_02d514;
// File 0x02d36c, text +0x02d1ec.
extern "C" uintptr_t zukan_pool_addresses_at_02d36c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d514);
}

extern "C" char cro_address_Zukan_02d528;
// File 0x02d380, text +0x02d200.
extern "C" uintptr_t zukan_pool_addresses_at_02d380()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d528);
}

extern "C" char cro_address_Zukan_02d52c;
// File 0x02d394, text +0x02d214.
extern "C" uintptr_t zukan_pool_addresses_at_02d394()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d52c);
}

extern "C" char cro_address_Zukan_02d530;
// File 0x02d3b8, text +0x02d238.
extern "C" uintptr_t zukan_pool_addresses_at_02d3b8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d530);
}

extern "C" char cro_address_Zukan_02d534;
// File 0x02d3dc, text +0x02d25c.
extern "C" void zukan_pool_addresses_at_02d3dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d534));
}

extern "C" char cro_address_Zukan_02d534;
// File 0x02d418, text +0x02d298.
extern "C" uintptr_t zukan_pool_addresses_at_02d418()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d534);
}

extern "C" char cro_address_Zukan_02d528;
// File 0x02d41c, text +0x02d29c.
extern "C" void zukan_pool_addresses_at_02d41c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d528));
}

extern "C" char cro_address_Zukan_02d554;
// File 0x02d42c, text +0x02d2ac.
extern "C" uintptr_t zukan_pool_addresses_at_02d42c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d554);
}

extern "C" char cro_address_Zukan_02d558;
// File 0x02d440, text +0x02d2c0.
extern "C" uintptr_t zukan_pool_addresses_at_02d440()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d558);
}

extern "C" char cro_address_Zukan_02d55c;
// File 0x02d464, text +0x02d2e4.
extern "C" uintptr_t zukan_pool_addresses_at_02d464()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d55c);
}

extern "C" char cro_address_Zukan_02d560;
// File 0x02d488, text +0x02d308.
extern "C" void zukan_pool_addresses_at_02d488(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d560));
}

extern "C" char cro_address_Zukan_02d560;
// File 0x02d4c4, text +0x02d344.
extern "C" uintptr_t zukan_pool_addresses_at_02d4c4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d560);
}

extern "C" char cro_address_Zukan_02d554;
// File 0x02d4c8, text +0x02d348.
extern "C" void zukan_pool_addresses_at_02d4c8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d554));
}

extern "C" char cro_address_Zukan_02d598;
// File 0x02d4d8, text +0x02d358.
extern "C" uintptr_t zukan_pool_addresses_at_02d4d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d598);
}

extern "C" char cro_address_Zukan_02d83c;
// File 0x02d59c, text +0x02d41c.
extern "C" uintptr_t zukan_pool_addresses_at_02d59c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d83c);
}

extern "C" char cro_address_Zukan_02d838;
// File 0x02d5a0, text +0x02d420.
extern "C" void zukan_pool_addresses_at_02d5a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d838));
}

extern "C" char cro_address_Zukan_02d844;
// File 0x02d5ec, text +0x02d46c.
extern "C" void zukan_pool_addresses_at_02d5ec(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d844));
}

extern "C" char cro_address_Zukan_02d848;
// File 0x02d628, text +0x02d4a8.
extern "C" uintptr_t zukan_pool_addresses_at_02d628()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d848);
}

extern "C" char cro_address_Zukan_02d84c;
// File 0x02d648, text +0x02d4c8.
extern "C" uintptr_t zukan_pool_addresses_at_02d648()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d84c);
}

extern "C" char cro_address_Zukan_02d850;
// File 0x02d668, text +0x02d4e8.
extern "C" void zukan_pool_addresses_at_02d668(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d850));
}

extern "C" char cro_address_Zukan_02d850;
// File 0x02d6a4, text +0x02d524.
extern "C" uintptr_t zukan_pool_addresses_at_02d6a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d850);
}

extern "C" char cro_address_Zukan_02d864;
// File 0x02d6b8, text +0x02d538.
extern "C" uintptr_t zukan_pool_addresses_at_02d6b8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d864);
}

extern "C" char cro_address_Zukan_02d868;
// File 0x02d6cc, text +0x02d54c.
extern "C" uintptr_t zukan_pool_addresses_at_02d6cc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d868);
}

extern "C" char cro_address_Zukan_02d86c;
// File 0x02d6f0, text +0x02d570.
extern "C" uintptr_t zukan_pool_addresses_at_02d6f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d86c);
}

extern "C" char cro_address_Zukan_02d870;
// File 0x02d714, text +0x02d594.
extern "C" void zukan_pool_addresses_at_02d714(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d870));
}

extern "C" char cro_address_Zukan_02d870;
// File 0x02d750, text +0x02d5d0.
extern "C" uintptr_t zukan_pool_addresses_at_02d750()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d870);
}

extern "C" char cro_address_Zukan_02d864;
// File 0x02d754, text +0x02d5d4.
extern "C" void zukan_pool_addresses_at_02d754(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d864));
}

extern "C" char cro_address_Zukan_02d890;
// File 0x02d764, text +0x02d5e4.
extern "C" uintptr_t zukan_pool_addresses_at_02d764()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d890);
}

extern "C" char cro_address_Zukan_02d894;
// File 0x02d778, text +0x02d5f8.
extern "C" uintptr_t zukan_pool_addresses_at_02d778()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d894);
}

extern "C" char cro_address_Zukan_02d898;
// File 0x02d79c, text +0x02d61c.
extern "C" uintptr_t zukan_pool_addresses_at_02d79c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d898);
}

extern "C" char cro_address_Zukan_02d89c;
// File 0x02d7c0, text +0x02d640.
extern "C" void zukan_pool_addresses_at_02d7c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d89c));
}

extern "C" char cro_address_Zukan_02d89c;
// File 0x02d7fc, text +0x02d67c.
extern "C" uintptr_t zukan_pool_addresses_at_02d7fc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d89c);
}

extern "C" char cro_address_Zukan_02d890;
// File 0x02d800, text +0x02d680.
extern "C" void zukan_pool_addresses_at_02d800(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d890));
}

extern "C" char cro_address_Zukan_02d8d4;
// File 0x02d810, text +0x02d690.
extern "C" uintptr_t zukan_pool_addresses_at_02d810()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02d8d4);
}

extern "C" char cro_address_Zukan_02dc84;
// File 0x02d8d8, text +0x02d758.
extern "C" void zukan_pool_addresses_at_02d8d8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02dc84));
}

extern "C" char cro_address_Zukan_02dc80;
// File 0x02d8dc, text +0x02d75c.
extern "C" uintptr_t zukan_pool_addresses_at_02d8dc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02dc80);
}

extern "C" char cro_address_Zukan_02dc88;
// File 0x02d8f4, text +0x02d774.
extern "C" void zukan_pool_addresses_at_02d8f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02dc88));
}

extern "C" char cro_address_Zukan_02e4d0;
// File 0x02dd84, text +0x02dc04.
extern "C" void zukan_pool_addresses_at_02dd84(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4d0));
}

extern "C" char cro_address_Zukan_02e4d4;
// File 0x02e270, text +0x02e0f0.
extern "C" void zukan_pool_addresses_at_02e270(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4d4));
}

extern "C" char cro_address_Zukan_02e4d8;
// File 0x02e2c4, text +0x02e144.
extern "C" uintptr_t zukan_pool_addresses_at_02e2c4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4d8);
}

extern "C" char cro_address_Zukan_02e4e0;
// File 0x02e2e4, text +0x02e164.
extern "C" uintptr_t zukan_pool_addresses_at_02e2e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4e0);
}

extern "C" char cro_address_Zukan_02e4e4;
// File 0x02e304, text +0x02e184.
extern "C" void zukan_pool_addresses_at_02e304(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4e4));
}

extern "C" char cro_address_Zukan_02e4e4;
// File 0x02e340, text +0x02e1c0.
extern "C" uintptr_t zukan_pool_addresses_at_02e340()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4e4);
}

extern "C" char cro_address_Zukan_02e4f8;
// File 0x02e354, text +0x02e1d4.
extern "C" uintptr_t zukan_pool_addresses_at_02e354()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4f8);
}

extern "C" char cro_address_Zukan_02e4fc;
// File 0x02e368, text +0x02e1e8.
extern "C" uintptr_t zukan_pool_addresses_at_02e368()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4fc);
}

extern "C" char cro_address_Zukan_02e500;
// File 0x02e38c, text +0x02e20c.
extern "C" uintptr_t zukan_pool_addresses_at_02e38c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e500);
}

extern "C" char cro_address_Zukan_02e504;
// File 0x02e3b0, text +0x02e230.
extern "C" void zukan_pool_addresses_at_02e3b0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e504));
}

extern "C" char cro_address_Zukan_02e504;
// File 0x02e3ec, text +0x02e26c.
extern "C" uintptr_t zukan_pool_addresses_at_02e3ec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e504);
}

extern "C" char cro_address_Zukan_02e4f8;
// File 0x02e3f0, text +0x02e270.
extern "C" void zukan_pool_addresses_at_02e3f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e4f8));
}

extern "C" char cro_address_Zukan_02e524;
// File 0x02e400, text +0x02e280.
extern "C" uintptr_t zukan_pool_addresses_at_02e400()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e524);
}

extern "C" char cro_address_Zukan_02e528;
// File 0x02e414, text +0x02e294.
extern "C" uintptr_t zukan_pool_addresses_at_02e414()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e528);
}

extern "C" char cro_address_Zukan_02e52c;
// File 0x02e438, text +0x02e2b8.
extern "C" uintptr_t zukan_pool_addresses_at_02e438()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e52c);
}

extern "C" char cro_address_Zukan_02e530;
// File 0x02e45c, text +0x02e2dc.
extern "C" void zukan_pool_addresses_at_02e45c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e530));
}

extern "C" char cro_address_Zukan_02e530;
// File 0x02e498, text +0x02e318.
extern "C" uintptr_t zukan_pool_addresses_at_02e498()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e530);
}

extern "C" char cro_address_Zukan_02e524;
// File 0x02e49c, text +0x02e31c.
extern "C" void zukan_pool_addresses_at_02e49c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e524));
}

extern "C" char cro_address_Zukan_02e568;
// File 0x02e4ac, text +0x02e32c.
extern "C" uintptr_t zukan_pool_addresses_at_02e4ac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02e568);
}

extern "C" char cro_address_Zukan_02f080;
// File 0x02f06c, text +0x02eeec.
extern "C" uintptr_t zukan_pool_addresses_at_02f06c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_Zukan_02f080);
}
#endif
