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
__global_reg(3) uintptr_t context_6;
__global_reg(5) uintptr_t context_8;

// File 0x02e690, text +0x02e510.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e690(uintptr_t retained_0)
{
    context_8 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02e838, text +0x02e6b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e838(uintptr_t retained_0)
{
    context_8 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x03f8c4, text +0x03f744.
extern "C" uintptr_t field_ro_compute_members_at_03f8c4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    return value_0;
}

// File 0x03f930, text +0x03f7b0.
extern "C" uintptr_t field_ro_compute_members_at_03f930()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    return context_6 + 8u;
}

// File 0x0556bc, text +0x05553c.
extern "C" uintptr_t field_ro_compute_members_at_0556bc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_8;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
}

// File 0x05e96c, text +0x05e7ec.
extern "C" void field_ro_compute_members_at_05e96c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_8;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 16) = static_cast<uint8_t>(context_6);
}

// File 0x073d28, text +0x073ba8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_073d28()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_3 = context_6 + 8u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x0767d8, text +0x076658.
extern "C" void field_ro_compute_members_at_0767d8(uintptr_t retained_0)
{
    context_6 = 16u;
    context_8 = 255u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
}

// File 0x08a06c, text +0x089eec.
extern "C" uintptr_t field_ro_compute_members_at_08a06c()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 224);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 264) = context_8;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 228);
}

// File 0x08b9fc, text +0x08b87c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08b9fc()
{
    context_8 = context_5;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_5;
    ScalarTriple result = {value_4, value_3, value_2};
    return result;
}
#endif
