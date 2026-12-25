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
__global_reg(5) uintptr_t context_8;

// File 0x002f90, text +0x002e10.
extern "C" uintptr_t field_ro_compute_members_at_002f90()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
}

// File 0x009e6c, text +0x009cec.
extern "C" uintptr_t field_ro_compute_members_at_009e6c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return retained_2 + context_8;
}

// File 0x00aacc, text +0x00a94c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00aacc(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 192);
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_8;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x00b844, text +0x00b6c4.
extern "C" void field_ro_compute_members_at_00b844(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24) = context_8;
}

// File 0x00c160, text +0x00bfe0.
extern "C" void field_ro_compute_members_at_00c160(uintptr_t, uintptr_t retained_1)
{
    context_8 = retained_1 + 8u;
}

// File 0x00e0f0, text +0x00df70.
extern "C" void field_ro_compute_members_at_00e0f0(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 596);
}

// File 0x00ff14, text +0x00fd94.
extern "C" uintptr_t field_ro_compute_members_at_00ff14()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 84);
}

// File 0x010250, text +0x0100d0.
extern "C" void field_ro_compute_members_at_010250(uintptr_t, uintptr_t retained_1)
{
    context_8 = retained_1 + 300u;
}

// File 0x011c5c, text +0x011adc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011c5c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_8 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0141a4, text +0x014024.
extern "C" uintptr_t field_ro_compute_members_at_0141a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
}

// File 0x014418, text +0x014298.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014418(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x014b18, text +0x014998.
extern "C" void field_ro_compute_members_at_014b18(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_8 = retained_2 & 255u;
}

// File 0x017e18, text +0x017c98.
extern "C" uintptr_t field_ro_compute_members_at_017e18()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 140);
}

// File 0x0191b8, text +0x019038.
extern "C" void field_ro_compute_members_at_0191b8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = retained_0;
}

// File 0x0202dc, text +0x02015c.
extern "C" void field_ro_compute_members_at_0202dc(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 12) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0) = context_8;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_8;
}

// File 0x0225e8, text +0x022468.
extern "C" void field_ro_compute_members_at_0225e8(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
}

// File 0x022f2c, text +0x022dac.
extern "C" void field_ro_compute_members_at_022f2c(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
}

// File 0x026760, text +0x0265e0.
extern "C" uintptr_t field_ro_compute_members_at_026760()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 608) = value_0;
    return value_0;
}

// File 0x026e50, text +0x026cd0.
extern "C" void field_ro_compute_members_at_026e50(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 408) = context_8;
}

// File 0x0274fc, text +0x02737c.
extern "C" void field_ro_compute_members_at_0274fc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 864) = context_8;
}

// File 0x027cd4, text +0x027b54.
extern "C" void field_ro_compute_members_at_027cd4()
{
    context_8 = context_8 + 1u;
}

// File 0x02a97c, text +0x02a7fc.
extern "C" uintptr_t field_ro_compute_members_at_02a97c(uintptr_t retained_0)
{
    context_8 = retained_0;
    uintptr_t value_1 = retained_0 + 12288u;
    return value_1 + 2000u;
}

// File 0x02a9c8, text +0x02a848.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02a9c8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_8 + 13312u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02d274, text +0x02d0f4.
extern "C" void field_ro_compute_members_at_02d274(uintptr_t retained_0)
{
    context_8 = retained_0 + 1u;
}

// File 0x02fc88, text +0x02fb08.
extern "C" uintptr_t field_ro_compute_members_at_02fc88(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 264);
    return context_8;
}

// File 0x035d84, text +0x035c04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_035d84(uintptr_t retained_0)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = retained_0 << 2u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0376c4, text +0x037544.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0376c4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_8 + 4u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x037888, text +0x037708.
extern "C" void field_ro_compute_members_at_037888(uintptr_t retained_0)
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
}

// File 0x037ff4, text +0x037e74.
extern "C" uintptr_t field_ro_compute_members_at_037ff4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 204);
}

// File 0x038004, text +0x037e84.
extern "C" uintptr_t field_ro_compute_members_at_038004()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 212);
}

// File 0x03d71c, text +0x03d59c.
extern "C" uintptr_t field_ro_compute_members_at_03d71c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 400));
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0);
    return value_0;
}

// File 0x03fa3c, text +0x03f8bc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03fa3c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04cc24, text +0x04caa4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04cc24(uintptr_t retained_0)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = retained_0 + 424u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052800, text +0x052680.
extern "C" void field_ro_compute_members_at_052800(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1124) = context_8;
}

