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

// File 0x0032c8, text +0x003148.
extern "C" void field_ro_compute_members_at_0032c8()
{
    context_6 = context_6 + 1u;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_003368(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 116);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003448, text +0x0032c8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003448(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_6 + 48u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0034f4, text +0x003374.
extern "C" uintptr_t field_ro_compute_members_at_0034f4()
{
    return context_6 + 52u;
}

// File 0x004358, text +0x0041d8.
extern "C" uintptr_t field_ro_compute_members_at_004358()
{
    return context_6 + 4u;
}

// File 0x0066a0, text +0x006520.
extern "C" void field_ro_compute_members_at_0066a0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 84) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 85) = static_cast<uint8_t>(context_6);
}

// File 0x0066ac, text +0x00652c.
extern "C" uintptr_t field_ro_compute_members_at_0066ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 92) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 112) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 96) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 116) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 100) = retained_2;
    uintptr_t value_5 = retained_1 + 72u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 120) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 104) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_5), 36) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_5), 52) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_5), 56) = context_6;
    return value_5;
}

// File 0x0066dc, text +0x00655c.
extern "C" void field_ro_compute_members_at_0066dc(uintptr_t, uintptr_t retained_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 156) = static_cast<uint8_t>(context_6);
}

// File 0x006de4, text +0x006c64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006de4(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x007048, text +0x006ec8.
extern "C" uintptr_t field_ro_compute_members_at_007048()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32);
}

// File 0x00782c, text +0x0076ac.
extern "C" uintptr_t field_ro_compute_members_at_00782c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
}

// File 0x007d30, text +0x007bb0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_007d30(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = context_6 + 4u;
    uintptr_t value_1 = retained_3;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x007ddc, text +0x007c5c.
extern "C" void field_ro_compute_members_at_007ddc(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
}

// File 0x00841c, text +0x00829c.
extern "C" uintptr_t field_ro_compute_members_at_00841c()
{
    uintptr_t value_0 = context_6 + 6144u;
    return value_0 + 788u;
}

// File 0x0091dc, text +0x00905c.
extern "C" void field_ro_compute_members_at_0091dc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_6;
}

// File 0x0091e8, text +0x009068.
extern "C" void field_ro_compute_members_at_0091e8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_6;
}

// File 0x009350, text +0x0091d0.
extern "C" void field_ro_compute_members_at_009350(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
}

// File 0x0093a0, text +0x009220.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0093a0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 255u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_6;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0094d4, text +0x009354.
extern "C" uintptr_t field_ro_compute_members_at_0094d4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 96);
}

// File 0x009510, text +0x009390.
extern "C" uintptr_t field_ro_compute_members_at_009510(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    return value_0 + retained_1;
}

// File 0x0095f4, text +0x009474.
extern "C" uintptr_t field_ro_compute_members_at_0095f4()
{
    uintptr_t value_0 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 132) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x0097c0, text +0x009640.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0097c0(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 285));
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a608, text +0x00a488.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00a608(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    ScalarTriple result = {value_3, retained_1, value_1};
    return result;
}

// File 0x00add4, text +0x00ac54.
extern "C" void field_ro_compute_members_at_00add4(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 204);
}

// File 0x00b4d4, text +0x00b354.
extern "C" void field_ro_compute_members_at_00b4d4(uintptr_t retained_0)
{
    context_6 = retained_0 + 2048u;
}

// File 0x00b4dc, text +0x00b35c.
extern "C" void field_ro_compute_members_at_00b4dc()
{
    context_6 = context_6 + 888u;
}

// File 0x00b674, text +0x00b4f4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00b674(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 & 255u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x00b758, text +0x00b5d8.
extern "C" uintptr_t field_ro_compute_members_at_00b758()
{
    return static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_6), 0));
}

// File 0x00b8fc, text +0x00b77c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00b8fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 148);
    ScalarTriple result = {value_3, retained_1, value_0};
    return result;
}

// File 0x00b95c, text +0x00b7dc.
extern "C" void field_ro_compute_members_at_00b95c(uintptr_t, uintptr_t retained_1)
{
    context_6 = retained_1 + 4u;
}

// File 0x00c084, text +0x00bf04.
extern "C" uintptr_t field_ro_compute_members_at_00c084(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = 11u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 192);
    return value_0;
}

// File 0x00c18c, text +0x00c00c.
extern "C" void field_ro_compute_members_at_00c18c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_6;
}

// File 0x00c35c, text +0x00c1dc.
extern "C" uintptr_t field_ro_compute_members_at_00c35c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 12);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 248);
    return context_6;
}

// File 0x00c370, text +0x00c1f0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00c370(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00c658, text +0x00c4d8.
extern "C" uintptr_t field_ro_compute_members_at_00c658(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
}

