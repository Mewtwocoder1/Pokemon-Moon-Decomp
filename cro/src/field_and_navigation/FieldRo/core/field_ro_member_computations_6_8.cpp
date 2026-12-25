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
__global_reg(3) uintptr_t context_6;
__global_reg(5) uintptr_t context_8;

// File 0x0045ac, text +0x00442c.
extern "C" uintptr_t field_ro_compute_members_at_0045ac()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 28);
    context_6 = 0u;
    return value_0;
}

// File 0x004858, text +0x0046d8.
extern "C" uintptr_t field_ro_compute_members_at_004858()
{
    context_6 = context_6 + 1u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 28);
}

// File 0x00b030, text +0x00aeb0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00b030(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 16u;
    field<volatile uint16_t>(reinterpret_cast<void *>(retained_0), 12) = static_cast<uint16_t>(context_6);
    field<volatile uint16_t>(reinterpret_cast<void *>(retained_0), 14) = static_cast<uint16_t>(context_8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00b350, text +0x00b1d0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00b350(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 24);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    ScalarTriple result = {value_4, retained_1, value_1};
    return result;
}

// File 0x00dd34, text +0x00dbb4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00dd34(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011bd0, text +0x011a50.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011bd0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_8;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018bd4, text +0x018a54.
extern "C" uintptr_t field_ro_compute_members_at_018bd4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = context_6;
    return value_0;
}

// File 0x018cf8, text +0x018b78.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_018cf8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_1 = context_8;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x01b250, text +0x01b0d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01b250(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = value_1 - 1u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x01cd9c, text +0x01cc1c.
extern "C" uintptr_t field_ro_compute_members_at_01cd9c()
{
    uintptr_t value_0 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = context_8;
    return value_0;
}

// File 0x01ce44, text +0x01ccc4.
extern "C" void field_ro_compute_members_at_01ce44()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
}

// File 0x01d3ac, text +0x01d22c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d3ac(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    context_8 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 20) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24) = context_8;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d3c0, text +0x01d240.
extern "C" void field_ro_compute_members_at_01d3c0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28) = context_8;
}

// File 0x01d3cc, text +0x01d24c.
extern "C" void field_ro_compute_members_at_01d3cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16) = context_8;
}

// File 0x01d48c, text +0x01d30c.
extern "C" void field_ro_compute_members_at_01d48c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40) = context_8;
}

// File 0x020338, text +0x0201b8.
extern "C" void field_ro_compute_members_at_020338()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 28) = static_cast<uint8_t>(context_8);
}

// File 0x020494, text +0x020314.
extern "C" void field_ro_compute_members_at_020494()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 29) = static_cast<uint8_t>(context_8);
}

// File 0x02893c, text +0x0287bc.
extern "C" uintptr_t field_ro_compute_members_at_02893c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1168) = context_6;
    return static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_8), 50));
}

// File 0x02970c, text +0x02958c.
extern "C" void field_ro_compute_members_at_02970c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184) = context_8;
}

// File 0x029754, text +0x0295d4.
extern "C" void field_ro_compute_members_at_029754()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 312) = context_8;
}

// File 0x029794, text +0x029614.
extern "C" void field_ro_compute_members_at_029794()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 408) = context_8;
}

// File 0x0297dc, text +0x02965c.
extern "C" void field_ro_compute_members_at_0297dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 540) = context_8;
}

// File 0x029824, text +0x0296a4.
extern "C" void field_ro_compute_members_at_029824()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 700) = context_8;
}

// File 0x02986c, text +0x0296ec.
extern "C" void field_ro_compute_members_at_02986c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 604) = context_8;
}

// File 0x0298b4, text +0x029734.
extern "C" void field_ro_compute_members_at_0298b4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 800) = context_8;
}

// File 0x0298f4, text +0x029774.
extern "C" void field_ro_compute_members_at_0298f4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 864) = context_8;
}

// File 0x02996c, text +0x0297ec.
extern "C" void field_ro_compute_members_at_02996c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 932) = context_8;
}

// File 0x029970, text +0x0297f0.
extern "C" void field_ro_compute_members_at_029970()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 996) = context_8;
}

// File 0x029af0, text +0x029970.
extern "C" void field_ro_compute_members_at_029af0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1192) = context_8;
}

// File 0x029b0c, text +0x02998c.
extern "C" void field_ro_compute_members_at_029b0c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1312) = context_8;
}

// File 0x029b54, text +0x0299d4.
extern "C" void field_ro_compute_members_at_029b54()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1232) = context_8;
}

// File 0x029b58, text +0x0299d8.
extern "C" void field_ro_compute_members_at_029b58()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1272) = context_8;
}

// File 0x036740, text +0x0365c0.
extern "C" uintptr_t field_ro_compute_members_at_036740(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    return value_1 - 1u;
}

// File 0x0502c8, text +0x050148.
extern "C" void field_ro_compute_members_at_0502c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = retained_1 - retained_2;
    context_8 = retained_0;
}

// File 0x053d60, text +0x053be0.
extern "C" uintptr_t field_ro_compute_members_at_053d60(uintptr_t retained_0)
{
    context_8 = retained_0 + 4096u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    context_8 = context_8 + 1424u;
    return value_1;
}

// File 0x05536c, text +0x0551ec.
extern "C" uintptr_t field_ro_compute_members_at_05536c(uintptr_t retained_0)
{
    context_8 = context_8 + 1u;
    return retained_0 + context_6;
}

// File 0x0556d0, text +0x055550.
extern "C" void field_ro_compute_members_at_0556d0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = context_8;
}

// File 0x0560c0, text +0x055f40.
extern "C" void field_ro_compute_members_at_0560c0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = context_8;
}

// File 0x064cc4, text +0x064b44.
extern "C" void field_ro_compute_members_at_064cc4()
{
    context_6 = context_8 + 4u;
}

// File 0x0733b8, text +0x073238.
extern "C" void field_ro_compute_members_at_0733b8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 4) = static_cast<uint8_t>(context_8);
}

// File 0x076c30, text +0x076ab0.
extern "C" void field_ro_compute_members_at_076c30()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = context_6;
}

// File 0x0775a4, text +0x077424.
extern "C" void field_ro_compute_members_at_0775a4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36) = context_8;
}

// File 0x082808, text +0x082688.
extern "C" void field_ro_compute_members_at_082808()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_8;
}

// File 0x0834a0, text +0x083320.
extern "C" uintptr_t field_ro_compute_members_at_0834a0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = retained_0;
    uintptr_t value_1 = ~0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32) = value_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24) = context_8;
    return value_1;
}

// File 0x08d89c, text +0x08d71c.
extern "C" void field_ro_compute_members_at_08d89c()
{
    context_8 = context_6 + 1u;
}
#endif
