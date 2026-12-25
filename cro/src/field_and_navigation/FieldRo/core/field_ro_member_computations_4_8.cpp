#ifdef NON_MATCHING
// Member accesses, address calculations and scalar results retain the
// surrounding routine's live inputs. The return records describe the
// values consumed by the following instructions.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(5) uintptr_t context_8;

// File 0x00271c, text +0x00259c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00271c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x00a2e8, text +0x00a168.
extern "C" void field_ro_compute_members_at_00a2e8()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
}

// File 0x0100c8, text +0x00ff48.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0100c8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_2 = value_0 + 4096u;
    uintptr_t value_3 = value_1 & 255u;
    uintptr_t value_4 = value_2 + 1424u;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x010388, text +0x010208.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_010388(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = context_4 + 452u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x013504, text +0x013384.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_013504(uintptr_t retained_0)
{
    context_4 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_2 = 0u;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x01dba8, text +0x01da28.
extern "C" void field_ro_compute_members_at_01dba8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 240) = context_8;
}

// File 0x01dbb4, text +0x01da34.
extern "C" void field_ro_compute_members_at_01dbb4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 268) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 269) = static_cast<uint8_t>(context_8);
}

// File 0x01de94, text +0x01dd14.
extern "C" void field_ro_compute_members_at_01de94()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 270) = static_cast<uint8_t>(context_8);
}

// File 0x01dea4, text +0x01dd24.
extern "C" void field_ro_compute_members_at_01dea4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 268) = static_cast<uint8_t>(context_8);
}

// File 0x023a58, text +0x0238d8.
extern "C" void field_ro_compute_members_at_023a58()
{
    context_8 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 120));
}

// File 0x029b7c, text +0x0299fc.
extern "C" void field_ro_compute_members_at_029b7c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88) = context_8;
}

// File 0x029b90, text +0x029a10.
extern "C" void field_ro_compute_members_at_029b90()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 180) = context_8;
}

// File 0x029ba4, text +0x029a24.
extern "C" void field_ro_compute_members_at_029ba4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 176) = context_8;
}

// File 0x02c24c, text +0x02c0cc.
extern "C" void field_ro_compute_members_at_02c24c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 29) = static_cast<uint8_t>(context_8);
}

// File 0x02c2a8, text +0x02c128.
extern "C" void field_ro_compute_members_at_02c2a8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100) = context_8;
}

// File 0x02cb08, text +0x02c988.
extern "C" void field_ro_compute_members_at_02cb08()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = context_8;
}

// File 0x037af4, text +0x037974.
extern "C" uintptr_t field_ro_compute_members_at_037af4()
{
    uintptr_t value_0 = 8u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_8;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_8;
    return value_0;
}

// File 0x039614, text +0x039494.
extern "C" void field_ro_compute_members_at_039614()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 72) = static_cast<uint8_t>(context_8);
}

// File 0x03f1a8, text +0x03f028.
extern "C" void field_ro_compute_members_at_03f1a8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 492) = context_8;
}

// File 0x0455ac, text +0x04542c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0455ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0456b0, text +0x045530.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0456b0()
{
    uintptr_t value_0 = context_8 + 16u;
    uintptr_t value_1 = context_4 + 16u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04c474, text +0x04c2f4.
extern "C" void field_ro_compute_members_at_04c474()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_8;
}

// File 0x04f0b8, text +0x04ef38.
extern "C" void field_ro_compute_members_at_04f0b8()
{
    context_8 = context_4 + 4u;
}

// File 0x051fa8, text +0x051e28.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_051fa8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_8;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 8);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 172);
    uintptr_t value_3 = value_1 + 16384u;
    uintptr_t value_4 = value_3 + 118u;
    ScalarPair result = {value_2, value_4};
    return result;
}

// File 0x055530, text +0x0553b0.
extern "C" void field_ro_compute_members_at_055530()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_8;
}

// File 0x05554c, text +0x0553cc.
extern "C" void field_ro_compute_members_at_05554c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_8;
}

// File 0x0555b4, text +0x055434.
extern "C" void field_ro_compute_members_at_0555b4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 48) = context_8;
}

