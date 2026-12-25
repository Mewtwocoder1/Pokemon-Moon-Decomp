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

// File 0x005420, text +0x0052a0.
extern "C" void field_ro_compute_members_at_005420()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 520) = context_5;
}

// File 0x005ea8, text +0x005d28.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_005ea8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_5 + 4u;
    uintptr_t value_1 = context_4;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x0065e4, text +0x006464.
extern "C" void field_ro_compute_members_at_0065e4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 237) = static_cast<uint8_t>(context_5);
}

// File 0x008bf0, text +0x008a70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008bf0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x009018, text +0x008e98.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_009018()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x009bdc, text +0x009a5c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_009bdc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00b368, text +0x00b1e8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00b368(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 12u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 28);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00b8ac, text +0x00b72c.
extern "C" void field_ro_compute_members_at_00b8ac()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_5;
}

// File 0x00c104, text +0x00bf84.
extern "C" void field_ro_compute_members_at_00c104()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_5;
}

// File 0x00c664, text +0x00c4e4.
extern "C" uintptr_t field_ro_compute_members_at_00c664(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 184);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 76);
    return value_1;
}

// File 0x00c768, text +0x00c5e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00c768(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_3), 204);
    ScalarPair result = {value_3, value_1};
    return result;
}

// File 0x00cbc8, text +0x00ca48.
extern "C" uintptr_t field_ro_compute_members_at_00cbc8(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 148);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 52);
    return value_1;
}

// File 0x00ce28, text +0x00cca8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00ce28()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00d4f8, text +0x00d378.
extern "C" void field_ro_compute_members_at_00d4f8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72) = context_5;
}

// File 0x00d80c, text +0x00d68c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00d80c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = context_5 + 424u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00dd54, text +0x00dbd4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00dd54(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00e608, text +0x00e488.
extern "C" void field_ro_compute_members_at_00e608()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
}

// File 0x00f96c, text +0x00f7ec.
extern "C" void field_ro_compute_members_at_00f96c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84);
}

// File 0x0102d4, text +0x010154.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0102d4()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_2 = context_4 + 452u;
    uintptr_t value_3 = context_5;
    ScalarPair result = {value_2, value_3};
    return result;
}

// File 0x0102f4, text +0x010174.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0102f4()
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_4 + 452u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01262c, text +0x0124ac.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_01262c()
{
    uintptr_t value_0 = context_4 + 32u;
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = 8u;
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x012660, text +0x0124e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_012660(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 148);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 204);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x012818, text +0x012698.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_012818(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 192);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x014304, text +0x014184.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014304(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 36);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 44);
    uintptr_t value_4 = context_5;
    ScalarTriple result = {value_3, value_2, value_4};
    return result;
}

// File 0x014328, text +0x0141a8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_014328()
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_4 + 424u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x014858, text +0x0146d8.
extern "C" uintptr_t field_ro_compute_members_at_014858()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    return context_5;
}

// File 0x015b2c, text +0x0159ac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_015b2c()
{
    uintptr_t value_0 = context_4 & 255u;
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0164cc, text +0x01634c.
extern "C" uintptr_t field_ro_compute_members_at_0164cc(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return value_1;
}

// File 0x016a10, text +0x016890.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_016a10()
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = context_5 + 424u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01766c, text +0x0174ec.
extern "C" void field_ro_compute_members_at_01766c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_5;
}

// File 0x017b20, text +0x0179a0.
extern "C" void field_ro_compute_members_at_017b20(uintptr_t retained_0)
{
    context_4 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
}

// File 0x017e34, text +0x017cb4.
extern "C" uintptr_t field_ro_compute_members_at_017e34()
{
    uintptr_t value_0 = context_5 & 255u;
    context_4 = 0u;
    return value_0;
}

// File 0x018474, text +0x0182f4.
extern "C" uintptr_t field_ro_compute_members_at_018474()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 236);
}

// File 0x018544, text +0x0183c4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_018544(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_5 + 348u;
    uintptr_t value_1 = context_4 & 255u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x018e00, text +0x018c80.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_018e00(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 156);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    ScalarQuad result = {value_1, retained_1, value_0, value_2};
    return result;
}

