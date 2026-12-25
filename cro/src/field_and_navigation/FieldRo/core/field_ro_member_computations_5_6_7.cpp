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
__global_reg(4) uintptr_t context_7;

// File 0x00e094, text +0x00df14.
extern "C" uintptr_t field_ro_compute_members_at_00e094()
{
    uintptr_t value_0 = 11u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 148);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    return value_0;
}

// File 0x00ed00, text +0x00eb80.
extern "C" void field_ro_compute_members_at_00ed00(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    context_5 = context_7 + 4u;
}

// File 0x01064c, text +0x0104cc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01064c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 120);
    uintptr_t value_2 = context_7;
    uintptr_t value_3 = value_0 + 4096u;
    uintptr_t value_4 = value_3 + 1424u;
    ScalarQuad result = {value_0, value_1, value_2, value_4};
    return result;
}

// File 0x026ae8, text +0x026968.
extern "C" void field_ro_compute_members_at_026ae8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_1;
    context_6 = retained_0;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
}

// File 0x02e6a0, text +0x02e520.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e6a0(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02e848, text +0x02e6c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e848(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x04d28c, text +0x04d10c.
extern "C" uintptr_t field_ro_compute_members_at_04d28c()
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_6;
    return value_0;
}

// File 0x05394c, text +0x0537cc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05394c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = retained_0;
    context_7 = retained_1;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    ScalarTriple result = {value_4, retained_1, value_2};
    return result;
}

// File 0x05be3c, text +0x05bcbc.
extern "C" void field_ro_compute_members_at_05be3c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 64);
}

// File 0x0635e4, text +0x063464.
extern "C" void field_ro_compute_members_at_0635e4()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    context_7 = context_5 + 24u;
}

// File 0x067e08, text +0x067c88.
extern "C" void field_ro_compute_members_at_067e08(uintptr_t retained_0)
{
    context_5 = context_5 + 63u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 280) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 284) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 288) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 292) = context_7;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 296) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 297) = static_cast<uint8_t>(context_6);
}

// File 0x071b84, text +0x071a04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_071b84(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
    context_5 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07cd64, text +0x07cbe4.
extern "C" void field_ro_compute_members_at_07cd64(uintptr_t retained_0)
{
    context_5 = 0u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 12);
}

// File 0x07f034, text +0x07eeb4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07f034(uintptr_t retained_0)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x07ff28, text +0x07fda8.
extern "C" uintptr_t field_ro_compute_members_at_07ff28()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_6 = 0u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 40);
}

// File 0x08212c, text +0x081fac.
extern "C" void field_ro_compute_members_at_08212c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_7 = 31u;
}
#endif
