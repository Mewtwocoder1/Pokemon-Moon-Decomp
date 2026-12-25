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
__global_reg(7) uintptr_t context_10;

// File 0x01364c, text +0x0134cc.
extern "C" uintptr_t field_ro_compute_members_at_01364c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_10;
    uintptr_t value_1 = 1u;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_7), 0) = static_cast<uint16_t>(context_10);
    return value_1;
}

// File 0x013860, text +0x0136e0.
extern "C" void field_ro_compute_members_at_013860(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_10;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_7), 0) = static_cast<uint16_t>(context_10);
}

// File 0x01caf0, text +0x01c970.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01caf0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_10;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12) = context_10;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 0);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_3), 16);
    ScalarTriple result = {value_2, value_0, value_4};
    return result;
}

// File 0x01cbf4, text +0x01ca74.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01cbf4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_10;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 24) = context_10;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 0);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_3), 16);
    ScalarTriple result = {value_2, value_0, value_4};
    return result;
}

// File 0x028210, text +0x028090.
extern "C" void field_ro_compute_members_at_028210()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 932) = context_10;
}

// File 0x02be2c, text +0x02bcac.
extern "C" void field_ro_compute_members_at_02be2c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 924) = context_10;
}

// File 0x04e298, text +0x04e118.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04e298(uintptr_t retained_0)
{
    context_10 = context_7 + 12288u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 408);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04e910, text +0x04e790.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_04e910()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = context_10;
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x050bc8, text +0x050a48.
extern "C" void field_ro_compute_members_at_050bc8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = retained_0;
}

// File 0x055200, text +0x055080.
extern "C" void field_ro_compute_members_at_055200()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = context_7;
}

// File 0x086f20, text +0x086da0.
extern "C" void field_ro_compute_members_at_086f20()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 16) = context_7;
}
#endif