// File 0x00cce8, text +0x00cb68.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00cce8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 305) = static_cast<uint8_t>(context_6);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00cd14, text +0x00cb94.
extern "C" void field_ro_compute_members_at_00cd14(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 305) = static_cast<uint8_t>(context_6);
}

// File 0x00d104, text +0x00cf84.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00d104(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00e134, text +0x00dfb4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e134(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00e26c, text +0x00e0ec.
extern "C" uintptr_t field_ro_compute_members_at_00e26c(uintptr_t retained_0)
{
    context_6 = retained_0 + 4096u;
    context_6 = context_6 + 1424u;
    return context_6;
}

// File 0x00e5ec, text +0x00e46c.
extern "C" void field_ro_compute_members_at_00e5ec(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
}

// File 0x00e63c, text +0x00e4bc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00e63c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 84);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00e6d0, text +0x00e550.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e6d0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00eb34, text +0x00e9b4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00eb34(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_6 + 1u;
    context_6 = value_0 & 255u;
    uintptr_t value_2 = retained_1 + 1u;
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x00edc8, text +0x00ec48.
extern "C" void field_ro_compute_members_at_00edc8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24) = retained_0;
}

// File 0x00f3d0, text +0x00f250.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00f3d0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 72);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f3ec, text +0x00f26c.
extern "C" uintptr_t field_ro_compute_members_at_00f3ec()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 72) = value_0;
    return value_0;
}

// File 0x00f3f4, text +0x00f274.
extern "C" uintptr_t field_ro_compute_members_at_00f3f4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 48);
}

// File 0x00f3fc, text +0x00f27c.
extern "C" uintptr_t field_ro_compute_members_at_00f3fc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56);
}

// File 0x00f958, text +0x00f7d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00f958(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = retained_2 & 255u;
    uintptr_t value_1 = retained_1 + 12u;
    uintptr_t value_2 = retained_1 + 24u;
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x0103cc, text +0x01024c.
extern "C" void field_ro_compute_members_at_0103cc(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = retained_1;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_6), 0) = static_cast<uint16_t>(retained_1);
}

// File 0x0107e0, text +0x010660.
extern "C" void field_ro_compute_members_at_0107e0(uintptr_t retained_0)
{
    context_6 = retained_0 << 8u;
}

// File 0x01081c, text +0x01069c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01081c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_3 | context_6;
    uintptr_t value_2 = 5u;
    ScalarQuad result = {retained_0, value_2, value_0, value_1};
    return result;
}

// File 0x010bb8, text +0x010a38.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_010bb8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 4u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 148);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0110d0, text +0x010f50.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0110d0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 592);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 596);
    uintptr_t value_2 = ~0u;
    ScalarQuad result = {retained_0, value_0, value_1, value_2};
    return result;
}

// File 0x0112cc, text +0x01114c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0112cc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = value_0;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x011560, text +0x0113e0.
extern "C" void field_ro_compute_members_at_011560(uintptr_t, uintptr_t retained_1)
{
    context_6 = retained_1 + 8u;
}

// File 0x011b54, text +0x0119d4.
extern "C" void field_ro_compute_members_at_011b54(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
}

// File 0x011bf8, text +0x011a78.
extern "C" uintptr_t field_ro_compute_members_at_011bf8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
}

// File 0x011fd4, text +0x011e54.
extern "C" uintptr_t field_ro_compute_members_at_011fd4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 204);
    return value_0;
}

// File 0x01291c, text +0x01279c.
extern "C" void field_ro_compute_members_at_01291c(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 84);
}

// File 0x013440, text +0x0132c0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_013440()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0134f8, text +0x013378.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0134f8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_6;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x013a34, text +0x0138b4.
extern "C" uintptr_t field_ro_compute_members_at_013a34(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 144);
}

// File 0x0141cc, text +0x01404c.
extern "C" void field_ro_compute_members_at_0141cc(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 76);
}

// File 0x01442c, text +0x0142ac.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01442c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = retained_2 & 255u;
    uintptr_t value_1 = retained_1 + 12u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x0145f0, text +0x014470.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0145f0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    uintptr_t value_3 = context_6;
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x0146e4, text +0x014564.
extern "C" void field_ro_compute_members_at_0146e4(uintptr_t retained_0)
{
    context_6 = retained_0 + 300u;
}

// File 0x014a5c, text +0x0148dc.
extern "C" uintptr_t field_ro_compute_members_at_014a5c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
}

// File 0x015edc, text +0x015d5c.
extern "C" void field_ro_compute_members_at_015edc(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
}

// File 0x016290, text +0x016110.
extern "C" uintptr_t field_ro_compute_members_at_016290()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 1452));
}