// File 0x019244, text +0x0190c4.
extern "C" uintptr_t field_ro_compute_members_at_019244()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 236);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    return value_0;
}

// File 0x01929c, text +0x01911c.
extern "C" uintptr_t field_ro_compute_members_at_01929c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 236);
}

// File 0x0194bc, text +0x01933c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0194bc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 256u;
    uintptr_t value_1 = value_0 + 63u;
    uintptr_t value_2 = 0u;
    context_5 = value_1;
    ScalarTriple result = {value_1, retained_1, value_2};
    return result;
}

// File 0x019544, text +0x0193c4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_019544()
{
    uintptr_t value_0 = context_4 + 256u;
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = value_0 + 63u;
    uintptr_t value_3 = 0u;
    context_5 = value_2;
    ScalarTriple result = {value_2, value_3, value_1};
    return result;
}

// File 0x01a574, text +0x01a3f4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01a574()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01a644, text +0x01a4c4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01a644()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<void *>(context_5), 12));
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x01a668, text +0x01a4e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01a668()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01a6b4, text +0x01a534.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01a6b4()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_2 = 31u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x01a744, text +0x01a5c4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01a744()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    uintptr_t value_2 = 31u;
    ScalarTriple result = {value_1, value_0, value_2};
    return result;
}

// File 0x01a754, text +0x01a5d4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01a754()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01a778, text +0x01a5f8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01a778(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x01b42c, text +0x01b2ac.
extern "C" void field_ro_compute_members_at_01b42c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 184) = static_cast<uint8_t>(context_5);
}

// File 0x01cf48, text +0x01cdc8.
extern "C" void field_ro_compute_members_at_01cf48()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_5;
}

// File 0x01ebd0, text +0x01ea50.
extern "C" void field_ro_compute_members_at_01ebd0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_5;
}

// File 0x01ec24, text +0x01eaa4.
extern "C" uintptr_t field_ro_compute_members_at_01ec24()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_5;
    uintptr_t value_2 = context_4 - 96u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    return value_2;
}

// File 0x01f780, text +0x01f600.
extern "C" uintptr_t field_ro_compute_members_at_01f780()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    return value_0;
}

// File 0x01f840, text +0x01f6c0.
extern "C" uintptr_t field_ro_compute_members_at_01f840()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96);
}

// File 0x01fed0, text +0x01fd50.
extern "C" void field_ro_compute_members_at_01fed0()
{
    context_4 = context_4 + 96u;
    context_5 = 0u;
}

// File 0x020160, text +0x01ffe0.
extern "C" void field_ro_compute_members_at_020160(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_4;
}

// File 0x020248, text +0x0200c8.
extern "C" uintptr_t field_ro_compute_members_at_020248()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
}

// File 0x0205d0, text +0x020450.
extern "C" void field_ro_compute_members_at_0205d0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_5);
}

// File 0x020870, text +0x0206f0.
extern "C" void field_ro_compute_members_at_020870(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_5;
}

// File 0x021988, text +0x021808.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_021988()
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_4 + 24u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x021b54, text +0x0219d4.
extern "C" void field_ro_compute_members_at_021b54()
{
    context_4 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 108) = context_4;
}

// File 0x021d00, text +0x021b80.
extern "C" void field_ro_compute_members_at_021d00()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = context_4;
}

// File 0x0223c4, text +0x022244.
extern "C" void field_ro_compute_members_at_0223c4()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
}

// File 0x022954, text +0x0227d4.
extern "C" uintptr_t field_ro_compute_members_at_022954()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    return context_5;
}

// File 0x023cb0, text +0x023b30.
extern "C" void field_ro_compute_members_at_023cb0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_5;
}

// File 0x023cf4, text +0x023b74.
extern "C" void field_ro_compute_members_at_023cf4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_5;
}

// File 0x0241c8, text +0x024048.
extern "C" void field_ro_compute_members_at_0241c8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 212) = context_4;
}

// File 0x0256b8, text +0x025538.
extern "C" uintptr_t field_ro_compute_members_at_0256b8()
{
    uintptr_t value_0 = context_4 + 216u;
    context_5 = 8u;
    return value_0;
}

// File 0x0258a4, text +0x025724.
extern "C" void field_ro_compute_members_at_0258a4()
{
    context_5 = context_4 + 3296u;
}

