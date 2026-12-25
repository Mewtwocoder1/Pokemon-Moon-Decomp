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
__global_reg(2) uintptr_t context_5;

// File 0x0029c0, text +0x002840.
extern "C" void field_ro_compute_members_at_0029c0()
{
    context_5 = context_5 + 1u;
}

// File 0x002c70, text +0x002af0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_002c70(uintptr_t retained_0)
{
    uintptr_t value_0 = 116u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003080, text +0x002f00.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003080(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 52u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003454, text +0x0032d4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003454(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 4u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003500, text +0x003380.
extern "C" uintptr_t field_ro_compute_members_at_003500()
{
    return context_5 + 4u;
}

// File 0x0041bc, text +0x00403c.
extern "C" uintptr_t field_ro_compute_members_at_0041bc()
{
    return context_5 + 52u;
}

// File 0x0042c8, text +0x004148.
extern "C" uintptr_t field_ro_compute_members_at_0042c8()
{
    return context_5 + 48u;
}

// File 0x004338, text +0x0041b8.
extern "C" void field_ro_compute_members_at_004338()
{
    context_5 = context_5 + 52u;
}

// File 0x005854, text +0x0056d4.
extern "C" uintptr_t field_ro_compute_members_at_005854()
{
    return context_5 + 12u;
}

// File 0x005d44, text +0x005bc4.
extern "C" void field_ro_compute_members_at_005d44(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
}

// File 0x005fb4, text +0x005e34.
extern "C" void field_ro_compute_members_at_005fb4(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 0) = static_cast<uint8_t>(retained_0);
}

// File 0x006440, text +0x0062c0.
extern "C" void field_ro_compute_members_at_006440(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = retained_0;
}

// File 0x006908, text +0x006788.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006908(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = retained_0 + 4096u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x006c30, text +0x006ab0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006c30(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 30u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x007bf4, text +0x007a74.
extern "C" uintptr_t field_ro_compute_members_at_007bf4()
{
    return context_5 << 2u;
}

// File 0x007f10, text +0x007d90.
extern "C" uintptr_t field_ro_compute_members_at_007f10()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56);
}

// File 0x007fd4, text +0x007e54.
extern "C" uintptr_t field_ro_compute_members_at_007fd4()
{
    return context_5 + 64u;
}

// File 0x0083d4, text +0x008254.
extern "C" uintptr_t field_ro_compute_members_at_0083d4(uintptr_t retained_0)
{
    return retained_0 + context_5;
}

// File 0x0089b4, text +0x008834.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0089b4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + retained_0;
    uintptr_t value_1 = context_5 + 6144u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x009044, text +0x008ec4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_009044(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 255u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0092b4, text +0x009134.
extern "C" uintptr_t field_ro_compute_members_at_0092b4()
{
    uintptr_t value_0 = context_5 + 6144u;
    return value_0 + 788u;
}

// File 0x00959c, text +0x00941c.
extern "C" void field_ro_compute_members_at_00959c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_1 + retained_0;
}

// File 0x009cf0, text +0x009b70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_009cf0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + retained_1;
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00ac50, text +0x00aad0.
extern "C" void field_ro_compute_members_at_00ac50(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
}

// File 0x00affc, text +0x00ae7c.
extern "C" void field_ro_compute_members_at_00affc()
{
    context_5 = context_5 & 255u;
}

// File 0x00b01c, text +0x00ae9c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00b01c(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_0 + 4u;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_5);
    uintptr_t value_3 = retained_0 + 0u;
    ScalarQuad result = {retained_0, value_1, value_0, value_3};
    return result;
}

// File 0x00b4fc, text +0x00b37c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00b4fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 & 255u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00c308, text +0x00c188.
extern "C" uintptr_t field_ro_compute_members_at_00c308(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
}

// File 0x00e2e0, text +0x00e160.
extern "C" uintptr_t field_ro_compute_members_at_00e2e0(uintptr_t retained_0)
{
    context_5 = retained_0 + 8u;
    return context_5;
}

