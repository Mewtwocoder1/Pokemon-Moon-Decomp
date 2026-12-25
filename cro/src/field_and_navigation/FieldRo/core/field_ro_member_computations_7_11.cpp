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
__global_reg(8) uintptr_t context_11;

// File 0x011d54, text +0x011bd4.
extern "C" void field_ro_compute_members_at_011d54(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_11;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_7), 0) = static_cast<uint16_t>(context_11);
}

// File 0x018f64, text +0x018de4.
extern "C" void field_ro_compute_members_at_018f64()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_11), 184) = static_cast<uint8_t>(context_7);
}

// File 0x054e94, text +0x054d14.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_054e94()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x05521c, text +0x05509c.
extern "C" uintptr_t field_ro_compute_members_at_05521c(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    return value_1 - 1u;
}

// File 0x06ba84, text +0x06b904.
extern "C" uintptr_t field_ro_compute_members_at_06ba84()
{
    uintptr_t value_0 = 312u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 180);
    return value_0;
}

// File 0x06bb30, text +0x06b9b0.
extern "C" uintptr_t field_ro_compute_members_at_06bb30()
{
    uintptr_t value_0 = 296u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 180);
    return value_0;
}

// File 0x074a38, text +0x0748b8.
extern "C" uintptr_t field_ro_compute_members_at_074a38()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 56);
    context_11 = 2u;
    return value_0;
}

// File 0x08cfe8, text +0x08ce68.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08cfe8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 13312u;
    context_11 = 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}
#endif
