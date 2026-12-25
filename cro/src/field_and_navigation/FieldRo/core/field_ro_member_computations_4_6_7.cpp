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
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x007adc, text +0x00795c.
extern "C" void field_ro_compute_members_at_007adc()
{
    context_4 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_6), 0));
    context_7 = 4u;
}

// File 0x010234, text +0x0100b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_010234(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 144);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    uintptr_t value_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 32);
    ScalarPair result = {value_5, value_4};
    return result;
}

// File 0x010bc4, text +0x010a44.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_010bc4(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 28);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 36);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 204);
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x017a34, text +0x0178b4.
extern "C" void field_ro_compute_members_at_017a34(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1064) = context_7;
    context_4 = retained_0 - 48u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1068) = context_7;
}

// File 0x0198c4, text +0x019744.
extern "C" uintptr_t field_ro_compute_members_at_0198c4()
{
    context_7 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
}

// File 0x0208c4, text +0x020744.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0208c4()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x0256a0, text +0x025520.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0256a0(uintptr_t retained_0)
{
    context_4 = retained_0 - 100u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 112) = context_7;
    uintptr_t value_2 = context_6;
    uintptr_t value_3 = 8u;
    uintptr_t value_4 = retained_0 - 44u;
    ScalarTriple result = {value_4, value_3, value_2};
    return result;
}

// File 0x02a1b4, text +0x02a034.
extern "C" void field_ro_compute_members_at_02a1b4(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
}

// File 0x02c87c, text +0x02c6fc.
extern "C" uintptr_t field_ro_compute_members_at_02c87c()
{
    context_6 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 29) = static_cast<uint8_t>(context_6);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1184);
}

// File 0x0394a4, text +0x039324.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0394a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    context_7 = retained_1;
    context_6 = retained_3;
    uintptr_t value_2 = context_4 + 320u;
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x044c6c, text +0x044aec.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_044c6c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = context_6 + 8u;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x044c90, text +0x044b10.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_044c90()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    uintptr_t value_3 = context_6 + 8u;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x05537c, text +0x0551fc.
extern "C" uintptr_t field_ro_compute_members_at_05537c()
{
    uintptr_t value_0 = context_7 + context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_7;
    return value_0;
}

// File 0x055acc, text +0x05594c.
extern "C" uintptr_t field_ro_compute_members_at_055acc()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 4);
}

// File 0x061c1c, text +0x061a9c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_061c1c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 204);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 36);
    uintptr_t value_3 = value_1 + 60u;
    uintptr_t value_4 = context_7;
    uintptr_t value_5 = context_6;
    ScalarQuad result = {value_5, value_4, value_3, value_2};
    return result;
}

// File 0x066c30, text +0x066ab0.
extern "C" uintptr_t field_ro_compute_members_at_066c30()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    context_6 = context_6 + 1u;
    return value_1;
}

// File 0x0689d0, text +0x068850.
extern "C" void field_ro_compute_members_at_0689d0()
{
    context_6 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    context_7 = context_4 + 256u;
    context_7 = context_7 + 63u;
}

// File 0x073bac, text +0x073a2c.
extern "C" void field_ro_compute_members_at_073bac()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_6;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
}

// File 0x074dac, text +0x074c2c.
extern "C" uintptr_t field_ro_compute_members_at_074dac(uintptr_t retained_0)
{
    context_6 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 68) = retained_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 72);
    context_4 = 0u;
    return value_2;
}

// File 0x074de4, text +0x074c64.
extern "C" uintptr_t field_ro_compute_members_at_074de4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 72);
    context_4 = context_4 + 1u;
    context_6 = context_6 + 20u;
    return value_0;
}

// File 0x075c60, text +0x075ae0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_075c60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_6 = retained_1;
    context_4 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_6;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_7 = retained_2;
    uintptr_t value_5 = retained_3;
    ScalarPair result = {value_3, value_5};
    return result;
}

// File 0x07ebdc, text +0x07ea5c.
extern "C" void field_ro_compute_members_at_07ebdc()
{
    context_6 = context_4 + 1024u;
    context_7 = context_4 + 1024u;
}

// File 0x07ec88, text +0x07eb08.
extern "C" uintptr_t field_ro_compute_members_at_07ec88()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    return value_0;
}

// File 0x081d08, text +0x081b88.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_081d08()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = 0u;
    context_7 = value_1;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
    ScalarPair result = {value_1, value_3};
    return result;
}

// File 0x08b8f0, text +0x08b770.
extern "C" uintptr_t field_ro_compute_members_at_08b8f0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    context_7 = context_4;
    return value_0;
}

// File 0x08c0fc, text +0x08bf7c.
extern "C" void field_ro_compute_members_at_08c0fc()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
    context_6 = 0u;
}

// File 0x08e4f4, text +0x08e374.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08e4f4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = context_4;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 248);
    uintptr_t value_3 = 1u;
    uintptr_t value_4 = context_6;
    ScalarQuad result = {value_0, value_3, value_4, value_1};
    return result;
}
#endif
