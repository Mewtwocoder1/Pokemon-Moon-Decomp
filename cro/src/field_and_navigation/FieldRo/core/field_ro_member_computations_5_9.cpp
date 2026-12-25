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
__global_reg(2) uintptr_t context_5;
__global_reg(6) uintptr_t context_9;

// File 0x007de8, text +0x007c68.
extern "C" void field_ro_compute_members_at_007de8()
{
    context_9 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 2));
}

// File 0x011b78, text +0x0119f8.
extern "C" void field_ro_compute_members_at_011b78()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
}

// File 0x019188, text +0x019008.
extern "C" void field_ro_compute_members_at_019188()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0) = context_5;
}

// File 0x01d6cc, text +0x01d54c.
extern "C" void field_ro_compute_members_at_01d6cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = context_9;
    context_5 = context_5 + 4u;
}

// File 0x02ec14, text +0x02ea94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02ec14()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x051dc8, text +0x051c48.
extern "C" void field_ro_compute_members_at_051dc8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1124) = context_9;
}

// File 0x06f440, text +0x06f2c0.
extern "C" uintptr_t field_ro_compute_members_at_06f440()
{
    uintptr_t value_0 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 12) = static_cast<uint8_t>(context_9);
    return value_0;
}

// File 0x06fa0c, text +0x06f88c.
extern "C" void field_ro_compute_members_at_06fa0c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 4) = context_5;
}

// File 0x078ffc, text +0x078e7c.
extern "C" void field_ro_compute_members_at_078ffc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_9;
}
#endif
