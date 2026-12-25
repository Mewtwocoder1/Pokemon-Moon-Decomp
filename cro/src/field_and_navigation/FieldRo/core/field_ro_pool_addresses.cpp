#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
typedef void (*Words2)(uintptr_t, uintptr_t);
typedef void (*Words3)(uintptr_t, uintptr_t, uintptr_t);
typedef void (*Words4)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

extern "C" char cro_address_FieldRo_002458;
// File 0x002430, text +0x0022b0.
extern "C" void field_ro_pool_addresses_at_002430(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_002458));
}

extern "C" char cro_address_FieldRo_002dd0;
// File 0x002d5c, text +0x002bdc.
extern "C" void field_ro_pool_addresses_at_002d5c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_002dd0));
}

extern "C" char cro_address_FieldRo_002ed8;
// File 0x002eac, text +0x002d2c.
extern "C" void field_ro_pool_addresses_at_002eac(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_002ed8));
}

extern "C" char cro_address_FieldRo_0036e0;
// File 0x003574, text +0x0033f4.
extern "C" uintptr_t field_ro_pool_addresses_at_003574()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0036e0);
}

extern "C" char cro_address_FieldRo_003a94;
// File 0x003a34, text +0x0038b4.
extern "C" uintptr_t field_ro_pool_addresses_at_003a34()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_003a94);
}

extern "C" char cro_address_FieldRo_003c28;
// File 0x003be8, text +0x003a68.
extern "C" uintptr_t field_ro_pool_addresses_at_003be8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_003c28);
}

extern "C" char cro_address_FieldRo_00403c;
// File 0x003fe8, text +0x003e68.
extern "C" uintptr_t field_ro_pool_addresses_at_003fe8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00403c);
}

extern "C" char cro_address_FieldRo_004174;
// File 0x004120, text +0x003fa0.
extern "C" uintptr_t field_ro_pool_addresses_at_004120()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_004174);
}

extern "C" char cro_address_FieldRo_004470;
// File 0x00441c, text +0x00429c.
extern "C" uintptr_t field_ro_pool_addresses_at_00441c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_004470);
}

extern "C" char cro_address_FieldRo_0048bc;
// File 0x0048b0, text +0x004730.
extern "C" void field_ro_pool_addresses_at_0048b0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0048bc));
}

extern "C" char cro_address_FieldRo_004cb0;
// File 0x0049a4, text +0x004824.
extern "C" void field_ro_pool_addresses_at_0049a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_004cb0));
}

extern "C" char cro_address_FieldRo_0052b0;
// File 0x005284, text +0x005104.
extern "C" void field_ro_pool_addresses_at_005284(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0052b0));
}

extern "C" char cro_address_FieldRo_005c38;
// File 0x005bc8, text +0x005a48.
extern "C" void field_ro_pool_addresses_at_005bc8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_005c38));
}

extern "C" char cro_address_FieldRo_005c3c;
// File 0x005be8, text +0x005a68.
extern "C" void field_ro_pool_addresses_at_005be8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_005c3c));
}

extern "C" char cro_address_FieldRo_005dd8;
// File 0x005da4, text +0x005c24.
extern "C" void field_ro_pool_addresses_at_005da4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_005dd8));
}

extern "C" char cro_address_FieldRo_006454;
// File 0x006374, text +0x0061f4.
extern "C" void field_ro_pool_addresses_at_006374(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_006454));
}

extern "C" char cro_address_FieldRo_006778;
// File 0x00666c, text +0x0064ec.
extern "C" uintptr_t field_ro_pool_addresses_at_00666c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_006778);
}

extern "C" char cro_address_FieldRo_0067c4;
// File 0x00678c, text +0x00660c.
extern "C" void field_ro_pool_addresses_at_00678c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0067c4));
}

extern "C" char cro_address_FieldRo_006b80;
// File 0x006b48, text +0x0069c8.
extern "C" void field_ro_pool_addresses_at_006b48(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_006b80));
}

extern "C" char cro_address_FieldRo_006ba8;
// File 0x006b84, text +0x006a04.
extern "C" void field_ro_pool_addresses_at_006b84(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_006ba8));
}

extern "C" char cro_address_FieldRo_007240;
// File 0x006fc4, text +0x006e44.
extern "C" void field_ro_pool_addresses_at_006fc4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_007240));
}

extern "C" char cro_address_FieldRo_00764c;
// File 0x0074f0, text +0x007370.
extern "C" void field_ro_pool_addresses_at_0074f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00764c));
}

extern "C" char cro_address_FieldRo_007b30;
// File 0x007a6c, text +0x0078ec.
extern "C" void field_ro_pool_addresses_at_007a6c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_007b30));
}

extern "C" char cro_address_FieldRo_007e10;
// File 0x007d40, text +0x007bc0.
extern "C" void field_ro_pool_addresses_at_007d40(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_007e10));
}

extern "C" char cro_address_FieldRo_008174;
// File 0x007fdc, text +0x007e5c.
extern "C" void field_ro_pool_addresses_at_007fdc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_008174));
}

extern "C" char cro_address_FieldRo_008980;
// File 0x008964, text +0x0087e4.
extern "C" void field_ro_pool_addresses_at_008964(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_008980));
}

extern "C" char cro_address_FieldRo_0091a0;
// File 0x009180, text +0x009000.
extern "C" void field_ro_pool_addresses_at_009180(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0091a0));
}

extern "C" char cro_address_FieldRo_00a244;
// File 0x00a1f8, text +0x00a078.
extern "C" void field_ro_pool_addresses_at_00a1f8(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00a244));
}

extern "C" char cro_address_FieldRo_00a248;
// File 0x00a218, text +0x00a098.
extern "C" void field_ro_pool_addresses_at_00a218(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00a248));
}

extern "C" char cro_address_FieldRo_00b07c;
// File 0x00b018, text +0x00ae98.
extern "C" uintptr_t field_ro_pool_addresses_at_00b018()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00b07c);
}

extern "C" char cro_address_FieldRo_00b080;
// File 0x00b048, text +0x00aec8.
extern "C" void field_ro_pool_addresses_at_00b048(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00b080));
}

extern "C" char cro_address_FieldRo_00b514;
// File 0x00b4d8, text +0x00b358.
extern "C" uintptr_t field_ro_pool_addresses_at_00b4d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00b514);
}

extern "C" char cro_address_FieldRo_00b518;
// File 0x00b4e4, text +0x00b364.
extern "C" uintptr_t field_ro_pool_addresses_at_00b4e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00b518);
}

extern "C" char cro_address_FieldRo_00c6a8;
// File 0x00c678, text +0x00c4f8.
extern "C" void field_ro_pool_addresses_at_00c678(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00c6a8));
}

extern "C" char cro_address_FieldRo_00caa4;
// File 0x00c904, text +0x00c784.
extern "C" void field_ro_pool_addresses_at_00c904(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00caa4));
}

extern "C" char cro_address_FieldRo_00d844;
// File 0x00d820, text +0x00d6a0.
extern "C" void field_ro_pool_addresses_at_00d820(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00d844));
}

extern "C" char cro_address_FieldRo_00d984;
// File 0x00d95c, text +0x00d7dc.
extern "C" void field_ro_pool_addresses_at_00d95c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00d984));
}

extern "C" char cro_address_FieldRo_00e250;
// File 0x00e22c, text +0x00e0ac.
extern "C" void field_ro_pool_addresses_at_00e22c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00e250));
}

extern "C" char cro_address_FieldRo_00ef1c;
// File 0x00eeec, text +0x00ed6c.
extern "C" void field_ro_pool_addresses_at_00eeec(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00ef1c));
}

extern "C" char cro_address_FieldRo_00f18c;
// File 0x00ef24, text +0x00eda4.
extern "C" void field_ro_pool_addresses_at_00ef24(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00f18c));
}

extern "C" char cro_address_FieldRo_00f198;
// File 0x00f058, text +0x00eed8.
extern "C" void field_ro_pool_addresses_at_00f058(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00f198));
}

extern "C" char cro_address_FieldRo_00f1ac;
// File 0x00f138, text +0x00efb8.
extern "C" uintptr_t field_ro_pool_addresses_at_00f138()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00f1ac);
}

extern "C" char cro_address_FieldRo_00f414;
// File 0x00f350, text +0x00f1d0.
extern "C" uintptr_t field_ro_pool_addresses_at_00f350()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_00f414);
}

extern "C" char cro_address_FieldRo_0101e8;
// File 0x010164, text +0x00ffe4.
extern "C" void field_ro_pool_addresses_at_010164(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0101e8));
}

extern "C" char cro_address_FieldRo_010484;
// File 0x010458, text +0x0102d8.
extern "C" void field_ro_pool_addresses_at_010458(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_010484));
}

extern "C" char cro_address_FieldRo_0114bc;
// File 0x011438, text +0x0112b8.
extern "C" void field_ro_pool_addresses_at_011438(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0114bc));
}

extern "C" char cro_address_FieldRo_0114c0;
// File 0x01147c, text +0x0112fc.
extern "C" void field_ro_pool_addresses_at_01147c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0114c0));
}

extern "C" char cro_address_FieldRo_011548;
// File 0x01150c, text +0x01138c.
extern "C" void field_ro_pool_addresses_at_01150c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_011548));
}

extern "C" char cro_address_FieldRo_011b3c;
// File 0x011afc, text +0x01197c.
extern "C" void field_ro_pool_addresses_at_011afc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_011b3c));
}

extern "C" char cro_address_FieldRo_011d74;
// File 0x011bb8, text +0x011a38.
extern "C" void field_ro_pool_addresses_at_011bb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_011d74));
}

extern "C" char cro_address_FieldRo_011fac;
// File 0x011df0, text +0x011c70.
extern "C" void field_ro_pool_addresses_at_011df0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_011fac));
}

extern "C" char cro_address_FieldRo_012428;
// File 0x0123f4, text +0x012274.
extern "C" void field_ro_pool_addresses_at_0123f4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_012428));
}

extern "C" char cro_address_FieldRo_012858;
// File 0x012824, text +0x0126a4.
extern "C" uintptr_t field_ro_pool_addresses_at_012824()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_012858);
}

extern "C" char cro_address_FieldRo_012bf0;
// File 0x01299c, text +0x01281c.
extern "C" void field_ro_pool_addresses_at_01299c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_012bf0));
}

extern "C" char cro_address_FieldRo_012bf4;
// File 0x012bb4, text +0x012a34.
extern "C" uintptr_t field_ro_pool_addresses_at_012bb4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_012bf4);
}

extern "C" char cro_address_FieldRo_01346c;
// File 0x0132a4, text +0x013124.
extern "C" void field_ro_pool_addresses_at_0132a4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01346c));
}

extern "C" char cro_address_FieldRo_013664;
// File 0x0134e0, text +0x013360.
extern "C" void field_ro_pool_addresses_at_0134e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_013664));
}

extern "C" char cro_address_FieldRo_013880;
// File 0x0136dc, text +0x01355c.
extern "C" void field_ro_pool_addresses_at_0136dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_013880));
}

extern "C" char cro_address_FieldRo_013de8;
// File 0x013dac, text +0x013c2c.
extern "C" void field_ro_pool_addresses_at_013dac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_013de8));
}

extern "C" char cro_address_FieldRo_01419c;
// File 0x0140ec, text +0x013f6c.
extern "C" uintptr_t field_ro_pool_addresses_at_0140ec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01419c);
}

extern "C" char cro_address_FieldRo_0145c0;
// File 0x01451c, text +0x01439c.
extern "C" void field_ro_pool_addresses_at_01451c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0145c0));
}

extern "C" char cro_address_FieldRo_0145c4;
// File 0x014554, text +0x0143d4.
extern "C" void field_ro_pool_addresses_at_014554(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0145c4));
}

extern "C" char cro_address_FieldRo_014748;
// File 0x014724, text +0x0145a4.
extern "C" void field_ro_pool_addresses_at_014724(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014748));
}

extern "C" char cro_address_FieldRo_0148d0;
// File 0x014898, text +0x014718.
extern "C" void field_ro_pool_addresses_at_014898(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0148d0));
}

extern "C" char cro_address_FieldRo_014d44;
// File 0x014cc8, text +0x014b48.
extern "C" void field_ro_pool_addresses_at_014cc8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014d44));
}

extern "C" char cro_address_FieldRo_014d48;
// File 0x014cdc, text +0x014b5c.
extern "C" void field_ro_pool_addresses_at_014cdc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014d48));
}

extern "C" char cro_address_FieldRo_014f7c;
// File 0x014ef8, text +0x014d78.
extern "C" void field_ro_pool_addresses_at_014ef8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014f7c));
}

extern "C" char cro_address_FieldRo_014f80;
// File 0x014f3c, text +0x014dbc.
extern "C" void field_ro_pool_addresses_at_014f3c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_014f80));
}

extern "C" char cro_address_FieldRo_015090;
// File 0x014fe0, text +0x014e60.
extern "C" void field_ro_pool_addresses_at_014fe0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_015090));
}

extern "C" char cro_address_FieldRo_015670;
// File 0x015648, text +0x0154c8.
extern "C" void field_ro_pool_addresses_at_015648(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_015670));
}

extern "C" char cro_address_FieldRo_0157b8;
// File 0x015788, text +0x015608.
extern "C" void field_ro_pool_addresses_at_015788(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0157b8));
}

extern "C" char cro_address_FieldRo_017570;
// File 0x01727c, text +0x0170fc.
extern "C" void field_ro_pool_addresses_at_01727c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_017570));
}

extern "C" char cro_address_FieldRo_0175cc;
// File 0x017574, text +0x0173f4.
extern "C" void field_ro_pool_addresses_at_017574(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0175cc));
}

extern "C" char cro_address_FieldRo_017624;
// File 0x0175d8, text +0x017458.
extern "C" uintptr_t field_ro_pool_addresses_at_0175d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_017624);
}

extern "C" char cro_address_FieldRo_0176bc;
// File 0x0176a4, text +0x017524.
extern "C" void field_ro_pool_addresses_at_0176a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0176bc));
}

extern "C" char cro_address_FieldRo_0176f8;
// File 0x0176c4, text +0x017544.
extern "C" void field_ro_pool_addresses_at_0176c4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0176f8));
}

extern "C" char cro_address_FieldRo_017bc4;
// File 0x017b1c, text +0x01799c.
extern "C" uintptr_t field_ro_pool_addresses_at_017b1c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_017bc4);
}

extern "C" char cro_address_FieldRo_017c74;
// File 0x017bd0, text +0x017a50.
extern "C" uintptr_t field_ro_pool_addresses_at_017bd0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_017c74);
}

extern "C" char cro_address_FieldRo_0180ec;
// File 0x017d90, text +0x017c10.
extern "C" void field_ro_pool_addresses_at_017d90(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0180ec));
}

extern "C" char cro_address_FieldRo_0186d0;
// File 0x018604, text +0x018484.
extern "C" void field_ro_pool_addresses_at_018604(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0186d0));
}

extern "C" char cro_address_FieldRo_0187c8;
// File 0x0186fc, text +0x01857c.
extern "C" void field_ro_pool_addresses_at_0186fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0187c8));
}

extern "C" char cro_address_FieldRo_018ff8;
// File 0x018e94, text +0x018d14.
extern "C" uintptr_t field_ro_pool_addresses_at_018e94()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_018ff8);
}

extern "C" char cro_address_FieldRo_018ffc;
// File 0x018eec, text +0x018d6c.
extern "C" uintptr_t field_ro_pool_addresses_at_018eec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_018ffc);
}

extern "C" char cro_address_FieldRo_018ff8;
// File 0x018f70, text +0x018df0.
extern "C" void field_ro_pool_addresses_at_018f70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_018ff8));
}

extern "C" char cro_address_FieldRo_019214;
// File 0x01919c, text +0x01901c.
extern "C" uintptr_t field_ro_pool_addresses_at_01919c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019214);
}

extern "C" char cro_address_FieldRo_019438;
// File 0x019318, text +0x019198.
extern "C" uintptr_t field_ro_pool_addresses_at_019318()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019438);
}

extern "C" char cro_address_FieldRo_019580;
// File 0x01945c, text +0x0192dc.
extern "C" uintptr_t field_ro_pool_addresses_at_01945c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019580);
}

extern "C" char cro_address_FieldRo_019634;
// File 0x0195ac, text +0x01942c.
extern "C" uintptr_t field_ro_pool_addresses_at_0195ac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019634);
}