// File 0x025948, text +0x0257c8.
extern "C" void field_ro_compute_members_at_025948()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 500) = context_5;
}

// File 0x025964, text +0x0257e4.
extern "C" void field_ro_compute_members_at_025964()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 136) = context_5;
}

// File 0x025980, text +0x025800.
extern "C" void field_ro_compute_members_at_025980()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 132) = context_5;
}

// File 0x02629c, text +0x02611c.
extern "C" void field_ro_compute_members_at_02629c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
}

// File 0x029f5c, text +0x029ddc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_029f5c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_2 = value_0 << 2u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x02c77c, text +0x02c5fc.
extern "C" void field_ro_compute_members_at_02c77c()
{
    context_5 = context_4 + 68u;
}

// File 0x02c7b4, text +0x02c634.
extern "C" void field_ro_compute_members_at_02c7b4()
{
    context_5 = context_4 + 84u;
}

// File 0x02cb74, text +0x02c9f4.
extern "C" void field_ro_compute_members_at_02cb74()
{
    context_5 = context_4 + 52u;
}

// File 0x02cbf0, text +0x02ca70.
extern "C" void field_ro_compute_members_at_02cbf0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = context_4;
}

// File 0x02cca4, text +0x02cb24.
extern "C" void field_ro_compute_members_at_02cca4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108) = context_5;
}

// File 0x02ccc8, text +0x02cb48.
extern "C" void field_ro_compute_members_at_02ccc8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 112) = context_5;
}

// File 0x02d558, text +0x02d3d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02d558(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_3 = value_1 << 2u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x02da0c, text +0x02d88c.
extern "C" void field_ro_compute_members_at_02da0c(uintptr_t retained_0)
{
    context_4 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_5;
}

// File 0x02dbd4, text +0x02da54.
extern "C" void field_ro_compute_members_at_02dbd4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 104) = static_cast<uint8_t>(context_5);
}

// File 0x02e0ec, text +0x02df6c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e0ec()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 216);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03001c, text +0x02fe9c.
extern "C" void field_ro_compute_members_at_03001c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 188);
}

// File 0x0302a4, text +0x030124.
extern "C" void field_ro_compute_members_at_0302a4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_5;
}

// File 0x030774, text +0x0305f4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_030774()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 216);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x031144, text +0x030fc4.
extern "C" uintptr_t field_ro_compute_members_at_031144(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1 + 48u;
    context_5 = context_4 + 216u;
    return value_0;
}

// File 0x0312a0, text +0x031120.
extern "C" void field_ro_compute_members_at_0312a0(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = retained_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 16) = static_cast<uint8_t>(context_5);
}

// File 0x031c4c, text +0x031acc.
extern "C" void field_ro_compute_members_at_031c4c(uintptr_t retained_0)
{
    context_5 = 0u;
    context_4 = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 104) = static_cast<uint8_t>(context_5);
}

// File 0x031e84, text +0x031d04.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_031e84()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x031eec, text +0x031d6c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_031eec()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0324b4, text +0x032334.
extern "C" uintptr_t field_ro_compute_members_at_0324b4()
{
    uintptr_t value_0 = 2u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 104) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 105) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x032960, text +0x0327e0.
extern "C" void field_ro_compute_members_at_032960()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 236) = static_cast<uint8_t>(context_5);
}

// File 0x032e4c, text +0x032ccc.
extern "C" uintptr_t field_ro_compute_members_at_032e4c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    return value_0;
}

// File 0x0338b4, text +0x033734.
extern "C" uintptr_t field_ro_compute_members_at_0338b4(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0;
    context_5 = retained_1;
    return retained_0 + 148u;
}

// File 0x03536c, text +0x0351ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03536c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x035700, text +0x035580.
extern "C" uintptr_t field_ro_compute_members_at_035700()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 20) = static_cast<uint8_t>(context_5);
    return context_4;
}

// File 0x035a28, text +0x0358a8.
extern "C" void field_ro_compute_members_at_035a28()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 20) = static_cast<uint8_t>(context_5);
}

// File 0x035a2c, text +0x0358ac.
extern "C" void field_ro_compute_members_at_035a2c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
}