// File 0x00edf4, text +0x00ec74.
extern "C" void field_ro_compute_members_at_00edf4(uintptr_t retained_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_5), 0) = static_cast<uint16_t>(retained_0);
}

// File 0x00fa34, text +0x00f8b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00fa34(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 - 4096u;
    uintptr_t value_1 = value_0 - 904u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x00fd1c, text +0x00fb9c.
extern "C" uintptr_t field_ro_compute_members_at_00fd1c(uintptr_t retained_0)
{
    context_5 = 0u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
}

// File 0x010134, text +0x00ffb4.
extern "C" void field_ro_compute_members_at_010134(uintptr_t, uintptr_t retained_1)
{
    context_5 = retained_1 & 255u;
}

// File 0x0116f8, text +0x011578.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0116f8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
    uintptr_t value_1 = retained_1 + 4u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0138e0, text +0x013760.
extern "C" uintptr_t field_ro_compute_members_at_0138e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return value_0;
}

// File 0x0141b8, text +0x014038.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0141b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 80);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 184);
    uintptr_t value_3 = value_1 + 8u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x0149c0, text +0x014840.
extern "C" void field_ro_compute_members_at_0149c0(uintptr_t retained_0)
{
    context_5 = retained_0 + 8u;
}

// File 0x014d78, text +0x014bf8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_014d78(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0152e8, text +0x015168.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0152e8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x015758, text +0x0155d8.
extern "C" uintptr_t field_ro_compute_members_at_015758()
{
    return context_5 + 424u;
}

// File 0x015a10, text +0x015890.
extern "C" void field_ro_compute_members_at_015a10(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = retained_2 & 255u;
}

// File 0x016a00, text +0x016880.
extern "C" uintptr_t field_ro_compute_members_at_016a00()
{
    return context_5 + 452u;
}

// File 0x0178cc, text +0x01774c.
extern "C" void field_ro_compute_members_at_0178cc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 92) = context_5;
}

// File 0x017e4c, text +0x017ccc.
extern "C" uintptr_t field_ro_compute_members_at_017e4c()
{
    return context_5 & 255u;
}

// File 0x018528, text +0x0183a8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018528(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 200u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01853c, text +0x0183bc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01853c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 176) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0187fc, text +0x01867c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0187fc()
{
    uintptr_t value_0 = 3u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 184) = static_cast<uint8_t>(value_0);
    uintptr_t value_2 = 6u;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_5;
    ScalarTriple result = {value_4, value_3, value_2};
    return result;
}

// File 0x0188e4, text +0x018764.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0188e4(uintptr_t, uintptr_t retained_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 184) = static_cast<uint8_t>(retained_1);
    uintptr_t value_1 = 6u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x018c30, text +0x018ab0.
extern "C" void field_ro_compute_members_at_018c30(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248) = retained_1;
}

// File 0x0191e0, text +0x019060.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0191e0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0192e8, text +0x019168.
extern "C" void field_ro_compute_members_at_0192e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_3;
}

// File 0x019370, text +0x0191f0.
extern "C" uintptr_t field_ro_compute_members_at_019370(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 2u;
    context_5 = value_0 & 255u;
    return value_0;
}

// File 0x01b474, text +0x01b2f4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01b474(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_0;
    uintptr_t value_1 = retained_1 + 68u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x01c4c0, text +0x01c340.
extern "C" uintptr_t field_ro_compute_members_at_01c4c0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 100);
}

// File 0x01c514, text +0x01c394.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01c514(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 104) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01c5fc, text +0x01c47c.
extern "C" uintptr_t field_ro_compute_members_at_01c5fc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
}

// File 0x01d870, text +0x01d6f0.
extern "C" void field_ro_compute_members_at_01d870(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 256) = retained_0;
}

// File 0x01d89c, text +0x01d71c.
extern "C" uintptr_t field_ro_compute_members_at_01d89c()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 256) = value_0;
    return value_0;
}

// File 0x01e3bc, text +0x01e23c.
extern "C" void field_ro_compute_members_at_01e3bc(uintptr_t retained_0)
{
    context_5 = retained_0 + 128u;
}