// File 0x0169a8, text +0x016828.
extern "C" void field_ro_compute_members_at_0169a8(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x0178a8, text +0x017728.
extern "C" void field_ro_compute_members_at_0178a8()
{
    context_6 = context_6 + 88u;
}

// File 0x017c94, text +0x017b14.
extern "C" void field_ro_compute_members_at_017c94(uintptr_t retained_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_6), 172) = static_cast<uint16_t>(retained_0);
}

// File 0x017c9c, text +0x017b1c.
extern "C" void field_ro_compute_members_at_017c9c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 180) = retained_0;
}

// File 0x017ca4, text +0x017b24.
extern "C" void field_ro_compute_members_at_017ca4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 164) = retained_0;
}

// File 0x017cac, text +0x017b2c.
extern "C" uintptr_t field_ro_compute_members_at_017cac(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = context_6 + 212u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 188) = retained_3;
    return value_0;
}

// File 0x017cb8, text +0x017b38.
extern "C" void field_ro_compute_members_at_017cb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 192) = retained_3;
}

// File 0x017cc0, text +0x017b40.
extern "C" void field_ro_compute_members_at_017cc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 196) = retained_3;
}

// File 0x017cc8, text +0x017b48.
extern "C" void field_ro_compute_members_at_017cc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 200) = retained_3;
}

// File 0x017cd0, text +0x017b50.
extern "C" void field_ro_compute_members_at_017cd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 204) = retained_3;
}

// File 0x017cd8, text +0x017b58.
extern "C" void field_ro_compute_members_at_017cd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 208) = retained_3;
}

// File 0x017d74, text +0x017bf4.
extern "C" void field_ro_compute_members_at_017d74(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236) = retained_0;
}

// File 0x017da0, text +0x017c20.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_017da0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 240u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x017db0, text +0x017c30.
extern "C" uintptr_t field_ro_compute_members_at_017db0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = value_0;
    return value_0;
}

// File 0x017dd8, text +0x017c58.
extern "C" uintptr_t field_ro_compute_members_at_017dd8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 168) = retained_0;
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 356));
}

// File 0x017ef0, text +0x017d70.
extern "C" uintptr_t field_ro_compute_members_at_017ef0()
{
    return static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_6), 172));
}

// File 0x017fc0, text +0x017e40.
extern "C" uintptr_t field_ro_compute_members_at_017fc0()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 184));
}

// File 0x0180d4, text +0x017f54.
extern "C" void field_ro_compute_members_at_0180d4(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 152) = static_cast<uint8_t>(retained_0);
}

// File 0x018190, text +0x018010.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018190(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018b28, text +0x0189a8.
extern "C" uintptr_t field_ro_compute_members_at_018b28()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 140);
}

// File 0x018f2c, text +0x018dac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018f2c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44) = context_6;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0198dc, text +0x01975c.
extern "C" void field_ro_compute_members_at_0198dc(uintptr_t retained_0)
{
    context_6 = retained_0 & 255u;
}

// File 0x019a6c, text +0x0198ec.
extern "C" void field_ro_compute_members_at_019a6c(uintptr_t, uintptr_t retained_1)
{
    context_6 = retained_1 & 255u;
}

// File 0x01a9ec, text +0x01a86c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01a9ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 140);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bc4c, text +0x01bacc.
extern "C" uintptr_t field_ro_compute_members_at_01bc4c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 168);
    context_6 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(value_0), 50));
    return value_0;
}

// File 0x01c278, text +0x01c0f8.
extern "C" void field_ro_compute_members_at_01c278(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = retained_0;
}

// File 0x01ccc8, text +0x01cb48.
extern "C" uintptr_t field_ro_compute_members_at_01ccc8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
}

// File 0x01cde4, text +0x01cc64.
extern "C" uintptr_t field_ro_compute_members_at_01cde4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
}

// File 0x01d404, text +0x01d284.
extern "C" uintptr_t field_ro_compute_members_at_01d404()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
}

// File 0x01dc10, text +0x01da90.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01dc10(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 2000u;
    uintptr_t value_1 = 7u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x01e218, text +0x01e098.
extern "C" uintptr_t field_ro_compute_members_at_01e218()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 232);
}

// File 0x01e428, text +0x01e2a8.
extern "C" void field_ro_compute_members_at_01e428(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 144) = retained_0;
}

// File 0x01f64c, text +0x01f4cc.
extern "C" void field_ro_compute_members_at_01f64c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = retained_0;
}

// File 0x01f9a0, text +0x01f820.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01f9a0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28);
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x01fc10, text +0x01fa90.
extern "C" void field_ro_compute_members_at_01fc10(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 236);
}

