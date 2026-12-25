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
__global_reg(8) uintptr_t context_11;

// File 0x00544c, text +0x0052cc.
extern "C" void field_ro_compute_members_at_00544c()
{
    context_11 = context_6 + 928u;
}

// File 0x01ca98, text +0x01c918.
extern "C" void field_ro_compute_members_at_01ca98()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0) = context_6;
}

// File 0x02e6e0, text +0x02e560.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e6e0()
{
    uintptr_t value_0 = context_11 + 48u;
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e888, text +0x02e708.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e888()
{
    uintptr_t value_0 = context_11;
    uintptr_t value_1 = context_6 + 64u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e950, text +0x02e7d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e950()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    uintptr_t value_1 = context_6;
    uintptr_t value_2 = value_0 + 72u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x0468dc, text +0x04675c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0468dc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x054eac, text +0x054d2c.
extern "C" uintptr_t field_ro_compute_members_at_054eac(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    return value_1 - 1u;
}

// File 0x06bb24, text +0x06b9a4.
extern "C" void field_ro_compute_members_at_06bb24()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_11), 4) = context_6;
}

// File 0x06f41c, text +0x06f29c.
extern "C" uintptr_t field_ro_compute_members_at_06f41c()
{
    uintptr_t value_0 = 312u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 180);
    return value_0;
}

// File 0x06f49c, text +0x06f31c.
extern "C" uintptr_t field_ro_compute_members_at_06f49c()
{
    uintptr_t value_0 = 320u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 180);
    return value_0;
}

// File 0x06f4cc, text +0x06f34c.
extern "C" uintptr_t field_ro_compute_members_at_06f4cc()
{
    uintptr_t value_0 = 296u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 180);
    return value_0;
}
#endif
