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
__global_reg(8) uintptr_t context_11;

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_002a24(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x020144, text +0x01ffc4.
extern "C" uintptr_t field_ro_compute_members_at_020144()
{
    uintptr_t value_0 = context_4 + 4u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 12) = static_cast<uint8_t>(context_11);
    return value_0;
}

// File 0x02fb70, text +0x02f9f0.
extern "C" void field_ro_compute_members_at_02fb70()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 104) = static_cast<uint8_t>(context_11);
}

// File 0x054dc0, text +0x054c40.
extern "C" uintptr_t field_ro_compute_members_at_054dc0(uintptr_t retained_0)
{
    context_4 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    return value_1 - 1u;
}

// File 0x05b340, text +0x05b1c0.
extern "C" void field_ro_compute_members_at_05b340()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_11;
}

// File 0x076200, text +0x076080.
extern "C" void field_ro_compute_members_at_076200()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 0) = static_cast<uint8_t>(context_11);
}

// File 0x079150, text +0x078fd0.
extern "C" void field_ro_compute_members_at_079150()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_11;
}

// File 0x088be4, text +0x088a64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_088be4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 84);
    ScalarPair result = {value_0, value_1};
    return result;
}
#endif
