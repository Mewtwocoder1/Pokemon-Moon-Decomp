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
__global_reg(6) uintptr_t context_9;

// File 0x003334, text +0x0031b4.
extern "C" uintptr_t field_ro_compute_members_at_003334()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 48);
}

// File 0x003398, text +0x003218.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_003398(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 44);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0035d8, text +0x003458.
extern "C" uintptr_t field_ro_compute_members_at_0035d8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 44);
}

// File 0x0053e4, text +0x005264.
extern "C" uintptr_t field_ro_compute_members_at_0053e4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
}

// File 0x0060c0, text +0x005f40.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0060c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 ^ retained_2;
    uintptr_t value_1 = retained_0 ^ context_9;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x00afe4, text +0x00ae64.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00afe4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 24u;
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00b6f0, text +0x00b570.
extern "C" void field_ro_compute_members_at_00b6f0(uintptr_t retained_0)
{
    context_9 = retained_0 & 255u;
}

// File 0x00e948, text +0x00e7c8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00e948(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_9 + 1u;
    context_9 = value_0 & 255u;
    uintptr_t value_2 = retained_1 + 1u;
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x018f08, text +0x018d88.
extern "C" void field_ro_compute_members_at_018f08(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0) = retained_0;
}

// File 0x01ce4c, text +0x01cccc.
extern "C" uintptr_t field_ro_compute_members_at_01ce4c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 4);
}

// File 0x01ce58, text +0x01ccd8.
extern "C" void field_ro_compute_members_at_01ce58(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 4) = retained_0;
}

// File 0x0273b4, text +0x027234.
extern "C" void field_ro_compute_members_at_0273b4()
{
    context_9 = context_9 + 1u;
}

// File 0x028284, text +0x028104.
extern "C" uintptr_t field_ro_compute_members_at_028284()
{
    return context_9 + 204u;
}

// File 0x0296a0, text +0x029520.
extern "C" void field_ro_compute_members_at_0296a0(uintptr_t retained_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint16_t>(context_9);
}

// File 0x035d68, text +0x035be8.
extern "C" void field_ro_compute_members_at_035d68(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_9;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_9;
}

// File 0x035d78, text +0x035bf8.
extern "C" void field_ro_compute_members_at_035d78(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 16) = static_cast<uint8_t>(context_9);
}

// File 0x0377bc, text +0x03763c.
extern "C" void field_ro_compute_members_at_0377bc(uintptr_t retained_0)
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
}

// File 0x04dd70, text +0x04dbf0.
extern "C" uintptr_t field_ro_compute_members_at_04dd70()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 152);
}

// File 0x04e04c, text +0x04decc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04e04c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 680);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04e474, text +0x04e2f4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04e474(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 152);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04eb0c, text +0x04e98c.
extern "C" uintptr_t field_ro_compute_members_at_04eb0c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 1184);
}

// File 0x051fc4, text +0x051e44.
extern "C" void field_ro_compute_members_at_051fc4(uintptr_t retained_0)
{
    context_9 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(retained_0), 0));
}

// File 0x0520b4, text +0x051f34.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0520b4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_9 + 2048u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05b47c, text +0x05b2fc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05b47c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_9), 0));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05b668, text +0x05b4e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05b668(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_9), 1));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05b8c8, text +0x05b748.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05b8c8(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_9), 0));
    uintptr_t value_1 = 0u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x067790, text +0x067610.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_067790(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0677a8, text +0x067628.
extern "C" uintptr_t field_ro_compute_members_at_0677a8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 32);
}

// File 0x067810, text +0x067690.
extern "C" uintptr_t field_ro_compute_members_at_067810()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 140);
}

// File 0x06fd6c, text +0x06fbec.
extern "C" uintptr_t field_ro_compute_members_at_06fd6c()
{
    return context_9 + 4u;
}

// File 0x071198, text +0x071018.
extern "C" uintptr_t field_ro_compute_members_at_071198()
{
    return context_9 - 65280u;
}

// File 0x07280c, text +0x07268c.
extern "C" uintptr_t field_ro_compute_members_at_07280c()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_9), 16));
}

// File 0x072818, text +0x072698.
extern "C" uintptr_t field_ro_compute_members_at_072818()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 8);
    return value_0 + 44u;
}

// File 0x07a874, text +0x07a6f4.
extern "C" void field_ro_compute_members_at_07a874(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 768) = context_9;
}

// File 0x07eb18, text +0x07e998.
extern "C" void field_ro_compute_members_at_07eb18(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 320) = context_9;
}
#endif