// File 0x036410, text +0x036290.
extern "C" void field_ro_compute_members_at_036410(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = retained_0;
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24);
}

// File 0x0375d8, text +0x037458.
extern "C" void field_ro_compute_members_at_0375d8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_5;
}

// File 0x03886c, text +0x0386ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03886c(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 14));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 64);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x039f30, text +0x039db0.
extern "C" void field_ro_compute_members_at_039f30()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 336) = context_5;
}

// File 0x03a808, text +0x03a688.
extern "C" void field_ro_compute_members_at_03a808()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 13) = static_cast<uint8_t>(context_5);
}

// File 0x03b2f4, text +0x03b174.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03b2f4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 256);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 260);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03b834, text +0x03b6b4.
extern "C" void field_ro_compute_members_at_03b834()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 260) = context_5;
}

// File 0x03b868, text +0x03b6e8.
extern "C" void field_ro_compute_members_at_03b868()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 264) = context_5;
}

// File 0x03b884, text +0x03b704.
extern "C" void field_ro_compute_members_at_03b884()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 256) = context_5;
}

// File 0x03bdac, text +0x03bc2c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03bdac(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = context_5 + 16u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03c8f4, text +0x03c774.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03c8f4(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 40u;
    uintptr_t value_2 = context_5;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x03d5a0, text +0x03d420.
extern "C" void field_ro_compute_members_at_03d5a0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_5;
}

// File 0x03d680, text +0x03d500.
extern "C" void field_ro_compute_members_at_03d680()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 52) = context_5;
}

// File 0x03edb0, text +0x03ec30.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03edb0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 452);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 448);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03f998, text +0x03f818.
extern "C" void field_ro_compute_members_at_03f998()
{
    context_5 = context_4 + 44u;
}

// File 0x041544, text +0x0413c4.
extern "C" void field_ro_compute_members_at_041544()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = context_5;
}

// File 0x041658, text +0x0414d8.
extern "C" void field_ro_compute_members_at_041658()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44) = context_5;
}

// File 0x041b6c, text +0x0419ec.
extern "C" void field_ro_compute_members_at_041b6c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_5;
}

// File 0x041be0, text +0x041a60.
extern "C" void field_ro_compute_members_at_041be0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = context_5;
}

// File 0x0421b4, text +0x042034.
extern "C" void field_ro_compute_members_at_0421b4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 236) = context_5;
}

// File 0x0422c8, text +0x042148.
extern "C" void field_ro_compute_members_at_0422c8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 240) = context_5;
}

// File 0x0428c4, text +0x042744.
extern "C" void field_ro_compute_members_at_0428c4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 64) = context_5;
}

// File 0x0428e0, text +0x042760.
extern "C" void field_ro_compute_members_at_0428e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68) = context_5;
}

// File 0x042aec, text +0x04296c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_042aec()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 252);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 256);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x042e08, text +0x042c88.
extern "C" void field_ro_compute_members_at_042e08()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 252) = context_5;
}

// File 0x0439f4, text +0x043874.
extern "C" void field_ro_compute_members_at_0439f4()
{
    context_5 = context_4 + 20u;
}

// File 0x043a18, text +0x043898.
extern "C" void field_ro_compute_members_at_043a18()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36);
}

// File 0x043c54, text +0x043ad4.
extern "C" void field_ro_compute_members_at_043c54()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 76) = context_5;
}

// File 0x0443f0, text +0x044270.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0443f0(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    context_5 = context_4 + 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0449ec, text +0x04486c.
extern "C" void field_ro_compute_members_at_0449ec()
{
    context_5 = context_4 + 64u;
}

// File 0x04556c, text +0x0453ec.
extern "C" void field_ro_compute_members_at_04556c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 248) = context_5;
}

// File 0x04684c, text +0x0466cc.
extern "C" void field_ro_compute_members_at_04684c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 296) = context_5;
}

// File 0x046924, text +0x0467a4.
extern "C" void field_ro_compute_members_at_046924()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 300) = context_5;
}

// File 0x047920, text +0x0477a0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_047920(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = context_5 + 4u;
    uintptr_t value_1 = context_4 + 32u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x04c3f4, text +0x04c274.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04c3f4(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04d1b0, text +0x04d030.
extern "C" void field_ro_compute_members_at_04d1b0()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64);
}

