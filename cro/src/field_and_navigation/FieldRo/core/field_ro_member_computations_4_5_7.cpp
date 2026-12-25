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
__global_reg(4) uintptr_t context_7;

// File 0x005d30, text +0x005bb0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_005d30()
{
    uintptr_t value_0 = context_5 + 4u;
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = 65536u;
    uintptr_t value_3 = context_4;
    ScalarQuad result = {value_3, value_0, value_2, value_1};
    return result;
}

// File 0x007dbc, text +0x007c3c.
extern "C" void field_ro_compute_members_at_007dbc()
{
    context_7 = 4u;
    context_4 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_5), 0));
}

// File 0x00d854, text +0x00d6d4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00d854(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 144);
    uintptr_t value_2 = context_7;
    uintptr_t value_3 = context_5;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x00e0b8, text +0x00df38.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00e0b8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 144);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
    context_5 = value_0 + 8u;
    ScalarQuad result = {value_1, retained_1, value_0, value_2};
    return result;
}

// File 0x00e628, text +0x00e4a8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e628()
{
    context_4 = context_4 + 8u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 40);
    uintptr_t value_2 = context_5;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x019070, text +0x018ef0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_019070(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_7 = retained_0;
    uintptr_t value_1 = context_4 + 284u;
    uintptr_t value_2 = context_5 - retained_2;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x019a58, text +0x0198d8.
extern "C" uintptr_t field_ro_compute_members_at_019a58()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
}

// File 0x02d0b0, text +0x02cf30.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02d0b0(uintptr_t retained_0)
{
    context_4 = retained_0 - 100u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_7;
    uintptr_t value_3 = retained_0 - 44u;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x02df88, text +0x02de08.
extern "C" uintptr_t field_ro_compute_members_at_02df88()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 208);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    return value_0 + 4u;
}

// File 0x02fc2c, text +0x02faac.
extern "C" uintptr_t field_ro_compute_members_at_02fc2c(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 188);
    context_5 = 0u;
    return value_1;
}

// File 0x030bc4, text +0x030a44.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_030bc4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 208);
    ScalarPair result = {value_0, value_2};
    return result;
}

// File 0x03d790, text +0x03d610.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03d790()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 12);
    uintptr_t value_1 = context_4 + 1024u;
    context_5 = 16u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0511c8, text +0x051048.
extern "C" uintptr_t field_ro_compute_members_at_0511c8(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 88);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 332);
}

// File 0x0572d0, text +0x057150.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0572d0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = context_5 + 8u;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x0572f4, text +0x057174.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0572f4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_3 = context_5 + 8u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x063220, text +0x0630a0.
extern "C" uintptr_t field_ro_compute_members_at_063220(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return value_1;
}

// File 0x0638a8, text +0x063728.
extern "C" void field_ro_compute_members_at_0638a8(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 16) = static_cast<uint8_t>(context_7);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84);
}

// File 0x072908, text +0x072788.
extern "C" void field_ro_compute_members_at_072908()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 204);
    context_4 = 0u;
}

// File 0x078fd8, text +0x078e58.
extern "C" uintptr_t field_ro_compute_members_at_078fd8()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52);
    context_7 = context_7 + 1u;
    return value_1;
}

// File 0x07dee4, text +0x07dd64.
extern "C" uintptr_t field_ro_compute_members_at_07dee4()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72);
    context_7 = context_7 + 1u;
    return value_1;
}

// File 0x083644, text +0x0834c4.
extern "C" void field_ro_compute_members_at_083644()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    context_4 = 4u;
}
#endif