extern "C" char cro_address_FieldRo_0197c0;
// File 0x019664, text +0x0194e4.
extern "C" uintptr_t field_ro_pool_addresses_at_019664()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0197c0);
}

extern "C" char cro_address_FieldRo_0199d8;
// File 0x019874, text +0x0196f4.
extern "C" uintptr_t field_ro_pool_addresses_at_019874()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0199d8);
}

extern "C" char cro_address_FieldRo_019b98;
// File 0x019a08, text +0x019888.
extern "C" uintptr_t field_ro_pool_addresses_at_019a08()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019b98);
}

extern "C" char cro_address_FieldRo_019fbc;
// File 0x019bd0, text +0x019a50.
extern "C" void field_ro_pool_addresses_at_019bd0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_019fbc));
}

extern "C" char cro_address_FieldRo_01a4ac;
// File 0x01a344, text +0x01a1c4.
extern "C" uintptr_t field_ro_pool_addresses_at_01a344()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01a4ac);
}

extern "C" char cro_address_FieldRo_01a7a4;
// File 0x01a4dc, text +0x01a35c.
extern "C" uintptr_t field_ro_pool_addresses_at_01a4dc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01a7a4);
}

extern "C" char cro_address_FieldRo_01aa14;
// File 0x01a938, text +0x01a7b8.
extern "C" uintptr_t field_ro_pool_addresses_at_01a938()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01aa14);
}

extern "C" char cro_address_FieldRo_01aa30;
// File 0x01aa1c, text +0x01a89c.
extern "C" void field_ro_pool_addresses_at_01aa1c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01aa30));
}

extern "C" char cro_address_FieldRo_01ab18;
// File 0x01aa44, text +0x01a8c4.
extern "C" uintptr_t field_ro_pool_addresses_at_01aa44()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01ab18);
}

extern "C" char cro_address_FieldRo_01adb8;
// File 0x01abe4, text +0x01aa64.
extern "C" uintptr_t field_ro_pool_addresses_at_01abe4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01adb8);
}

extern "C" char cro_address_FieldRo_01b0ec;
// File 0x01aff0, text +0x01ae70.
extern "C" uintptr_t field_ro_pool_addresses_at_01aff0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b0ec);
}

extern "C" char cro_address_FieldRo_01b3b0;
// File 0x01b244, text +0x01b0c4.
extern "C" uintptr_t field_ro_pool_addresses_at_01b244()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b3b0);
}

extern "C" char cro_address_FieldRo_01b3b4;
// File 0x01b28c, text +0x01b10c.
extern "C" uintptr_t field_ro_pool_addresses_at_01b28c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b3b4);
}

extern "C" char cro_address_FieldRo_01b4e0;
// File 0x01b46c, text +0x01b2ec.
extern "C" void field_ro_pool_addresses_at_01b46c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b4e0));
}

extern "C" char cro_address_FieldRo_01b544;
// File 0x01b4ec, text +0x01b36c.
extern "C" uintptr_t field_ro_pool_addresses_at_01b4ec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01b544);
}

extern "C" char cro_address_FieldRo_01babc;
// File 0x01b578, text +0x01b3f8.
extern "C" void field_ro_pool_addresses_at_01b578(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01babc));
}

extern "C" char cro_address_FieldRo_01c3c8;
// File 0x01c144, text +0x01bfc4.
extern "C" void field_ro_pool_addresses_at_01c144(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c3c8));
}

extern "C" char cro_address_FieldRo_01c3cc;
// File 0x01c15c, text +0x01bfdc.
extern "C" uintptr_t field_ro_pool_addresses_at_01c15c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c3cc);
}

extern "C" char cro_address_FieldRo_01c3d8;
// File 0x01c378, text +0x01c1f8.
extern "C" uintptr_t field_ro_pool_addresses_at_01c378()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c3d8);
}

extern "C" char cro_address_FieldRo_01c5e8;
// File 0x01c5b8, text +0x01c438.
extern "C" void field_ro_pool_addresses_at_01c5b8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c5e8));
}

extern "C" char cro_address_FieldRo_01c9e0;
// File 0x01c9cc, text +0x01c84c.
extern "C" void field_ro_pool_addresses_at_01c9cc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01c9e0));
}

extern "C" char cro_address_FieldRo_01cc44;
// File 0x01cbb0, text +0x01ca30.
extern "C" uintptr_t field_ro_pool_addresses_at_01cbb0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01cc44);
}

extern "C" char cro_address_FieldRo_01cf60;
// File 0x01cf40, text +0x01cdc0.
extern "C" void field_ro_pool_addresses_at_01cf40(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01cf60));
}

extern "C" char cro_address_FieldRo_01deb4;
// File 0x01de68, text +0x01dce8.
extern "C" uintptr_t field_ro_pool_addresses_at_01de68()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01deb4);
}

extern "C" char cro_address_FieldRo_01e050;
// File 0x01df10, text +0x01dd90.
extern "C" void field_ro_pool_addresses_at_01df10(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e050));
}

extern "C" char cro_address_FieldRo_01e914;
// File 0x01e7ec, text +0x01e66c.
extern "C" void field_ro_pool_addresses_at_01e7ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01e914));
}

extern "C" char cro_address_FieldRo_01eba4;
// File 0x01eae4, text +0x01e964.
extern "C" void field_ro_pool_addresses_at_01eae4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01eba4));
}

extern "C" char cro_address_FieldRo_01ec44;
// File 0x01eba8, text +0x01ea28.
extern "C" void field_ro_pool_addresses_at_01eba8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01ec44));
}

extern "C" char cro_address_FieldRo_01ecdc;
// File 0x01ec48, text +0x01eac8.
extern "C" void field_ro_pool_addresses_at_01ec48(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01ecdc));
}

extern "C" char cro_address_FieldRo_01ed90;
// File 0x01ed40, text +0x01ebc0.
extern "C" void field_ro_pool_addresses_at_01ed40(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01ed90));
}

extern "C" char cro_address_FieldRo_01f308;
// File 0x01f288, text +0x01f108.
extern "C" void field_ro_pool_addresses_at_01f288(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01f308));
}

extern "C" char cro_address_FieldRo_01f30c;
// File 0x01f298, text +0x01f118.
extern "C" void field_ro_pool_addresses_at_01f298(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01f30c));
}

extern "C" char cro_address_FieldRo_01f670;
// File 0x01f5b8, text +0x01f438.
extern "C" void field_ro_pool_addresses_at_01f5b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01f670));
}

extern "C" char cro_address_FieldRo_01fb38;
// File 0x01f900, text +0x01f780.
extern "C" void field_ro_pool_addresses_at_01f900(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_01fb38));
}

extern "C" char cro_address_FieldRo_0201b4;
// File 0x01ff9c, text +0x01fe1c.
extern "C" void field_ro_pool_addresses_at_01ff9c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0201b4));
}

extern "C" char cro_address_FieldRo_021998;
// File 0x021800, text +0x021680.
extern "C" void field_ro_pool_addresses_at_021800(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_021998));
}

extern "C" char cro_address_FieldRo_02199c;
// File 0x021850, text +0x0216d0.
extern "C" void field_ro_pool_addresses_at_021850(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02199c));
}

extern "C" char cro_address_FieldRo_0219a0;
// File 0x021898, text +0x021718.
extern "C" void field_ro_pool_addresses_at_021898(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0219a0));
}

extern "C" char cro_address_FieldRo_0219a4;
// File 0x0218e0, text +0x021760.
extern "C" void field_ro_pool_addresses_at_0218e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0219a4));
}

extern "C" char cro_address_FieldRo_0219a8;
// File 0x021928, text +0x0217a8.
extern "C" void field_ro_pool_addresses_at_021928(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0219a8));
}

extern "C" char cro_address_FieldRo_0219ac;
// File 0x021970, text +0x0217f0.
extern "C" void field_ro_pool_addresses_at_021970(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0219ac));
}

extern "C" char cro_address_FieldRo_0233d0;
// File 0x0230f4, text +0x022f74.
extern "C" void field_ro_pool_addresses_at_0230f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0233d0));
}

extern "C" char cro_address_FieldRo_0237c8;
// File 0x023774, text +0x0235f4.
extern "C" void field_ro_pool_addresses_at_023774(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0237c8));
}

extern "C" char cro_address_FieldRo_023c3c;
// File 0x023bd0, text +0x023a50.
extern "C" uintptr_t field_ro_pool_addresses_at_023bd0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023c3c);
}

extern "C" char cro_address_FieldRo_023f38;
// File 0x023d98, text +0x023c18.
extern "C" void field_ro_pool_addresses_at_023d98(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f38));
}

extern "C" char cro_address_FieldRo_023f3c;
// File 0x023de8, text +0x023c68.
extern "C" void field_ro_pool_addresses_at_023de8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f3c));
}

extern "C" char cro_address_FieldRo_023f40;
// File 0x023e30, text +0x023cb0.
extern "C" void field_ro_pool_addresses_at_023e30(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f40));
}

extern "C" char cro_address_FieldRo_023f44;
// File 0x023e78, text +0x023cf8.
extern "C" void field_ro_pool_addresses_at_023e78(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f44));
}

extern "C" char cro_address_FieldRo_023f48;
// File 0x023ec0, text +0x023d40.
extern "C" void field_ro_pool_addresses_at_023ec0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f48));
}

extern "C" char cro_address_FieldRo_023f4c;
// File 0x023f08, text +0x023d88.
extern "C" void field_ro_pool_addresses_at_023f08(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_023f4c));
}

extern "C" char cro_address_FieldRo_0241d8;
// File 0x024070, text +0x023ef0.
extern "C" void field_ro_pool_addresses_at_024070(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0241d8));
}

extern "C" char cro_address_FieldRo_0241e4;
// File 0x0240a8, text +0x023f28.
extern "C" void field_ro_pool_addresses_at_0240a8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0241e4));
}

extern "C" char cro_address_FieldRo_0243e8;
// File 0x0243a4, text +0x024224.
extern "C" uintptr_t field_ro_pool_addresses_at_0243a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0243e8);
}

extern "C" char cro_address_FieldRo_02461c;
// File 0x0245d0, text +0x024450.
extern "C" uintptr_t field_ro_pool_addresses_at_0245d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02461c);
}

extern "C" char cro_address_FieldRo_024b5c;
// File 0x024ae8, text +0x024968.
extern "C" void field_ro_pool_addresses_at_024ae8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_024b5c));
}

extern "C" char cro_address_FieldRo_024ce0;
// File 0x024c9c, text +0x024b1c.
extern "C" uintptr_t field_ro_pool_addresses_at_024c9c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_024ce0);
}

extern "C" char cro_address_FieldRo_0250c8;
// File 0x02504c, text +0x024ecc.
extern "C" void field_ro_pool_addresses_at_02504c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0250c8));
}

extern "C" char cro_address_FieldRo_0253e4;
// File 0x0253a4, text +0x025224.
extern "C" uintptr_t field_ro_pool_addresses_at_0253a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0253e4);
}

extern "C" char cro_address_FieldRo_0258fc;
// File 0x025660, text +0x0254e0.
extern "C" void field_ro_pool_addresses_at_025660(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0258fc));
}

extern "C" char cro_address_FieldRo_025900;
// File 0x02568c, text +0x02550c.
extern "C" void field_ro_pool_addresses_at_02568c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025900));
}

extern "C" char cro_address_FieldRo_025904;
// File 0x0256c4, text +0x025544.
extern "C" void field_ro_pool_addresses_at_0256c4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025904));
}

extern "C" char cro_address_FieldRo_025908;
// File 0x0256f4, text +0x025574.
extern "C" void field_ro_pool_addresses_at_0256f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025908));
}

extern "C" char cro_address_FieldRo_025a20;
// File 0x025924, text +0x0257a4.
extern "C" uintptr_t field_ro_pool_addresses_at_025924()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025a20);
}

extern "C" char cro_address_FieldRo_025a24;
// File 0x0259b4, text +0x025834.
extern "C" void field_ro_pool_addresses_at_0259b4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025a24));
}

extern "C" char cro_address_FieldRo_025a28;
// File 0x0259d0, text +0x025850.
extern "C" void field_ro_pool_addresses_at_0259d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025a28));
}

extern "C" char cro_address_FieldRo_025a2c;
// File 0x0259ec, text +0x02586c.
extern "C" void field_ro_pool_addresses_at_0259ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_025a2c));
}

extern "C" char cro_address_FieldRo_029e68;
// File 0x029bec, text +0x029a6c.
extern "C" void field_ro_pool_addresses_at_029bec(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_029e68));
}

extern "C" char cro_address_FieldRo_029e6c;
// File 0x029c08, text +0x029a88.
extern "C" void field_ro_pool_addresses_at_029c08(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_029e6c));
}

extern "C" char cro_address_FieldRo_029ee0;
// File 0x029ec0, text +0x029d40.
extern "C" void field_ro_pool_addresses_at_029ec0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_029ee0));
}

extern "C" char cro_address_FieldRo_02a058;
// File 0x02a02c, text +0x029eac.
extern "C" void field_ro_pool_addresses_at_02a02c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02a058));
}

extern "C" char cro_address_FieldRo_02a558;
// File 0x02a1d8, text +0x02a058.
extern "C" void field_ro_pool_addresses_at_02a1d8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02a558));
}

extern "C" char cro_address_FieldRo_02a564;
// File 0x02a424, text +0x02a2a4.
extern "C" uintptr_t field_ro_pool_addresses_at_02a424()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02a564);
}

extern "C" char cro_address_FieldRo_02b110;
// File 0x02b0cc, text +0x02af4c.
extern "C" uintptr_t field_ro_pool_addresses_at_02b0cc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02b110);
}

extern "C" char cro_address_FieldRo_02b8cc;
// File 0x02b860, text +0x02b6e0.
extern "C" uintptr_t field_ro_pool_addresses_at_02b860()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02b8cc);
}

extern "C" char cro_address_FieldRo_02cd3c;
// File 0x02ccec, text +0x02cb6c.
extern "C" void field_ro_pool_addresses_at_02ccec(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02cd3c));
}

extern "C" char cro_address_FieldRo_02d2e0;
// File 0x02d06c, text +0x02ceec.
extern "C" void field_ro_pool_addresses_at_02d06c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d2e0));
}

extern "C" char cro_address_FieldRo_02d2e4;
// File 0x02d09c, text +0x02cf1c.
extern "C" void field_ro_pool_addresses_at_02d09c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d2e4));
}

extern "C" char cro_address_FieldRo_02d2e8;
// File 0x02d0d4, text +0x02cf54.
extern "C" void field_ro_pool_addresses_at_02d0d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d2e8));
}

extern "C" char cro_address_FieldRo_02d2ec;
// File 0x02d21c, text +0x02d09c.
extern "C" void field_ro_pool_addresses_at_02d21c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d2ec));
}

extern "C" char cro_address_FieldRo_02d3cc;
// File 0x02d30c, text +0x02d18c.
extern "C" void field_ro_pool_addresses_at_02d30c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d3cc));
}

extern "C" char cro_address_FieldRo_02d3d0;
// File 0x02d34c, text +0x02d1cc.
extern "C" void field_ro_pool_addresses_at_02d34c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d3d0));
}

extern "C" char cro_address_FieldRo_02d3d4;
// File 0x02d398, text +0x02d218.
extern "C" void field_ro_pool_addresses_at_02d398(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d3d4));
}

extern "C" char cro_address_FieldRo_02d6d8;
// File 0x02d694, text +0x02d514.
extern "C" uintptr_t field_ro_pool_addresses_at_02d694()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02d6d8);
}

extern "C" char cro_address_FieldRo_02da3c;
// File 0x02d9f8, text +0x02d878.
extern "C" void field_ro_pool_addresses_at_02d9f8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02da3c));
}

extern "C" char cro_address_FieldRo_02da7c;
// File 0x02da48, text +0x02d8c8.
extern "C" uintptr_t field_ro_pool_addresses_at_02da48()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02da7c);
}

extern "C" char cro_address_FieldRo_02db0c;
// File 0x02da80, text +0x02d900.
extern "C" void field_ro_pool_addresses_at_02da80(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02db0c));
}

extern "C" char cro_address_FieldRo_02db98;
// File 0x02db18, text +0x02d998.
extern "C" uintptr_t field_ro_pool_addresses_at_02db18()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02db98);
}

