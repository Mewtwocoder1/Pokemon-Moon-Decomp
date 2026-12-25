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
__global_reg(8) uintptr_t context_11;

// File 0x00e114, text +0x00df94.
extern "C" void field_ro_compute_members_at_00e114(uintptr_t retained_0)
{
    context_11 = retained_0 + 4u;
}

// File 0x00e17c, text +0x00dffc.
extern "C" void field_ro_compute_members_at_00e17c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_11), 0) = static_cast<uint16_t>(retained_2);
}

// File 0x011118, text +0x010f98.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_011118(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_11), 0));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x011bbc, text +0x011a3c.
extern "C" void field_ro_compute_members_at_011bbc(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_11;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
}

// File 0x014b08, text +0x014988.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014b08(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_11 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x018f94, text +0x018e14.
extern "C" uintptr_t field_ro_compute_members_at_018f94()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_11), 184));
}

// File 0x018fc4, text +0x018e44.
extern "C" uintptr_t field_ro_compute_members_at_018fc4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 176);
}

// File 0x01ca5c, text +0x01c8dc.
extern "C" uintptr_t field_ro_compute_members_at_01ca5c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
}

// File 0x01e86c, text +0x01e6ec.
extern "C" void field_ro_compute_members_at_01e86c(uintptr_t retained_0)
{
    context_11 = retained_0 + 16u;
}

// File 0x02e750, text +0x02e5d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e750(uintptr_t retained_0)
{
    uintptr_t value_0 = context_11 + 48u;
    uintptr_t value_1 = retained_0 + 24u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x037f58, text +0x037dd8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_037f58(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    uintptr_t value_1 = 0u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x037f6c, text +0x037dec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_037f6c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x04682c, text +0x0466ac.
extern "C" void field_ro_compute_members_at_04682c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0) = retained_0;
}

// File 0x051d00, text +0x051b80.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_051d00(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 4);
    uintptr_t value_1 = value_0 >> 31u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x059768, text +0x0595e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_059768(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x073918, text +0x073798.
extern "C" uintptr_t field_ro_compute_members_at_073918()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0);
    return value_0 - 1u;
}

// File 0x074248, text +0x0740c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_074248(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 4u;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 12) = static_cast<uint8_t>(context_11);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07b32c, text +0x07b1ac.
extern "C" void field_ro_compute_members_at_07b32c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_3), 0) = static_cast<uint8_t>(context_11);
}

// File 0x07c374, text +0x07c1f4.
extern "C" void field_ro_compute_members_at_07c374()
{
    context_11 = context_11 + 1u;
}

// File 0x07e62c, text +0x07e4ac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e62c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_11), 0) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x086b88, text +0x086a08.
extern "C" uintptr_t field_ro_compute_members_at_086b88()
{
    return context_11 + 8u;
}

// File 0x088cbc, text +0x088b3c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_088cbc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_11), 64);
    uintptr_t value_1 = retained_0 + value_0;
    ScalarPair result = {value_1, value_0};
    return result;
}
#endif