// File 0x01fdf0, text +0x01fc70.
extern "C" uintptr_t field_ro_compute_members_at_01fdf0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
}

// File 0x02019c, text +0x02001c.
extern "C" void field_ro_compute_members_at_02019c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12) = retained_1;
}

// File 0x0202f4, text +0x020174.
extern "C" uintptr_t field_ro_compute_members_at_0202f4(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 28));
}

// File 0x020344, text +0x0201c4.
extern "C" uintptr_t field_ro_compute_members_at_020344()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 28));
}

// File 0x02035c, text +0x0201dc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02035c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020530, text +0x0203b0.
extern "C" uintptr_t field_ro_compute_members_at_020530(uintptr_t retained_0)
{
    return retained_0 + context_6;
}

// File 0x020890, text +0x020710.
extern "C" void field_ro_compute_members_at_020890(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12) = retained_3;
}

// File 0x021d28, text +0x021ba8.
extern "C" void field_ro_compute_members_at_021d28(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 408);
}

// File 0x022078, text +0x021ef8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_022078(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & 64u;
    uintptr_t value_1 = retained_0 & 4u;
    uintptr_t value_2 = value_0 >> 6u;
    uintptr_t value_3 = value_1 >> 2u;
    uintptr_t value_4 = context_6;
    ScalarQuad result = {value_1, value_4, value_3, value_2};
    return result;
}

// File 0x023c04, text +0x023a84.
extern "C" void field_ro_compute_members_at_023c04()
{
    context_6 = context_6 + 4u;
}

// File 0x023c10, text +0x023a90.
extern "C" uintptr_t field_ro_compute_members_at_023c10()
{
    return context_6 + 56u;
}

// File 0x025678, text +0x0254f8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_025678(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = retained_0 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x025724, text +0x0255a4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_025724(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = retained_0 + 52u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x025c9c, text +0x025b1c.
extern "C" uintptr_t field_ro_compute_members_at_025c9c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
}

// File 0x026060, text +0x025ee0.
extern "C" uintptr_t field_ro_compute_members_at_026060()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    return value_0 + 4u;
}

// File 0x026e44, text +0x026cc4.
extern "C" uintptr_t field_ro_compute_members_at_026e44(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + context_6;
    context_6 = context_6 + 1u;
    return value_0;
}

// File 0x0296dc, text +0x02955c.
extern "C" uintptr_t field_ro_compute_members_at_0296dc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184);
}

// File 0x029724, text +0x0295a4.
extern "C" uintptr_t field_ro_compute_members_at_029724()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 312);
}

// File 0x02976c, text +0x0295ec.
extern "C" uintptr_t field_ro_compute_members_at_02976c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 408);
}

// File 0x0297ac, text +0x02962c.
extern "C" uintptr_t field_ro_compute_members_at_0297ac()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 540);
}

// File 0x0297f4, text +0x029674.
extern "C" uintptr_t field_ro_compute_members_at_0297f4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 700);
}

// File 0x02983c, text +0x0296bc.
extern "C" uintptr_t field_ro_compute_members_at_02983c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 604);
}

// File 0x029884, text +0x029704.
extern "C" uintptr_t field_ro_compute_members_at_029884()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 800);
}

// File 0x0298cc, text +0x02974c.
extern "C" uintptr_t field_ro_compute_members_at_0298cc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 864);
}

// File 0x02990c, text +0x02978c.
extern "C" uintptr_t field_ro_compute_members_at_02990c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 932);
}

// File 0x0299a8, text +0x029828.
extern "C" uintptr_t field_ro_compute_members_at_0299a8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
}

// File 0x029af4, text +0x029974.
extern "C" uintptr_t field_ro_compute_members_at_029af4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1312);
}

// File 0x02bb9c, text +0x02ba1c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bb9c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 16u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02bbc4, text +0x02ba44.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bbc4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 32u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02bbf4, text +0x02ba74.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_02bbf4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x02bc5c, text +0x02badc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bc5c(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 268) = retained_1;
    uintptr_t value_1 = context_6 + 272u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x02bc70, text +0x02baf0.
extern "C" void field_ro_compute_members_at_02bc70(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20) = retained_0;
}

// File 0x02bd3c, text +0x02bbbc.
extern "C" uintptr_t field_ro_compute_members_at_02bd3c()
{
    return context_6 + 268u;
}

// File 0x02c2b4, text +0x02c134.
extern "C" void field_ro_compute_members_at_02c2b4(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1192);
}

// File 0x02d070, text +0x02cef0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02d070(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = 0u;
    uintptr_t value_1 = 16u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 132) = context_6;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x02f270, text +0x02f0f0.
extern "C" uintptr_t field_ro_compute_members_at_02f270()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
}