extern "C" char cro_address_FieldRo_02e5f8;
// File 0x02e214, text +0x02e094.
extern "C" void field_ro_pool_addresses_at_02e214(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e5f8));
}

extern "C" char cro_address_FieldRo_02e5fc;
// File 0x02e228, text +0x02e0a8.
extern "C" void field_ro_pool_addresses_at_02e228(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e5fc));
}

extern "C" char cro_address_FieldRo_02e600;
// File 0x02e240, text +0x02e0c0.
extern "C" void field_ro_pool_addresses_at_02e240(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e600));
}

extern "C" char cro_address_FieldRo_02e61c;
// File 0x02e488, text +0x02e308.
extern "C" uintptr_t field_ro_pool_addresses_at_02e488()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e61c);
}

extern "C" char cro_address_FieldRo_02e624;
// File 0x02e49c, text +0x02e31c.
extern "C" uintptr_t field_ro_pool_addresses_at_02e49c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e624);
}

extern "C" char cro_address_FieldRo_02e9b4;
// File 0x02e7c4, text +0x02e644.
extern "C" uintptr_t field_ro_pool_addresses_at_02e7c4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02e9b4);
}

extern "C" char cro_address_FieldRo_02ecc4;
// File 0x02e9cc, text +0x02e84c.
extern "C" void field_ro_pool_addresses_at_02e9cc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ecc4));
}

extern "C" char cro_address_FieldRo_02ecc8;
// File 0x02e9e4, text +0x02e864.
extern "C" void field_ro_pool_addresses_at_02e9e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ecc8));
}

extern "C" char cro_address_FieldRo_02eccc;
// File 0x02e9f8, text +0x02e878.
extern "C" void field_ro_pool_addresses_at_02e9f8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02eccc));
}

extern "C" char cro_address_FieldRo_02ecd4;
// File 0x02eaac, text +0x02e92c.
extern "C" uintptr_t field_ro_pool_addresses_at_02eaac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ecd4);
}

extern "C" char cro_address_FieldRo_02ecd8;
// File 0x02eab4, text +0x02e934.
extern "C" void field_ro_pool_addresses_at_02eab4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ecd8));
}

extern "C" char cro_address_FieldRo_02ee70;
// File 0x02ee10, text +0x02ec90.
extern "C" void field_ro_pool_addresses_at_02ee10(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02ee70));
}

extern "C" char cro_address_FieldRo_02f4e4;
// File 0x02f390, text +0x02f210.
extern "C" void field_ro_pool_addresses_at_02f390(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02f4e4));
}

extern "C" char cro_address_FieldRo_02f4e8;
// File 0x02f3b0, text +0x02f230.
extern "C" void field_ro_pool_addresses_at_02f3b0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02f4e8));
}

extern "C" char cro_address_FieldRo_02f7cc;
// File 0x02f61c, text +0x02f49c.
extern "C" void field_ro_pool_addresses_at_02f61c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_02f7cc));
}

extern "C" char cro_address_FieldRo_030138;
// File 0x030028, text +0x02fea8.
extern "C" uintptr_t field_ro_pool_addresses_at_030028()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_030138);
}

extern "C" char cro_address_FieldRo_0311a0;
// File 0x030fc8, text +0x030e48.
extern "C" void field_ro_pool_addresses_at_030fc8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0311a0));
}

extern "C" char cro_address_FieldRo_0311ac;
// File 0x0310d0, text +0x030f50.
extern "C" void field_ro_pool_addresses_at_0310d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0311ac));
}

extern "C" char cro_address_FieldRo_0312b8;
// File 0x0311ec, text +0x03106c.
extern "C" void field_ro_pool_addresses_at_0311ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0312b8));
}

extern "C" char cro_address_FieldRo_03138c;
// File 0x0312c4, text +0x031144.
extern "C" uintptr_t field_ro_pool_addresses_at_0312c4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03138c);
}

extern "C" char cro_address_FieldRo_0314b4;
// File 0x0313dc, text +0x03125c.
extern "C" void field_ro_pool_addresses_at_0313dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0314b4));
}

extern "C" char cro_address_FieldRo_0314b8;
// File 0x0313fc, text +0x03127c.
extern "C" void field_ro_pool_addresses_at_0313fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0314b8));
}

extern "C" char cro_address_FieldRo_031c40;
// File 0x031bb0, text +0x031a30.
extern "C" void field_ro_pool_addresses_at_031bb0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_031c40));
}

extern "C" char cro_address_FieldRo_03241c;
// File 0x0323e0, text +0x032260.
extern "C" void field_ro_pool_addresses_at_0323e0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03241c));
}

extern "C" char cro_address_FieldRo_03244c;
// File 0x032420, text +0x0322a0.
extern "C" void field_ro_pool_addresses_at_032420(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03244c));
}

extern "C" char cro_address_FieldRo_033138;
// File 0x032fbc, text +0x032e3c.
extern "C" void field_ro_pool_addresses_at_032fbc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_033138));
}

extern "C" char cro_address_FieldRo_033254;
// File 0x0331dc, text +0x03305c.
extern "C" void field_ro_pool_addresses_at_0331dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_033254));
}

extern "C" char cro_address_FieldRo_03380c;
// File 0x033484, text +0x033304.
extern "C" uintptr_t field_ro_pool_addresses_at_033484()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03380c);
}

extern "C" char cro_address_FieldRo_033d30;
// File 0x033b64, text +0x0339e4.
extern "C" void field_ro_pool_addresses_at_033b64(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_033d30));
}

extern "C" char cro_address_FieldRo_034118;
// File 0x034068, text +0x033ee8.
extern "C" void field_ro_pool_addresses_at_034068(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_034118));
}

extern "C" char cro_address_FieldRo_034198;
// File 0x03411c, text +0x033f9c.
extern "C" void field_ro_pool_addresses_at_03411c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_034198));
}

extern "C" char cro_address_FieldRo_03419c;
// File 0x034120, text +0x033fa0.
extern "C" void field_ro_pool_addresses_at_034120(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03419c));
}

extern "C" char cro_address_FieldRo_0341a0;
// File 0x034148, text +0x033fc8.
extern "C" void field_ro_pool_addresses_at_034148(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0341a0));
}

extern "C" char cro_address_FieldRo_0344c8;
// File 0x0341d4, text +0x034054.
extern "C" void field_ro_pool_addresses_at_0341d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0344c8));
}

extern "C" char cro_address_FieldRo_034960;
// File 0x0347ec, text +0x03466c.
extern "C" void field_ro_pool_addresses_at_0347ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_034960));
}

extern "C" char cro_address_FieldRo_034d24;
// File 0x034bd4, text +0x034a54.
extern "C" void field_ro_pool_addresses_at_034bd4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_034d24));
}

extern "C" char cro_address_FieldRo_034d2c;
// File 0x034c28, text +0x034aa8.
extern "C" void field_ro_pool_addresses_at_034c28(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_034d2c));
}

extern "C" char cro_address_FieldRo_0354f0;
// File 0x035484, text +0x035304.
extern "C" uintptr_t field_ro_pool_addresses_at_035484()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0354f0);
}

extern "C" char cro_address_FieldRo_035580;
// File 0x035560, text +0x0353e0.
extern "C" void field_ro_pool_addresses_at_035560(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035580));
}

extern "C" char cro_address_FieldRo_035964;
// File 0x035720, text +0x0355a0.
extern "C" void field_ro_pool_addresses_at_035720(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035964));
}

extern "C" char cro_address_FieldRo_035a94;
// File 0x035a40, text +0x0358c0.
extern "C" void field_ro_pool_addresses_at_035a40(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035a94));
}

extern "C" char cro_address_FieldRo_035adc;
// File 0x035aa0, text +0x035920.
extern "C" void field_ro_pool_addresses_at_035aa0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035adc));
}

extern "C" char cro_address_FieldRo_035b18;
// File 0x035ae8, text +0x035968.
extern "C" uintptr_t field_ro_pool_addresses_at_035ae8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035b18);
}

extern "C" char cro_address_FieldRo_035c98;
// File 0x035bd4, text +0x035a54.
extern "C" void field_ro_pool_addresses_at_035bd4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035c98));
}

extern "C" char cro_address_FieldRo_035cdc;
// File 0x035ca0, text +0x035b20.
extern "C" void field_ro_pool_addresses_at_035ca0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035cdc));
}

extern "C" char cro_address_FieldRo_035de4;
// File 0x035d30, text +0x035bb0.
extern "C" uintptr_t field_ro_pool_addresses_at_035d30()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035de4);
}

extern "C" char cro_address_FieldRo_035de8;
// File 0x035d9c, text +0x035c1c.
extern "C" void field_ro_pool_addresses_at_035d9c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_035de8));
}

extern "C" char cro_address_FieldRo_0362e8;
// File 0x036230, text +0x0360b0.
extern "C" void field_ro_pool_addresses_at_036230(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0362e8));
}

extern "C" char cro_address_FieldRo_036390;
// File 0x036358, text +0x0361d8.
extern "C" void field_ro_pool_addresses_at_036358(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036390));
}

extern "C" char cro_address_FieldRo_036400;
// File 0x036394, text +0x036214.
extern "C" void field_ro_pool_addresses_at_036394(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036400));
}

extern "C" char cro_address_FieldRo_03646c;
// File 0x03640c, text +0x03628c.
extern "C" uintptr_t field_ro_pool_addresses_at_03640c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03646c);
}

extern "C" char cro_address_FieldRo_036804;
// File 0x0367cc, text +0x03664c.
extern "C" void field_ro_pool_addresses_at_0367cc(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036804));
}

extern "C" char cro_address_FieldRo_036a3c;
// File 0x0369c8, text +0x036848.
extern "C" uintptr_t field_ro_pool_addresses_at_0369c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036a3c);
}

extern "C" char cro_address_FieldRo_036ab8;
// File 0x036a48, text +0x0368c8.
extern "C" uintptr_t field_ro_pool_addresses_at_036a48()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036ab8);
}

extern "C" char cro_address_FieldRo_036e54;
// File 0x036bfc, text +0x036a7c.
extern "C" void field_ro_pool_addresses_at_036bfc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_036e54));
}

extern "C" char cro_address_FieldRo_03719c;
// File 0x036fec, text +0x036e6c.
extern "C" void field_ro_pool_addresses_at_036fec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03719c));
}

extern "C" char cro_address_FieldRo_0374f8;
// File 0x0372a8, text +0x037128.
extern "C" void field_ro_pool_addresses_at_0372a8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0374f8));
}

extern "C" char cro_address_FieldRo_0374fc;
// File 0x037350, text +0x0371d0.
extern "C" void field_ro_pool_addresses_at_037350(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0374fc));
}

extern "C" char cro_address_FieldRo_0378c8;
// File 0x037620, text +0x0374a0.
extern "C" uintptr_t field_ro_pool_addresses_at_037620()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0378c8);
}

extern "C" char cro_address_FieldRo_037a64;
// File 0x037994, text +0x037814.
extern "C" uintptr_t field_ro_pool_addresses_at_037994()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037a64);
}

extern "C" char cro_address_FieldRo_037a68;
// File 0x037a3c, text +0x0378bc.
extern "C" uintptr_t field_ro_pool_addresses_at_037a3c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037a68);
}

extern "C" char cro_address_FieldRo_037aa0;
// File 0x037a74, text +0x0378f4.
extern "C" void field_ro_pool_addresses_at_037a74(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037aa0));
}

extern "C" char cro_address_FieldRo_037c9c;
// File 0x037ae8, text +0x037968.
extern "C" uintptr_t field_ro_pool_addresses_at_037ae8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037c9c);
}

extern "C" char cro_address_FieldRo_037ca8;
// File 0x037c20, text +0x037aa0.
extern "C" uintptr_t field_ro_pool_addresses_at_037c20()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037ca8);
}

extern "C" char cro_address_FieldRo_037d14;
// File 0x037cb8, text +0x037b38.
extern "C" void field_ro_pool_addresses_at_037cb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037d14));
}

extern "C" char cro_address_FieldRo_037d7c;
// File 0x037d24, text +0x037ba4.
extern "C" void field_ro_pool_addresses_at_037d24(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_037d7c));
}

extern "C" char cro_address_FieldRo_038098;
// File 0x038014, text +0x037e94.
extern "C" void field_ro_pool_addresses_at_038014(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_038098));
}

extern "C" char cro_address_FieldRo_0385f0;
// File 0x038430, text +0x0382b0.
extern "C" uintptr_t field_ro_pool_addresses_at_038430()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0385f0);
}

extern "C" char cro_address_FieldRo_03865c;
// File 0x038608, text +0x038488.
extern "C" void field_ro_pool_addresses_at_038608(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03865c));
}

extern "C" char cro_address_FieldRo_0386b4;
// File 0x03866c, text +0x0384ec.
extern "C" void field_ro_pool_addresses_at_03866c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0386b4));
}

extern "C" char cro_address_FieldRo_0388ac;
// File 0x0386d4, text +0x038554.
extern "C" void field_ro_pool_addresses_at_0386d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0388ac));
}

extern "C" char cro_address_FieldRo_0388b0;
// File 0x038788, text +0x038608.
extern "C" void field_ro_pool_addresses_at_038788(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0388b0));
}

extern "C" char cro_address_FieldRo_038aa8;
// File 0x038a84, text +0x038904.
extern "C" uintptr_t field_ro_pool_addresses_at_038a84()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_038aa8);
}

extern "C" char cro_address_FieldRo_038b10;
// File 0x038aac, text +0x03892c.
extern "C" void field_ro_pool_addresses_at_038aac(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_038b10));
}

extern "C" char cro_address_FieldRo_038fe4;
// File 0x038fa4, text +0x038e24.
extern "C" void field_ro_pool_addresses_at_038fa4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_038fe4));
}

extern "C" char cro_address_FieldRo_038fe8;
// File 0x038fb8, text +0x038e38.
extern "C" void field_ro_pool_addresses_at_038fb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_038fe8));
}

extern "C" char cro_address_FieldRo_03a048;
// File 0x039e38, text +0x039cb8.
extern "C" void field_ro_pool_addresses_at_039e38(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03a048));
}

extern "C" char cro_address_FieldRo_03a094;
// File 0x03a058, text +0x039ed8.
extern "C" void field_ro_pool_addresses_at_03a058(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03a094));
}

extern "C" char cro_address_FieldRo_03a1c4;
// File 0x03a12c, text +0x039fac.
extern "C" void field_ro_pool_addresses_at_03a12c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03a1c4));
}

extern "C" char cro_address_FieldRo_03a4b0;
// File 0x03a454, text +0x03a2d4.
extern "C" void field_ro_pool_addresses_at_03a454(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03a4b0));
}

extern "C" char cro_address_FieldRo_03a7c4;
// File 0x03a6a8, text +0x03a528.
extern "C" void field_ro_pool_addresses_at_03a6a8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03a7c4));
}

extern "C" char cro_address_FieldRo_03ad34;
// File 0x03acbc, text +0x03ab3c.
extern "C" void field_ro_pool_addresses_at_03acbc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03ad34));
}

extern "C" char cro_address_FieldRo_03ad38;
// File 0x03acd4, text +0x03ab54.
extern "C" void field_ro_pool_addresses_at_03acd4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03ad38));
}

extern "C" char cro_address_FieldRo_03ae64;
// File 0x03adec, text +0x03ac6c.
extern "C" uintptr_t field_ro_pool_addresses_at_03adec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03ae64);
}

extern "C" char cro_address_FieldRo_03b0a8;
// File 0x03af00, text +0x03ad80.
extern "C" uintptr_t field_ro_pool_addresses_at_03af00()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b0a8);
}

extern "C" char cro_address_FieldRo_03b0ac;
// File 0x03af28, text +0x03ada8.
extern "C" uintptr_t field_ro_pool_addresses_at_03af28()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b0ac);
}

extern "C" char cro_address_FieldRo_03b0ac;
// File 0x03af64, text +0x03ade4.
extern "C" void field_ro_pool_addresses_at_03af64(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b0ac));
}

extern "C" char cro_address_FieldRo_03b31c;
// File 0x03b294, text +0x03b114.
extern "C" uintptr_t field_ro_pool_addresses_at_03b294()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b31c);
}

extern "C" char cro_address_FieldRo_03b42c;
// File 0x03b3b4, text +0x03b234.
extern "C" uintptr_t field_ro_pool_addresses_at_03b3b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b42c);
}