// File 0x01e3e4, text +0x01e264.
extern "C" uintptr_t field_ro_compute_members_at_01e3e4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
}

// File 0x01e6f8, text +0x01e578.
extern "C" void field_ro_compute_members_at_01e6f8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68) = retained_0;
}

// File 0x01e7cc, text +0x01e64c.
extern "C" void field_ro_compute_members_at_01e7cc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96) = retained_0;
}

// File 0x01e804, text +0x01e684.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01e804(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 100u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01e87c, text +0x01e6fc.
extern "C" void field_ro_compute_members_at_01e87c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 116) = retained_0;
}

// File 0x01e8b4, text +0x01e734.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01e8b4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 120u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01e8e4, text +0x01e764.
extern "C" void field_ro_compute_members_at_01e8e4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72) = retained_0;
}

// File 0x01e8f0, text +0x01e770.
extern "C" void field_ro_compute_members_at_01e8f0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 88) = retained_1;
}

// File 0x01e8f8, text +0x01e778.
extern "C" uintptr_t field_ro_compute_members_at_01e8f8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 92) = retained_0;
    return context_5;
}

// File 0x01f140, text +0x01efc0.
extern "C" uintptr_t field_ro_compute_members_at_01f140(uintptr_t retained_0)
{
    context_5 = retained_0;
    return retained_0 + 4u;
}

// File 0x01f1e0, text +0x01f060.
extern "C" void field_ro_compute_members_at_01f1e0()
{
    context_5 = context_5 + 48u;
}

// File 0x01f728, text +0x01f5a8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01f728(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 - 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_0;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01fd54, text +0x01fbd4.
extern "C" void field_ro_compute_members_at_01fd54(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 108) = retained_1;
}

// File 0x020a80, text +0x020900.
extern "C" uintptr_t field_ro_compute_members_at_020a80()
{
    return context_5 + 16u;
}

// File 0x022188, text +0x022008.
extern "C" uintptr_t field_ro_compute_members_at_022188(uintptr_t retained_0)
{
    context_5 = retained_0 + 4096u;
    context_5 = context_5 + 1424u;
    return context_5;
}

// File 0x023bf8, text +0x023a78.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_023bf8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 164u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x025b14, text +0x025994.
extern "C" void field_ro_compute_members_at_025b14()
{
    context_5 = context_5 + 4u;
}

// File 0x025de0, text +0x025c60.
extern "C" uintptr_t field_ro_compute_members_at_025de0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 20u;
    context_5 = retained_1 + 32u;
    return value_0;
}

// File 0x026390, text +0x026210.
extern "C" uintptr_t field_ro_compute_members_at_026390()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
}

// File 0x02646c, text +0x0262ec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02646c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 76u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02699c, text +0x02681c.
extern "C" void field_ro_compute_members_at_02699c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 608) = context_5;
}

// File 0x029f90, text +0x029e10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_029f90(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02a160, text +0x029fe0.
extern "C" uintptr_t field_ro_compute_members_at_02a160()
{
    return context_5 + 36u;
}

// File 0x02bc3c, text +0x02babc.
extern "C" void field_ro_compute_members_at_02bc3c()
{
    context_5 = context_5 + 8u;
}

// File 0x02bd24, text +0x02bba4.
extern "C" uintptr_t field_ro_compute_members_at_02bd24(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 268) = retained_0;
    return context_5 + 272u;
}

// File 0x02d084, text +0x02cf04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02d084(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = retained_0 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02d538, text +0x02d3b8.
extern "C" void field_ro_compute_members_at_02d538(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_0;
}

// File 0x02d56c, text +0x02d3ec.
extern "C" void field_ro_compute_members_at_02d56c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = retained_0;
}

// File 0x033350, text +0x0331d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_033350(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 128u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x033358, text +0x0331d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_033358(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 112u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x033364, text +0x0331e4.
extern "C" uintptr_t field_ro_compute_members_at_033364()
{
    return context_5 + 140u;
}

// File 0x033420, text +0x0332a0.
extern "C" uintptr_t field_ro_compute_members_at_033420()
{
    return context_5 + 44u;
}

