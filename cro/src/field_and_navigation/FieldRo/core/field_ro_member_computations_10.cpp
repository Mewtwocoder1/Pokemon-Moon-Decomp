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
__global_reg(7) uintptr_t context_10;

// File 0x0053d0, text +0x005250.
extern "C" uintptr_t field_ro_compute_members_at_0053d0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
}

// File 0x005400, text +0x005280.
extern "C" void field_ro_compute_members_at_005400(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = retained_0;
}

// File 0x005e78, text +0x005cf8.
extern "C" uintptr_t field_ro_compute_members_at_005e78(uintptr_t retained_0)
{
    return retained_0 ^ context_10;
}

// File 0x00ea44, text +0x00e8c4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00ea44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_10 + 1u;
    context_10 = value_0 & 255u;
    uintptr_t value_2 = retained_1 + 1u;
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x01156c, text +0x0113ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01156c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0134e4, text +0x013364.
extern "C" void field_ro_compute_members_at_0134e4(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_10;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
}

// File 0x01729c, text +0x01711c.
extern "C" void field_ro_compute_members_at_01729c(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 4) = static_cast<uint8_t>(context_10);
}

// File 0x01e7bc, text +0x01e63c.
extern "C" void field_ro_compute_members_at_01e7bc(uintptr_t retained_0)
{
    context_10 = retained_0 + 16u;
}

// File 0x02ffa4, text +0x02fe24.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02ffa4(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x030010, text +0x02fe90.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_030010(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 12);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0376d8, text +0x037558.
extern "C" void field_ro_compute_members_at_0376d8(uintptr_t retained_0)
{
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
}

// File 0x04e2bc, text +0x04e13c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04e2bc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 936);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x060d64, text +0x060be4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_060d64(uintptr_t retained_0)
{
    uintptr_t value_0 = context_10 + 404u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x063744, text +0x0635c4.
extern "C" void field_ro_compute_members_at_063744(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 16) = static_cast<uint8_t>(context_10);
}

// File 0x065174, text +0x064ff4.
extern "C" void field_ro_compute_members_at_065174()
{
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
}

// File 0x069a88, text +0x069908.
extern "C" void field_ro_compute_members_at_069a88(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_10), 0) = static_cast<uint8_t>(retained_0);
}

// File 0x06f2d8, text +0x06f158.
extern "C" uintptr_t field_ro_compute_members_at_06f2d8()
{
    return context_10 - 2u;
}

// File 0x06f380, text +0x06f200.
extern "C" uintptr_t field_ro_compute_members_at_06f380()
{
    return context_10 - 44u;
}

// File 0x074178, text +0x073ff8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_074178(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 4u;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_10);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x074184, text +0x074004.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_074184(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0 + 16u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12) = context_10;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x07a848, text +0x07a6c8.
extern "C" void field_ro_compute_members_at_07a848(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 768) = context_10;
}

// File 0x07b324, text +0x07b1a4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07b324(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_10 + retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x08cff8, text +0x08ce78.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08cff8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_10 = 0u;
    uintptr_t value_1 = retained_1 + 980u;
    ScalarPair result = {retained_0, value_1};
    return result;
}
#endif