extern "C" char cro_address_FieldRo_03b5e4;
// File 0x03b4c8, text +0x03b348.
extern "C" void field_ro_pool_addresses_at_03b4c8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b5e4));
}

extern "C" char cro_address_FieldRo_03b924;
// File 0x03b8c4, text +0x03b744.
extern "C" void field_ro_pool_addresses_at_03b8c4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b924));
}

extern "C" char cro_address_FieldRo_03b928;
// File 0x03b8dc, text +0x03b75c.
extern "C" void field_ro_pool_addresses_at_03b8dc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03b928));
}

extern "C" char cro_address_FieldRo_03baec;
// File 0x03b9fc, text +0x03b87c.
extern "C" void field_ro_pool_addresses_at_03b9fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03baec));
}

extern "C" char cro_address_FieldRo_03bfd8;
// File 0x03bdb8, text +0x03bc38.
extern "C" void field_ro_pool_addresses_at_03bdb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03bfd8));
}

extern "C" char cro_address_FieldRo_03c210;
// File 0x03c004, text +0x03be84.
extern "C" void field_ro_pool_addresses_at_03c004(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c210));
}

extern "C" char cro_address_FieldRo_03c2b0;
// File 0x03c270, text +0x03c0f0.
extern "C" uintptr_t field_ro_pool_addresses_at_03c270()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c2b0);
}

extern "C" char cro_address_FieldRo_03c2b4;
// File 0x03c294, text +0x03c114.
extern "C" uintptr_t field_ro_pool_addresses_at_03c294()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c2b4);
}

extern "C" char cro_address_FieldRo_03c330;
// File 0x03c300, text +0x03c180.
extern "C" void field_ro_pool_addresses_at_03c300(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c330));
}

extern "C" char cro_address_FieldRo_03c5a0;
// File 0x03c46c, text +0x03c2ec.
extern "C" uintptr_t field_ro_pool_addresses_at_03c46c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03c5a0);
}

extern "C" char cro_address_FieldRo_03d36c;
// File 0x03d320, text +0x03d1a0.
extern "C" void field_ro_pool_addresses_at_03d320(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d36c));
}

extern "C" char cro_address_FieldRo_03d370;
// File 0x03d32c, text +0x03d1ac.
extern "C" void field_ro_pool_addresses_at_03d32c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d370));
}

extern "C" char cro_address_FieldRo_03d374;
// File 0x03d348, text +0x03d1c8.
extern "C" void field_ro_pool_addresses_at_03d348(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d374));
}

extern "C" char cro_address_FieldRo_03d3c4;
// File 0x03d378, text +0x03d1f8.
extern "C" void field_ro_pool_addresses_at_03d378(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d3c4));
}

extern "C" char cro_address_FieldRo_03d3c8;
// File 0x03d388, text +0x03d208.
extern "C" void field_ro_pool_addresses_at_03d388(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d3c8));
}

extern "C" char cro_address_FieldRo_03d3cc;
// File 0x03d3a4, text +0x03d224.
extern "C" void field_ro_pool_addresses_at_03d3a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d3cc));
}

extern "C" char cro_address_FieldRo_03d4c4;
// File 0x03d42c, text +0x03d2ac.
extern "C" void field_ro_pool_addresses_at_03d42c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03d4c4));
}

extern "C" char cro_address_FieldRo_03e364;
// File 0x03e2b8, text +0x03e138.
extern "C" void field_ro_pool_addresses_at_03e2b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03e364));
}

extern "C" char cro_address_FieldRo_03e778;
// File 0x03e6ec, text +0x03e56c.
extern "C" void field_ro_pool_addresses_at_03e6ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03e778));
}

extern "C" char cro_address_FieldRo_03eb90;
// File 0x03eb50, text +0x03e9d0.
extern "C" void field_ro_pool_addresses_at_03eb50(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03eb90));
}

extern "C" char cro_address_FieldRo_03edf4;
// File 0x03ed50, text +0x03ebd0.
extern "C" uintptr_t field_ro_pool_addresses_at_03ed50()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03edf4);
}

extern "C" char cro_address_FieldRo_03ef10;
// File 0x03ee98, text +0x03ed18.
extern "C" uintptr_t field_ro_pool_addresses_at_03ee98()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03ef10);
}

extern "C" char cro_address_FieldRo_03f22c;
// File 0x03ef50, text +0x03edd0.
extern "C" uintptr_t field_ro_pool_addresses_at_03ef50()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03f22c);
}

extern "C" char cro_address_FieldRo_03f230;
// File 0x03ef78, text +0x03edf8.
extern "C" void field_ro_pool_addresses_at_03ef78(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03f230));
}

extern "C" char cro_address_FieldRo_03f588;
// File 0x03f518, text +0x03f398.
extern "C" void field_ro_pool_addresses_at_03f518(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03f588));
}

extern "C" char cro_address_FieldRo_03f58c;
// File 0x03f528, text +0x03f3a8.
extern "C" void field_ro_pool_addresses_at_03f528(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03f58c));
}

extern "C" char cro_address_FieldRo_03f6fc;
// File 0x03f664, text +0x03f4e4.
extern "C" void field_ro_pool_addresses_at_03f664(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03f6fc));
}

extern "C" char cro_address_FieldRo_03fc44;
// File 0x03fbc4, text +0x03fa44.
extern "C" uintptr_t field_ro_pool_addresses_at_03fbc4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fc44);
}

extern "C" char cro_address_FieldRo_03fd4c;
// File 0x03fcd8, text +0x03fb58.
extern "C" uintptr_t field_ro_pool_addresses_at_03fcd8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_03fd4c);
}

extern "C" char cro_address_FieldRo_04005c;
// File 0x03fdec, text +0x03fc6c.
extern "C" void field_ro_pool_addresses_at_03fdec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04005c));
}

extern "C" char cro_address_FieldRo_040310;
// File 0x0400b8, text +0x03ff38.
extern "C" void field_ro_pool_addresses_at_0400b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040310));
}

extern "C" char cro_address_FieldRo_04044c;
// File 0x0403e4, text +0x040264.
extern "C" void field_ro_pool_addresses_at_0403e4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04044c));
}

extern "C" char cro_address_FieldRo_040858;
// File 0x0407ec, text +0x04066c.
extern "C" uintptr_t field_ro_pool_addresses_at_0407ec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040858);
}

extern "C" char cro_address_FieldRo_0409c0;
// File 0x04098c, text +0x04080c.
extern "C" void field_ro_pool_addresses_at_04098c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0409c0));
}

extern "C" char cro_address_FieldRo_040a60;
// File 0x0409f4, text +0x040874.
extern "C" uintptr_t field_ro_pool_addresses_at_0409f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040a60);
}

extern "C" char cro_address_FieldRo_040bc8;
// File 0x040b94, text +0x040a14.
extern "C" void field_ro_pool_addresses_at_040b94(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040bc8));
}

extern "C" char cro_address_FieldRo_040ec4;
// File 0x040e44, text +0x040cc4.
extern "C" uintptr_t field_ro_pool_addresses_at_040e44()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040ec4);
}

extern "C" char cro_address_FieldRo_040fcc;
// File 0x040f58, text +0x040dd8.
extern "C" uintptr_t field_ro_pool_addresses_at_040f58()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_040fcc);
}

extern "C" char cro_address_FieldRo_0410ac;
// File 0x041034, text +0x040eb4.
extern "C" void field_ro_pool_addresses_at_041034(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0410ac));
}

extern "C" char cro_address_FieldRo_0413c0;
// File 0x04123c, text +0x0410bc.
extern "C" uintptr_t field_ro_pool_addresses_at_04123c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0413c0);
}

extern "C" char cro_address_FieldRo_041584;
// File 0x041504, text +0x041384.
extern "C" uintptr_t field_ro_pool_addresses_at_041504()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_041584);
}

extern "C" char cro_address_FieldRo_04168c;
// File 0x041618, text +0x041498.
extern "C" uintptr_t field_ro_pool_addresses_at_041618()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04168c);
}

extern "C" char cro_address_FieldRo_041c64;
// File 0x041c20, text +0x041aa0.
extern "C" void field_ro_pool_addresses_at_041c20(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_041c64));
}

extern "C" char cro_address_FieldRo_0421f4;
// File 0x042174, text +0x041ff4.
extern "C" uintptr_t field_ro_pool_addresses_at_042174()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0421f4);
}

extern "C" char cro_address_FieldRo_0422fc;
// File 0x042288, text +0x042108.
extern "C" uintptr_t field_ro_pool_addresses_at_042288()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0422fc);
}

extern "C" char cro_address_FieldRo_0425e4;
// File 0x042550, text +0x0423d0.
extern "C" void field_ro_pool_addresses_at_042550(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0425e4));
}

extern "C" char cro_address_FieldRo_042b14;
// File 0x042a8c, text +0x04290c.
extern "C" uintptr_t field_ro_pool_addresses_at_042a8c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042b14);
}

extern "C" char cro_address_FieldRo_042c24;
// File 0x042bac, text +0x042a2c.
extern "C" uintptr_t field_ro_pool_addresses_at_042bac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042c24);
}

extern "C" char cro_address_FieldRo_042e98;
// File 0x042e48, text +0x042cc8.
extern "C" void field_ro_pool_addresses_at_042e48(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042e98));
}

extern "C" char cro_address_FieldRo_042e9c;
// File 0x042e60, text +0x042ce0.
extern "C" void field_ro_pool_addresses_at_042e60(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_042e9c));
}

extern "C" char cro_address_FieldRo_043044;
// File 0x042f30, text +0x042db0.
extern "C" uintptr_t field_ro_pool_addresses_at_042f30()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043044);
}

extern "C" char cro_address_FieldRo_043158;
// File 0x0430d8, text +0x042f58.
extern "C" uintptr_t field_ro_pool_addresses_at_0430d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043158);
}

extern "C" char cro_address_FieldRo_043290;
// File 0x043210, text +0x043090.
extern "C" uintptr_t field_ro_pool_addresses_at_043210()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043290);
}

extern "C" char cro_address_FieldRo_0437b0;
// File 0x043730, text +0x0435b0.
extern "C" void field_ro_pool_addresses_at_043730(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0437b0));
}

extern "C" char cro_address_FieldRo_0437b8;
// File 0x043748, text +0x0435c8.
extern "C" void field_ro_pool_addresses_at_043748(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0437b8));
}

extern "C" char cro_address_FieldRo_043f04;
// File 0x043e08, text +0x043c88.
extern "C" uintptr_t field_ro_pool_addresses_at_043e08()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_043f04);
}

extern "C" char cro_address_FieldRo_044244;
// File 0x044128, text +0x043fa8.
extern "C" uintptr_t field_ro_pool_addresses_at_044128()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044244);
}

extern "C" char cro_address_FieldRo_044494;
// File 0x044384, text +0x044204.
extern "C" uintptr_t field_ro_pool_addresses_at_044384()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044494);
}

extern "C" char cro_address_FieldRo_044b4c;
// File 0x044acc, text +0x04494c.
extern "C" uintptr_t field_ro_pool_addresses_at_044acc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044b4c);
}

extern "C" char cro_address_FieldRo_044c54;
// File 0x044be0, text +0x044a60.
extern "C" uintptr_t field_ro_pool_addresses_at_044be0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044c54);
}

extern "C" char cro_address_FieldRo_044dac;
// File 0x044d4c, text +0x044bcc.
extern "C" void field_ro_pool_addresses_at_044d4c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_044dac));
}

extern "C" char cro_address_FieldRo_045334;
// File 0x0452fc, text +0x04517c.
extern "C" void field_ro_pool_addresses_at_0452fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045334));
}

extern "C" char cro_address_FieldRo_0453f8;
// File 0x045378, text +0x0451f8.
extern "C" void field_ro_pool_addresses_at_045378(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0453f8));
}

extern "C" char cro_address_FieldRo_045400;
// File 0x045390, text +0x045210.
extern "C" void field_ro_pool_addresses_at_045390(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045400));
}

extern "C" char cro_address_FieldRo_0459dc;
// File 0x04596c, text +0x0457ec.
extern "C" uintptr_t field_ro_pool_addresses_at_04596c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0459dc);
}

extern "C" char cro_address_FieldRo_045a98;
// File 0x045a64, text +0x0458e4.
extern "C" void field_ro_pool_addresses_at_045a64(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045a98));
}

extern "C" char cro_address_FieldRo_045be8;
// File 0x045ad4, text +0x045954.
extern "C" uintptr_t field_ro_pool_addresses_at_045ad4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045be8);
}

extern "C" char cro_address_FieldRo_045cfc;
// File 0x045c7c, text +0x045afc.
extern "C" uintptr_t field_ro_pool_addresses_at_045c7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045cfc);
}

extern "C" char cro_address_FieldRo_045e34;
// File 0x045db4, text +0x045c34.
extern "C" uintptr_t field_ro_pool_addresses_at_045db4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_045e34);
}

extern "C" char cro_address_FieldRo_0460d8;
// File 0x046020, text +0x045ea0.
extern "C" void field_ro_pool_addresses_at_046020(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0460d8));
}

extern "C" char cro_address_FieldRo_04615c;
// File 0x046128, text +0x045fa8.
extern "C" void field_ro_pool_addresses_at_046128(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04615c));
}

extern "C" char cro_address_FieldRo_046470;
// File 0x0463f0, text +0x046270.
extern "C" uintptr_t field_ro_pool_addresses_at_0463f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_046470);
}

extern "C" char cro_address_FieldRo_047208;
// File 0x047174, text +0x046ff4.
extern "C" void field_ro_pool_addresses_at_047174(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047208));
}

extern "C" char cro_address_FieldRo_0475b4;
// File 0x04758c, text +0x04740c.
extern "C" void field_ro_pool_addresses_at_04758c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0475b4));
}

extern "C" char cro_address_FieldRo_047730;
// File 0x0476b8, text +0x047538.
extern "C" uintptr_t field_ro_pool_addresses_at_0476b8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047730);
}

extern "C" char cro_address_FieldRo_047880;
// File 0x047808, text +0x047688.
extern "C" uintptr_t field_ro_pool_addresses_at_047808()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047880);
}

extern "C" char cro_address_FieldRo_0478c0;
// File 0x0478a0, text +0x047720.
extern "C" void field_ro_pool_addresses_at_0478a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0478c0));
}

extern "C" char cro_address_FieldRo_0479cc;
// File 0x047988, text +0x047808.
extern "C" void field_ro_pool_addresses_at_047988(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0479cc));
}

extern "C" char cro_address_FieldRo_047e28;
// File 0x047da8, text +0x047c28.
extern "C" uintptr_t field_ro_pool_addresses_at_047da8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047e28);
}

extern "C" char cro_address_FieldRo_047f30;
// File 0x047ebc, text +0x047d3c.
extern "C" uintptr_t field_ro_pool_addresses_at_047ebc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_047f30);
}

extern "C" char cro_address_FieldRo_0482d4;
// File 0x047ff8, text +0x047e78.
extern "C" void field_ro_pool_addresses_at_047ff8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0482d4));
}

extern "C" char cro_address_FieldRo_048598;
// File 0x048530, text +0x0483b0.
extern "C" void field_ro_pool_addresses_at_048530(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_048598));
}

extern "C" char cro_address_FieldRo_0489c8;
// File 0x048934, text +0x0487b4.
extern "C" void field_ro_pool_addresses_at_048934(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0489c8));
}

extern "C" char cro_address_FieldRo_0489d0;
// File 0x04894c, text +0x0487cc.
extern "C" void field_ro_pool_addresses_at_04894c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0489d0));
}

extern "C" char cro_address_FieldRo_048c60;
// File 0x048c28, text +0x048aa8.
extern "C" void field_ro_pool_addresses_at_048c28(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_048c60));
}

extern "C" char cro_address_FieldRo_048eb4;
// File 0x048e1c, text +0x048c9c.
extern "C" void field_ro_pool_addresses_at_048e1c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_048eb4));
}

extern "C" char cro_address_FieldRo_0494e8;
// File 0x049468, text +0x0492e8.
extern "C" uintptr_t field_ro_pool_addresses_at_049468()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0494e8);
}

extern "C" char cro_address_FieldRo_0495f0;
// File 0x04957c, text +0x0493fc.
extern "C" uintptr_t field_ro_pool_addresses_at_04957c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0495f0);
}

