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

// File 0x00244c, text +0x0022cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00244c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0027dc, text +0x00265c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0027dc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002b68, text +0x0029e8.
extern "C" uintptr_t field_ro_compute_members_at_002b68(uintptr_t retained_0)
{
    return retained_0 + 4u;
}

// File 0x002ce0, text +0x002b60.
extern "C" uintptr_t field_ro_compute_members_at_002ce0(uintptr_t retained_0)
{
    return retained_0 + 12u;
}

// File 0x002ebc, text +0x002d3c.
extern "C" void field_ro_compute_members_at_002ebc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_2;
}

// File 0x002ffc, text +0x002e7c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_002ffc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 52u;
    uintptr_t value_1 = retained_1 + 8u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x003010, text +0x002e90.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_003010(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 28u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x003044, text +0x002ec4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003044(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    uintptr_t value_1 = retained_1 + 52u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x0033bc, text +0x00323c.
extern "C" uintptr_t field_ro_compute_members_at_0033bc(uintptr_t retained_0)
{
    return retained_0 + 36u;
}

// File 0x003cf4, text +0x003b74.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_003cf4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003da4, text +0x003c24.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003da4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 8u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x004500, text +0x004380.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_004500(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 4u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0047e8, text +0x004668.
extern "C" uintptr_t field_ro_compute_members_at_0047e8(uintptr_t retained_0)
{
    return retained_0 + 1u;
}

// File 0x004894, text +0x004714.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_004894(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 76u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0048a0, text +0x004720.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0048a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 76u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0049ec, text +0x00486c.
extern "C" uintptr_t field_ro_compute_members_at_0049ec(uintptr_t retained_0)
{
    return retained_0 + 32u;
}

// File 0x004abc, text +0x00493c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_004abc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = value_0 + 4u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x004fd4, text +0x004e54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_004fd4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0050b8, text +0x004f38.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0050b8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 128u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x005100, text +0x004f80.
extern "C" uintptr_t field_ro_compute_members_at_005100(uintptr_t retained_0)
{
    return retained_0 + 192u;
}

// File 0x005118, text +0x004f98.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_005118(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 4u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0051a4, text +0x005024.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0051a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0051ac, text +0x00502c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0051ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 4u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0051b8, text +0x005038.
extern "C" uintptr_t field_ro_compute_members_at_0051b8(uintptr_t retained_0)
{
    return retained_0 + 8u;
}

// File 0x0051fc, text +0x00507c.
extern "C" uintptr_t field_ro_compute_members_at_0051fc(uintptr_t retained_0)
{
    return retained_0 ^ 1u;
}

// File 0x0055c8, text +0x005448.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0055c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 548u;
    uintptr_t value_1 = retained_2 | 2u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0055d4, text +0x005454.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0055d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 536u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0055ec, text +0x00546c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0055ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 | 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_005690(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_0 + 12u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x005a68, text +0x0058e8.
extern "C" uintptr_t field_ro_compute_members_at_005a68(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 - retained_0;
    return value_0 + 1u;
}

// File 0x005be4, text +0x005a64.
extern "C" uintptr_t field_ro_compute_members_at_005be4(uintptr_t retained_0)
{
    return retained_0 - 12u;
}

// File 0x006624, text +0x0064a4.
extern "C" uintptr_t field_ro_compute_members_at_006624(uintptr_t retained_0)
{
    return retained_0 + 180u;
}

// File 0x006678, text +0x0064f8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_006678(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 80u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x006798, text +0x006618.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_006798(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 80u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00680c, text +0x00668c.
extern "C" uintptr_t field_ro_compute_members_at_00680c(uintptr_t retained_0)
{
    return retained_0 + 48u;
}

// File 0x006858, text +0x0066d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006858(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 6144u;
    uintptr_t value_1 = value_0 + 788u;
    uintptr_t value_2 = retained_1 + 6912u;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x006890, text +0x006710.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006890(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 6144u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0068c0, text +0x006740.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0068c0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 30u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0069c4, text +0x006844.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0069c4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 24u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x006af4, text +0x006974.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006af4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 5120u;
    uintptr_t value_1 = value_0 + 404u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x006c58, text +0x006ad8.
extern "C" uintptr_t field_ro_compute_members_at_006c58(uintptr_t retained_0)
{
    return retained_0 + 264u;
}

// File 0x006f74, text +0x006df4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_006f74(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_0 + 44u;
    uintptr_t value_2 = retained_2 | 1u;
    ScalarTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x00710c, text +0x006f8c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00710c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = retained_0;
    uintptr_t value_3 = retained_0 + 16u;
    uintptr_t value_4 = value_0 + 32u;
    ScalarQuad result = {value_3, value_4, value_2, value_1};
    return result;
}

// File 0x007314, text +0x007194.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_007314(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 32u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x007454, text +0x0072d4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_007454(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = retained_0 + 16u;
    uintptr_t value_2 = retained_0 + 4u;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x007504, text +0x007384.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_007504(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_0 + 16u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x007624, text +0x0074a4.
extern "C" uintptr_t field_ro_compute_members_at_007624(uintptr_t retained_0)
{
    return retained_0 + 16u;
}

// File 0x007aac, text +0x00792c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_007aac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 60u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x007aec, text +0x00796c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_007aec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 + retained_3;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x007e30, text +0x007cb0.
extern "C" uintptr_t field_ro_compute_members_at_007e30(uintptr_t retained_0)
{
    return retained_0 & 1u;
}

// File 0x007e88, text +0x007d08.
extern "C" uintptr_t field_ro_compute_members_at_007e88(uintptr_t retained_0)
{
    return retained_0 + 2u;
}

// File 0x008408, text +0x008288.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008408(uintptr_t retained_0)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = retained_0 + 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x008558, text +0x0083d8.
extern "C" uintptr_t field_ro_compute_members_at_008558(uintptr_t retained_0, uintptr_t retained_1)
{
    return retained_0 + retained_1;
}

// File 0x0085e8, text +0x008468.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0085e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0089c0, text +0x008840.
extern "C" uintptr_t field_ro_compute_members_at_0089c0(uintptr_t retained_0)
{
    return retained_0 + 788u;
}

// File 0x008a00, text +0x008880.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008a00(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + retained_1;
    uintptr_t value_1 = 5u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x008ac4, text +0x008944.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008ac4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008b44, text +0x0089c4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008b44(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 65280u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008bd0, text +0x008a50.
extern "C" uintptr_t field_ro_compute_members_at_008bd0(uintptr_t retained_0)
{
    return retained_0 - 768u;
}

// File 0x008e38, text +0x008cb8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_008e38(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 & 1u;
    uintptr_t value_1 = retained_0 + 1u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0094fc, text +0x00937c.
extern "C" uintptr_t field_ro_compute_members_at_0094fc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    return retained_0 + retained_2;
}

// File 0x009668, text +0x0094e8.
extern "C" uintptr_t field_ro_compute_members_at_009668(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 1u;
}

// File 0x009e14, text +0x009c94.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_009e14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 1u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x009e4c, text +0x009ccc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_009e4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + retained_2;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a22c, text +0x00a0ac.
extern "C" uintptr_t field_ro_compute_members_at_00a22c(uintptr_t retained_0)
{
    return retained_0 - 20u;
}

// File 0x00a2a0, text +0x00a120.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00a2a0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x00a6c0, text +0x00a540.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00a6c0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 12u;
    uintptr_t value_1 = retained_1 + 4u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00aa34, text +0x00a8b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00aa34(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00ac48, text +0x00aac8.
extern "C" uintptr_t field_ro_compute_members_at_00ac48(uintptr_t retained_0)
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
}

// File 0x00afa0, text +0x00ae20.
extern "C" uintptr_t field_ro_compute_members_at_00afa0(uintptr_t retained_0)
{
    return retained_0 + 424u;
}

// File 0x00b6b8, text +0x00b538.
extern "C" uintptr_t field_ro_compute_members_at_00b6b8(uintptr_t retained_0)
{
    return retained_0 + 144u;
}

// File 0x00bd48, text +0x00bbc8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00bd48(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00c024, text +0x00bea4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00c024(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = retained_3 + 156u;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x00c3a4, text +0x00c224.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00c3a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 72u;
    uintptr_t value_1 = 0u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x00c93c, text +0x00c7bc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00c93c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x00cf44, text +0x00cdc4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00cf44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 & 255u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00d118, text +0x00cf98.
extern "C" uintptr_t field_ro_compute_members_at_00d118(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 4);
}

// File 0x00d5c8, text +0x00d448.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00d5c8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00dad4, text +0x00d954.
extern "C" uintptr_t field_ro_compute_members_at_00dad4(uintptr_t retained_0)
{
    return retained_0 + 72u;
}

// File 0x00daf8, text +0x00d978.
extern "C" uintptr_t field_ro_compute_members_at_00daf8(uintptr_t retained_0)
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
}

// File 0x00dfb8, text +0x00de38.
extern "C" uintptr_t field_ro_compute_members_at_00dfb8(uintptr_t retained_0)
{
    return retained_0 + 156u;
}

// File 0x00e860, text +0x00e6e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e860(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 238592u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00e920, text +0x00e7a0.
extern "C" uintptr_t field_ro_compute_members_at_00e920(uintptr_t retained_0)
{
    return retained_0 >> 3u;
}

// File 0x00e928, text +0x00e7a8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00e928(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 >> 3u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00e960, text +0x00e7e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e960(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f394, text +0x00f214.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00f394(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00fd30, text +0x00fbb0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00fd30(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0102cc, text +0x01014c.
extern "C" uintptr_t field_ro_compute_members_at_0102cc(uintptr_t retained_0)
{
    return retained_0 + 452u;
}

// File 0x010bb0, text +0x010a30.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_010bb0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011274, text +0x0110f4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011274(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x011334, text +0x0111b4.
extern "C" uintptr_t field_ro_compute_members_at_011334(uintptr_t retained_0)
{
    return retained_0 + 64u;
}

// File 0x01377c, text +0x0135fc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01377c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 3744u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x013ad4, text +0x013954.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_013ad4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 4u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01437c, text +0x0141fc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01437c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 & 255u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x014b20, text +0x0149a0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014b20(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 12u;
    uintptr_t value_1 = retained_1 + 28u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x014d88, text +0x014c08.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014d88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 4096u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x014fb4, text +0x014e34.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014fb4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 144u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x016228, text +0x0160a8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_016228(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 430080u;
    uintptr_t value_1 = value_0 + 204u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0164dc, text +0x01635c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0164dc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 64);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 0);
    uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(value_2), 1771));
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x016538, text +0x0163b8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_016538(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & 255u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x016620, text +0x0164a0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_016620(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 4096u;
    uintptr_t value_1 = retained_1 + 430080u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x017c6c, text +0x017aec.
extern "C" uintptr_t field_ro_compute_members_at_017c6c(uintptr_t retained_0)
{
    return retained_0 - 48u;
}

// File 0x017c84, text +0x017b04.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_017c84(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 40u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x018c04, text +0x018a84.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018c04(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0192fc, text +0x01917c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0192fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 - 1u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01932c, text +0x0191ac.
extern "C" uintptr_t field_ro_compute_members_at_01932c(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 8u;
}

// File 0x019e60, text +0x019ce0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_019e60(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + static_cast<uintptr_t>(-2147483648);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019fa0, text +0x019e20.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_019fa0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 20u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01a580, text +0x01a400.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01a580(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 2u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b5a4, text +0x01b424.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01b5a4(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(static_cast<int32_t>(retained_0) >> 31u);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b5b0, text +0x01b430.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01b5b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = static_cast<uintptr_t>(static_cast<int32_t>(retained_1) >> 2u);
    uintptr_t value_1 = retained_1 & ~3u;
    uintptr_t value_2 = retained_0 - value_1;
    ScalarQuad result = {retained_0, value_2, retained_2, value_0};
    return result;
}

// File 0x01bbe8, text +0x01ba68.
extern "C" uintptr_t field_ro_compute_members_at_01bbe8(uintptr_t retained_0)
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 184));
}