// File 0x04d1b8, text +0x04d038.
extern "C" void field_ro_compute_members_at_04d1b8()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68);
}

// File 0x04d1c0, text +0x04d040.
extern "C" void field_ro_compute_members_at_04d1c0(uintptr_t, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 36) = context_4;
}

// File 0x04d5a8, text +0x04d428.
extern "C" uintptr_t field_ro_compute_members_at_04d5a8()
{
    context_4 = context_4 + 40u;
    return context_5;
}

// File 0x04d61c, text +0x04d49c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04d61c(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x04e2f4, text +0x04e174.
extern "C" uintptr_t field_ro_compute_members_at_04e2f4()
{
    uintptr_t value_0 = 0u;
    context_4 = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72) = value_0;
    return value_0;
}

// File 0x04faf0, text +0x04f970.
extern "C" void field_ro_compute_members_at_04faf0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_4 = retained_2;
    context_5 = context_4 + 24u;
}

// File 0x050390, text +0x050210.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_050390(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 52u;
    context_4 = context_5 + 60u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x050af4, text +0x050974.
extern "C" uintptr_t field_ro_compute_members_at_050af4()
{
    context_5 = context_5 + 4u;
    return context_4;
}

// File 0x051b18, text +0x051998.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_051b18()
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x052b08, text +0x052988.
extern "C" void field_ro_compute_members_at_052b08()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 928);
}

// File 0x053494, text +0x053314.
extern "C" void field_ro_compute_members_at_053494()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 536);
}

// File 0x054710, text +0x054590.
extern "C" void field_ro_compute_members_at_054710()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 37) = static_cast<uint8_t>(context_5);
}

// File 0x05480c, text +0x05468c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05480c()
{
    uintptr_t value_0 = 2u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = context_4 + 12u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x054848, text +0x0546c8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_054848()
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = context_4 + 12u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x054a54, text +0x0548d4.
extern "C" void field_ro_compute_members_at_054a54()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 84);
}

// File 0x055168, text +0x054fe8.
extern "C" void field_ro_compute_members_at_055168()
{
    context_5 = context_4 + 8u;
}

// File 0x05565c, text +0x0554dc.
extern "C" void field_ro_compute_members_at_05565c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
}

// File 0x055bb8, text +0x055a38.
extern "C" void field_ro_compute_members_at_055bb8()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100);
}

// File 0x05738c, text +0x05720c.
extern "C" uintptr_t field_ro_compute_members_at_05738c()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    return context_4;
}

// File 0x05741c, text +0x05729c.
extern "C" uintptr_t field_ro_compute_members_at_05741c()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    return context_4;
}

// File 0x0574ac, text +0x05732c.
extern "C" uintptr_t field_ro_compute_members_at_0574ac()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 316);
}

// File 0x058938, text +0x0587b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_058938(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_1 + 36u;
    context_5 = retained_1 + 8u;
    uintptr_t value_2 = retained_1 + 4u;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x0593ac, text +0x05922c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0593ac()
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_4 + 392u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05a014, text +0x059e94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05a014()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 688);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 692);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x05b354, text +0x05b1d4.
extern "C" void field_ro_compute_members_at_05b354()
{
    context_5 = context_4 + 160u;
}

// File 0x05c338, text +0x05c1b8.
extern "C" void field_ro_compute_members_at_05c338()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 536) = context_5;
}

// File 0x05c58c, text +0x05c40c.
extern "C" void field_ro_compute_members_at_05c58c()
{
    context_5 = context_4 + 4u;
}

// File 0x05e648, text +0x05e4c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e648(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88);
    uintptr_t value_1 = 0u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x05e8c8, text +0x05e748.
extern "C" uintptr_t field_ro_compute_members_at_05e8c8()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 16));
}

// File 0x05ea98, text +0x05e918.
extern "C" uintptr_t field_ro_compute_members_at_05ea98()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 88);
    return value_0;
}

// File 0x05ead4, text +0x05e954.
extern "C" void field_ro_compute_members_at_05ead4()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
}