extern "C" char cro_address_FieldRo_049994;
// File 0x0496b8, text +0x049538.
extern "C" void field_ro_pool_addresses_at_0496b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_049994));
}

extern "C" char cro_address_FieldRo_049c58;
// File 0x049bf0, text +0x049a70.
extern "C" void field_ro_pool_addresses_at_049bf0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_049c58));
}

extern "C" char cro_address_FieldRo_04a0e8;
// File 0x04a068, text +0x049ee8.
extern "C" uintptr_t field_ro_pool_addresses_at_04a068()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a0e8);
}

extern "C" char cro_address_FieldRo_04a1f0;
// File 0x04a17c, text +0x049ffc.
extern "C" uintptr_t field_ro_pool_addresses_at_04a17c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a1f0);
}

extern "C" char cro_address_FieldRo_04a594;
// File 0x04a2b8, text +0x04a138.
extern "C" void field_ro_pool_addresses_at_04a2b8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a594));
}

extern "C" char cro_address_FieldRo_04a858;
// File 0x04a7f0, text +0x04a670.
extern "C" void field_ro_pool_addresses_at_04a7f0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04a858));
}

extern "C" char cro_address_FieldRo_04ace8;
// File 0x04ac68, text +0x04aae8.
extern "C" uintptr_t field_ro_pool_addresses_at_04ac68()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04ace8);
}

extern "C" char cro_address_FieldRo_04adf0;
// File 0x04ad7c, text +0x04abfc.
extern "C" uintptr_t field_ro_pool_addresses_at_04ad7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04adf0);
}

extern "C" char cro_address_FieldRo_04b194;
// File 0x04aeb8, text +0x04ad38.
extern "C" void field_ro_pool_addresses_at_04aeb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04b194));
}

extern "C" char cro_address_FieldRo_04b458;
// File 0x04b3f0, text +0x04b270.
extern "C" void field_ro_pool_addresses_at_04b3f0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04b458));
}

extern "C" char cro_address_FieldRo_04b9f4;
// File 0x04b9a8, text +0x04b828.
extern "C" uintptr_t field_ro_pool_addresses_at_04b9a8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04b9f4);
}

extern "C" char cro_address_FieldRo_04be94;
// File 0x04be60, text +0x04bce0.
extern "C" void field_ro_pool_addresses_at_04be60(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04be94));
}

extern "C" char cro_address_FieldRo_04c178;
// File 0x04c100, text +0x04bf80.
extern "C" uintptr_t field_ro_pool_addresses_at_04c100()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04c178);
}

extern "C" char cro_address_FieldRo_04c3c8;
// File 0x04c1c0, text +0x04c040.
extern "C" uintptr_t field_ro_pool_addresses_at_04c1c0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04c3c8);
}

extern "C" char cro_address_FieldRo_04c55c;
// File 0x04c4d0, text +0x04c350.
extern "C" uintptr_t field_ro_pool_addresses_at_04c4d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04c55c);
}

extern "C" char cro_address_FieldRo_04c7cc;
// File 0x04c61c, text +0x04c49c.
extern "C" uintptr_t field_ro_pool_addresses_at_04c61c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04c7cc);
}

extern "C" char cro_address_FieldRo_04c9cc;
// File 0x04c8b8, text +0x04c738.
extern "C" uintptr_t field_ro_pool_addresses_at_04c8b8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04c9cc);
}

extern "C" char cro_address_FieldRo_04ce34;
// File 0x04cd08, text +0x04cb88.
extern "C" void field_ro_pool_addresses_at_04cd08(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04ce34));
}

extern "C" char cro_address_FieldRo_04d1fc;
// File 0x04ce64, text +0x04cce4.
extern "C" void field_ro_pool_addresses_at_04ce64(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04d1fc));
}

extern "C" char cro_address_FieldRo_04d398;
// File 0x04d288, text +0x04d108.
extern "C" void field_ro_pool_addresses_at_04d288(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04d398));
}

extern "C" char cro_address_FieldRo_04d39c;
// File 0x04d29c, text +0x04d11c.
extern "C" void field_ro_pool_addresses_at_04d29c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04d39c));
}

extern "C" char cro_address_FieldRo_04f384;
// File 0x04f0f4, text +0x04ef74.
extern "C" void field_ro_pool_addresses_at_04f0f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04f384));
}

extern "C" char cro_address_FieldRo_04fe90;
// File 0x04fd64, text +0x04fbe4.
extern "C" void field_ro_pool_addresses_at_04fd64(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_04fe90));
}

extern "C" char cro_address_FieldRo_05066c;
// File 0x050480, text +0x050300.
extern "C" void field_ro_pool_addresses_at_050480(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05066c));
}

extern "C" char cro_address_FieldRo_050844;
// File 0x050704, text +0x050584.
extern "C" void field_ro_pool_addresses_at_050704(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_050844));
}

extern "C" char cro_address_FieldRo_050848;
// File 0x0507b8, text +0x050638.
extern "C" void field_ro_pool_addresses_at_0507b8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_050848));
}

extern "C" char cro_address_FieldRo_050b14;
// File 0x05099c, text +0x05081c.
extern "C" uintptr_t field_ro_pool_addresses_at_05099c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_050b14);
}

extern "C" char cro_address_FieldRo_050b18;
// File 0x0509a8, text +0x050828.
extern "C" uintptr_t field_ro_pool_addresses_at_0509a8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_050b18);
}

extern "C" char cro_address_FieldRo_0510e4;
// File 0x05100c, text +0x050e8c.
extern "C" void field_ro_pool_addresses_at_05100c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0510e4));
}

extern "C" char cro_address_FieldRo_051254;
// File 0x0511c4, text +0x051044.
extern "C" uintptr_t field_ro_pool_addresses_at_0511c4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_051254);
}

extern "C" char cro_address_FieldRo_05147c;
// File 0x051460, text +0x0512e0.
extern "C" void field_ro_pool_addresses_at_051460(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05147c));
}

extern "C" char cro_address_FieldRo_051538;
// File 0x051484, text +0x051304.
extern "C" uintptr_t field_ro_pool_addresses_at_051484()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_051538);
}

extern "C" char cro_address_FieldRo_05153c;
// File 0x0514cc, text +0x05134c.
extern "C" uintptr_t field_ro_pool_addresses_at_0514cc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05153c);
}

extern "C" char cro_address_FieldRo_0521d8;
// File 0x051fd0, text +0x051e50.
extern "C" void field_ro_pool_addresses_at_051fd0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0521d8));
}

extern "C" char cro_address_FieldRo_054290;
// File 0x054260, text +0x0540e0.
extern "C" void field_ro_pool_addresses_at_054260(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_054290));
}

extern "C" char cro_address_FieldRo_054614;
// File 0x054568, text +0x0543e8.
extern "C" void field_ro_pool_addresses_at_054568(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_054614));
}

extern "C" char cro_address_FieldRo_054a9c;
// File 0x05495c, text +0x0547dc.
extern "C" void field_ro_pool_addresses_at_05495c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_054a9c));
}

extern "C" char cro_address_FieldRo_055280;
// File 0x0550b4, text +0x054f34.
extern "C" uintptr_t field_ro_pool_addresses_at_0550b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_055280);
}

extern "C" char cro_address_FieldRo_05574c;
// File 0x0555c8, text +0x055448.
extern "C" void field_ro_pool_addresses_at_0555c8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05574c));
}

extern "C" char cro_address_FieldRo_056764;
// File 0x0563dc, text +0x05625c.
extern "C" uintptr_t field_ro_pool_addresses_at_0563dc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_056764);
}

extern "C" char cro_address_FieldRo_0569f0;
// File 0x0567e4, text +0x056664.
extern "C" void field_ro_pool_addresses_at_0567e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0569f0));
}

extern "C" char cro_address_FieldRo_0572a0;
// File 0x05700c, text +0x056e8c.
extern "C" void field_ro_pool_addresses_at_05700c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0572a0));
}

extern "C" char cro_address_FieldRo_057644;
// File 0x0575d0, text +0x057450.
extern "C" uintptr_t field_ro_pool_addresses_at_0575d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057644);
}

extern "C" char cro_address_FieldRo_057758;
// File 0x0576d8, text +0x057558.
extern "C" uintptr_t field_ro_pool_addresses_at_0576d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057758);
}

extern "C" char cro_address_FieldRo_057878;
// File 0x05779c, text +0x05761c.
extern "C" void field_ro_pool_addresses_at_05779c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_057878));
}

extern "C" char cro_address_FieldRo_058058;
// File 0x058008, text +0x057e88.
extern "C" void field_ro_pool_addresses_at_058008(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_058058));
}

extern "C" char cro_address_FieldRo_058490;
// File 0x0583f4, text +0x058274.
extern "C" uintptr_t field_ro_pool_addresses_at_0583f4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_058490);
}

extern "C" char cro_address_FieldRo_058494;
// File 0x058414, text +0x058294.
extern "C" uintptr_t field_ro_pool_addresses_at_058414()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_058494);
}

extern "C" char cro_address_FieldRo_0587f0;
// File 0x0587c0, text +0x058640.
extern "C" void field_ro_pool_addresses_at_0587c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0587f0));
}

extern "C" char cro_address_FieldRo_058b6c;
// File 0x058b48, text +0x0589c8.
extern "C" void field_ro_pool_addresses_at_058b48(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_058b6c));
}

extern "C" char cro_address_FieldRo_05964c;
// File 0x0594ac, text +0x05932c.
extern "C" void field_ro_pool_addresses_at_0594ac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05964c));
}

extern "C" char cro_address_FieldRo_059acc;
// File 0x059850, text +0x0596d0.
extern "C" void field_ro_pool_addresses_at_059850(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_059acc));
}

extern "C" char cro_address_FieldRo_059f04;
// File 0x059e8c, text +0x059d0c.
extern "C" uintptr_t field_ro_pool_addresses_at_059e8c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_059f04);
}

extern "C" char cro_address_FieldRo_05a03c;
// File 0x059fb4, text +0x059e34.
extern "C" uintptr_t field_ro_pool_addresses_at_059fb4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a03c);
}

extern "C" char cro_address_FieldRo_05a1f0;
// File 0x05a1cc, text +0x05a04c.
extern "C" void field_ro_pool_addresses_at_05a1cc(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a1f0));
}

extern "C" char cro_address_FieldRo_05a5a4;
// File 0x05a564, text +0x05a3e4.
extern "C" void field_ro_pool_addresses_at_05a564(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05a5a4));
}

extern "C" char cro_address_FieldRo_05b238;
// File 0x05b20c, text +0x05b08c.
extern "C" uintptr_t field_ro_pool_addresses_at_05b20c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05b238);
}

extern "C" char cro_address_FieldRo_05bbf8;
// File 0x05bb84, text +0x05ba04.
extern "C" void field_ro_pool_addresses_at_05bb84(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05bbf8));
}

extern "C" char cro_address_FieldRo_05bdd8;
// File 0x05bce0, text +0x05bb60.
extern "C" void field_ro_pool_addresses_at_05bce0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05bdd8));
}

extern "C" char cro_address_FieldRo_05bf04;
// File 0x05be90, text +0x05bd10.
extern "C" void field_ro_pool_addresses_at_05be90(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05bf04));
}

extern "C" char cro_address_FieldRo_05bf84;
// File 0x05bf0c, text +0x05bd8c.
extern "C" void field_ro_pool_addresses_at_05bf0c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05bf84));
}

extern "C" char cro_address_FieldRo_05c1f4;
// File 0x05c188, text +0x05c008.
extern "C" void field_ro_pool_addresses_at_05c188(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05c1f4));
}

extern "C" char cro_address_FieldRo_05c3c0;
// File 0x05c284, text +0x05c104.
extern "C" uintptr_t field_ro_pool_addresses_at_05c284()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05c3c0);
}

extern "C" char cro_address_FieldRo_05c8d8;
// File 0x05c6d8, text +0x05c558.
extern "C" void field_ro_pool_addresses_at_05c6d8(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05c8d8));
}

extern "C" char cro_address_FieldRo_05ccbc;
// File 0x05c9e8, text +0x05c868.
extern "C" void field_ro_pool_addresses_at_05c9e8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05ccbc));
}

extern "C" char cro_address_FieldRo_05cdfc;
// File 0x05cd00, text +0x05cb80.
extern "C" void field_ro_pool_addresses_at_05cd00(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05cdfc));
}

extern "C" char cro_address_FieldRo_05d54c;
// File 0x05d514, text +0x05d394.
extern "C" uintptr_t field_ro_pool_addresses_at_05d514()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05d54c);
}

extern "C" char cro_address_FieldRo_05d9fc;
// File 0x05d99c, text +0x05d81c.
extern "C" void field_ro_pool_addresses_at_05d99c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05d9fc));
}

extern "C" char cro_address_FieldRo_05def0;
// File 0x05dd7c, text +0x05dbfc.
extern "C" uintptr_t field_ro_pool_addresses_at_05dd7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05def0);
}

extern "C" char cro_address_FieldRo_05e498;
// File 0x05e2d8, text +0x05e158.
extern "C" uintptr_t field_ro_pool_addresses_at_05e2d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05e498);
}

extern "C" char cro_address_FieldRo_05e49c;
// File 0x05e3d0, text +0x05e250.
extern "C" uintptr_t field_ro_pool_addresses_at_05e3d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05e49c);
}

extern "C" char cro_address_FieldRo_05e9d4;
// File 0x05e560, text +0x05e3e0.
extern "C" uintptr_t field_ro_pool_addresses_at_05e560()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05e9d4);
}

extern "C" char cro_address_FieldRo_05e9d8;
// File 0x05e5d0, text +0x05e450.
extern "C" void field_ro_pool_addresses_at_05e5d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05e9d8));
}

extern "C" char cro_address_FieldRo_05ee44;
// File 0x05eb44, text +0x05e9c4.
extern "C" uintptr_t field_ro_pool_addresses_at_05eb44()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05ee44);
}

extern "C" char cro_address_FieldRo_05ee48;
// File 0x05ebc0, text +0x05ea40.
extern "C" void field_ro_pool_addresses_at_05ebc0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05ee48));
}

extern "C" char cro_address_FieldRo_05f2bc;
// File 0x05efb0, text +0x05ee30.
extern "C" uintptr_t field_ro_pool_addresses_at_05efb0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05f2bc);
}

extern "C" char cro_address_FieldRo_05f2c0;
// File 0x05f018, text +0x05ee98.
extern "C" void field_ro_pool_addresses_at_05f018(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05f2c0));
}

extern "C" char cro_address_FieldRo_05f6e0;
// File 0x05f52c, text +0x05f3ac.
extern "C" uintptr_t field_ro_pool_addresses_at_05f52c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05f6e0);
}

extern "C" char cro_address_FieldRo_05f6e4;
// File 0x05f5c0, text +0x05f440.
extern "C" void field_ro_pool_addresses_at_05f5c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_05f6e4));
}

extern "C" char cro_address_FieldRo_0602d0;
// File 0x05fee8, text +0x05fd68.
extern "C" void field_ro_pool_addresses_at_05fee8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0602d0));
}

extern "C" char cro_address_FieldRo_060c58;
// File 0x060390, text +0x060210.
extern "C" void field_ro_pool_addresses_at_060390(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_060c58));
}

extern "C" char cro_address_FieldRo_06173c;
// File 0x061658, text +0x0614d8.
extern "C" void field_ro_pool_addresses_at_061658(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06173c));
}

extern "C" char cro_address_FieldRo_0623e8;
// File 0x0621ac, text +0x06202c.
extern "C" void field_ro_pool_addresses_at_0621ac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0623e8));
}

extern "C" char cro_address_FieldRo_062758;
// File 0x062718, text +0x062598.
extern "C" void field_ro_pool_addresses_at_062718(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062758));
}

extern "C" char cro_address_FieldRo_06275c;
// File 0x06273c, text +0x0625bc.
extern "C" void field_ro_pool_addresses_at_06273c(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06275c));
}

extern "C" char cro_address_FieldRo_062c9c;
// File 0x062bf4, text +0x062a74.
extern "C" void field_ro_pool_addresses_at_062bf4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062c9c));
}

extern "C" char cro_address_FieldRo_062eb0;
// File 0x062cb4, text +0x062b34.
extern "C" void field_ro_pool_addresses_at_062cb4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062eb0));
}