// File 0x032f80, text +0x032e00.
extern "C" void field_ro_compute_members_at_032f80(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 32);
}

// File 0x033b94, text +0x033a14.
extern "C" void field_ro_compute_members_at_033b94(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28) = context_6;
}

// File 0x0353a0, text +0x035220.
extern "C" void field_ro_compute_members_at_0353a0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_6;
}

// File 0x0353a8, text +0x035228.
extern "C" void field_ro_compute_members_at_0353a8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 120) = context_6;
}

// File 0x0379d0, text +0x037850.
extern "C" void field_ro_compute_members_at_0379d0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = retained_0;
}

// File 0x037eb8, text +0x037d38.
extern "C" uintptr_t field_ro_compute_members_at_037eb8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 180);
}

// File 0x037f14, text +0x037d94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037f14(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 132);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x037f94, text +0x037e14.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037f94(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 908);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 136);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x038074, text +0x037ef4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_038074(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 908);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 132);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x038100, text +0x037f80.
extern "C" void field_ro_compute_members_at_038100(uintptr_t retained_0)
{
    context_6 = retained_0 + 72u;
}

// File 0x03961c, text +0x03949c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03961c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 32));
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0398d0, text +0x039750.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0398d0(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 20));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0399d4, text +0x039854.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0399d4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 32));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x039a30, text +0x0398b0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_039a30(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_6 + 36u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x039a58, text +0x0398d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_039a58(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 44));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03abe0, text +0x03aa60.
extern "C" uintptr_t field_ro_compute_members_at_03abe0()
{
    return context_6 + 40u;
}

// File 0x03abf0, text +0x03aa70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03abf0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 692);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03ac08, text +0x03aa88.
extern "C" uintptr_t field_ro_compute_members_at_03ac08()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 692);
}

// File 0x03ac24, text +0x03aaa4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03ac24(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 704);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03ac3c, text +0x03aabc.
extern "C" uintptr_t field_ro_compute_members_at_03ac3c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 704);
}

// File 0x03ae00, text +0x03ac80.
extern "C" uintptr_t field_ro_compute_members_at_03ae00()
{
    return context_6 + 8u;
}

// File 0x03bdfc, text +0x03bc7c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03bdfc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03e6d0, text +0x03e550.
extern "C" uintptr_t field_ro_compute_members_at_03e6d0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1128);
}

// File 0x03f468, text +0x03f2e8.
extern "C" uintptr_t field_ro_compute_members_at_03f468()
{
    return context_6 + 16u;
}

// File 0x03f478, text +0x03f2f8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03f478(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 452);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f490, text +0x03f310.
extern "C" uintptr_t field_ro_compute_members_at_03f490()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 452);
}

// File 0x03f4ac, text +0x03f32c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03f4ac(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 460);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f4c4, text +0x03f344.
extern "C" uintptr_t field_ro_compute_members_at_03f4c4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 460);
}

// File 0x03f98c, text +0x03f80c.
extern "C" void field_ro_compute_members_at_03f98c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
}

// File 0x040830, text +0x0406b0.
extern "C" uintptr_t field_ro_compute_members_at_040830()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
}

// File 0x0426d8, text +0x042558.
extern "C" uintptr_t field_ro_compute_members_at_0426d8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = retained_1 + 1u;
    return retained_2 + 1u;
}

// File 0x045680, text +0x045500.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_045680(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 252) = context_6;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04586c, text +0x0456ec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04586c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x045878, text +0x0456f8.
extern "C" uintptr_t field_ro_compute_members_at_045878()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252);
}

// File 0x04d084, text +0x04cf04.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04d084(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 908);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x04d158, text +0x04cfd8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04d158(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 912);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x04d230, text +0x04d0b0.
extern "C" uintptr_t field_ro_compute_members_at_04d230(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 56);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 220);
    return value_0;
}

// File 0x04e808, text +0x04e688.
extern "C" void field_ro_compute_members_at_04e808(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 0) = static_cast<uint8_t>(retained_0);
}

// File 0x04e8ac, text +0x04e72c.
extern "C" void field_ro_compute_members_at_04e8ac(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 81) = static_cast<uint8_t>(retained_0);
}

// File 0x04e8d8, text +0x04e758.
extern "C" uintptr_t field_ro_compute_members_at_04e8d8()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 81));
}

// File 0x04e948, text +0x04e7c8.
extern "C" uintptr_t field_ro_compute_members_at_04e948()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 1));
}

// File 0x04eb4c, text +0x04e9cc.
extern "C" uintptr_t field_ro_compute_members_at_04eb4c()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 0));
}

// File 0x04ed04, text +0x04eb84.
extern "C" void field_ro_compute_members_at_04ed04(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 80) = static_cast<uint8_t>(retained_0);
}