// File 0x05ee8c, text +0x05ed0c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05ee8c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x05f37c, text +0x05f1fc.
extern "C" void field_ro_compute_members_at_05f37c()
{
    context_5 = context_4 + 60u;
}

// File 0x06194c, text +0x0617cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06194c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 204);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x061dd8, text +0x061c58.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_061dd8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 204);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x062e14, text +0x062c94.
extern "C" void field_ro_compute_members_at_062e14()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 116) = context_5;
}

// File 0x064108, text +0x063f88.
extern "C" uintptr_t field_ro_compute_members_at_064108()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 192);
}

// File 0x064620, text +0x0644a0.
extern "C" uintptr_t field_ro_compute_members_at_064620()
{
    uintptr_t value_0 = context_4 - 28u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 132) = context_5;
    return value_0;
}

// File 0x0658d0, text +0x065750.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0658d0(uintptr_t retained_0)
{
    uintptr_t value_0 = 255u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 104) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 105) = static_cast<uint8_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x065900, text +0x065780.
extern "C" uintptr_t field_ro_compute_members_at_065900()
{
    uintptr_t value_0 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 136) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 144) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148) = context_5;
    return value_0;
}

// File 0x065930, text +0x0657b0.
extern "C" void field_ro_compute_members_at_065930()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 176) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 180) = context_5;
}

// File 0x065974, text +0x0657f4.
extern "C" uintptr_t field_ro_compute_members_at_065974()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 28));
}

// File 0x065c50, text +0x065ad0.
extern "C" uintptr_t field_ro_compute_members_at_065c50()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    return context_4;
}

// File 0x06611c, text +0x065f9c.
extern "C" void field_ro_compute_members_at_06611c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 228) = context_5;
}

// File 0x06634c, text +0x0661cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06634c()
{
    uintptr_t value_0 = context_4 + 108u;
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0666e8, text +0x066568.
extern "C" void field_ro_compute_members_at_0666e8()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
}

// File 0x066718, text +0x066598.
extern "C" void field_ro_compute_members_at_066718()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
}

// File 0x06677c, text +0x0665fc.
extern "C" void field_ro_compute_members_at_06677c()
{
    context_5 = context_4 + 32u;
}

// File 0x06737c, text +0x0671fc.
extern "C" void field_ro_compute_members_at_06737c()
{
    context_4 = context_4 + 24u;
    context_5 = context_5 + 24u;
}

// File 0x067e74, text +0x067cf4.
extern "C" uintptr_t field_ro_compute_members_at_067e74()
{
    context_4 = context_5 - 256u;
    return context_5 - 256u;
}

// File 0x0693bc, text +0x06923c.
extern "C" void field_ro_compute_members_at_0693bc()
{
    context_4 = context_4 + 1u;
    context_5 = context_5 + 4u;
}

// File 0x069bc0, text +0x069a40.
extern "C" void field_ro_compute_members_at_069bc0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_4;
}

// File 0x06ea38, text +0x06e8b8.
extern "C" uintptr_t field_ro_compute_members_at_06ea38()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 256);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 176);
    return value_0 & 255u;
}

// File 0x06edb0, text +0x06ec30.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06edb0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06edcc, text +0x06ec4c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06edcc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x071444, text +0x0712c4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_071444()
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x071bc0, text +0x071a40.
extern "C" void field_ro_compute_members_at_071bc0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108) = context_5;
    context_5 = 0u;
}

// File 0x073384, text +0x073204.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_073384()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 32));
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x073aa8, text +0x073928.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_073aa8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x075db4, text +0x075c34.
extern "C" void field_ro_compute_members_at_075db4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
}

// File 0x075dc0, text +0x075c40.
extern "C" uintptr_t field_ro_compute_members_at_075dc0()
{
    uintptr_t value_0 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_5;
    return value_0;
}

// File 0x076168, text +0x075fe8.
extern "C" uintptr_t field_ro_compute_members_at_076168()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 0));
}

// File 0x0766f4, text +0x076574.
extern "C" uintptr_t field_ro_compute_members_at_0766f4()
{
    context_5 = 1u;
    uintptr_t value_1 = 3u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 6) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(value_1);
    return value_1;
}