extern "C" char cro_address_FieldRo_062eb4;
// File 0x062cc4, text +0x062b44.
extern "C" uintptr_t field_ro_pool_addresses_at_062cc4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062eb4);
}

extern "C" char cro_address_FieldRo_062eb8;
// File 0x062ce0, text +0x062b60.
extern "C" uintptr_t field_ro_pool_addresses_at_062ce0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062eb8);
}

extern "C" char cro_address_FieldRo_062ec8;
// File 0x062d3c, text +0x062bbc.
extern "C" void field_ro_pool_addresses_at_062d3c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_062ec8));
}

extern "C" char cro_address_FieldRo_063450;
// File 0x06303c, text +0x062ebc.
extern "C" uintptr_t field_ro_pool_addresses_at_06303c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063450);
}

extern "C" char cro_address_FieldRo_063454;
// File 0x0630fc, text +0x062f7c.
extern "C" void field_ro_pool_addresses_at_0630fc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063454));
}

extern "C" char cro_address_FieldRo_063988;
// File 0x0637ac, text +0x06362c.
extern "C" void field_ro_pool_addresses_at_0637ac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063988));
}

extern "C" char cro_address_FieldRo_06398c;
// File 0x0637dc, text +0x06365c.
extern "C" void field_ro_pool_addresses_at_0637dc(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06398c));
}

extern "C" char cro_address_FieldRo_063990;
// File 0x06380c, text +0x06368c.
extern "C" void field_ro_pool_addresses_at_06380c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063990));
}

extern "C" char cro_address_FieldRo_063998;
// File 0x063868, text +0x0636e8.
extern "C" void field_ro_pool_addresses_at_063868(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063998));
}

extern "C" char cro_address_FieldRo_063a90;
// File 0x063a44, text +0x0638c4.
extern "C" uintptr_t field_ro_pool_addresses_at_063a44()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063a90);
}

extern "C" char cro_address_FieldRo_063e60;
// File 0x063d74, text +0x063bf4.
extern "C" void field_ro_pool_addresses_at_063d74(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_063e60));
}

extern "C" char cro_address_FieldRo_06467c;
// File 0x0645a0, text +0x064420.
extern "C" void field_ro_pool_addresses_at_0645a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06467c));
}

extern "C" char cro_address_FieldRo_064bbc;
// File 0x064988, text +0x064808.
extern "C" void field_ro_pool_addresses_at_064988(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_064bbc));
}

extern "C" char cro_address_FieldRo_065940;
// File 0x065884, text +0x065704.
extern "C" void field_ro_pool_addresses_at_065884(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_065940));
}

extern "C" char cro_address_FieldRo_066438;
// File 0x0663e0, text +0x066260.
extern "C" void field_ro_pool_addresses_at_0663e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066438));
}

extern "C" char cro_address_FieldRo_0664b0;
// File 0x066448, text +0x0662c8.
extern "C" uintptr_t field_ro_pool_addresses_at_066448()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0664b0);
}

extern "C" char cro_address_FieldRo_0665f8;
// File 0x0664bc, text +0x06633c.
extern "C" void field_ro_pool_addresses_at_0664bc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0665f8));
}

extern "C" char cro_address_FieldRo_0665fc;
// File 0x06657c, text +0x0663fc.
extern "C" void field_ro_pool_addresses_at_06657c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0665fc));
}

extern "C" char cro_address_FieldRo_066760;
// File 0x066618, text +0x066498.
extern "C" uintptr_t field_ro_pool_addresses_at_066618()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066760);
}

extern "C" char cro_address_FieldRo_066764;
// File 0x066628, text +0x0664a8.
extern "C" uintptr_t field_ro_pool_addresses_at_066628()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066764);
}

extern "C" char cro_address_FieldRo_066768;
// File 0x06664c, text +0x0664cc.
extern "C" uintptr_t field_ro_pool_addresses_at_06664c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066768);
}

extern "C" char cro_address_FieldRo_066810;
// File 0x066778, text +0x0665f8.
extern "C" uintptr_t field_ro_pool_addresses_at_066778()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066810);
}

extern "C" char cro_address_FieldRo_06681c;
// File 0x066794, text +0x066614.
extern "C" uintptr_t field_ro_pool_addresses_at_066794()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06681c);
}

extern "C" char cro_address_FieldRo_066818;
// File 0x0667a0, text +0x066620.
extern "C" void field_ro_pool_addresses_at_0667a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066818));
}

extern "C" char cro_address_FieldRo_066820;
// File 0x0667e4, text +0x066664.
extern "C" uintptr_t field_ro_pool_addresses_at_0667e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066820);
}

extern "C" char cro_address_FieldRo_066824;
// File 0x0667f0, text +0x066670.
extern "C" uintptr_t field_ro_pool_addresses_at_0667f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_066824);
}

extern "C" char cro_address_FieldRo_067148;
// File 0x066e1c, text +0x066c9c.
extern "C" void field_ro_pool_addresses_at_066e1c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_067148));
}

extern "C" char cro_address_FieldRo_067eac;
// File 0x067d64, text +0x067be4.
extern "C" void field_ro_pool_addresses_at_067d64(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_067eac));
}

extern "C" char cro_address_FieldRo_067f70;
// File 0x067f28, text +0x067da8.
extern "C" void field_ro_pool_addresses_at_067f28(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_067f70));
}

extern "C" char cro_address_FieldRo_068030;
// File 0x067fdc, text +0x067e5c.
extern "C" void field_ro_pool_addresses_at_067fdc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_068030));
}

extern "C" char cro_address_FieldRo_068474;
// File 0x068408, text +0x068288.
extern "C" void field_ro_pool_addresses_at_068408(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_068474));
}

extern "C" char cro_address_FieldRo_068734;
// File 0x0686cc, text +0x06854c.
extern "C" void field_ro_pool_addresses_at_0686cc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_068734));
}

extern "C" char cro_address_FieldRo_0687bc;
// File 0x06875c, text +0x0685dc.
extern "C" void field_ro_pool_addresses_at_06875c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0687bc));
}

extern "C" char cro_address_FieldRo_068fa0;
// File 0x068b7c, text +0x0689fc.
extern "C" void field_ro_pool_addresses_at_068b7c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_068fa0));
}

extern "C" char cro_address_FieldRo_0697a0;
// File 0x0695c4, text +0x069444.
extern "C" void field_ro_pool_addresses_at_0695c4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0697a0));
}

extern "C" char cro_address_FieldRo_069b78;
// File 0x0698e4, text +0x069764.
extern "C" void field_ro_pool_addresses_at_0698e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_069b78));
}

extern "C" char cro_address_FieldRo_069da0;
// File 0x069be0, text +0x069a60.
extern "C" void field_ro_pool_addresses_at_069be0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_069da0));
}

extern "C" char cro_address_FieldRo_06ade0;
// File 0x06ad18, text +0x06ab98.
extern "C" void field_ro_pool_addresses_at_06ad18(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06ade0));
}

extern "C" char cro_address_FieldRo_06afb0;
// File 0x06aeb8, text +0x06ad38.
extern "C" void field_ro_pool_addresses_at_06aeb8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06afb0));
}

extern "C" char cro_address_FieldRo_06c580;
// File 0x06c1ac, text +0x06c02c.
extern "C" void field_ro_pool_addresses_at_06c1ac(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06c580));
}

extern "C" char cro_address_FieldRo_06c584;
// File 0x06c228, text +0x06c0a8.
extern "C" void field_ro_pool_addresses_at_06c228(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06c584));
}

extern "C" char cro_address_FieldRo_06d238;
// File 0x06d18c, text +0x06d00c.
extern "C" void field_ro_pool_addresses_at_06d18c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06d238));
}

extern "C" char cro_address_FieldRo_06d9a4;
// File 0x06d5e0, text +0x06d460.
extern "C" void field_ro_pool_addresses_at_06d5e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06d9a4));
}

extern "C" char cro_address_FieldRo_06dbe4;
// File 0x06db70, text +0x06d9f0.
extern "C" void field_ro_pool_addresses_at_06db70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06dbe4));
}

extern "C" char cro_address_FieldRo_06e2f8;
// File 0x06e1e0, text +0x06e060.
extern "C" void field_ro_pool_addresses_at_06e1e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06e2f8));
}

extern "C" char cro_address_FieldRo_06e408;
// File 0x06e324, text +0x06e1a4.
extern "C" void field_ro_pool_addresses_at_06e324(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06e408));
}

extern "C" char cro_address_FieldRo_06e648;
// File 0x06e530, text +0x06e3b0.
extern "C" void field_ro_pool_addresses_at_06e530(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06e648));
}

extern "C" char cro_address_FieldRo_06f0b0;
// File 0x06ed38, text +0x06ebb8.
extern "C" void field_ro_pool_addresses_at_06ed38(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06f0b0));
}

extern "C" char cro_address_FieldRo_06ff00;
// File 0x06fec0, text +0x06fd40.
extern "C" void field_ro_pool_addresses_at_06fec0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_06ff00));
}

extern "C" char cro_address_FieldRo_0701e0;
// File 0x06ff6c, text +0x06fdec.
extern "C" void field_ro_pool_addresses_at_06ff6c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0701e0));
}

extern "C" char cro_address_FieldRo_070348;
// File 0x0702d0, text +0x070150.
extern "C" void field_ro_pool_addresses_at_0702d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_070348));
}

extern "C" char cro_address_FieldRo_070464;
// File 0x0703d4, text +0x070254.
extern "C" void field_ro_pool_addresses_at_0703d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_070464));
}

extern "C" char cro_address_FieldRo_07055c;
// File 0x0704f8, text +0x070378.
extern "C" void field_ro_pool_addresses_at_0704f8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07055c));
}

extern "C" char cro_address_FieldRo_0705ec;
// File 0x070588, text +0x070408.
extern "C" void field_ro_pool_addresses_at_070588(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0705ec));
}

extern "C" char cro_address_FieldRo_07067c;
// File 0x070618, text +0x070498.
extern "C" void field_ro_pool_addresses_at_070618(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07067c));
}

extern "C" char cro_address_FieldRo_070d14;
// File 0x070c90, text +0x070b10.
extern "C" void field_ro_pool_addresses_at_070c90(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_070d14));
}

extern "C" char cro_address_FieldRo_070d20;
// File 0x070ce4, text +0x070b64.
extern "C" void field_ro_pool_addresses_at_070ce4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_070d20));
}

extern "C" char cro_address_FieldRo_070e00;
// File 0x070dc0, text +0x070c40.
extern "C" uintptr_t field_ro_pool_addresses_at_070dc0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_070e00);
}

extern "C" char cro_address_FieldRo_0713e4;
// File 0x071224, text +0x0710a4.
extern "C" void field_ro_pool_addresses_at_071224(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0713e4));
}

extern "C" char cro_address_FieldRo_071608;
// File 0x0715e4, text +0x071464.
extern "C" void field_ro_pool_addresses_at_0715e4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_071608));
}

extern "C" char cro_address_FieldRo_071790;
// File 0x071738, text +0x0715b8.
extern "C" void field_ro_pool_addresses_at_071738(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_071790));
}

extern "C" char cro_address_FieldRo_0718f8;
// File 0x071830, text +0x0716b0.
extern "C" void field_ro_pool_addresses_at_071830(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0718f8));
}

extern "C" char cro_address_FieldRo_071a78;
// File 0x07199c, text +0x07181c.
extern "C" void field_ro_pool_addresses_at_07199c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_071a78));
}

extern "C" char cro_address_FieldRo_072b6c;
// File 0x072824, text +0x0726a4.
extern "C" void field_ro_pool_addresses_at_072824(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_072b6c));
}

extern "C" char cro_address_FieldRo_072b70;
// File 0x07286c, text +0x0726ec.
extern "C" void field_ro_pool_addresses_at_07286c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_072b70));
}

extern "C" char cro_address_FieldRo_072b74;
// File 0x072894, text +0x072714.
extern "C" void field_ro_pool_addresses_at_072894(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_072b74));
}

extern "C" char cro_address_FieldRo_0730ac;
// File 0x07308c, text +0x072f0c.
extern "C" void field_ro_pool_addresses_at_07308c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0730ac));
}

extern "C" char cro_address_FieldRo_073d94;
// File 0x07335c, text +0x0731dc.
extern "C" void field_ro_pool_addresses_at_07335c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073d94));
}

extern "C" char cro_address_FieldRo_073da0;
// File 0x07354c, text +0x0733cc.
extern "C" uintptr_t field_ro_pool_addresses_at_07354c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073da0);
}

extern "C" char cro_address_FieldRo_073da8;
// File 0x073774, text +0x0735f4.
extern "C" void field_ro_pool_addresses_at_073774(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073da8));
}

extern "C" char cro_address_FieldRo_073da4;
// File 0x073784, text +0x073604.
extern "C" uintptr_t field_ro_pool_addresses_at_073784()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073da4);
}

extern "C" char cro_address_FieldRo_073dac;
// File 0x0737bc, text +0x07363c.
extern "C" uintptr_t field_ro_pool_addresses_at_0737bc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073dac);
}

extern "C" char cro_address_FieldRo_073db0;
// File 0x0737e0, text +0x073660.
extern "C" void field_ro_pool_addresses_at_0737e0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073db0));
}

extern "C" char cro_address_FieldRo_073e6c;
// File 0x073e1c, text +0x073c9c.
extern "C" void field_ro_pool_addresses_at_073e1c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073e6c));
}

extern "C" char cro_address_FieldRo_073ebc;
// File 0x073e78, text +0x073cf8.
extern "C" uintptr_t field_ro_pool_addresses_at_073e78()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_073ebc);
}

extern "C" char cro_address_FieldRo_074900;
// File 0x0748e0, text +0x074760.
extern "C" void field_ro_pool_addresses_at_0748e0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_074900));
}

extern "C" char cro_address_FieldRo_074e6c;
// File 0x074da0, text +0x074c20.
extern "C" void field_ro_pool_addresses_at_074da0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_074e6c));
}

extern "C" char cro_address_FieldRo_07572c;
// File 0x075420, text +0x0752a0.
extern "C" void field_ro_pool_addresses_at_075420(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07572c));
}

extern "C" char cro_address_FieldRo_075c34;
// File 0x075c14, text +0x075a94.
extern "C" void field_ro_pool_addresses_at_075c14(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_075c34));
}

extern "C" char cro_address_FieldRo_075dd0;
// File 0x075d88, text +0x075c08.
extern "C" void field_ro_pool_addresses_at_075d88(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_075dd0));
}

extern "C" char cro_address_FieldRo_075e1c;
// File 0x075de0, text +0x075c60.
extern "C" uintptr_t field_ro_pool_addresses_at_075de0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_075e1c);
}

extern "C" char cro_address_FieldRo_076030;
// File 0x075ff8, text +0x075e78.
extern "C" uintptr_t field_ro_pool_addresses_at_075ff8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_076030);
}

extern "C" char cro_address_FieldRo_076070;
// File 0x07603c, text +0x075ebc.
extern "C" uintptr_t field_ro_pool_addresses_at_07603c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_076070);
}

extern "C" char cro_address_FieldRo_076eac;
// File 0x076d7c, text +0x076bfc.
extern "C" void field_ro_pool_addresses_at_076d7c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_076eac));
}

extern "C" char cro_address_FieldRo_077d40;
// File 0x077c64, text +0x077ae4.
extern "C" uintptr_t field_ro_pool_addresses_at_077c64()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_077d40);
}

extern "C" char cro_address_FieldRo_077db0;
// File 0x077d50, text +0x077bd0.
extern "C" void field_ro_pool_addresses_at_077d50(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_077db0));
}

extern "C" char cro_address_FieldRo_078778;
// File 0x0786fc, text +0x07857c.
extern "C" uintptr_t field_ro_pool_addresses_at_0786fc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_078778);
}

extern "C" char cro_address_FieldRo_0787c0;
// File 0x078784, text +0x078604.
extern "C" void field_ro_pool_addresses_at_078784(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0787c0));
}

extern "C" char cro_address_FieldRo_078d08;
// File 0x078cbc, text +0x078b3c.
extern "C" uintptr_t field_ro_pool_addresses_at_078cbc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_078d08);
}

extern "C" char cro_address_FieldRo_078d50;
// File 0x078d14, text +0x078b94.
extern "C" void field_ro_pool_addresses_at_078d14(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_078d50));
}

