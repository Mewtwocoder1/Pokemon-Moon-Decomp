#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarTriple { uintptr_t first,second,third; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord68 { uintptr_t words[17]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord80 { uintptr_t words[20]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord104 { uintptr_t words[26]; };
struct StackRecord128 { uintptr_t words[32]; };
struct StackRecord132 { uintptr_t words[33]; };
struct StackRecord292 { uintptr_t words[73]; };
struct StackRecord340 { uintptr_t words[85]; };
struct StackRecord860 { uintptr_t words[215]; };
struct StackRecord1732 { uintptr_t words[433]; };
}
__global_reg(8) uintptr_t context_11;

// File 0x0032ac, text +0x00312c.
extern "C" uintptr_t field_ro_local_record_at_0032ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    field<volatile uintptr_t>(&frame, 0) = context_11;
    return value_0;
}

// File 0x0033dc, text +0x00325c.
extern "C" void field_ro_local_record_at_0033dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
}

// File 0x003618, text +0x003498.
extern "C" void field_ro_local_record_at_003618(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
}

// File 0x00c268, text +0x00c0e8.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00c268(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    field<volatile uintptr_t>(&frame, 32) = context_11;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x014c48, text +0x014ac8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_014c48(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    const uintptr_t value_1 = context_11;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x01d528, text +0x01d3a8.
extern "C" void field_ro_local_record_at_01d528(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x0201d4, text +0x020054.
extern "C" void field_ro_local_record_at_0201d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    context_11 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 128));
}

// File 0x023174, text +0x022ff4.
extern "C" void field_ro_local_record_at_023174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 100);
}

// File 0x027354, text +0x0271d4.
extern "C" void field_ro_local_record_at_027354(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(retained_1);
    field<volatile uint16_t>(&frame, 36) = static_cast<uint16_t>(context_11);
}

// File 0x0281f0, text +0x028070.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0281f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint16_t>(&frame, 16) = static_cast<uint16_t>(context_11);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x02e594, text +0x02e414.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e594(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord1732 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1728);
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1440);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1488);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x02e71c, text +0x02e59c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e71c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 240);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 288);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x02eb08, text +0x02e988.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02eb08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord860 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 856);
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 392);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 440);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x02ff50, text +0x02fdd0.
extern "C" void field_ro_local_record_at_02ff50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_11;
}

// File 0x052714, text +0x052594.
extern "C" void field_ro_local_record_at_052714(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 124);
}

// File 0x052884, text +0x052704.
extern "C" void field_ro_local_record_at_052884(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = context_11;
    field<volatile uintptr_t>(&frame, 28) = retained_0;
}

// File 0x052f68, text +0x052de8.
extern "C" void field_ro_local_record_at_052f68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
}

// File 0x053124, text +0x052fa4.
extern "C" void field_ro_local_record_at_053124(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
}

// File 0x0531f8, text +0x053078.
extern "C" uintptr_t field_ro_local_record_at_0531f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 40) = context_11;
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
    return value_2;
}

// File 0x05b324, text +0x05b1a4.
extern "C" void field_ro_local_record_at_05b324(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_11;
}

// File 0x05b370, text +0x05b1f0.
extern "C" void field_ro_local_record_at_05b370(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_11;
}

// File 0x063f80, text +0x063e00.
extern "C" void field_ro_local_record_at_063f80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_11;
}

// File 0x068144, text +0x067fc4.
extern "C" uintptr_t field_ro_local_record_at_068144(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = context_11;
    return value_0;
}

// File 0x068f48, text +0x068dc8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_068f48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    field<volatile uintptr_t>(&frame, 0) = context_11;
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06bbc0, text +0x06ba40.
extern "C" void field_ro_local_record_at_06bbc0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    field<volatile uintptr_t>(&frame, 16) = retained_0;
}

// File 0x06bbfc, text +0x06ba7c.
extern "C" void field_ro_local_record_at_06bbfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
}

// File 0x06bc80, text +0x06bb00.
extern "C" void field_ro_local_record_at_06bc80(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 76) = retained_0;
}

// File 0x0727e4, text +0x072664.
extern "C" void field_ro_local_record_at_0727e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord340 frame)
{
    context_11 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 336));
}

// File 0x076be8, text +0x076a68.
extern "C" void field_ro_local_record_at_076be8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}
#endif