// File 0x0528f4, text +0x052774.
extern "C" void field_ro_compute_members_at_0528f4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 608) = context_8;
}

// File 0x05306c, text +0x052eec.
extern "C" void field_ro_compute_members_at_05306c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 312) = context_8;
}

// File 0x0557a4, text +0x055624.
extern "C" void field_ro_compute_members_at_0557a4(uintptr_t retained_0)
{
    context_8 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
}

// File 0x056224, text +0x0560a4.
extern "C" void field_ro_compute_members_at_056224(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 108) = context_8;
}

// File 0x0581d0, text +0x058050.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0581d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_8 = retained_3;
    uintptr_t value_1 = static_cast<uintptr_t>(static_cast<int32_t>(retained_3) >> 3u);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0581f8, text +0x058078.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0581f8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 & 255u;
    uintptr_t value_1 = static_cast<uintptr_t>(static_cast<int32_t>(context_8) >> 3u);
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x058348, text +0x0581c8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_058348(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 468);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05ba70, text +0x05b8f0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05ba70(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 20);
    uintptr_t value_1 = value_0 & 255u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x05baa8, text +0x05b928.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05baa8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 16);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05bae0, text +0x05b960.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05bae0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 24);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05bb0c, text +0x05b98c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05bb0c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 28);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05fe18, text +0x05fc98.
extern "C" uintptr_t field_ro_compute_members_at_05fe18()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 404);
}

// File 0x0602c8, text +0x060148.
extern "C" void field_ro_compute_members_at_0602c8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 404) = retained_0;
}

// File 0x064c9c, text +0x064b1c.
extern "C" void field_ro_compute_members_at_064c9c()
{
    context_8 = context_8 + 4u;
}

// File 0x065448, text +0x0652c8.
extern "C" uintptr_t field_ro_compute_members_at_065448()
{
    return context_8 - 38u;
}

// File 0x069a64, text +0x0698e4.
extern "C" void field_ro_compute_members_at_069a64(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4) = retained_0;
}

// File 0x06a7c8, text +0x06a648.
extern "C" void field_ro_compute_members_at_06a7c8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 116) = context_8;
}

// File 0x06a7d0, text +0x06a650.
extern "C" void field_ro_compute_members_at_06a7d0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_8;
}

// File 0x06a7d8, text +0x06a658.
extern "C" void field_ro_compute_members_at_06a7d8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 120) = context_8;
}

// File 0x06aae8, text +0x06a968.
extern "C" uintptr_t field_ro_compute_members_at_06aae8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    context_8 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_1), 124));
    return retained_2;
}

// File 0x06ef3c, text +0x06edbc.
extern "C" void field_ro_compute_members_at_06ef3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_8 = retained_3 + 4u;
}

// File 0x06efdc, text +0x06ee5c.
extern "C" void field_ro_compute_members_at_06efdc(uintptr_t, uintptr_t retained_1)
{
    context_8 = retained_1 + 4u;
}

// File 0x07a63c, text +0x07a4bc.
extern "C" uintptr_t field_ro_compute_members_at_07a63c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 12);
}

// File 0x07ff0c, text +0x07fd8c.
extern "C" void field_ro_compute_members_at_07ff0c(uintptr_t retained_0)
{
    context_8 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 772) = context_8;
}

// File 0x083c80, text +0x083b00.
extern "C" void field_ro_compute_members_at_083c80(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 28) = static_cast<uint8_t>(context_8);
}

// File 0x0840e0, text +0x083f60.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0840e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x084af4, text +0x084974.
extern "C" void field_ro_compute_members_at_084af4()
{
    context_8 = context_8 + 63u;
}

// File 0x086840, text +0x0866c0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_086840(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_8 + 12u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0895ac, text +0x08942c.
extern "C" uintptr_t field_ro_compute_members_at_0895ac(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20) = context_8;
    return retained_0 + 4u;
}

// File 0x08bf48, text +0x08bdc8.
extern "C" uintptr_t field_ro_compute_members_at_08bf48()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 228);
}

// File 0x08ca5c, text +0x08c8dc.
extern "C" uintptr_t field_ro_compute_members_at_08ca5c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4);
}

// File 0x08caa8, text +0x08c928.
extern "C" void field_ro_compute_members_at_08caa8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 64) = retained_0;
}
#endif