// File 0x01bc40, text +0x01bac0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01bc40(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 357));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bcdc, text +0x01bb5c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01bcdc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 124u;
    uintptr_t value_1 = value_0 + 20u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01bf9c, text +0x01be1c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01bf9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 4u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01c9b8, text +0x01c838.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01c9b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 8u;
    uintptr_t value_1 = value_0 - 8u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x01d004, text +0x01ce84.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d004(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & ~32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d014, text +0x01ce94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d014(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 | 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d094, text +0x01cf14.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d094(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 - 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d0a8, text +0x01cf28.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01d0a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 + 24u;
    uintptr_t value_1 = retained_3 + 24u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x01d738, text +0x01d5b8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01d738(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 8u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01d868, text +0x01d6e8.
extern "C" uintptr_t field_ro_compute_members_at_01d868(uintptr_t retained_0)
{
    return retained_0 - 1u;
}

// File 0x01dab0, text +0x01d930.
extern "C" uintptr_t field_ro_compute_members_at_01dab0(uintptr_t retained_0)
{
    return retained_0 & 255u;
}

// File 0x01dcbc, text +0x01db3c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01dcbc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = 8u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01dfb0, text +0x01de30.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01dfb0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 140u;
    uintptr_t value_1 = retained_0 + 120u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x01dfbc, text +0x01de3c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01dfbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 232u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01e08c, text +0x01df0c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01e08c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = 1u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x01e814, text +0x01e694.
extern "C" void field_ro_compute_members_at_01e814(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_0;
}

// File 0x01e8c8, text +0x01e748.
extern "C" void field_ro_compute_members_at_01e8c8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = retained_0;
}

// File 0x01ed1c, text +0x01eb9c.
extern "C" uintptr_t field_ro_compute_members_at_01ed1c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 4096u;
    return value_0 - 904u;
}

// File 0x01ef54, text +0x01edd4.
extern "C" uintptr_t field_ro_compute_members_at_01ef54(uintptr_t retained_0)
{
    return retained_0 + 20u;
}

// File 0x01f2ac, text +0x01f12c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01f2ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 - 20u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x01fa80, text +0x01f900.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01fa80(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 8u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01fa90, text +0x01f910.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01fa90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 - retained_3;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01fa98, text +0x01f918.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01fa98(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01fc04, text +0x01fa84.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01fc04(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 256u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0202ec, text +0x02016c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0202ec(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 - 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020888, text +0x020708.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_020888(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 1u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0209a0, text +0x020820.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0209a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 - 65280u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0219f0, text +0x021870.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0219f0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 36u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x021a58, text +0x0218d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_021a58(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 28u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x021a74, text +0x0218f4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_021a74(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 28u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0221b4, text +0x022034.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0221b4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 8u;
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = value_0;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x022258, text +0x0220d8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_022258(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 4096u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x022378, text +0x0221f8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_022378(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 - 27u;
    uintptr_t value_1 = retained_0 + 4096u;
    uintptr_t value_2 = value_1 + 1424u;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x022418, text +0x022298.
extern "C" uintptr_t field_ro_compute_members_at_022418(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 4096u;
    return value_0 + 1424u;
}

// File 0x02260c, text +0x02248c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02260c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 364u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0227a4, text +0x022624.
extern "C" uintptr_t field_ro_compute_members_at_0227a4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & ~3840u;
    return value_0 & ~63u;
}

// File 0x022860, text +0x0226e0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_022860(uintptr_t retained_0)
{
    uintptr_t value_0 = 1024u;
    uintptr_t value_1 = retained_0 | 4u;
    uintptr_t value_2 = value_1 & ~1024u;
    ScalarTriple result = {value_1, value_2, value_0};
    return result;
}

// File 0x02287c, text +0x0226fc.
extern "C" uintptr_t field_ro_compute_members_at_02287c(uintptr_t retained_0, uintptr_t retained_1)
{
    return retained_0 | retained_1;
}

// File 0x022910, text +0x022790.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_022910(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & ~16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x023800, text +0x023680.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_023800(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1u;
    uintptr_t value_1 = ~24u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x023814, text +0x023694.
extern "C" uintptr_t field_ro_compute_members_at_023814(uintptr_t retained_0)
{
    return retained_0 >> 5u;
}

// File 0x0239dc, text +0x02385c.
extern "C" uintptr_t field_ro_compute_members_at_0239dc(uintptr_t retained_0)
{
    return retained_0 + 56u;
}

// File 0x023f8c, text +0x023e0c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_023f8c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 20u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0240e4, text +0x023f64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0240e4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = value_0 + 4u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0241b4, text +0x024034.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0241b4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 | 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024af8, text +0x024978.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_024af8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 68u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024e40, text +0x024cc0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_024e40(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 48u;
    uintptr_t value_1 = retained_1 + 12u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0252ac, text +0x02512c.
extern "C" uintptr_t field_ro_compute_members_at_0252ac(uintptr_t retained_0)
{
    return retained_0 + 356u;
}

// File 0x025684, text +0x025504.
extern "C" uintptr_t field_ro_compute_members_at_025684(uintptr_t retained_0)
{
    return retained_0 + 148u;
}

// File 0x025698, text +0x025518.
extern "C" uintptr_t field_ro_compute_members_at_025698(uintptr_t retained_0)
{
    return retained_0 + 44u;
}

// File 0x025730, text +0x0255b0.
extern "C" uintptr_t field_ro_compute_members_at_025730(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1024u;
    return value_0 + 920u;
}

// File 0x02599c, text +0x02581c.
extern "C" uintptr_t field_ro_compute_members_at_02599c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 1024u;
    return value_0 - 920u;
}

// File 0x0259a8, text +0x025828.
extern "C" uintptr_t field_ro_compute_members_at_0259a8(uintptr_t retained_0)
{
    return retained_0 - 52u;
}

// File 0x0259c4, text +0x025844.
extern "C" uintptr_t field_ro_compute_members_at_0259c4(uintptr_t retained_0)
{
    return retained_0 - 56u;
}

// File 0x025a08, text +0x025888.
extern "C" uintptr_t field_ro_compute_members_at_025a08(uintptr_t retained_0)
{
    return retained_0 - 148u;
}

// File 0x025a18, text +0x025898.
extern "C" uintptr_t field_ro_compute_members_at_025a18(uintptr_t retained_0)
{
    return retained_0 - 140u;
}

// File 0x025ae4, text +0x025964.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_025ae4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 1024u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x025df8, text +0x025c78.
extern "C" uintptr_t field_ro_compute_members_at_025df8(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 32u;
}

// File 0x025e20, text +0x025ca0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_025e20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 20u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0260a4, text +0x025f24.
extern "C" uintptr_t field_ro_compute_members_at_0260a4(uintptr_t retained_0)
{
    return retained_0 << 2u;
}

// File 0x026cd8, text +0x026b58.
extern "C" uintptr_t field_ro_compute_members_at_026cd8(uintptr_t retained_0)
{
    return retained_0 + 168u;
}

// File 0x029c64, text +0x029ae4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_029c64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 1u;
    uintptr_t value_1 = retained_1 + 2u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x029d74, text +0x029bf4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_029d74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 1u;
    uintptr_t value_1 = retained_2 + 2u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x02a9e0, text +0x02a860.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02a9e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 980u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02acbc, text +0x02ab3c.
extern "C" uintptr_t field_ro_compute_members_at_02acbc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return retained_2 + 8u;
}

// File 0x02c090, text +0x02bf10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02c090(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + static_cast<uintptr_t>(-1073741824);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02cb68, text +0x02c9e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02cb68(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 24u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02dcbc, text +0x02db3c.
extern "C" uintptr_t field_ro_compute_members_at_02dcbc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1u;
    return value_0 & 255u;
}