// File 0x03343c, text +0x0332bc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03343c()
{
    uintptr_t value_0 = context_5 + 88u;
    uintptr_t value_1 = context_5 + 100u;
    uintptr_t value_2 = context_5 + 76u;
    ScalarTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x033458, text +0x0332d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_033458(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 56u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x033edc, text +0x033d5c.
extern "C" void field_ro_compute_members_at_033edc(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 40) = static_cast<uint8_t>(context_5);
}

// File 0x034544, text +0x0343c4.
extern "C" uintptr_t field_ro_compute_members_at_034544(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_1;
    return retained_0 + 156u;
}

// File 0x0350cc, text +0x034f4c.
extern "C" void field_ro_compute_members_at_0350cc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = retained_0;
}

// File 0x0350d4, text +0x034f54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0350d4(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68) = retained_0;
    uintptr_t value_2 = 512u;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x035104, text +0x034f84.
extern "C" void field_ro_compute_members_at_035104(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52) = retained_0;
}

// File 0x03529c, text +0x03511c.
extern "C" void field_ro_compute_members_at_03529c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = retained_0;
}

// File 0x035300, text +0x035180.
extern "C" void field_ro_compute_members_at_035300(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = retained_0;
}

// File 0x0355bc, text +0x03543c.
extern "C" void field_ro_compute_members_at_0355bc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60) = retained_0;
}

// File 0x0355ec, text +0x03546c.
extern "C" void field_ro_compute_members_at_0355ec(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(retained_0);
}

// File 0x035fe0, text +0x035e60.
extern "C" uintptr_t field_ro_compute_members_at_035fe0()
{
    uintptr_t value_0 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 16) = static_cast<uint8_t>(value_0);
    return context_5 + 8u;
}

// File 0x036638, text +0x0364b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_036638(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 24u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x036660, text +0x0364e0.
extern "C" void field_ro_compute_members_at_036660(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = retained_0;
}

// File 0x036674, text +0x0364f4.
extern "C" void field_ro_compute_members_at_036674(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = retained_0;
}

// File 0x036790, text +0x036610.
extern "C" uintptr_t field_ro_compute_members_at_036790()
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x0369e4, text +0x036864.
extern "C" uintptr_t field_ro_compute_members_at_0369e4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
}

// File 0x037574, text +0x0373f4.
extern "C" void field_ro_compute_members_at_037574(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_5;
}

// File 0x03757c, text +0x0373fc.
extern "C" void field_ro_compute_members_at_03757c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20) = context_5;
}

// File 0x037584, text +0x037404.
extern "C" void field_ro_compute_members_at_037584(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24) = context_5;
}

// File 0x038574, text +0x0383f4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_038574(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03b300, text +0x03b180.
extern "C" void field_ro_compute_members_at_03b300(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 268) = retained_0;
}

// File 0x03b3f8, text +0x03b278.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03b3f8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 264) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03bd68, text +0x03bbe8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03bd68(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = 34816u;
    uintptr_t value_1 = 4096u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56) = retained_1;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x03bfb0, text +0x03be30.
extern "C" uintptr_t field_ro_compute_members_at_03bfb0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = retained_0;
    return retained_0 + 72u;
}

// File 0x03bfc8, text +0x03be48.
extern "C" void field_ro_compute_members_at_03bfc8()
{
    context_5 = context_5 + 68u;
}

// File 0x03e474, text +0x03e2f4.
extern "C" uintptr_t field_ro_compute_members_at_03e474()
{
    return context_5 ^ 1u;
}

// File 0x03edbc, text +0x03ec3c.
extern "C" void field_ro_compute_members_at_03edbc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 468) = retained_0;
}

// File 0x03eedc, text +0x03ed5c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03eedc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 460) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f3f4, text +0x03f274.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03f3f4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 504u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f414, text +0x03f294.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03f414(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_5 = context_5 + 512u;
    uintptr_t value_1 = 1u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x03f9bc, text +0x03f83c.
extern "C" void field_ro_compute_members_at_03f9bc()
{
    context_5 = context_5 + 24u;
}

