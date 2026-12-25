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
__global_reg(5) uintptr_t context_8;

// File 0x010364, text +0x0101e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_010364()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_2 = context_8;
    uintptr_t value_3 = context_4 + 452u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x011cf0, text +0x011b70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011cf0()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_2 = context_8;
    uintptr_t value_3 = context_5 + 452u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x01a394, text +0x01a214.
extern "C" uintptr_t field_ro_compute_members_at_01a394()
{
    context_8 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
}

// File 0x01e764, text +0x01e5e4.
extern "C" uintptr_t field_ro_compute_members_at_01e764()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68);
    context_4 = 8u;
    return value_0;
}

// File 0x02bd30, text +0x02bbb0.
extern "C" uintptr_t field_ro_compute_members_at_02bd30()
{
    uintptr_t value_0 = context_4 + 68u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 260) = context_8;
    return value_0;
}

// File 0x0633f8, text +0x063278.
extern "C" void field_ro_compute_members_at_0633f8()
{
    context_5 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_8;
}

// File 0x06472c, text +0x0645ac.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06472c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_8;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_8;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_4 = context_5;
    ScalarTriple result = {value_4, value_3, value_2};
    return result;
}

// File 0x07e778, text +0x07e5f8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07e778(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_8;
    uintptr_t value_1 = context_4 + 8u;
    uintptr_t value_2 = retained_1 + 20u;
    ScalarTriple result = {value_2, retained_1, value_1};
    return result;
}

// File 0x0836ec, text +0x08356c.
extern "C" void field_ro_compute_members_at_0836ec()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    context_4 = 4u;
}

// File 0x08ab44, text +0x08a9c4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08ab44(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    context_8 = 1u;
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {retained_0, retained_1, value_3, value_2};
    return result;
}
#endif