// File 0x0555b8, text +0x055438.
extern "C" void field_ro_compute_members_at_0555b8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 52) = context_8;
}

// File 0x0555d0, text +0x055450.
extern "C" void field_ro_compute_members_at_0555d0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_8;
}

// File 0x0555ec, text +0x05546c.
extern "C" void field_ro_compute_members_at_0555ec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_8;
}

// File 0x055654, text +0x0554d4.
extern "C" void field_ro_compute_members_at_055654()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = context_8;
}

// File 0x055658, text +0x0554d8.
extern "C" void field_ro_compute_members_at_055658()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44) = context_8;
}

// File 0x0556dc, text +0x05555c.
extern "C" void field_ro_compute_members_at_0556dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_8;
}

// File 0x055740, text +0x0555c0.
extern "C" void field_ro_compute_members_at_055740()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80) = context_8;
}

// File 0x055ba0, text +0x055a20.
extern "C" void field_ro_compute_members_at_055ba0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68) = context_8;
}

// File 0x055cbc, text +0x055b3c.
extern "C" void field_ro_compute_members_at_055cbc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108) = context_8;
}

// File 0x055d40, text +0x055bc0.
extern "C" void field_ro_compute_members_at_055d40()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 96) = context_8;
}

// File 0x055d48, text +0x055bc8.
extern "C" void field_ro_compute_members_at_055d48()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 120) = context_8;
}

// File 0x055d9c, text +0x055c1c.
extern "C" void field_ro_compute_members_at_055d9c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92) = context_8;
}

// File 0x055dec, text +0x055c6c.
extern "C" void field_ro_compute_members_at_055dec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_8;
}

// File 0x055e5c, text +0x055cdc.
extern "C" uintptr_t field_ro_compute_members_at_055e5c()
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_8;
    return value_0;
}

// File 0x058394, text +0x058214.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_058394()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 460);
    uintptr_t value_1 = context_4 + 16u;
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_1, value_0, value_3, value_2};
    return result;
}

// File 0x05e5a4, text +0x05e424.
extern "C" void field_ro_compute_members_at_05e5a4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_8;
}

// File 0x067b6c, text +0x0679ec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_067b6c(uintptr_t retained_0)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 296) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 297) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x067bf8, text +0x067a78.
extern "C" uintptr_t field_ro_compute_members_at_067bf8()
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 316) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 317) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x06b2e0, text +0x06b160.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_06b2e0(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_8;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x06eccc, text +0x06eb4c.
extern "C" void field_ro_compute_members_at_06eccc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_8;
}

// File 0x06ecd8, text +0x06eb58.
extern "C" void field_ro_compute_members_at_06ecd8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_8;
}

// File 0x06ecec, text +0x06eb6c.
extern "C" void field_ro_compute_members_at_06ecec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_8;
}

// File 0x06f100, text +0x06ef80.
extern "C" void field_ro_compute_members_at_06f100()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
}

// File 0x0774a0, text +0x077320.
extern "C" void field_ro_compute_members_at_0774a0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_8);
}

// File 0x079268, text +0x0790e8.
extern "C" void field_ro_compute_members_at_079268()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_8;
}

// File 0x07ea64, text +0x07e8e4.
extern "C" void field_ro_compute_members_at_07ea64()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = context_4;
}

// File 0x080390, text +0x080210.
extern "C" void field_ro_compute_members_at_080390()
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 2) = static_cast<uint16_t>(context_8);
}

// File 0x081b30, text +0x0819b0.
extern "C" void field_ro_compute_members_at_081b30()
{
    context_8 = context_4 + 44u;
}

// File 0x089568, text +0x0893e8.
extern "C" void field_ro_compute_members_at_089568()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 332) = context_8;
}

// File 0x08957c, text +0x0893fc.
extern "C" void field_ro_compute_members_at_08957c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_8;
    context_4 = context_4 + 4u;
}

// File 0x08b5d8, text +0x08b458.
extern "C" void field_ro_compute_members_at_08b5d8()
{
    context_8 = context_4 + 268u;
}
#endif