// File 0x04efd8, text +0x04ee58.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04efd8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 7168u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04f014, text +0x04ee94.
extern "C" void field_ro_compute_members_at_04f014(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24) = retained_1;
}

// File 0x04f01c, text +0x04ee9c.
extern "C" void field_ro_compute_members_at_04f01c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16) = retained_1;
}

// File 0x04f630, text +0x04f4b0.
extern "C" uintptr_t field_ro_compute_members_at_04f630()
{
    return context_6 + 12288u;
}

// File 0x04fb10, text +0x04f990.
extern "C" void field_ro_compute_members_at_04fb10(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 248);
}

// File 0x04fc10, text +0x04fa90.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_04fc10(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x051e08, text +0x051c88.
extern "C" void field_ro_compute_members_at_051e08(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 608) = retained_0;
}

// File 0x052200, text +0x052080.
extern "C" void field_ro_compute_members_at_052200(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1168);
}

// File 0x05230c, text +0x05218c.
extern "C" void field_ro_compute_members_at_05230c(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1152);
}

// File 0x052734, text +0x0525b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_052734(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 176);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x052b1c, text +0x05299c.
extern "C" void field_ro_compute_members_at_052b1c(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 864);
}

// File 0x052c68, text +0x052ae8.
extern "C" void field_ro_compute_members_at_052c68(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 800) = context_6;
}

// File 0x052e48, text +0x052cc8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_052e48(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 796);
    uintptr_t value_1 = retained_0 + value_0;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x053dbc, text +0x053c3c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_053dbc(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x053e0c, text +0x053c8c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_053e0c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = retained_0;
    uintptr_t value_1 = retained_0 + 96u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x054eec, text +0x054d6c.
extern "C" void field_ro_compute_members_at_054eec(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 56) = context_6;
}

// File 0x0550f8, text +0x054f78.
extern "C" void field_ro_compute_members_at_0550f8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_6;
}

// File 0x055b24, text +0x0559a4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_055b24()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = value_0 - 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = value_1;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x055f84, text +0x055e04.
extern "C" void field_ro_compute_members_at_055f84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16) = context_6;
}

// File 0x05611c, text +0x055f9c.
extern "C" uintptr_t field_ro_compute_members_at_05611c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 64);
}

// File 0x05636c, text +0x0561ec.
extern "C" uintptr_t field_ro_compute_members_at_05636c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 72);
}

// File 0x057510, text +0x057390.
extern "C" uintptr_t field_ro_compute_members_at_057510(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 256) = retained_0;
    return context_6;
}

// File 0x059790, text +0x059610.
extern "C" uintptr_t field_ro_compute_members_at_059790()
{
    return context_6 + 44u;
}

// File 0x05a240, text +0x05a0c0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05a240(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 80));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 88);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x05b9bc, text +0x05b83c.
extern "C" uintptr_t field_ro_compute_members_at_05b9bc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 60);
}

// File 0x05be54, text +0x05bcd4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05be54(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 68);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05be84, text +0x05bd04.
extern "C" uintptr_t field_ro_compute_members_at_05be84()
{
    uintptr_t value_0 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 20) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x05c39c, text +0x05c21c.
extern "C" uintptr_t field_ro_compute_members_at_05c39c()
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = value_0;
    return value_0;
}

// File 0x05ccec, text +0x05cb6c.
extern "C" void field_ro_compute_members_at_05ccec(uintptr_t retained_0)
{
    context_6 = retained_0 + 16u;
}

// File 0x05cd0c, text +0x05cb8c.
extern "C" void field_ro_compute_members_at_05cd0c(uintptr_t retained_0)
{
    context_6 = retained_0 + 24u;
}

// File 0x05ce6c, text +0x05ccec.
extern "C" void field_ro_compute_members_at_05ce6c(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
}

// File 0x05d40c, text +0x05d28c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05d40c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 1u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05e6fc, text +0x05e57c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e6fc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x05e70c, text +0x05e58c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e70c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    uintptr_t value_1 = retained_0 + 452u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05e80c, text +0x05e68c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e80c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x05eb2c, text +0x05e9ac.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05eb2c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = ~0u;
    context_6 = retained_0 + 36u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x05ff0c, text +0x05fd8c.
extern "C" uintptr_t field_ro_compute_members_at_05ff0c()
{
    return context_6 - 30u;
}

// File 0x05ff6c, text +0x05fdec.
extern "C" uintptr_t field_ro_compute_members_at_05ff6c()
{
    return context_6 - 67u;
}

// File 0x060d80, text +0x060c00.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_060d80(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 404u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x060d9c, text +0x060c1c.
extern "C" void field_ro_compute_members_at_060d9c()
{
    context_6 = context_6 + 792u;
}

