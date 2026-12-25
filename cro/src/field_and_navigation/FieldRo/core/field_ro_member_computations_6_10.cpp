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
__global_reg(7) uintptr_t context_10;

// File 0x0054e8, text +0x005368.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0054e8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x02e78c, text +0x02e60c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e78c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    uintptr_t value_1 = context_6 + 64u;
    uintptr_t value_2 = value_0 + 412u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02e940, text +0x02e7c0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e940()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = value_0 + 72u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x036918, text +0x036798.
extern "C" void field_ro_compute_members_at_036918()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = context_6;
}

// File 0x067740, text +0x0675c0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_067740(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 260);
    context_10 = 0u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x067770, text +0x0675f0.
extern "C" void field_ro_compute_members_at_067770()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 260) = context_10;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 264) = context_10;
}

// File 0x067904, text +0x067784.
extern "C" void field_ro_compute_members_at_067904()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 240) = context_10;
}

// File 0x067918, text +0x067798.
extern "C" void field_ro_compute_members_at_067918()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236) = context_10;
}

// File 0x067978, text +0x0677f8.
extern "C" void field_ro_compute_members_at_067978()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 344) = context_10;
}

// File 0x076c4c, text +0x076acc.
extern "C" uintptr_t field_ro_compute_members_at_076c4c(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    return value_1 - 1u;
}
#endif
