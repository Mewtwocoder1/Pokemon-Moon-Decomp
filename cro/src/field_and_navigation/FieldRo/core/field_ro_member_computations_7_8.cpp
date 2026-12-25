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
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;

// File 0x010300, text +0x010180.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_010300()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 36);
    uintptr_t value_1 = 28u;
    uintptr_t value_2 = context_8 + 12u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x0128f8, text +0x012778.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0128f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_7 = retained_2 & 255u;
    uintptr_t value_1 = retained_1 + 12u;
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x0184cc, text +0x01834c.
extern "C" void field_ro_compute_members_at_0184cc()
{
    context_8 = context_7 & 255u;
}

// File 0x0187f0, text +0x018670.
extern "C" void field_ro_compute_members_at_0187f0()
{
    context_8 = 1u;
    context_7 = context_7 + 63u;
}

// File 0x01918c, text +0x01900c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01918c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01d9d4, text +0x01d854.
extern "C" void field_ro_compute_members_at_01d9d4()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
}

// File 0x020084, text +0x01ff04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_020084(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = value_0;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    context_7 = 0u;
    ScalarPair result = {value_3, value_0};
    return result;
}

// File 0x022f50, text +0x022dd0.
extern "C" uintptr_t field_ro_compute_members_at_022f50()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 32);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    return value_0;
}

// File 0x02757c, text +0x0273fc.
extern "C" void field_ro_compute_members_at_02757c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 796) = context_8;
}

// File 0x0275e4, text +0x027464.
extern "C" void field_ro_compute_members_at_0275e4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 928) = context_8;
}

// File 0x027d54, text +0x027bd4.
extern "C" void field_ro_compute_members_at_027d54()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 536) = context_8;
}

// File 0x0299c0, text +0x029840.
extern "C" void field_ro_compute_members_at_0299c0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1060) = context_8;
}

// File 0x029a10, text +0x029890.
extern "C" void field_ro_compute_members_at_029a10()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1140) = context_8;
}

// File 0x029a5c, text +0x0298dc.
extern "C" void field_ro_compute_members_at_029a5c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1152) = context_8;
}

// File 0x029aa8, text +0x029928.
extern "C" void field_ro_compute_members_at_029aa8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1168) = context_8;
}

// File 0x02bc8c, text +0x02bb0c.
extern "C" void field_ro_compute_members_at_02bc8c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 280) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 260) = context_8;
}

// File 0x02bd60, text +0x02bbe0.
extern "C" void field_ro_compute_members_at_02bd60()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 260) = context_8;
}

// File 0x032fc0, text +0x032e40.
extern "C" void field_ro_compute_members_at_032fc0(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24) = context_8;
}

// File 0x03b2a0, text +0x03b120.
extern "C" uintptr_t field_ro_compute_members_at_03b2a0(uintptr_t retained_0)
{
    context_7 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
}

// File 0x03ed5c, text +0x03ebdc.
extern "C" uintptr_t field_ro_compute_members_at_03ed5c(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    return value_1 - 1u;
}

// File 0x04eb78, text +0x04e9f8.
extern "C" uintptr_t field_ro_compute_members_at_04eb78()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 4);
    context_7 = 0u;
    return value_0;
}

// File 0x051d7c, text +0x051bfc.
extern "C" void field_ro_compute_members_at_051d7c(uintptr_t retained_0)
{
    context_8 = retained_0;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
}

// File 0x062cfc, text +0x062b7c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_062cfc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06850c, text +0x06838c.
extern "C" uintptr_t field_ro_compute_members_at_06850c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    context_8 = retained_2;
    return value_0;
}

// File 0x06a08c, text +0x069f0c.
extern "C" void field_ro_compute_members_at_06a08c(uintptr_t retained_0)
{
    context_7 = ~0u;
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 780);
}

// File 0x074bb4, text +0x074a34.
extern "C" void field_ro_compute_members_at_074bb4(uintptr_t retained_0)
{
    context_8 = context_7 + 88u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 64) = retained_0;
}

// File 0x076698, text +0x076518.
extern "C" void field_ro_compute_members_at_076698()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8) = context_8;
}

// File 0x07669c, text +0x07651c.
extern "C" void field_ro_compute_members_at_07669c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 12) = context_8;
}

// File 0x07b8b8, text +0x07b738.
extern "C" void field_ro_compute_members_at_07b8b8(uintptr_t retained_0)
{
    context_8 = 0u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
}

// File 0x083814, text +0x083694.
extern "C" void field_ro_compute_members_at_083814()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 32);
}
#endif