extern "C" char cro_address_FieldRo_078e7c;
// File 0x078e54, text +0x078cd4.
extern "C" void field_ro_pool_addresses_at_078e54(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_078e7c));
}

extern "C" char cro_address_FieldRo_078ea4;
// File 0x078e80, text +0x078d00.
extern "C" void field_ro_pool_addresses_at_078e80(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_078ea4));
}

extern "C" char cro_address_FieldRo_079d30;
// File 0x0799d4, text +0x079854.
extern "C" void field_ro_pool_addresses_at_0799d4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_079d30));
}

extern "C" char cro_address_FieldRo_07a088;
// File 0x079eb4, text +0x079d34.
extern "C" void field_ro_pool_addresses_at_079eb4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07a088));
}

extern "C" char cro_address_FieldRo_07a304;
// File 0x07a134, text +0x079fb4.
extern "C" void field_ro_pool_addresses_at_07a134(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07a304));
}

extern "C" char cro_address_FieldRo_07afd0;
// File 0x07af24, text +0x07ada4.
extern "C" void field_ro_pool_addresses_at_07af24(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07afd0));
}

extern "C" char cro_address_FieldRo_07bab8;
// File 0x07b6dc, text +0x07b55c.
extern "C" void field_ro_pool_addresses_at_07b6dc(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07bab8));
}

extern "C" char cro_address_FieldRo_07babc;
// File 0x07b71c, text +0x07b59c.
extern "C" uintptr_t field_ro_pool_addresses_at_07b71c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07babc);
}

extern "C" char cro_address_FieldRo_07bac0;
// File 0x07b880, text +0x07b700.
extern "C" void field_ro_pool_addresses_at_07b880(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07bac0));
}

extern "C" char cro_address_FieldRo_07cb24;
// File 0x07c704, text +0x07c584.
extern "C" uintptr_t field_ro_pool_addresses_at_07c704()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07cb24);
}

extern "C" char cro_address_FieldRo_07d7b0;
// File 0x07d710, text +0x07d590.
extern "C" void field_ro_pool_addresses_at_07d710(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07d7b0));
}

extern "C" char cro_address_FieldRo_07e500;
// File 0x07e49c, text +0x07e31c.
extern "C" void field_ro_pool_addresses_at_07e49c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e500));
}

extern "C" char cro_address_FieldRo_07e538;
// File 0x07e50c, text +0x07e38c.
extern "C" void field_ro_pool_addresses_at_07e50c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e538));
}

extern "C" char cro_address_FieldRo_07e56c;
// File 0x07e544, text +0x07e3c4.
extern "C" void field_ro_pool_addresses_at_07e544(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e56c));
}

extern "C" char cro_address_FieldRo_07e700;
// File 0x07e5d0, text +0x07e450.
extern "C" uintptr_t field_ro_pool_addresses_at_07e5d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e700);
}

extern "C" char cro_address_FieldRo_07e70c;
// File 0x07e628, text +0x07e4a8.
extern "C" uintptr_t field_ro_pool_addresses_at_07e628()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e70c);
}

extern "C" char cro_address_FieldRo_07e704;
// File 0x07e640, text +0x07e4c0.
extern "C" uintptr_t field_ro_pool_addresses_at_07e640()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e704);
}

extern "C" char cro_address_FieldRo_07e710;
// File 0x07e664, text +0x07e4e4.
extern "C" uintptr_t field_ro_pool_addresses_at_07e664()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e710);
}

extern "C" char cro_address_FieldRo_07e8d8;
// File 0x07e720, text +0x07e5a0.
extern "C" uintptr_t field_ro_pool_addresses_at_07e720()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8d8);
}

extern "C" char cro_address_FieldRo_07e8dc;
// File 0x07e768, text +0x07e5e8.
extern "C" uintptr_t field_ro_pool_addresses_at_07e768()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8dc);
}

extern "C" char cro_address_FieldRo_07e8e0;
// File 0x07e774, text +0x07e5f4.
extern "C" void field_ro_pool_addresses_at_07e774(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8e0));
}

extern "C" char cro_address_FieldRo_07e8e4;
// File 0x07e790, text +0x07e610.
extern "C" void field_ro_pool_addresses_at_07e790(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8e4));
}

extern "C" char cro_address_FieldRo_07e8e8;
// File 0x07e7a4, text +0x07e624.
extern "C" uintptr_t field_ro_pool_addresses_at_07e7a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8e8);
}

extern "C" char cro_address_FieldRo_07e8ec;
// File 0x07e7cc, text +0x07e64c.
extern "C" uintptr_t field_ro_pool_addresses_at_07e7cc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8ec);
}

extern "C" char cro_address_FieldRo_07e8f0;
// File 0x07e7d4, text +0x07e654.
extern "C" uintptr_t field_ro_pool_addresses_at_07e7d4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e8f0);
}

extern "C" char cro_address_FieldRo_07e96c;
// File 0x07e904, text +0x07e784.
extern "C" void field_ro_pool_addresses_at_07e904(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e96c));
}

extern "C" char cro_address_FieldRo_07e9cc;
// File 0x07e978, text +0x07e7f8.
extern "C" void field_ro_pool_addresses_at_07e978(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07e9cc));
}

extern "C" char cro_address_FieldRo_07eb80;
// File 0x07ea6c, text +0x07e8ec.
extern "C" void field_ro_pool_addresses_at_07ea6c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb80));
}

extern "C" char cro_address_FieldRo_07eb7c;
// File 0x07ea7c, text +0x07e8fc.
extern "C" uintptr_t field_ro_pool_addresses_at_07ea7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb7c);
}

extern "C" char cro_address_FieldRo_07eb84;
// File 0x07eab4, text +0x07e934.
extern "C" uintptr_t field_ro_pool_addresses_at_07eab4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb84);
}

extern "C" char cro_address_FieldRo_07eb88;
// File 0x07eae4, text +0x07e964.
extern "C" void field_ro_pool_addresses_at_07eae4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07eb88));
}

extern "C" char cro_address_FieldRo_07ee1c;
// File 0x07ec70, text +0x07eaf0.
extern "C" void field_ro_pool_addresses_at_07ec70(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07ee1c));
}

extern "C" char cro_address_FieldRo_07ee20;
// File 0x07ec90, text +0x07eb10.
extern "C" void field_ro_pool_addresses_at_07ec90(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07ee20));
}

extern "C" char cro_address_FieldRo_07ee1c;
// File 0x07ed4c, text +0x07ebcc.
extern "C" void field_ro_pool_addresses_at_07ed4c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07ee1c));
}

extern "C" char cro_address_FieldRo_07f1c8;
// File 0x07f0e0, text +0x07ef60.
extern "C" void field_ro_pool_addresses_at_07f0e0(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07f1c8));
}

extern "C" char cro_address_FieldRo_07f75c;
// File 0x07f47c, text +0x07f2fc.
extern "C" void field_ro_pool_addresses_at_07f47c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_07f75c));
}

extern "C" char cro_address_FieldRo_080424;
// File 0x07ff4c, text +0x07fdcc.
extern "C" void field_ro_pool_addresses_at_07ff4c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080424));
}

extern "C" char cro_address_FieldRo_080428;
// File 0x080000, text +0x07fe80.
extern "C" void field_ro_pool_addresses_at_080000(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080428));
}

extern "C" char cro_address_FieldRo_08042c;
// File 0x080018, text +0x07fe98.
extern "C" void field_ro_pool_addresses_at_080018(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08042c));
}

extern "C" char cro_address_FieldRo_080430;
// File 0x080064, text +0x07fee4.
extern "C" void field_ro_pool_addresses_at_080064(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080430));
}

extern "C" char cro_address_FieldRo_080438;
// File 0x0800c8, text +0x07ff48.
extern "C" uintptr_t field_ro_pool_addresses_at_0800c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080438);
}

extern "C" char cro_address_FieldRo_08044c;
// File 0x08037c, text +0x0801fc.
extern "C" uintptr_t field_ro_pool_addresses_at_08037c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08044c);
}

extern "C" char cro_address_FieldRo_0806d8;
// File 0x0805cc, text +0x08044c.
extern "C" void field_ro_pool_addresses_at_0805cc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0806d8));
}

extern "C" char cro_address_FieldRo_080a18;
// File 0x080958, text +0x0807d8.
extern "C" void field_ro_pool_addresses_at_080958(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080a18));
}

extern "C" char cro_address_FieldRo_080c4c;
// File 0x080b40, text +0x0809c0.
extern "C" void field_ro_pool_addresses_at_080b40(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080c4c));
}

extern "C" char cro_address_FieldRo_080d74;
// File 0x080cb4, text +0x080b34.
extern "C" void field_ro_pool_addresses_at_080cb4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080d74));
}

extern "C" char cro_address_FieldRo_080fc8;
// File 0x080f10, text +0x080d90.
extern "C" void field_ro_pool_addresses_at_080f10(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_080fc8));
}

extern "C" char cro_address_FieldRo_0811a4;
// File 0x0810c4, text +0x080f44.
extern "C" void field_ro_pool_addresses_at_0810c4(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0811a4));
}

extern "C" char cro_address_FieldRo_08152c;
// File 0x081474, text +0x0812f4.
extern "C" void field_ro_pool_addresses_at_081474(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08152c));
}

extern "C" char cro_address_FieldRo_081930;
// File 0x08175c, text +0x0815dc.
extern "C" void field_ro_pool_addresses_at_08175c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_081930));
}

extern "C" char cro_address_FieldRo_082048;
// File 0x081fc8, text +0x081e48.
extern "C" void field_ro_pool_addresses_at_081fc8(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_082048));
}

extern "C" char cro_address_FieldRo_08204c;
// File 0x081fcc, text +0x081e4c.
extern "C" void field_ro_pool_addresses_at_081fcc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08204c));
}

extern "C" char cro_address_FieldRo_082b14;
// File 0x08275c, text +0x0825dc.
extern "C" void field_ro_pool_addresses_at_08275c(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_082b14));
}

extern "C" char cro_address_FieldRo_082b28;
// File 0x0829c0, text +0x082840.
extern "C" void field_ro_pool_addresses_at_0829c0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_082b28));
}

extern "C" char cro_address_FieldRo_083598;
// File 0x08349c, text +0x08331c.
extern "C" void field_ro_pool_addresses_at_08349c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_083598));
}

extern "C" char cro_address_FieldRo_08359c;
// File 0x08356c, text +0x0833ec.
extern "C" void field_ro_pool_addresses_at_08356c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08359c));
}

extern "C" char cro_address_FieldRo_083e5c;
// File 0x083e14, text +0x083c94.
extern "C" void field_ro_pool_addresses_at_083e14(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_083e5c));
}

extern "C" char cro_address_FieldRo_083ecc;
// File 0x083e78, text +0x083cf8.
extern "C" void field_ro_pool_addresses_at_083e78(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_083ecc));
}

extern "C" char cro_address_FieldRo_084188;
// File 0x084118, text +0x083f98.
extern "C" void field_ro_pool_addresses_at_084118(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_084188));
}

extern "C" char cro_address_FieldRo_084764;
// File 0x084688, text +0x084508.
extern "C" uintptr_t field_ro_pool_addresses_at_084688()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_084764);
}

extern "C" char cro_address_FieldRo_084970;
// File 0x084874, text +0x0846f4.
extern "C" uintptr_t field_ro_pool_addresses_at_084874()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_084970);
}

extern "C" char cro_address_FieldRo_084b68;
// File 0x084a80, text +0x084900.
extern "C" uintptr_t field_ro_pool_addresses_at_084a80()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_084b68);
}

extern "C" char cro_address_FieldRo_085bc8;
// File 0x085a9c, text +0x08591c.
extern "C" void field_ro_pool_addresses_at_085a9c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_085bc8));
}

extern "C" char cro_address_FieldRo_086a14;
// File 0x086984, text +0x086804.
extern "C" void field_ro_pool_addresses_at_086984(uintptr_t first, uintptr_t second, Words3 next)
{
    next(first, second, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_086a14));
}

extern "C" char cro_address_FieldRo_086f38;
// File 0x086c78, text +0x086af8.
extern "C" void field_ro_pool_addresses_at_086c78(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_086f38));
}

extern "C" char cro_address_FieldRo_086f3c;
// File 0x086ca0, text +0x086b20.
extern "C" void field_ro_pool_addresses_at_086ca0(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_086f3c));
}

extern "C" char cro_address_FieldRo_086f44;
// File 0x086d28, text +0x086ba8.
extern "C" void field_ro_pool_addresses_at_086d28(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_086f44));
}

extern "C" char cro_address_FieldRo_0873b0;
// File 0x086fc4, text +0x086e44.
extern "C" void field_ro_pool_addresses_at_086fc4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0873b0));
}

extern "C" char cro_address_FieldRo_0873b4;
// File 0x08704c, text +0x086ecc.
extern "C" uintptr_t field_ro_pool_addresses_at_08704c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0873b4);
}

extern "C" char cro_address_FieldRo_0873bc;
// File 0x087220, text +0x0870a0.
extern "C" void field_ro_pool_addresses_at_087220(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0873bc));
}

extern "C" char cro_address_FieldRo_0873c4;
// File 0x0872bc, text +0x08713c.
extern "C" uintptr_t field_ro_pool_addresses_at_0872bc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0873c4);
}

extern "C" char cro_address_FieldRo_088110;
// File 0x087ef0, text +0x087d70.
extern "C" void field_ro_pool_addresses_at_087ef0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_088110));
}

extern "C" char cro_address_FieldRo_088194;
// File 0x088134, text +0x087fb4.
extern "C" uintptr_t field_ro_pool_addresses_at_088134()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_088194);
}

extern "C" char cro_address_FieldRo_088614;
// File 0x088308, text +0x088188.
extern "C" void field_ro_pool_addresses_at_088308(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_088614));
}

extern "C" char cro_address_FieldRo_088bdc;
// File 0x0889d0, text +0x088850.
extern "C" void field_ro_pool_addresses_at_0889d0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_088bdc));
}

extern "C" char cro_address_FieldRo_089120;
// File 0x0890f0, text +0x088f70.
extern "C" uintptr_t field_ro_pool_addresses_at_0890f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_089120);
}

extern "C" char cro_address_FieldRo_0891d8;
// File 0x089130, text +0x088fb0.
extern "C" uintptr_t field_ro_pool_addresses_at_089130()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0891d8);
}

extern "C" char cro_address_FieldRo_089268;
// File 0x0891e8, text +0x089068.
extern "C" uintptr_t field_ro_pool_addresses_at_0891e8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_089268);
}

extern "C" char cro_address_FieldRo_0892a8;
// File 0x089278, text +0x0890f8.
extern "C" uintptr_t field_ro_pool_addresses_at_089278()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0892a8);
}

extern "C" char cro_address_FieldRo_0895d8;
// File 0x089434, text +0x0892b4.
extern "C" void field_ro_pool_addresses_at_089434(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0895d8));
}

extern "C" char cro_address_FieldRo_08a880;
// File 0x08a68c, text +0x08a50c.
extern "C" uintptr_t field_ro_pool_addresses_at_08a68c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08a880);
}

extern "C" char cro_address_FieldRo_08a884;
// File 0x08a6f0, text +0x08a570.
extern "C" uintptr_t field_ro_pool_addresses_at_08a6f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08a884);
}

extern "C" char cro_address_FieldRo_08aa3c;
// File 0x08aa08, text +0x08a888.
extern "C" uintptr_t field_ro_pool_addresses_at_08aa08()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08aa3c);
}

extern "C" char cro_address_FieldRo_08abcc;
// File 0x08ab00, text +0x08a980.
extern "C" void field_ro_pool_addresses_at_08ab00(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08abcc));
}

extern "C" char cro_address_FieldRo_08abd0;
// File 0x08ab18, text +0x08a998.
extern "C" void field_ro_pool_addresses_at_08ab18(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08abd0));
}

extern "C" char cro_address_FieldRo_08af84;
// File 0x08ac08, text +0x08aa88.
extern "C" void field_ro_pool_addresses_at_08ac08(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08af84));
}

extern "C" char cro_address_FieldRo_08b6ec;
// File 0x08b694, text +0x08b514.
extern "C" uintptr_t field_ro_pool_addresses_at_08b694()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08b6ec);
}

extern "C" char cro_address_FieldRo_08bef4;
// File 0x08bd64, text +0x08bbe4.
extern "C" uintptr_t field_ro_pool_addresses_at_08bd64()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08bef4);
}