// File 0x03fa6c, text +0x03f8ec.
extern "C" void field_ro_compute_members_at_03fa6c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = retained_1;
}

// File 0x03ff64, text +0x03fde4.
extern "C" uintptr_t field_ro_compute_members_at_03ff64()
{
    return context_5 + 8u;
}

// File 0x0404e0, text +0x040360.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0404e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_5 + 12u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x042064, text +0x041ee4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_042064(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 28u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x042af8, text +0x042978.
extern "C" void field_ro_compute_members_at_042af8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 264) = retained_0;
}

// File 0x042bf0, text +0x042a70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_042bf0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 260) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04d584, text +0x04d404.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04d584(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 40u;
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04d750, text +0x04d5d0.
extern "C" uintptr_t field_ro_compute_members_at_04d750()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68) = value_0;
    return value_0;
}

// File 0x04db4c, text +0x04d9cc.
extern "C" void field_ro_compute_members_at_04db4c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = retained_0;
}

// File 0x04dbb4, text +0x04da34.
extern "C" uintptr_t field_ro_compute_members_at_04dbb4()
{
    uintptr_t value_0 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 83) = static_cast<uint8_t>(value_0);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 82) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x04e714, text +0x04e594.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04e714(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 72u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04efa8, text +0x04ee28.
extern "C" uintptr_t field_ro_compute_members_at_04efa8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
}

// File 0x0503b0, text +0x050230.
extern "C" uintptr_t field_ro_compute_members_at_0503b0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = retained_0;
    return 1u;
}

// File 0x050d08, text +0x050b88.
extern "C" void field_ro_compute_members_at_050d08()
{
    context_5 = context_5 >> 2u;
}

// File 0x051ba8, text +0x051a28.
extern "C" void field_ro_compute_members_at_051ba8(uintptr_t retained_0)
{
    context_5 = retained_0 + 928u;
}

// File 0x051c14, text +0x051a94.
extern "C" uintptr_t field_ro_compute_members_at_051c14(uintptr_t retained_0)
{
    context_5 = retained_0 + 928u;
    return context_5;
}

// File 0x051c8c, text +0x051b0c.
extern "C" void field_ro_compute_members_at_051c8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_5 = static_cast<uintptr_t>(static_cast<int32_t>(retained_3) >> 31u);
}

// File 0x051cd0, text +0x051b50.
extern "C" void field_ro_compute_members_at_051cd0(uintptr_t retained_0)
{
    context_5 = static_cast<uintptr_t>(static_cast<int32_t>(retained_0) >> 31u);
}

// File 0x053a18, text +0x053898.
extern "C" void field_ro_compute_members_at_053a18(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_1;
}

// File 0x053af4, text +0x053974.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_053af4(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_0;
    uintptr_t value_1 = retained_0 + 96u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x054998, text +0x054818.
extern "C" uintptr_t field_ro_compute_members_at_054998()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
}

// File 0x056280, text +0x056100.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_056280(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x056394, text +0x056214.
extern "C" uintptr_t field_ro_compute_members_at_056394()
{
    context_5 = context_5 + 1u;
    return 5u;
}

// File 0x056608, text +0x056488.
extern "C" void field_ro_compute_members_at_056608(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_0;
}

// File 0x059ed0, text +0x059d50.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_059ed0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 704) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05a020, text +0x059ea0.
extern "C" void field_ro_compute_members_at_05a020(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 716) = retained_0;
}

// File 0x05c1ec, text +0x05c06c.
extern "C" void field_ro_compute_members_at_05c1ec(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36) = context_5;
}

// File 0x05c308, text +0x05c188.
extern "C" void field_ro_compute_members_at_05c308(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_5;
}

// File 0x05f354, text +0x05f1d4.
extern "C" void field_ro_compute_members_at_05f354(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = retained_1;
}

// File 0x05f898, text +0x05f718.
extern "C" uintptr_t field_ro_compute_members_at_05f898()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_0;
    return value_0;
}

// File 0x061c38, text +0x061ab8.
extern "C" void field_ro_compute_members_at_061c38(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 252) = retained_0;
}