// File 0x0614a0, text +0x061320.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0614a0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_1 = retained_0 << 2u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x061910, text +0x061790.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_061910()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x062634, text +0x0624b4.
extern "C" uintptr_t field_ro_compute_members_at_062634()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 172);
}

// File 0x063380, text +0x063200.
extern "C" void field_ro_compute_members_at_063380(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 16) = static_cast<uint8_t>(context_6);
}

// File 0x063ffc, text +0x063e7c.
extern "C" uintptr_t field_ro_compute_members_at_063ffc()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 212);
}

// File 0x064094, text +0x063f14.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_064094(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 204);
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0656b4, text +0x065534.
extern "C" uintptr_t field_ro_compute_members_at_0656b4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 76);
}

// File 0x065e18, text +0x065c98.
extern "C" void field_ro_compute_members_at_065e18(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
}

// File 0x065fd8, text +0x065e58.
extern "C" uintptr_t field_ro_compute_members_at_065fd8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 228);
}

// File 0x06651c, text +0x06639c.
extern "C" void field_ro_compute_members_at_06651c(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
}

// File 0x066538, text +0x0663b8.
extern "C" void field_ro_compute_members_at_066538(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 116);
}

// File 0x067758, text +0x0675d8.
extern "C" uintptr_t field_ro_compute_members_at_067758()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 260);
}

// File 0x067778, text +0x0675f8.
extern "C" uintptr_t field_ro_compute_members_at_067778()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 356));
}

// File 0x067890, text +0x067710.
extern "C" uintptr_t field_ro_compute_members_at_067890()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 348);
}

// File 0x0678f4, text +0x067774.
extern "C" uintptr_t field_ro_compute_members_at_0678f4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 240);
}

// File 0x067908, text +0x067788.
extern "C" uintptr_t field_ro_compute_members_at_067908()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236);
}

// File 0x067d98, text +0x067c18.
extern "C" void field_ro_compute_members_at_067d98(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 180) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 184) = static_cast<uint8_t>(retained_2);
}

// File 0x0682e4, text +0x068164.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0682e4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x068534, text +0x0683b4.
extern "C" void field_ro_compute_members_at_068534()
{
    context_6 = context_6 + 63u;
}

// File 0x069028, text +0x068ea8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_069028(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_1), 124));
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 84);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x069248, text +0x0690c8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_069248(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 124));
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 84);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x069e00, text +0x069c80.
extern "C" uintptr_t field_ro_compute_members_at_069e00(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    return value_0;
}

// File 0x06b0e0, text +0x06af60.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06b0e0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06b4c4, text +0x06b344.
extern "C" uintptr_t field_ro_compute_members_at_06b4c4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28);
}

// File 0x06d5ac, text +0x06d42c.
extern "C" void field_ro_compute_members_at_06d5ac(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
}

// File 0x06dbd8, text +0x06da58.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06dbd8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x06ed10, text +0x06eb90.
extern "C" uintptr_t field_ro_compute_members_at_06ed10()
{
    return context_6 + 3u;
}

// File 0x06f850, text +0x06f6d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06f850(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 180);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06fc74, text +0x06faf4.
extern "C" void field_ro_compute_members_at_06fc74(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 360) = context_6;
}

// File 0x06fec4, text +0x06fd44.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_06fec4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 32u;
    context_6 = 0u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x06fef4, text +0x06fd74.
extern "C" void field_ro_compute_members_at_06fef4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 60) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 64) = context_6;
}

// File 0x071b10, text +0x071990.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_071b10(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x071b28, text +0x0719a8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_071b28(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x071b30, text +0x0719b0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_071b30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_6), 24));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x071c4c, text +0x071acc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_071c4c()
{
    uintptr_t value_0 = 5u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_2 = value_0 << 3u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0722c4, text +0x072144.
extern "C" uintptr_t field_ro_compute_members_at_0722c4()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 45));
}

// File 0x0722dc, text +0x07215c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0722dc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 68);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0722f0, text +0x072170.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0722f0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 68);
    uintptr_t value_1 = 4u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x072308, text +0x072188.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_072308(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 47));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x072600, text +0x072480.
extern "C" uintptr_t field_ro_compute_members_at_072600()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 48));
}

// File 0x072900, text +0x072780.
extern "C" void field_ro_compute_members_at_072900(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = retained_1 ^ retained_2;
}

// File 0x072e98, text +0x072d18.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_072e98(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x073300, text +0x073180.
extern "C" uintptr_t field_ro_compute_members_at_073300(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_2), 4) = value_2;
    return value_2;
}

// File 0x0733c0, text +0x073240.
extern "C" void field_ro_compute_members_at_0733c0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = retained_0;
}

