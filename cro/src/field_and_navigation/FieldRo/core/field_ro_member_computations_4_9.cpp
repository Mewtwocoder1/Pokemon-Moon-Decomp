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
__global_reg(6) uintptr_t context_9;

// File 0x0031b8, text +0x003038.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0031b8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 112);
    uintptr_t value_1 = 128u;
    uintptr_t value_2 = ~0u;
    uintptr_t value_3 = context_9 - 4u;
    ScalarQuad result = {value_3, value_1, retained_2, value_2};
    return result;
}

// File 0x005d58, text +0x005bd8.
extern "C" void field_ro_compute_members_at_005d58()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(context_9);
}

// File 0x00d128, text +0x00cfa8.
extern "C" void field_ro_compute_members_at_00d128(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 204);
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 124);
}

// File 0x00ef40, text +0x00edc0.
extern "C" uintptr_t field_ro_compute_members_at_00ef40(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 52);
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_3), 144);
    return value_1;
}

// File 0x011be0, text +0x011a60.
extern "C" uintptr_t field_ro_compute_members_at_011be0(uintptr_t retained_0)
{
    context_4 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
}

// File 0x0132d0, text +0x013150.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0132d0(uintptr_t retained_0)
{
    context_4 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0);
    uintptr_t value_2 = 0u;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x018b70, text +0x0189f0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_018b70(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    context_9 = context_4 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b230, text +0x01b0b0.
extern "C" void field_ro_compute_members_at_01b230()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_9), 0) = context_4;
}

// File 0x01d550, text +0x01d3d0.
extern "C" void field_ro_compute_members_at_01d550()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_9;
}

// File 0x022f8c, text +0x022e0c.
extern "C" void field_ro_compute_members_at_022f8c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 48) = context_9;
}

// File 0x028838, text +0x0286b8.
extern "C" void field_ro_compute_members_at_028838()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88);
}

// File 0x03f0c0, text +0x03ef40.
extern "C" void field_ro_compute_members_at_03f0c0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 492) = context_9;
}

// File 0x0427d0, text +0x042650.
extern "C" void field_ro_compute_members_at_0427d0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72) = context_9;
}

// File 0x04c244, text +0x04c0c4.
extern "C" void field_ro_compute_members_at_04c244()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_9;
}

// File 0x04c384, text +0x04c204.
extern "C" void field_ro_compute_members_at_04c384()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_9;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_9;
}

// File 0x04c6a0, text +0x04c520.
extern "C" void field_ro_compute_members_at_04c6a0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_9;
}

// File 0x04de20, text +0x04dca0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04de20(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_9), 680);
    context_4 = 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04f624, text +0x04f4a4.
extern "C" uintptr_t field_ro_compute_members_at_04f624()
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 84) = static_cast<uint8_t>(context_9);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 85) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x055388, text +0x055208.
extern "C" void field_ro_compute_members_at_055388()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_9;
}

// File 0x059590, text +0x059410.
extern "C" void field_ro_compute_members_at_059590()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_9;
}

// File 0x05d468, text +0x05d2e8.
extern "C" void field_ro_compute_members_at_05d468(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_9;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_9;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 12) = static_cast<uint8_t>(retained_0);
}

// File 0x063700, text +0x063580.
extern "C" void field_ro_compute_members_at_063700()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = context_9;
}

// File 0x06f0d4, text +0x06ef54.
extern "C" void field_ro_compute_members_at_06f0d4()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
}

// File 0x07156c, text +0x0713ec.
extern "C" uintptr_t field_ro_compute_members_at_07156c(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36);
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 216);
    return value_1;
}

// File 0x0749b0, text +0x074830.
extern "C" void field_ro_compute_members_at_0749b0(uintptr_t retained_0)
{
    context_4 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = context_9;
}

// File 0x0837fc, text +0x08367c.
extern "C" void field_ro_compute_members_at_0837fc()
{
    context_9 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80);
}

// File 0x088ab4, text +0x088934.
extern "C" void field_ro_compute_members_at_088ab4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_9;
}

// File 0x088db4, text +0x088c34.
extern "C" void field_ro_compute_members_at_088db4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 18) = static_cast<uint8_t>(context_9);
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 16) = static_cast<uint16_t>(context_9);
}
#endif