// File 0x02dfa4, text +0x02de24.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02dfa4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 16u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02e57c, text +0x02e3fc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e57c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 136u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e8c8, text +0x02e748.
extern "C" uintptr_t field_ro_compute_members_at_02e8c8(uintptr_t retained_0)
{
    return retained_0 + 364u;
}

// File 0x02ece8, text +0x02eb68.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02ece8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 48u;
    uintptr_t value_1 = retained_0 + 48u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02f970, text +0x02f7f0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_02f970(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 28u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x02ff98, text +0x02fe18.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02ff98(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 1u;
    uintptr_t value_1 = value_0 & 255u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0301f0, text +0x030070.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0301f0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 28u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x031100, text +0x030f80.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_031100(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 2048u;
    uintptr_t value_1 = value_0 + 952u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x031158, text +0x030fd8.
extern "C" uintptr_t field_ro_compute_members_at_031158(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 80u;
}

// File 0x0319d8, text +0x031858.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0319d8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 48u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x032110, text +0x031f90.
extern "C" uintptr_t field_ro_compute_members_at_032110(uintptr_t retained_0)
{
    return retained_0 - 76u;
}

// File 0x0323ec, text +0x03226c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0323ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 104u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03242c, text +0x0322ac.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03242c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 104u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x032ae8, text +0x032968.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_032ae8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 56u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x033b7c, text +0x0339fc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_033b7c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 12u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x034014, text +0x033e94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_034014(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 44u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x034044, text +0x033ec4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_034044(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x034c68, text +0x034ae8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_034c68(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 64u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x034d04, text +0x034b84.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_034d04(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 132u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x037880, text +0x037700.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_037880(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 28u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x037a48, text +0x0378c8.
extern "C" uintptr_t field_ro_compute_members_at_037a48(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 16u;
}

// File 0x0382b8, text +0x038138.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0382b8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 40u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0388e4, text +0x038764.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0388e4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 | 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x038fc8, text +0x038e48.
extern "C" uintptr_t field_ro_compute_members_at_038fc8(uintptr_t retained_0)
{
    return retained_0 - 8u;
}

// File 0x039030, text +0x038eb0.
extern "C" uintptr_t field_ro_compute_members_at_039030(uintptr_t retained_0)
{
    return retained_0 + 24u;
}

// File 0x03a460, text +0x03a2e0.
extern "C" uintptr_t field_ro_compute_members_at_03a460(uintptr_t retained_0)
{
    return retained_0 - 16u;
}

// File 0x03a484, text +0x03a304.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03a484(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 80u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03a48c, text +0x03a30c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03a48c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 96u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03a49c, text +0x03a31c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03a49c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 112u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03a698, text +0x03a518.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03a698(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_0 & ~static_cast<uintptr_t>(-16777216);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03a6ac, text +0x03a52c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03a6ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 >> 24u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03ace4, text +0x03ab64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03ace4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 40u;
    uintptr_t value_1 = 7u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03b088, text +0x03af08.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03b088(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 604u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03b8ec, text +0x03b76c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03b8ec(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 40u;
    uintptr_t value_1 = 14u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03c050, text +0x03bed0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03c050(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 48u;
    uintptr_t value_1 = 3u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x03c30c, text +0x03c18c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03c30c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 16u;
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03ce90, text +0x03cd10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03ce90(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & ~static_cast<uintptr_t>(-16777216);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03cea0, text +0x03cd20.
extern "C" uintptr_t field_ro_compute_members_at_03cea0(uintptr_t retained_0)
{
    return retained_0 >> 24u;
}

// File 0x03d0fc, text +0x03cf7c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03d0fc(uintptr_t retained_0)
{
    uintptr_t value_0 = 33u;
    uintptr_t value_1 = retained_0 + 44u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03d1e0, text +0x03d060.
extern "C" uintptr_t field_ro_compute_members_at_03d1e0(uintptr_t retained_0)
{
    return retained_0 + 76u;
}

// File 0x03e2f8, text +0x03e178.
extern "C" uintptr_t field_ro_compute_members_at_03e2f8(uintptr_t retained_0)
{
    return retained_0 - 392u;
}

// File 0x03e590, text +0x03e410.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03e590(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 72u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f390, text +0x03f210.
extern "C" uintptr_t field_ro_compute_members_at_03f390(uintptr_t retained_0)
{
    return retained_0 + 516u;
}

// File 0x03faa0, text +0x03f920.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03faa0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = value_0;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x041c58, text +0x041ad8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_041c58(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 88u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x042e70, text +0x042cf0.
extern "C" uintptr_t field_ro_compute_members_at_042e70(uintptr_t retained_0)
{
    return retained_0 - 36u;
}

// File 0x043960, text +0x0437e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_043960(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 254u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x048f20, text +0x048da0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_048f20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_0 + 28u;
    uintptr_t value_1 = retained_3 & 239u;
    uintptr_t value_2 = value_1 | 16u;
    ScalarQuad result = {retained_0, retained_1, value_0, value_2};
    return result;
}

// File 0x048f48, text +0x048dc8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_048f48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & 239u;
    uintptr_t value_1 = value_0 | 16u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x04bf18, text +0x04bd98.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04bf18(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 47u;
    uintptr_t value_1 = 17u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x04d0c4, text +0x04cf44.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_04d0c4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 8u;
    uintptr_t value_1 = retained_1 + 16u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x04d0dc, text +0x04cf5c.
extern "C" uintptr_t field_ro_compute_members_at_04d0dc(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 28u;
}

// File 0x04d170, text +0x04cff0.
extern "C" uintptr_t field_ro_compute_members_at_04d170(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 4u;
}

// File 0x04efb0, text +0x04ee30.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04efb0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1076);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04f638, text +0x04f4b8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04f638(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 1440u;
    uintptr_t value_1 = 26u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x04f6a0, text +0x04f520.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04f6a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 - 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x04f6a8, text +0x04f528.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04f6a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 - 2u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x04ff60, text +0x04fde0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04ff60(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    uintptr_t value_1 = retained_1 + 32u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0500d0, text +0x04ff50.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0500d0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 48u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05010c, text +0x04ff8c.
extern "C" uintptr_t field_ro_compute_members_at_05010c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 & ~static_cast<uintptr_t>(-2147483648);
    return retained_1 - value_0;
}

// File 0x050250, text +0x0500d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_050250(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 40u;
    uintptr_t value_1 = retained_0 + 44u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x050d4c, text +0x050bcc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_050d4c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 72u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x050d6c, text +0x050bec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_050d6c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 164u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x050fb4, text +0x050e34.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_050fb4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0547d0, text +0x054650.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0547d0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = retained_0 + 12u;
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x054898, text +0x054718.
extern "C" void field_ro_compute_members_at_054898(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(retained_2);
}

// File 0x054c58, text +0x054ad8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_054c58(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 - 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x054cb4, text +0x054b34.
extern "C" uintptr_t field_ro_compute_members_at_054cb4(uintptr_t retained_0)
{
    return retained_0 & ~1u;
}

// File 0x05546c, text +0x0552ec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05546c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x055828, text +0x0556a8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_055828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 16u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05586c, text +0x0556ec.
extern "C" uintptr_t field_ro_compute_members_at_05586c(uintptr_t retained_0)
{
    return retained_0 + 84u;
}

// File 0x055e08, text +0x055c88.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_055e08(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 72u;
    uintptr_t value_1 = retained_2;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x055ffc, text +0x055e7c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_055ffc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 84u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x056f50, text +0x056dd0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_056f50(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 464u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x056f78, text +0x056df8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_056f78(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 492u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x056f9c, text +0x056e1c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_056f9c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 416u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x057030, text +0x056eb0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_057030(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 20u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x058240, text +0x0580c0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_058240(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(static_cast<int32_t>(retained_0) >> 31u);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05824c, text +0x0580cc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05824c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & ~3u;
    uintptr_t value_1 = retained_0 - value_0;
    uintptr_t value_2 = 1u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_2};
    return result;
}

// File 0x058264, text +0x0580e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_058264(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 20u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x058930, text +0x0587b0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_058930(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 32u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0594d8, text +0x059358.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0594d8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 16u;
    uintptr_t value_1 = 3u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x059de8, text +0x059c68.
extern "C" uintptr_t field_ro_compute_members_at_059de8(uintptr_t retained_0)
{
    return retained_0 + 560u;
}

// File 0x05a0b0, text +0x059f30.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05a0b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_0 << 16u;
    uintptr_t value_1 = retained_3 & ~65280u;
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x05a0bc, text +0x059f3c.
extern "C" uintptr_t field_ro_compute_members_at_05a0bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return retained_0 | retained_3;
}

// File 0x05a0c4, text +0x059f44.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05a0c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & 16711680u;
    uintptr_t value_1 = retained_0 & ~16711680u;
    uintptr_t value_2 = value_1 | value_0;
    uintptr_t value_3 = value_2 & ~static_cast<uintptr_t>(-16777216);
    ScalarTriple result = {value_3, retained_1, value_0};
    return result;
}

// File 0x05a4b8, text +0x05a338.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05a4b8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 104u;
    uintptr_t value_1 = retained_0 + 116u;
    uintptr_t value_2 = retained_0 + 128u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x05b144, text +0x05afc4.
extern "C" uintptr_t field_ro_compute_members_at_05b144(uintptr_t, uintptr_t retained_1)
{
    return retained_1 - 65280u;
}

// File 0x05c278, text +0x05c0f8.
extern "C" uintptr_t field_ro_compute_members_at_05c278(uintptr_t retained_0)
{
    return retained_0 + 124u;
}

// File 0x05d288, text +0x05d108.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05d288(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 92u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05daa4, text +0x05d924.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05daa4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05dbc8, text +0x05da48.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05dbc8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 40u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05e798, text +0x05e618.
extern "C" uintptr_t field_ro_compute_members_at_05e798(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return retained_2 + 452u;
}

// File 0x05e7c8, text +0x05e648.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05e7c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = retained_2 + 48u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x05ea7c, text +0x05e8fc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05ea7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_2 + 48u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x062b88, text +0x062a08.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_062b88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & ~255u;
    uintptr_t value_1 = retained_1 | value_0;
    uintptr_t value_2 = value_1 & 255u;
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x062c90, text +0x062b10.
extern "C" uintptr_t field_ro_compute_members_at_062c90(uintptr_t retained_0)
{
    return retained_0 - 64u;
}

// File 0x063610, text +0x063490.
extern "C" uintptr_t field_ro_compute_members_at_063610(uintptr_t retained_0)
{
    return retained_0 + 52u;
}

// File 0x063d84, text +0x063c04.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_063d84(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 40u;
    uintptr_t value_1 = 32u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x063df8, text +0x063c78.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_063df8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 108u;
    uintptr_t value_1 = retained_0 + 88u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0642d8, text +0x064158.
extern "C" uintptr_t field_ro_compute_members_at_0642d8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 2048u;
    return value_0 + 28u;
}

// File 0x064780, text +0x064600.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_064780(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 1u;
    uintptr_t value_1 = retained_2 - 1u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0650e0, text +0x064f60.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0650e0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 << 5u;
    uintptr_t value_1 = value_0 + 32u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x065f24, text +0x065da4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_065f24(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 64u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x066184, text +0x066004.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_066184(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 12u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0661f0, text +0x066070.
extern "C" uintptr_t field_ro_compute_members_at_0661f0(uintptr_t retained_0)
{
    return retained_0 | 1u;
}

// File 0x0661fc, text +0x06607c.
extern "C" uintptr_t field_ro_compute_members_at_0661fc(uintptr_t retained_0)
{
    return retained_0 & 16u;
}

// File 0x066288, text +0x066108.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_066288(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_1 + 24u;
    uintptr_t value_1 = retained_2 + 24u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0663f0, text +0x066270.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0663f0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 - 24u;
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x066414, text +0x066294.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_066414(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 24u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x066df0, text +0x066c70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_066df0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & ~4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0671b8, text +0x067038.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0671b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 - 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0671cc, text +0x06704c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0671cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_2 + 24u;
    uintptr_t value_1 = retained_3 + 24u;
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x067d6c, text +0x067bec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_067d6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = retained_3 + 68u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x067dac, text +0x067c2c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_067dac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 196u;
    uintptr_t value_1 = retained_0 + 220u;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x067e88, text +0x067d08.
extern "C" uintptr_t field_ro_compute_members_at_067e88(uintptr_t retained_0)
{
    return retained_0 - 19u;
}

// File 0x067ef4, text +0x067d74.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_067ef4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 32u;
    uintptr_t value_1 = retained_1 + 48u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x067f44, text +0x067dc4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_067f44(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 16u;
    uintptr_t value_1 = retained_0 + 32u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x06836c, text +0x0681ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06836c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x068b48, text +0x0689c8.
extern "C" uintptr_t field_ro_compute_members_at_068b48(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 4096u;
    return value_0 + 1424u;
}

// File 0x068b80, text +0x068a00.
extern "C" uintptr_t field_ro_compute_members_at_068b80(uintptr_t retained_0)
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
}

// File 0x069590, text +0x069410.
extern "C" uintptr_t field_ro_compute_members_at_069590(uintptr_t retained_0)
{
    return retained_0 + 3744u;
}

// File 0x06a48c, text +0x06a30c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06a48c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 36u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06a87c, text +0x06a6fc.
extern "C" uintptr_t field_ro_compute_members_at_06a87c(uintptr_t retained_0)
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 180);
}

// File 0x06aee8, text +0x06ad68.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06aee8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 16u;
    uintptr_t value_1 = retained_1 + 36u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x06af00, text +0x06ad80.
extern "C" uintptr_t field_ro_compute_members_at_06af00(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 56u;
}

// File 0x06b114, text +0x06af94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06b114(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 1073741824u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06b2a8, text +0x06b128.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06b2a8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 239u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06d228, text +0x06d0a8.
extern "C" uintptr_t field_ro_compute_members_at_06d228(uintptr_t retained_0)
{
    return retained_0 - 156u;
}

// File 0x06d314, text +0x06d194.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06d314(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 12u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x06d70c, text +0x06d58c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06d70c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + static_cast<uintptr_t>(-2147483648);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06e13c, text +0x06dfbc.
extern "C" uintptr_t field_ro_compute_members_at_06e13c(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 6144u;
}

// File 0x06e790, text +0x06e610.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06e790(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 1u;
    uintptr_t value_1 = retained_2 + 1u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06ee40, text +0x06ecc0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06ee40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 + retained_3;
    uintptr_t value_1 = retained_0 + 1u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0700b8, text +0x06ff38.
extern "C" uintptr_t field_ro_compute_members_at_0700b8(uintptr_t retained_0)
{
    return retained_0 + 6144u;
}

// File 0x070218, text +0x070098.
extern "C" uintptr_t field_ro_compute_members_at_070218(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 6144u;
    return value_0 + 788u;
}

// File 0x07028c, text +0x07010c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07028c(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_0 & 255u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0702dc, text +0x07015c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0702dc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 20u;
    uintptr_t value_1 = 16u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x070d04, text +0x070b84.
extern "C" uintptr_t field_ro_compute_members_at_070d04(uintptr_t retained_0)
{
    return retained_0 - 92u;
}

// File 0x0726d0, text +0x072550.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0726d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 72u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0726d8, text +0x072558.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0726d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_0 + 124u;
    uintptr_t value_1 = retained_3;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0726e4, text +0x072564.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0726e4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 16u;
    uintptr_t value_1 = retained_2;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x072710, text +0x072590.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_072710(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 72u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x072870, text +0x0726f0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_072870(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 3u;
    uintptr_t value_1 = 2u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0728f0, text +0x072770.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0728f0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x072e20, text +0x072ca0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_072e20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 4u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x072e34, text +0x072cb4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_072e34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x073348, text +0x0731c8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_073348(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    uintptr_t value_1 = value_0 - 8u;
    uintptr_t value_2 = 84u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x0737ec, text +0x07366c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0737ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 32u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x074d8c, text +0x074c0c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_074d8c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 8u;
    uintptr_t value_1 = value_0 - 8u;
    uintptr_t value_2 = 20u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x075a84, text +0x075904.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_075a84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 - retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x075aa0, text +0x075920.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_075aa0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + retained_0;
    uintptr_t value_1 = value_0 + 1u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x075ab0, text +0x075930.
extern "C" uintptr_t field_ro_compute_members_at_075ab0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + retained_1;
    return value_0 + 1u;
}

// File 0x075ccc, text +0x075b4c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_075ccc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 + 1u;
    uintptr_t value_1 = retained_2 + retained_3;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x075e7c, text +0x075cfc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_075e7c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 124u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x076df0, text +0x076c70.
extern "C" uintptr_t field_ro_compute_members_at_076df0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return retained_0 + retained_3;
}

// File 0x0778f4, text +0x077774.
extern "C" uintptr_t field_ro_compute_members_at_0778f4(uintptr_t retained_0)
{
    return retained_0 - 400u;
}

// File 0x0785f0, text +0x078470.
extern "C" uintptr_t field_ro_compute_members_at_0785f0(uintptr_t retained_0)
{
    return retained_0 + 40u;
}

// File 0x07891c, text +0x07879c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07891c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 1u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x078938, text +0x0787b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_078938(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 120u;
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x07c3ec, text +0x07c26c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07c3ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = static_cast<uintptr_t>(static_cast<int32_t>(retained_2) >> 31u);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x07db10, text +0x07d990.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07db10(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 << 30u;
    uintptr_t value_1 = value_0 >> 31u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x07e0f4, text +0x07df74.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e0f4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 280u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07e150, text +0x07dfd0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e150(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 40u;
    uintptr_t value_1 = value_0 + 8u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07e160, text +0x07dfe0.
extern "C" uintptr_t field_ro_compute_members_at_07e160(uintptr_t retained_0)
{
    return retained_0 - 340u;
}

// File 0x07e424, text +0x07e2a4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07e424(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 56u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x07e4ec, text +0x07e36c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07e4ec(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 56u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x07e8a8, text +0x07e728.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e8a8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 20u;
    uintptr_t value_1 = retained_1 + 1u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x07e914, text +0x07e794.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07e914(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 20u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x07eaf0, text +0x07e970.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07eaf0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 76u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0812ac, text +0x08112c.
extern "C" uintptr_t field_ro_compute_members_at_0812ac(uintptr_t retained_0)
{
    return retained_0 + 28u;
}

// File 0x083434, text +0x0832b4.
extern "C" uintptr_t field_ro_compute_members_at_083434(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 14336u;
    return value_0 + 148u;
}

// File 0x084100, text +0x083f80.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_084100(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 52u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0842d4, text +0x084154.
extern "C" uintptr_t field_ro_compute_members_at_0842d4(uintptr_t retained_0)
{
    return retained_0 + 276u;
}

// File 0x084dfc, text +0x084c7c.
extern "C" uintptr_t field_ro_compute_members_at_084dfc(uintptr_t retained_0)
{
    return static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 172));
}

// File 0x084ed4, text +0x084d54.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_084ed4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 << 5u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x084fac, text +0x084e2c.
extern "C" uintptr_t field_ro_compute_members_at_084fac(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return retained_2 & 1u;
}

// File 0x085738, text +0x0855b8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_085738(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 84u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0857d4, text +0x085654.
extern "C" uintptr_t field_ro_compute_members_at_0857d4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return retained_3 - retained_1;
}

// File 0x085c68, text +0x085ae8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_085c68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 120u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x085fdc, text +0x085e5c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_085fdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 56u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0864e0, text +0x086360.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0864e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 - 65280u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0866f0, text +0x086570.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0866f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 24u;
    uintptr_t value_1 = retained_0 + 16u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x08680c, text +0x08668c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08680c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 100u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0868e0, text +0x086760.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0868e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 2u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x086950, text +0x0867d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_086950(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 52u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x087b4c, text +0x0879cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_087b4c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 16u;
    uintptr_t value_1 = 1u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x087ed8, text +0x087d58.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_087ed8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x087fd4, text +0x087e54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_087fd4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 164u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x088148, text +0x087fc8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_088148(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 13u;
    uintptr_t value_1 = value_0 & 255u;
    uintptr_t value_2 = value_1 | static_cast<uintptr_t>(-2147483648);
    ScalarTriple result = {retained_0, retained_1, value_2};
    return result;
}

// File 0x088bb8, text +0x088a38.
extern "C" uintptr_t field_ro_compute_members_at_088bb8(uintptr_t retained_0)
{
    return retained_0 << 16u;
}

// File 0x08a6c0, text +0x08a540.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08a6c0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 48u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08ade0, text +0x08ac60.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08ade0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_2 + 48u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x08af20, text +0x08ada0.
extern "C" uintptr_t field_ro_compute_members_at_08af20(uintptr_t, uintptr_t retained_1)
{
    return retained_1 + 20u;
}

// File 0x08b520, text +0x08b3a0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08b520(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 480u;
    uintptr_t value_1 = retained_2 + 496u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x08c61c, text +0x08c49c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08c61c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 & 2u;
    uintptr_t value_1 = value_0 >> 1u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x08e9e0, text +0x08e860.
extern "C" uintptr_t field_ro_compute_members_at_08e9e0(uintptr_t retained_0)
{
    return retained_0 - 32u;
}

// File 0x08ed70, text +0x08ebf0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08ed70(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 32u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x08eeac, text +0x08ed2c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08eeac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 + 13u;
    uintptr_t value_1 = value_0 & 255u;
    uintptr_t value_2 = value_1 | static_cast<uintptr_t>(-2147483648);
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x091f58, text +0x091dd8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_091f58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_2 ^ retained_3;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x091fd8, text +0x091e58.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_091fd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_1 ^ retained_3;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0bcab4, text +0x0bc934.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0bcab4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 ^ retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0c9410, text +0x0c9290.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0c9410(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = retained_3 + 16u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0c9d40, text +0x0c9bc0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0c9d40(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 - 8388608u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0ca0b0, text +0x0c9f30.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0ca0b0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = retained_0 + 8u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}
#endif
