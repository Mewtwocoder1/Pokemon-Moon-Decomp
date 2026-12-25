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
__global_reg(5) uintptr_t context_8;

// File 0x0053cc, text +0x00524c.
extern "C" void field_ro_compute_members_at_0053cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0) = context_5;
}

// File 0x011d14, text +0x011b94.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_011d14(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_8;
    uintptr_t value_1 = context_5 + 452u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x0134a0, text +0x013320.
extern "C" void field_ro_compute_members_at_0134a0()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
}

// File 0x0184d4, text +0x018354.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0184d4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 348u;
    uintptr_t value_1 = context_8;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x01881c, text +0x01869c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01881c(uintptr_t retained_0)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 296) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 297) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018844, text +0x0186c4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018844(uintptr_t retained_0)
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 316) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 317) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018970, text +0x0187f0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018970(uintptr_t retained_0)
{
    uintptr_t value_0 = 3u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 296) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 297) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0189d4, text +0x018854.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0189d4(uintptr_t retained_0)
{
    uintptr_t value_0 = 3u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 316) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 317) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018b68, text +0x0189e8.
extern "C" void field_ro_compute_members_at_018b68()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 236);
}

// File 0x0191a8, text +0x019028.
extern "C" uintptr_t field_ro_compute_members_at_0191a8(uintptr_t retained_0)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    return value_1 - 1u;
}

// File 0x01b234, text +0x01b0b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01b234()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x022104, text +0x021f84.
extern "C" void field_ro_compute_members_at_022104(uintptr_t retained_0)
{
    context_5 = 0u;
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 860);
}

// File 0x026734, text +0x0265b4.
extern "C" void field_ro_compute_members_at_026734()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 608);
}

// File 0x026a48, text +0x0268c8.
extern "C" void field_ro_compute_members_at_026a48()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 408) = context_8;
}

// File 0x026bc0, text +0x026a40.
extern "C" void field_ro_compute_members_at_026bc0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 864) = context_8;
}

// File 0x02756c, text +0x0273ec.
extern "C" void field_ro_compute_members_at_02756c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 700) = context_8;
}

// File 0x027f40, text +0x027dc0.
extern "C" void field_ro_compute_members_at_027f40()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 84);
}

// File 0x02932c, text +0x0291ac.
extern "C" void field_ro_compute_members_at_02932c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 932) = context_8;
}

// File 0x03b3c0, text +0x03b240.
extern "C" uintptr_t field_ro_compute_members_at_03b3c0(uintptr_t retained_0)
{
    context_5 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 0);
}

// File 0x055b5c, text +0x0559dc.
extern "C" void field_ro_compute_members_at_055b5c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = context_8;
}

// File 0x055b70, text +0x0559f0.
extern "C" void field_ro_compute_members_at_055b70()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = context_8;
}

// File 0x056050, text +0x055ed0.
extern "C" void field_ro_compute_members_at_056050()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_8;
}

// File 0x05609c, text +0x055f1c.
extern "C" void field_ro_compute_members_at_05609c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36) = context_8;
}

// File 0x0560e0, text +0x055f60.
extern "C" void field_ro_compute_members_at_0560e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = context_8;
}

// File 0x0560e4, text +0x055f64.
extern "C" void field_ro_compute_members_at_0560e4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(context_8);
}

// File 0x06481c, text +0x06469c.
extern "C" void field_ro_compute_members_at_06481c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = context_8;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_8;
}

// File 0x0680d0, text +0x067f50.
extern "C" void field_ro_compute_members_at_0680d0()
{
    context_5 = context_8 + 24u;
}

// File 0x076240, text +0x0760c0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_076240()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_8), 0));
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x0765a8, text +0x076428.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0765a8(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_8), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x07668c, text +0x07650c.
extern "C" void field_ro_compute_members_at_07668c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_8;
}

// File 0x077ef0, text +0x077d70.
extern "C" void field_ro_compute_members_at_077ef0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 28) = static_cast<uint8_t>(context_8);
}

// File 0x077f70, text +0x077df0.
extern "C" void field_ro_compute_members_at_077f70()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68) = context_8;
}

// File 0x07b2b4, text +0x07b134.
extern "C" void field_ro_compute_members_at_07b2b4()
{
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1140);
}

// File 0x083c90, text +0x083b10.
extern "C" void field_ro_compute_members_at_083c90()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 40) = static_cast<uint8_t>(context_8);
}

// File 0x084aec, text +0x08496c.
extern "C" void field_ro_compute_members_at_084aec()
{
    context_8 = context_5 + 256u;
}

// File 0x086130, text +0x085fb0.
extern "C" uintptr_t field_ro_compute_members_at_086130()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_8 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    return value_0;
}
#endif