// File 0x062480, text +0x062300.
extern "C" uintptr_t field_ro_compute_members_at_062480(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_0;
    return retained_1 + 32u;
}

// File 0x063648, text +0x0634c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_063648(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 36u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0636bc, text +0x06353c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0636bc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 48u;
    uintptr_t value_1 = context_5 + 36u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0637e4, text +0x063664.
extern "C" void field_ro_compute_members_at_0637e4(uintptr_t retained_0)
{
    context_5 = retained_0 + 4u;
}

// File 0x06445c, text +0x0642dc.
extern "C" void field_ro_compute_members_at_06445c(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 16) = static_cast<uint8_t>(retained_0);
}

// File 0x064670, text +0x0644f0.
extern "C" void field_ro_compute_members_at_064670(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 232) = context_5;
}

// File 0x0647a4, text +0x064624.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0647a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 - 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x065894, text +0x065714.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_065894(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 28u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06615c, text +0x065fdc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_06615c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = 0u;
    uintptr_t value_1 = retained_1 + 8u;
    uintptr_t value_2 = retained_1 + 12u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_2};
    return result;
}

// File 0x066190, text +0x066010.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_066190(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_5 = context_5 + 1u;
    uintptr_t value_1 = retained_3 + 12u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x066524, text +0x0663a4.
extern "C" void field_ro_compute_members_at_066524(uintptr_t, uintptr_t retained_1)
{
    context_5 = retained_1 + 1u;
}

// File 0x066c1c, text +0x066a9c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_066c1c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x067dcc, text +0x067c4c.
extern "C" void field_ro_compute_members_at_067dcc(uintptr_t retained_0)
{
    context_5 = retained_0 + 256u;
}

// File 0x0687e0, text +0x068660.
extern "C" void field_ro_compute_members_at_0687e0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0) = context_5;
}

// File 0x068880, text +0x068700.
extern "C" void field_ro_compute_members_at_068880()
{
    context_5 = context_5 + 256u;
}

// File 0x068888, text +0x068708.
extern "C" void field_ro_compute_members_at_068888()
{
    context_5 = context_5 + 63u;
}

// File 0x069440, text +0x0692c0.
extern "C" uintptr_t field_ro_compute_members_at_069440()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
}

// File 0x0698f0, text +0x069770.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0698f0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 16u;
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x06db2c, text +0x06d9ac.
extern "C" void field_ro_compute_members_at_06db2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = retained_3;
    context_5 = context_5 + 4u;
}

// File 0x06e310, text +0x06e190.
extern "C" void field_ro_compute_members_at_06e310(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = retained_2;
}

// File 0x06e7b0, text +0x06e630.
extern "C" void field_ro_compute_members_at_06e7b0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_1;
}

// File 0x0726b0, text +0x072530.
extern "C" uintptr_t field_ro_compute_members_at_0726b0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72);
}

// File 0x072d38, text +0x072bb8.
extern "C" uintptr_t field_ro_compute_members_at_072d38()
{
    return context_5 + 128u;
}

// File 0x072d94, text +0x072c14.
extern "C" uintptr_t field_ro_compute_members_at_072d94()
{
    return context_5 + 192u;
}

// File 0x075458, text +0x0752d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_075458(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = static_cast<uintptr_t>(static_cast<int32_t>(retained_1) >> 2u);
    uintptr_t value_1 = retained_1 & ~3u;
    uintptr_t value_2 = retained_0 - value_1;
    ScalarTriple result = {retained_0, value_1, value_2};
    return result;
}

// File 0x076274, text +0x0760f4.
extern "C" void field_ro_compute_members_at_076274(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4) = context_5;
}

// File 0x0774b4, text +0x077334.
extern "C" void field_ro_compute_members_at_0774b4(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_5);
}

// File 0x077cc8, text +0x077b48.
extern "C" void field_ro_compute_members_at_077cc8(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = context_5;
}

// File 0x078f38, text +0x078db8.
extern "C" void field_ro_compute_members_at_078f38(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 100) = retained_0;
}

