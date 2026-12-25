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
__global_reg(6) uintptr_t context_9;

// File 0x00bcd8, text +0x00bb58.
extern "C" void field_ro_compute_members_at_00bcd8()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
}

// File 0x022f00, text +0x022d80.
extern "C" void field_ro_compute_members_at_022f00(uintptr_t retained_0)
{
    context_7 = ~0u;
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 780);
}

// File 0x0280a0, text +0x027f20.
extern "C" void field_ro_compute_members_at_0280a0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 932) = context_9;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 996) = context_9;
}

// File 0x02827c, text +0x0280fc.
extern "C" void field_ro_compute_members_at_02827c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 932) = context_9;
}

// File 0x02a9a8, text +0x02a828.
extern "C" void field_ro_compute_members_at_02a9a8(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    context_9 = retained_0;
}

// File 0x037c10, text +0x037a90.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_037c10()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
    uintptr_t value_1 = context_7;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04dc40, text +0x04dac0.
extern "C" void field_ro_compute_members_at_04dc40()
{
    context_9 = context_7 + 4096u;
}

// File 0x04e7a4, text +0x04e624.
extern "C" uintptr_t field_ro_compute_members_at_04e7a4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 1184);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 248);
    return value_0;
}

// File 0x04f8cc, text +0x04f74c.
extern "C" void field_ro_compute_members_at_04f8cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 260) = context_9;
}

// File 0x06bb64, text +0x06b9e4.
extern "C" uintptr_t field_ro_compute_members_at_06bb64()
{
    uintptr_t value_0 = 76u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06bc24, text +0x06baa4.
extern "C" uintptr_t field_ro_compute_members_at_06bc24()
{
    uintptr_t value_0 = 260u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06bcd4, text +0x06bb54.
extern "C" uintptr_t field_ro_compute_members_at_06bcd4()
{
    uintptr_t value_0 = 548u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06be88, text +0x06bd08.
extern "C" uintptr_t field_ro_compute_members_at_06be88()
{
    uintptr_t value_0 = 256u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06c10c, text +0x06bf8c.
extern "C" uintptr_t field_ro_compute_members_at_06c10c()
{
    uintptr_t value_0 = 272u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}
#endif
