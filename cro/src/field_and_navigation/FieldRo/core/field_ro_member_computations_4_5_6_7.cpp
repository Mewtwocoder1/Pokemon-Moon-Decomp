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
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x0083a8, text +0x008228.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0083a8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_7;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    context_5 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(value_2), 84));
    uintptr_t value_4 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(value_2), 85));
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 32);
    ScalarPair result = {value_2, value_4};
    return result;
}

// File 0x018080, text +0x017f00.
extern "C" uintptr_t field_ro_compute_members_at_018080(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 296) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 297) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 312) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 308) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 304) = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 300) = context_5;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 316) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 317) = static_cast<uint8_t>(context_7);
    context_4 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 318) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 272) = context_4;
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 184));
}

// File 0x01a538, text +0x01a3b8.
extern "C" uintptr_t field_ro_compute_members_at_01a538()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 168);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    context_7 = 0u;
    return value_0;
}

// File 0x042520, text +0x0423a0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_042520(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 16);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x05634c, text +0x0561cc.
extern "C" uintptr_t field_ro_compute_members_at_05634c()
{
    context_7 = 0u;
    context_6 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 45));
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 112);
    context_5 = context_7;
    return 5u;
}

// File 0x05e7d8, text +0x05e658.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e7d8()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_3 = context_7;
    uintptr_t value_4 = context_5 + 452u;
    ScalarPair result = {value_4, value_3};
    return result;
}

// File 0x08272c, text +0x0825ac.
extern "C" void field_ro_compute_members_at_08272c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    context_6 = retained_0;
    context_7 = 0u;
}

// File 0x08aa88, text +0x08a908.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08aa88(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_1 = context_6;
    context_7 = 1u;
    uintptr_t value_3 = 31u;
    ScalarQuad result = {retained_0, value_1, retained_2, value_3};
    return result;
}

// File 0x08aaec, text +0x08a96c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08aaec()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_2 = 1u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 208);
    ScalarPair result = {value_0, value_2};
    return result;
}

// File 0x08bbf8, text +0x08ba78.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08bbf8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_7;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    uintptr_t value_4 = context_7;
    ScalarQuad result = {retained_0, value_4, value_3, value_2};
    return result;
}

// File 0x08be64, text +0x08bce4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08be64(uintptr_t retained_0)
{
    context_7 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_7;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_3 = 31u;
    uintptr_t value_4 = 0u;
    uintptr_t value_5 = context_7;
    ScalarQuad result = {retained_0, value_5, value_4, value_3};
    return result;
}

// File 0x08c2f0, text +0x08c170.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08c2f0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    context_6 = 1u;
    uintptr_t value_3 = 31u;
    ScalarQuad result = {retained_0, value_1, retained_2, value_3};
    return result;
}
#endif