// File 0x079294, text +0x079114.
extern "C" void field_ro_compute_members_at_079294(uintptr_t retained_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(retained_0), 28) = static_cast<uint16_t>(context_5);
}

// File 0x07c404, text +0x07c284.
extern "C" void field_ro_compute_members_at_07c404()
{
    context_5 = context_5 >> 7u;
}

// File 0x07d338, text +0x07d1b8.
extern "C" void field_ro_compute_members_at_07d338(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 189) = static_cast<uint8_t>(retained_0);
    context_5 = 0u;
}

// File 0x07d6e0, text +0x07d560.
extern "C" void field_ro_compute_members_at_07d6e0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 152) = retained_0;
}

// File 0x07d70c, text +0x07d58c.
extern "C" void field_ro_compute_members_at_07d70c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 148) = retained_0;
}

// File 0x07e69c, text +0x07e51c.
extern "C" void field_ro_compute_members_at_07e69c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72) = retained_1;
}

// File 0x07f364, text +0x07f1e4.
extern "C" uintptr_t field_ro_compute_members_at_07f364()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_0;
    return value_0;
}

// File 0x08083c, text +0x0806bc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08083c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 268u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x080ab4, text +0x080934.
extern "C" uintptr_t field_ro_compute_members_at_080ab4()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_0;
    return value_0;
}

// File 0x081164, text +0x080fe4.
extern "C" void field_ro_compute_members_at_081164(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = retained_0;
}

// File 0x081e98, text +0x081d18.
extern "C" uintptr_t field_ro_compute_members_at_081e98()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = value_0;
    return value_0;
}

// File 0x081ed4, text +0x081d54.
extern "C" uintptr_t field_ro_compute_members_at_081ed4()
{
    return context_5 + 28u;
}

// File 0x081edc, text +0x081d5c.
extern "C" uintptr_t field_ro_compute_members_at_081edc()
{
    uintptr_t value_0 = context_5 + 12u;
    context_5 = context_5 + 44u;
    return value_0;
}

// File 0x085a78, text +0x0858f8.
extern "C" void field_ro_compute_members_at_085a78(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_5 = retained_3 + retained_0;
}

// File 0x086260, text +0x0860e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_086260(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x087030, text +0x086eb0.
extern "C" uintptr_t field_ro_compute_members_at_087030(uintptr_t retained_0)
{
    context_5 = context_5 + 8u;
    return retained_0 + 260u;
}

// File 0x087e98, text +0x087d18.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_087e98(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_1;
    uintptr_t value_1 = retained_1 + 72u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x089498, text +0x089318.
extern "C" void field_ro_compute_members_at_089498(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 60) = static_cast<uint8_t>(retained_0);
}

// File 0x089aa0, text +0x089920.
extern "C" void field_ro_compute_members_at_089aa0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48) = retained_1;
}

// File 0x089aa8, text +0x089928.
extern "C" void field_ro_compute_members_at_089aa8(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52) = retained_1;
}

// File 0x089ab0, text +0x089930.
extern "C" void field_ro_compute_members_at_089ab0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56) = retained_0;
}

// File 0x08aa6c, text +0x08a8ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08aa6c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5 + 248u;
    uintptr_t value_1 = 31u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x08af58, text +0x08add8.
extern "C" void field_ro_compute_members_at_08af58(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48) = retained_0;
}

// File 0x08c1b0, text +0x08c030.
extern "C" void field_ro_compute_members_at_08c1b0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = retained_1;
}

// File 0x08c1b8, text +0x08c038.
extern "C" void field_ro_compute_members_at_08c1b8(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = retained_1;
}

// File 0x08eb38, text +0x08e9b8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08eb38(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_0 - 8u;
    uintptr_t value_1 = retained_1 + 68u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x08ebac, text +0x08ea2c.
extern "C" void field_ro_compute_members_at_08ebac(uintptr_t retained_0)
{
    context_5 = retained_0 - 8u;
}

// File 0x08ec74, text +0x08eaf4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08ec74(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = 0u;
    uintptr_t value_1 = retained_1 + 20u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}
#endif
