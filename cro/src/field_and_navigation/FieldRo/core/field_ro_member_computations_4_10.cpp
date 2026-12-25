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
__global_reg(7) uintptr_t context_10;

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_002f30(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x006108, text +0x005f88.
extern "C" void field_ro_compute_members_at_006108()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(context_10);
}

// File 0x00ff98, text +0x00fe18.
extern "C" uintptr_t field_ro_compute_members_at_00ff98()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    return value_0;
}

// File 0x0136e0, text +0x013560.
extern "C" void field_ro_compute_members_at_0136e0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_10;
    context_4 = retained_0;
}

// File 0x01ce90, text +0x01cd10.
extern "C" void field_ro_compute_members_at_01ce90()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_10;
}

// File 0x01d544, text +0x01d3c4.
extern "C" void field_ro_compute_members_at_01d544()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_10;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = context_10;
}

// File 0x01d6d8, text +0x01d558.
extern "C" void field_ro_compute_members_at_01d6d8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = context_10;
}

// File 0x02b978, text +0x02b7f8.
extern "C" void field_ro_compute_members_at_02b978()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108) = context_10;
}

// File 0x02b9ac, text +0x02b82c.
extern "C" void field_ro_compute_members_at_02b9ac()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 112) = context_10;
}

// File 0x02c21c, text +0x02c09c.
extern "C" void field_ro_compute_members_at_02c21c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_10);
}

// File 0x02d23c, text +0x02d0bc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02d23c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 528u;
    context_10 = ~15u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04c250, text +0x04c0d0.
extern "C" void field_ro_compute_members_at_04c250()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_10;
}

// File 0x054da0, text +0x054c20.
extern "C" void field_ro_compute_members_at_054da0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = context_4;
}

// File 0x05b474, text +0x05b2f4.
extern "C" void field_ro_compute_members_at_05b474()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 24) = static_cast<uint8_t>(context_10);
}

// File 0x0632e0, text +0x063160.
extern "C" void field_ro_compute_members_at_0632e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_10;
}

// File 0x063598, text +0x063418.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_063598(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 28u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 20) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_10;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x063708, text +0x063588.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_063708()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = value_0;
    uintptr_t value_3 = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = context_10;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0761b4, text +0x076034.
extern "C" void field_ro_compute_members_at_0761b4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 0) = static_cast<uint8_t>(context_10);
}

// File 0x07a164, text +0x079fe4.
extern "C" uintptr_t field_ro_compute_members_at_07a164(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    return value_1;
}

// File 0x07daa0, text +0x07d920.
extern "C" void field_ro_compute_members_at_07daa0(uintptr_t retained_0)
{
    context_4 = 0u;
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 76);
}

// File 0x07f7f8, text +0x07f678.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07f7f8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 252);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x088cb0, text +0x088b30.
extern "C" void field_ro_compute_members_at_088cb0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 18) = static_cast<uint8_t>(context_10);
}

// File 0x08d1c4, text +0x08d044.
extern "C" void field_ro_compute_members_at_08d1c4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68) = context_10;
}
#endif
