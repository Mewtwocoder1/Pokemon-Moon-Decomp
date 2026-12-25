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
__global_reg(6) uintptr_t context_9;

// File 0x007b08, text +0x007988.
extern "C" void field_ro_compute_members_at_007b08()
{
    context_9 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 2));
}

// File 0x00a2b0, text +0x00a130.
extern "C" void field_ro_compute_members_at_00a2b0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 204);
}

// File 0x00fb7c, text +0x00f9fc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00fb7c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 28);
    uintptr_t value_1 = context_9;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 48);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 124);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x018ef8, text +0x018d78.
extern "C" uintptr_t field_ro_compute_members_at_018ef8(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
    return value_1 - 1u;
}

// File 0x023480, text +0x023300.
extern "C" uintptr_t field_ro_compute_members_at_023480()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 76);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 108);
    return value_0;
}

// File 0x02cba8, text +0x02ca28.
extern "C" void field_ro_compute_members_at_02cba8()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 12);
}

// File 0x036724, text +0x0365a4.
extern "C" void field_ro_compute_members_at_036724()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0) = context_6;
}

// File 0x06bab4, text +0x06b934.
extern "C" void field_ro_compute_members_at_06bab4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 12) = static_cast<uint8_t>(context_9);
}

// File 0x06bc18, text +0x06ba98.
extern "C" void field_ro_compute_members_at_06bc18()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 4) = context_6;
}

// File 0x06f500, text +0x06f380.
extern "C" uintptr_t field_ro_compute_members_at_06f500()
{
    uintptr_t value_0 = 104u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06f5c4, text +0x06f444.
extern "C" uintptr_t field_ro_compute_members_at_06f5c4()
{
    uintptr_t value_0 = 52u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06f724, text +0x06f5a4.
extern "C" uintptr_t field_ro_compute_members_at_06f724()
{
    uintptr_t value_0 = 68u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x06f898, text +0x06f718.
extern "C" uintptr_t field_ro_compute_members_at_06f898()
{
    uintptr_t value_0 = 84u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 180);
    return value_0;
}

// File 0x072190, text +0x072010.
extern "C" uintptr_t field_ro_compute_members_at_072190()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_9;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = context_9;
    uintptr_t value_2 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12) = context_9;
    return value_2;
}

// File 0x07a0a0, text +0x079f20.
extern "C" uintptr_t field_ro_compute_members_at_07a0a0(uintptr_t retained_0)
{
    context_6 = 3u;
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 92);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
}

// File 0x07e5e4, text +0x07e464.
extern "C" void field_ro_compute_members_at_07e5e4()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 192);
}

// File 0x07f85c, text +0x07f6dc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07f85c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_9;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x0879e0, text +0x087860.
extern "C" void field_ro_compute_members_at_0879e0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_6 = 0u;
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 76);
}

// File 0x08c9c8, text +0x08c848.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08c9c8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 68u;
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    ScalarPair result = {value_0, value_1};
    return result;
}
#endif