// File 0x0733f8, text +0x073278.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0733f8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 76) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x073414, text +0x073294.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_073414(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 76);
    uintptr_t value_1 = 2u;
    uintptr_t value_2 = 1u;
    ScalarQuad result = {retained_0, value_0, value_2, value_1};
    return result;
}

// File 0x073424, text +0x0732a4.
extern "C" void field_ro_compute_members_at_073424(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 80) = retained_0;
}

// File 0x073f84, text +0x073e04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_073f84(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x073fe4, text +0x073e64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_073fe4(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 60);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x074708, text +0x074588.
extern "C" uintptr_t field_ro_compute_members_at_074708()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 4));
}

// File 0x0759a0, text +0x075820.
extern "C" void field_ro_compute_members_at_0759a0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252) = retained_0;
}

// File 0x075a68, text +0x0758e8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_075a68(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x076648, text +0x0764c8.
extern "C" void field_ro_compute_members_at_076648(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4) = context_6;
}

// File 0x076668, text +0x0764e8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_076668(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = retained_1 - 1u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x077050, text +0x076ed0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_077050(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0771cc, text +0x07704c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0771cc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 & 255u;
    uintptr_t value_1 = 10u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x077628, text +0x0774a8.
extern "C" void field_ro_compute_members_at_077628(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_6);
}

// File 0x0778e4, text +0x077764.
extern "C" void field_ro_compute_members_at_0778e4(uintptr_t retained_0)
{
    context_6 = retained_0 - 400u;
}

// File 0x0779d0, text +0x077850.
extern "C" void field_ro_compute_members_at_0779d0(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 36) = context_6;
}

// File 0x078fc4, text +0x078e44.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_078fc4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6 + 4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0794fc, text +0x07937c.
extern "C" uintptr_t field_ro_compute_members_at_0794fc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    return value_1;
}

// File 0x079754, text +0x0795d4.
extern "C" void field_ro_compute_members_at_079754(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = retained_1;
}

// File 0x079894, text +0x079714.
extern "C" uintptr_t field_ro_compute_members_at_079894()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
}

// File 0x07af3c, text +0x07adbc.
extern "C" void field_ro_compute_members_at_07af3c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20) = context_6;
}

// File 0x07baa0, text +0x07b920.
extern "C" void field_ro_compute_members_at_07baa0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12) = retained_2;
}

// File 0x07bc24, text +0x07baa4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07bc24(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 20);
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x07c1c4, text +0x07c044.
extern "C" uintptr_t field_ro_compute_members_at_07c1c4()
{
    uintptr_t value_0 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 199) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x07da30, text +0x07d8b0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07da30()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07dad4, text +0x07d954.
extern "C" uintptr_t field_ro_compute_members_at_07dad4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 120);
}

// File 0x07e5f4, text +0x07e474.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e5f4()
{
    uintptr_t value_0 = 43u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 232);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07f164, text +0x07efe4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07f164()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x07f358, text +0x07f1d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07f358(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 44);
    uintptr_t value_1 = 0u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x0815ec, text +0x08146c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0815ec(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0817c0, text +0x081640.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0817c0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x082dc8, text +0x082c48.
extern "C" void field_ro_compute_members_at_082dc8(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
}

// File 0x0835b0, text +0x083430.
extern "C" uintptr_t field_ro_compute_members_at_0835b0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 136);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 48);
    return value_1;
}

// File 0x08409c, text +0x083f1c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08409c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 6u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x085468, text +0x0852e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_085468(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = retained_1 + value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x085d54, text +0x085bd4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_085d54(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0861bc, text +0x08603c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0861bc(uintptr_t retained_0)
{
    context_6 = 1u;
    uintptr_t value_1 = retained_0 + 8u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0861f0, text +0x086070.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0861f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = 1u;
    uintptr_t value_1 = retained_3 + 4u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x08870c, text +0x08858c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08870c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & 16u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x088958, text +0x0887d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_088958(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & 8u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0892dc, text +0x08915c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0892dc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08a66c, text +0x08a4ec.
extern "C" uintptr_t field_ro_compute_members_at_08a66c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 192);
    return value_0;
}

// File 0x08b730, text +0x08b5b0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08b730()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 2u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08b98c, text +0x08b80c.
extern "C" uintptr_t field_ro_compute_members_at_08b98c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    return value_0;
}

// File 0x08dd78, text +0x08dbf8.
extern "C" uintptr_t field_ro_compute_members_at_08dd78(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 0);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 248);
    return value_0;
}

// File 0x08e244, text +0x08e0c4.
extern "C" uintptr_t field_ro_compute_members_at_08e244()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 5));
}

// File 0x08e524, text +0x08e3a4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08e524()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = 1u;
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}
#endif
