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
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;

// File 0x009210, text +0x009090.
extern "C" void field_ro_compute_members_at_009210()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 132) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_5;
}

// File 0x00d5d0, text +0x00d450.
extern "C" void field_ro_compute_members_at_00d5d0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84);
    context_5 = retained_2 & 255u;
}

// File 0x011908, text +0x011788.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_011908(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    uintptr_t value_3 = context_6;
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 44);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 52);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_4), 216);
    ScalarTriple result = {value_2, value_3, value_4};
    return result;
}

// File 0x014e70, text +0x014cf0.
extern "C" void field_ro_compute_members_at_014e70(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_6;
    context_5 = retained_0 + 8u;
}

// File 0x015878, text +0x0156f8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_015878()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    uintptr_t value_3 = value_1 & 255u;
    ScalarPair result = {value_0, value_3};
    return result;
}

// File 0x015b44, text +0x0159c4.
extern "C" void field_ro_compute_members_at_015b44(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0;
    context_5 = retained_1;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
}

// File 0x016e88, text +0x016d08.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_016e88()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_2 = 74u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 20);
    uintptr_t value_4 = context_6;
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x0171e0, text +0x017060.
extern "C" void field_ro_compute_members_at_0171e0(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 76) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 77) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80) = context_6;
}

// File 0x018854, text +0x0186d4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_018854()
{
    context_6 = context_4 & 255u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = context_5;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x0190c8, text +0x018f48.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0190c8()
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = context_4 + 284u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0196b0, text +0x019530.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0196b0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_2 = value_0 + 2u;
    context_5 = value_2 & 255u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x019768, text +0x0195e8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_019768()
{
    uintptr_t value_0 = context_4 + 256u;
    uintptr_t value_1 = value_0 + 63u;
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = 0u;
    context_6 = value_1;
    ScalarTriple result = {value_1, value_3, value_2};
    return result;
}

// File 0x01b4b4, text +0x01b334.
extern "C" uintptr_t field_ro_compute_members_at_01b4b4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_6;
    uintptr_t value_2 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_6;
    return value_2;
}

// File 0x01b4f0, text +0x01b370.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01b4f0(uintptr_t retained_0)
{
    context_4 = context_5 + 236u;
    context_6 = 0u;
    uintptr_t value_2 = retained_0 + 68u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_2;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x01f6b4, text +0x01f534.
extern "C" void field_ro_compute_members_at_01f6b4(uintptr_t retained_0)
{
    context_6 = 0u;
    context_5 = retained_0;
    context_4 = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 116) = static_cast<uint8_t>(context_6);
}

// File 0x0256d8, text +0x025558.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0256d8(uintptr_t retained_0)
{
    context_4 = retained_0 - 100u;
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = retained_0 - 44u;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x0295f8, text +0x029478.
extern "C" void field_ro_compute_members_at_0295f8()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    context_4 = 0u;
}

// File 0x02b9b8, text +0x02b838.
extern "C" uintptr_t field_ro_compute_members_at_02b9b8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1184);
    return value_3;
}

// File 0x02ebfc, text +0x02ea7c.
extern "C" void field_ro_compute_members_at_02ebfc()
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 124) = static_cast<uint16_t>(context_5);
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 126) = static_cast<uint16_t>(context_6);
}

// File 0x02eca0, text +0x02eb20.
extern "C" void field_ro_compute_members_at_02eca0()
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 124) = static_cast<uint16_t>(context_6);
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 126) = static_cast<uint16_t>(context_5);
}

// File 0x030db4, text +0x030c34.
extern "C" uintptr_t field_ro_compute_members_at_030db4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 208);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    return value_0 + 4u;
}

// File 0x031e4c, text +0x031ccc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_031e4c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80);
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0323cc, text +0x03224c.
extern "C" uintptr_t field_ro_compute_members_at_0323cc()
{
    uintptr_t value_0 = context_5;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 109) = static_cast<uint8_t>(context_6);
    return value_0;
}

// File 0x0350a0, text +0x034f20.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0350a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = retained_1;
    uintptr_t value_1 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x035610, text +0x035490.
extern "C" void field_ro_compute_members_at_035610(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56) = retained_0;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
    context_4 = 0u;
}

// File 0x035dc4, text +0x035c44.
extern "C" uintptr_t field_ro_compute_members_at_035dc4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = context_4;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = value_3;
    return value_3;
}

// File 0x0369d0, text +0x036850.
extern "C" void field_ro_compute_members_at_0369d0(uintptr_t retained_0)
{
    context_4 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
}

// File 0x037660, text +0x0374e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037660(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    context_4 = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x037738, text +0x0375b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037738(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    context_4 = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x037810, text +0x037690.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037810(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    context_4 = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x03b9d4, text +0x03b854.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03b9d4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03bd90, text +0x03bc10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03bd90()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x043494, text +0x043314.
extern "C" void field_ro_compute_members_at_043494()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_5;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 36) = static_cast<uint16_t>(context_6);
}

// File 0x045ff8, text +0x045e78.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_045ff8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04d2a8, text +0x04d128.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_04d2a8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = retained_0;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 248);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_6;
    ScalarQuad result = {retained_0, value_4, value_3, value_2};
    return result;
}

// File 0x0552f8, text +0x055178.
extern "C" uintptr_t field_ro_compute_members_at_0552f8()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24);
    return context_5 + context_6;
}