// File 0x076e58, text +0x076cd8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_076e58()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 36));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0776a0, text +0x077520.
extern "C" void field_ro_compute_members_at_0776a0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 12) = static_cast<uint8_t>(context_5);
}

// File 0x077c70, text +0x077af0.
extern "C" uintptr_t field_ro_compute_members_at_077c70()
{
    uintptr_t value_0 = 28u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    return value_0;
}

// File 0x077d84, text +0x077c04.
extern "C" void field_ro_compute_members_at_077d84()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80) = context_5;
}

// File 0x078700, text +0x078580.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_078700(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    uintptr_t value_1 = context_5;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x078834, text +0x0786b4.
extern "C" uintptr_t field_ro_compute_members_at_078834(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 60u;
    context_5 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = value_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 8) = static_cast<uint8_t>(context_5);
    return value_0;
}

// File 0x078874, text +0x0786f4.
extern "C" void field_ro_compute_members_at_078874()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 24) = static_cast<uint8_t>(context_5);
}

// File 0x078cc8, text +0x078b48.
extern "C" uintptr_t field_ro_compute_members_at_078cc8()
{
    uintptr_t value_0 = 12u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    return value_0;
}

// File 0x07b4d0, text +0x07b350.
extern "C" uintptr_t field_ro_compute_members_at_07b4d0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1708);
}

// File 0x07b8a8, text +0x07b728.
extern "C" void field_ro_compute_members_at_07b8a8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 212) = context_5;
}

// File 0x07ce34, text +0x07ccb4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07ce34(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 12);
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x07df2c, text +0x07ddac.
extern "C" void field_ro_compute_members_at_07df2c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_5;
}

// File 0x07df8c, text +0x07de0c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07df8c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_4 + 340u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07dfcc, text +0x07de4c.
extern "C" uintptr_t field_ro_compute_members_at_07dfcc()
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_5;
    return value_0;
}

// File 0x07e1f4, text +0x07e074.
extern "C" uintptr_t field_ro_compute_members_at_07e1f4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_5;
    uintptr_t value_2 = context_4 - 52u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    return value_2;
}

// File 0x07e5cc, text +0x07e44c.
extern "C" void field_ro_compute_members_at_07e5cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_4;
}

// File 0x07e7a8, text +0x07e628.
extern "C" uintptr_t field_ro_compute_members_at_07e7a8(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x07e89c, text +0x07e71c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e89c(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_5;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x080400, text +0x080280.
extern "C" uintptr_t field_ro_compute_members_at_080400()
{
    context_4 = context_4 + 16u;
    return context_5;
}

// File 0x082270, text +0x0820f0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_082270()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<void *>(context_4), 82));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x08229c, text +0x08211c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08229c()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<void *>(context_4), 82));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1184);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x082db0, text +0x082c30.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_082db0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 64);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_1, value_3, value_2};
    return result;
}

// File 0x082e9c, text +0x082d1c.
extern "C" void field_ro_compute_members_at_082e9c()
{
    context_5 = context_4 + 12u;
}

// File 0x083918, text +0x083798.
extern "C" uintptr_t field_ro_compute_members_at_083918()
{
    uintptr_t value_0 = 0u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20);
    return value_0;
}

// File 0x083aec, text +0x08396c.
extern "C" void field_ro_compute_members_at_083aec()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 40) = static_cast<uint8_t>(context_5);
}

// File 0x0892e8, text +0x089168.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0892e8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x089fc8, text +0x089e48.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_089fc8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x08a038, text +0x089eb8.
extern "C" void field_ro_compute_members_at_08a038(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = retained_2 + 24u;
    context_4 = retained_2;
}

// File 0x08a9c0, text +0x08a840.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08a9c0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08b478, text +0x08b2f8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08b478(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 248);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08b664, text +0x08b4e4.
extern "C" uintptr_t field_ro_compute_members_at_08b664()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
}

// File 0x08c678, text +0x08c4f8.
extern "C" uintptr_t field_ro_compute_members_at_08c678()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    return value_0;
}

// File 0x08e0d0, text +0x08df50.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08e0d0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_2 = context_4;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08e3f8, text +0x08e278.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08e3f8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    uintptr_t value_2 = context_4;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08e65c, text +0x08e4dc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08e65c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_2 = context_4;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}
#endif