extern "C" char cro_address_FieldRo_08c2c4;
// File 0x08c1d8, text +0x08c058.
extern "C" uintptr_t field_ro_pool_addresses_at_08c1d8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08c2c4);
}

extern "C" char cro_address_FieldRo_08c7c8;
// File 0x08c62c, text +0x08c4ac.
extern "C" void field_ro_pool_addresses_at_08c62c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08c7c8));
}

extern "C" char cro_address_FieldRo_08d200;
// File 0x08cf1c, text +0x08cd9c.
extern "C" uintptr_t field_ro_pool_addresses_at_08cf1c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08d200);
}

extern "C" char cro_address_FieldRo_08d800;
// File 0x08d758, text +0x08d5d8.
extern "C" uintptr_t field_ro_pool_addresses_at_08d758()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08d800);
}

extern "C" char cro_address_FieldRo_08e940;
// File 0x08e8c8, text +0x08e748.
extern "C" uintptr_t field_ro_pool_addresses_at_08e8c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08e940);
}

extern "C" char cro_address_FieldRo_08e9b8;
// File 0x08e94c, text +0x08e7cc.
extern "C" uintptr_t field_ro_pool_addresses_at_08e94c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08e9b8);
}

extern "C" char cro_address_FieldRo_08eaa0;
// File 0x08ea68, text +0x08e8e8.
extern "C" void field_ro_pool_addresses_at_08ea68(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eaa0));
}

extern "C" char cro_address_FieldRo_08eb04;
// File 0x08eacc, text +0x08e94c.
extern "C" void field_ro_pool_addresses_at_08eacc(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eb04));
}

extern "C" char cro_address_FieldRo_08eba4;
// File 0x08eb30, text +0x08e9b0.
extern "C" void field_ro_pool_addresses_at_08eb30(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eba4));
}

extern "C" char cro_address_FieldRo_08ec08;
// File 0x08ebb0, text +0x08ea30.
extern "C" uintptr_t field_ro_pool_addresses_at_08ebb0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08ec08);
}

extern "C" char cro_address_FieldRo_08ecd0;
// File 0x08ec6c, text +0x08eaec.
extern "C" void field_ro_pool_addresses_at_08ec6c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08ecd0));
}

extern "C" char cro_address_FieldRo_08ed34;
// File 0x08ecd4, text +0x08eb54.
extern "C" void field_ro_pool_addresses_at_08ecd4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08ed34));
}

extern "C" char cro_address_FieldRo_08edd4;
// File 0x08ed64, text +0x08ebe4.
extern "C" void field_ro_pool_addresses_at_08ed64(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08edd4));
}

extern "C" char cro_address_FieldRo_08ee34;
// File 0x08edd8, text +0x08ec58.
extern "C" void field_ro_pool_addresses_at_08edd8(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08ee34));
}

extern "C" char cro_address_FieldRo_08eef8;
// File 0x08ee98, text +0x08ed18.
extern "C" uintptr_t field_ro_pool_addresses_at_08ee98()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eef8);
}

extern "C" char cro_address_FieldRo_0922d4;
// File 0x091eec, text +0x091d6c.
extern "C" uintptr_t field_ro_pool_addresses_at_091eec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922d4);
}

extern "C" char cro_address_FieldRo_0922d8;
// File 0x091f18, text +0x091d98.
extern "C" uintptr_t field_ro_pool_addresses_at_091f18()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922d8);
}

extern "C" char cro_address_FieldRo_0922dc;
// File 0x091f38, text +0x091db8.
extern "C" void field_ro_pool_addresses_at_091f38(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922dc));
}

extern "C" char cro_address_FieldRo_0922dc;
// File 0x091f74, text +0x091df4.
extern "C" uintptr_t field_ro_pool_addresses_at_091f74()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922dc);
}

extern "C" char cro_address_FieldRo_0922f0;
// File 0x091f88, text +0x091e08.
extern "C" uintptr_t field_ro_pool_addresses_at_091f88()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922f0);
}

extern "C" char cro_address_FieldRo_0922f4;
// File 0x091f9c, text +0x091e1c.
extern "C" uintptr_t field_ro_pool_addresses_at_091f9c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922f4);
}

extern "C" char cro_address_FieldRo_0922f0;
// File 0x091fe0, text +0x091e60.
extern "C" void field_ro_pool_addresses_at_091fe0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0922f0));
}

extern "C" char cro_address_FieldRo_092314;
// File 0x091fec, text +0x091e6c.
extern "C" uintptr_t field_ro_pool_addresses_at_091fec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092314);
}

extern "C" char cro_address_FieldRo_092318;
// File 0x092000, text +0x091e80.
extern "C" uintptr_t field_ro_pool_addresses_at_092000()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092318);
}

extern "C" char cro_address_FieldRo_09231c;
// File 0x092024, text +0x091ea4.
extern "C" uintptr_t field_ro_pool_addresses_at_092024()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_09231c);
}

extern "C" char cro_address_FieldRo_092320;
// File 0x092048, text +0x091ec8.
extern "C" void field_ro_pool_addresses_at_092048(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092320));
}

extern "C" char cro_address_FieldRo_092320;
// File 0x092084, text +0x091f04.
extern "C" uintptr_t field_ro_pool_addresses_at_092084()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092320);
}

extern "C" char cro_address_FieldRo_092314;
// File 0x092088, text +0x091f08.
extern "C" void field_ro_pool_addresses_at_092088(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092314));
}

extern "C" char cro_address_FieldRo_092350;
// File 0x092098, text +0x091f18.
extern "C" uintptr_t field_ro_pool_addresses_at_092098()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092350);
}

extern "C" char cro_address_FieldRo_092354;
// File 0x0920ac, text +0x091f2c.
extern "C" uintptr_t field_ro_pool_addresses_at_0920ac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092354);
}

extern "C" char cro_address_FieldRo_092358;
// File 0x0920d0, text +0x091f50.
extern "C" uintptr_t field_ro_pool_addresses_at_0920d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092358);
}

extern "C" char cro_address_FieldRo_09235c;
// File 0x0920f4, text +0x091f74.
extern "C" void field_ro_pool_addresses_at_0920f4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_09235c));
}

extern "C" char cro_address_FieldRo_09235c;
// File 0x092130, text +0x091fb0.
extern "C" uintptr_t field_ro_pool_addresses_at_092130()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_09235c);
}

extern "C" char cro_address_FieldRo_092350;
// File 0x092134, text +0x091fb4.
extern "C" void field_ro_pool_addresses_at_092134(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_092350));
}

extern "C" char cro_address_FieldRo_0923a0;
// File 0x092144, text +0x091fc4.
extern "C" uintptr_t field_ro_pool_addresses_at_092144()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923a0);
}

extern "C" char cro_address_FieldRo_0923a4;
// File 0x092158, text +0x091fd8.
extern "C" uintptr_t field_ro_pool_addresses_at_092158()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923a4);
}

extern "C" char cro_address_FieldRo_0923a8;
// File 0x09217c, text +0x091ffc.
extern "C" uintptr_t field_ro_pool_addresses_at_09217c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923a8);
}

extern "C" char cro_address_FieldRo_0923ac;
// File 0x0921a0, text +0x092020.
extern "C" void field_ro_pool_addresses_at_0921a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923ac));
}

extern "C" char cro_address_FieldRo_0923b0;
// File 0x0921a4, text +0x092024.
extern "C" uintptr_t field_ro_pool_addresses_at_0921a4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923b0);
}

extern "C" char cro_address_FieldRo_0923ac;
// File 0x0921e8, text +0x092068.
extern "C" uintptr_t field_ro_pool_addresses_at_0921e8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923ac);
}

extern "C" char cro_address_FieldRo_0923a0;
// File 0x0921ec, text +0x09206c.
extern "C" void field_ro_pool_addresses_at_0921ec(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923a0));
}

extern "C" char cro_address_FieldRo_0923b4;
// File 0x0921fc, text +0x09207c.
extern "C" uintptr_t field_ro_pool_addresses_at_0921fc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923b4);
}

extern "C" char cro_address_FieldRo_0923b8;
// File 0x092210, text +0x092090.
extern "C" uintptr_t field_ro_pool_addresses_at_092210()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923b8);
}

extern "C" char cro_address_FieldRo_0923c4;
// File 0x09225c, text +0x0920dc.
extern "C" uintptr_t field_ro_pool_addresses_at_09225c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923c4);
}

extern "C" char cro_address_FieldRo_0923bc;
// File 0x09229c, text +0x09211c.
extern "C" uintptr_t field_ro_pool_addresses_at_09229c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923bc);
}

extern "C" char cro_address_FieldRo_0923b4;
// File 0x0922a4, text +0x092124.
extern "C" void field_ro_pool_addresses_at_0922a4(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923b4));
}

extern "C" char cro_address_FieldRo_0923c8;
// File 0x0922b4, text +0x092134.
extern "C" uintptr_t field_ro_pool_addresses_at_0922b4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923c8);
}

extern "C" char cro_address_FieldRo_0923cc;
// File 0x0922c8, text +0x092148.
extern "C" uintptr_t field_ro_pool_addresses_at_0922c8()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923cc);
}

extern "C" char cro_address_FieldRo_0923c0;
// File 0x092410, text +0x092290.
extern "C" void field_ro_pool_addresses_at_092410(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923c0));
}

extern "C" char cro_address_FieldRo_0923c8;
// File 0x092458, text +0x0922d8.
extern "C" void field_ro_pool_addresses_at_092458(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0923c8));
}

extern "C" char cro_address_FieldRo_09248c;
// File 0x092468, text +0x0922e8.
extern "C" uintptr_t field_ro_pool_addresses_at_092468()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_09248c);
}

extern "C" char cro_address_FieldRo_0bc8dc;
// File 0x0bc528, text +0x0bc3a8.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc528()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc8dc);
}

extern "C" char cro_address_FieldRo_0bc8e8;
// File 0x0bc53c, text +0x0bc3bc.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc53c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc8e8);
}

extern "C" char cro_address_FieldRo_0bc8f8;
// File 0x0bc560, text +0x0bc3e0.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc560()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc8f8);
}

extern "C" char cro_address_FieldRo_0bc8fc;
// File 0x0bc580, text +0x0bc400.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc580()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc8fc);
}

extern "C" char cro_address_FieldRo_0bc900;
// File 0x0bc5a0, text +0x0bc420.
extern "C" void field_ro_pool_addresses_at_0bc5a0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc900));
}

extern "C" char cro_address_FieldRo_0bc900;
// File 0x0bc5dc, text +0x0bc45c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc5dc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc900);
}

extern "C" char cro_address_FieldRo_0bc914;
// File 0x0bc5f0, text +0x0bc470.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc5f0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc914);
}

extern "C" char cro_address_FieldRo_0bc918;
// File 0x0bc604, text +0x0bc484.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc604()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc918);
}

extern "C" char cro_address_FieldRo_0bc914;
// File 0x0bc648, text +0x0bc4c8.
extern "C" void field_ro_pool_addresses_at_0bc648(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc914));
}

extern "C" char cro_address_FieldRo_0bc938;
// File 0x0bc654, text +0x0bc4d4.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc654()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc938);
}

extern "C" char cro_address_FieldRo_0bc93c;
// File 0x0bc668, text +0x0bc4e8.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc668()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc93c);
}

extern "C" char cro_address_FieldRo_0bc940;
// File 0x0bc68c, text +0x0bc50c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc68c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc940);
}

extern "C" char cro_address_FieldRo_0bc944;
// File 0x0bc6b0, text +0x0bc530.
extern "C" void field_ro_pool_addresses_at_0bc6b0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc944));
}

extern "C" char cro_address_FieldRo_0bc944;
// File 0x0bc6ec, text +0x0bc56c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc6ec()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc944);
}

extern "C" char cro_address_FieldRo_0bc938;
// File 0x0bc6f0, text +0x0bc570.
extern "C" void field_ro_pool_addresses_at_0bc6f0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc938));
}

extern "C" char cro_address_FieldRo_0bc974;
// File 0x0bc700, text +0x0bc580.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc700()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc974);
}

extern "C" char cro_address_FieldRo_0bc978;
// File 0x0bc714, text +0x0bc594.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc714()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc978);
}

extern "C" char cro_address_FieldRo_0bc97c;
// File 0x0bc738, text +0x0bc5b8.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc738()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc97c);
}

extern "C" char cro_address_FieldRo_0bc980;
// File 0x0bc75c, text +0x0bc5dc.
extern "C" void field_ro_pool_addresses_at_0bc75c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc980));
}

extern "C" char cro_address_FieldRo_0bc980;
// File 0x0bc798, text +0x0bc618.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc798()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc980);
}

extern "C" char cro_address_FieldRo_0bc9a0;
// File 0x0bc7ac, text +0x0bc62c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc7ac()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9a0);
}

extern "C" char cro_address_FieldRo_0bc9a4;
// File 0x0bc7c0, text +0x0bc640.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc7c0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9a4);
}

extern "C" char cro_address_FieldRo_0bc9a8;
// File 0x0bc7e4, text +0x0bc664.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc7e4()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9a8);
}

extern "C" char cro_address_FieldRo_0bc9ac;
// File 0x0bc808, text +0x0bc688.
extern "C" void field_ro_pool_addresses_at_0bc808(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9ac));
}

extern "C" char cro_address_FieldRo_0bc9ac;
// File 0x0bc844, text +0x0bc6c4.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc844()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9ac);
}

extern "C" char cro_address_FieldRo_0bc9a0;
// File 0x0bc848, text +0x0bc6c8.
extern "C" void field_ro_pool_addresses_at_0bc848(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9a0));
}

extern "C" char cro_address_FieldRo_0bc9e4;
// File 0x0bc858, text +0x0bc6d8.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc858()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9e4);
}

extern "C" char cro_address_FieldRo_0bc9e8;
// File 0x0bc86c, text +0x0bc6ec.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc86c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc9e8);
}

extern "C" char cro_address_FieldRo_0bca14;
// File 0x0bc8bc, text +0x0bc73c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc8bc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bca14);
}

extern "C" char cro_address_FieldRo_0bca18;
// File 0x0bc8d0, text +0x0bc750.
extern "C" uintptr_t field_ro_pool_addresses_at_0bc8d0()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bca18);
}

extern "C" char cro_address_FieldRo_0bca14;
// File 0x0bca5c, text +0x0bc8dc.
extern "C" void field_ro_pool_addresses_at_0bca5c(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bca14));
}

extern "C" char cro_address_FieldRo_0bcb2c;
// File 0x0bca68, text +0x0bc8e8.
extern "C" uintptr_t field_ro_pool_addresses_at_0bca68()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bcb2c);
}

extern "C" char cro_address_FieldRo_0bcb30;
// File 0x0bca7c, text +0x0bc8fc.
extern "C" uintptr_t field_ro_pool_addresses_at_0bca7c()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bcb30);
}

extern "C" char cro_address_FieldRo_0bc974;
// File 0x0bcac0, text +0x0bc940.
extern "C" void field_ro_pool_addresses_at_0bcac0(uintptr_t first, Words2 next)
{
    next(first, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bc974));
}

extern "C" char cro_address_FieldRo_0bcb74;
// File 0x0bcacc, text +0x0bc94c.
extern "C" uintptr_t field_ro_pool_addresses_at_0bcacc()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0bcb74);
}

extern "C" char cro_address_FieldRo_0c9488;
// File 0x0c9404, text +0x0c9284.
extern "C" void field_ro_pool_addresses_at_0c9404(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0c9488));
}

extern "C" char cro_address_FieldRo_0c9500;
// File 0x0c9498, text +0x0c9318.
extern "C" uintptr_t field_ro_pool_addresses_at_0c9498()
{
    return reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0c9500);
}

extern "C" char cro_address_FieldRo_0ca118;
// File 0x0ca0e4, text +0x0c9f64.
extern "C" void field_ro_pool_addresses_at_0ca0e4(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0ca118));
}

extern "C" char cro_address_FieldRo_0ca198;
// File 0x0ca164, text +0x0c9fe4.
extern "C" void field_ro_pool_addresses_at_0ca164(uintptr_t first, uintptr_t second, uintptr_t third, Words4 next)
{
    next(first, second, third, reinterpret_cast<uintptr_t>(&cro_address_FieldRo_0ca198));
}
#endif