// File 0x058350, text +0x0581d0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_058350()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 448);
    uintptr_t value_2 = context_4 + 16u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05dd90, text +0x05dc10.
extern "C" void field_ro_compute_members_at_05dd90()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 5) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_5;
}

// File 0x05e6d4, text +0x05e554.
extern "C" void field_ro_compute_members_at_05e6d4()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    context_5 = 0u;
}

// File 0x05ecd8, text +0x05eb58.
extern "C" uintptr_t field_ro_compute_members_at_05ecd8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return value_1;
}

// File 0x05f33c, text +0x05f1bc.
extern "C" void field_ro_compute_members_at_05f33c()
{
    context_6 = 1u;
    context_5 = context_4 + 48u;
}

// File 0x0623bc, text +0x06223c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0623bc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarTriple result = {retained_0, value_1, value_2};
    return result;
}

// File 0x062cc8, text +0x062b48.
extern "C" void field_ro_compute_members_at_062cc8()
{
    context_6 = 0u;
    context_5 = context_4 + 32u;
}

// File 0x062d58, text +0x062bd8.
extern "C" uintptr_t field_ro_compute_members_at_062d58()
{
    uintptr_t value_0 = context_5 - 76u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_6;
    context_4 = context_5 - 132u;
    return value_0;
}

// File 0x063954, text +0x0637d4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_063954(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x06670c, text +0x06658c.
extern "C" void field_ro_compute_members_at_06670c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    context_6 = context_6 + context_5;
}

// File 0x0685dc, text +0x06845c.
extern "C" void field_ro_compute_members_at_0685dc(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = retained_0 + 256u;
    context_4 = retained_0;
    context_5 = retained_1;
}

// File 0x0694dc, text +0x06935c.
extern "C" void field_ro_compute_members_at_0694dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = context_6;
}

// File 0x069818, text +0x069698.
extern "C" uintptr_t field_ro_compute_members_at_069818()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 44);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    return value_0 + 16u;
}

// File 0x069838, text +0x0696b8.
extern "C" uintptr_t field_ro_compute_members_at_069838()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 44);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 80);
    return value_0 + 16u;
}

// File 0x0698b0, text +0x069730.
extern "C" uintptr_t field_ro_compute_members_at_0698b0()
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 104);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 40);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 44);
    return value_1 + 16u;
}

// File 0x06a43c, text +0x06a2bc.
extern "C" uintptr_t field_ro_compute_members_at_06a43c()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 4));
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    return value_0;
}

// File 0x0716c4, text +0x071544.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0716c4(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 12);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_3), 788);
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 368);
    context_5 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<void *>(value_5), 47));
    ScalarPair result = {value_5, value_1};
    return result;
}

// File 0x073310, text +0x073190.
extern "C" uintptr_t field_ro_compute_members_at_073310()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_6;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    uintptr_t value_2 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_6;
    return value_2;
}

// File 0x073d18, text +0x073b98.
extern "C" void field_ro_compute_members_at_073d18()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_5;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
}

// File 0x075b24, text +0x0759a4.
extern "C" uintptr_t field_ro_compute_members_at_075b24()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68);
    context_5 = 0u;
    return value_0;
}

// File 0x076d74, text +0x076bf4.
extern "C" void field_ro_compute_members_at_076d74(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 46) = static_cast<uint8_t>(retained_0);
    context_6 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 36));
}

// File 0x079060, text +0x078ee0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_079060()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
    context_5 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 126));
    uintptr_t value_2 = 7u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 120);
    ScalarPair result = {value_4, value_2};
    return result;
}

// File 0x0793d0, text +0x079250.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0793d0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
    context_5 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 126));
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 116);
    uintptr_t value_4 = context_5;
    ScalarPair result = {value_3, value_4};
    return result;
}

// File 0x079520, text +0x0793a0.
extern "C" uintptr_t field_ro_compute_members_at_079520()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    context_5 = context_4 + 260u;
    return value_0;
}

// File 0x07c920, text +0x07c7a0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07c920()
{
    context_5 = context_6 + 300u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_4 + 452u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07c9f8, text +0x07c878.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07c9f8(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = context_4 + 300u;
    uintptr_t value_2 = context_5 + 452u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07cc3c, text +0x07cabc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07cc3c()
{
    context_5 = context_4 + 300u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_6 + 452u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07f0bc, text +0x07ef3c.
extern "C" void field_ro_compute_members_at_07f0bc(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_5 = retained_0;
}

// File 0x080ed0, text +0x080d50.
extern "C" uintptr_t field_ro_compute_members_at_080ed0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60) = retained_0;
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40);
}

// File 0x08a950, text +0x08a7d0.
extern "C" void field_ro_compute_members_at_08a950()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
}

// File 0x08b44c, text +0x08b2cc.
extern "C" void field_ro_compute_members_at_08b44c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
}

// File 0x08b710, text +0x08b590.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08b710()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = 88u;
    uintptr_t value_2 = context_5;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x08b8e0, text +0x08b760.
extern "C" void field_ro_compute_members_at_08b8e0()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
}

// File 0x08cb90, text +0x08ca10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08cb90()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 92u;
    uintptr_t value_2 = context_6;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x08cd58, text +0x08cbd8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08cd58()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = 88u;
    uintptr_t value_2 = context_4;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1184);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x08d82c, text +0x08d6ac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08d82c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = 88u;
    uintptr_t value_2 = context_4;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1184);
    ScalarPair result = {value_2, value_1};
    return result;
}
#endif
