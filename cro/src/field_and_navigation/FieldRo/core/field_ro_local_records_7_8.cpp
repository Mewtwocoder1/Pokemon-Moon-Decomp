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
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord120 { uintptr_t words[30]; };
struct StackRecord284 { uintptr_t words[71]; };
struct StackRecord392 { uintptr_t words[98]; };
struct StackRecord428 { uintptr_t words[107]; };
struct StackRecord476 { uintptr_t words[119]; };
}
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;

// File 0x010770, text +0x0105f0.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_010770(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = context_8 & ~255u;
    context_7 = retained_0 << 8u;
    const uintptr_t value_2 = value_0 | retained_0;
    context_7 = context_7 & 65280u;
    const uintptr_t value_4 = value_2 & ~65280u;
    const uintptr_t value_5 = value_4 | context_7;
    context_8 = retained_0 << 16u;
    context_7 = context_8 & 16711680u;
    const uintptr_t value_8 = value_5 & ~16711680u;
    const uintptr_t value_9 = value_8 | context_7;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_1);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_9};
    return result;
}

// File 0x01d300, text +0x01d180.
extern "C" void field_ro_local_record_at_01d300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 24) = context_7;
}

// File 0x01fc70, text +0x01faf0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01fc70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = context_7 & ~255u;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    const uintptr_t value_2 = value_0 | context_8;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x048180, text +0x048000.
extern "C" void field_ro_local_record_at_048180(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord284 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 280);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 232);
}

// File 0x061228, text +0x0610a8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_061228(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = retained_0;
    const uintptr_t value_1 = context_8;
    const uintptr_t value_2 = context_7;
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarQuad result = {value_3, value_0, value_2, value_1};
    return result;
}

// File 0x069e3c, text +0x069cbc.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_069e3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = context_8;
    const uintptr_t value_1 = context_7;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x06bac8, text +0x06b948.
extern "C" void field_ro_local_record_at_06bac8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_8;
}

// File 0x06bbb4, text +0x06ba34.
extern "C" void field_ro_local_record_at_06bbb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_8;
}

// File 0x06bc74, text +0x06baf4.
extern "C" void field_ro_local_record_at_06bc74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 72) = context_7;
    field<volatile uintptr_t>(&frame, 68) = context_8;
}

// File 0x06bd0c, text +0x06bb8c.
extern "C" void field_ro_local_record_at_06bd0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_8;
}

// File 0x06c95c, text +0x06c7dc.
extern "C" void field_ro_local_record_at_06c95c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 61) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 62) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 63) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_8;
}

// File 0x071088, text +0x070f08.
extern "C" void field_ro_local_record_at_071088(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_8;
}

// File 0x071a48, text +0x0718c8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_071a48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 12));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 8));
    const uintptr_t value_3 = context_8;
    const uintptr_t value_4 = context_7;
    ScalarQuad result = {value_4, value_2, value_1, value_3};
    return result;
}

// File 0x0769c8, text +0x076848.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0769c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07982c, text +0x0796ac.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_07982c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord392 frame)
{
    const uintptr_t value_0 = context_7;
    const uintptr_t value_1 = context_8;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 388);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x079a64, text +0x0798e4.
extern "C" uintptr_t field_ro_local_record_at_079a64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord284 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 128);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 280);
    return value_2;
}

// File 0x07d788, text +0x07d608.
extern "C" void field_ro_local_record_at_07d788(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uint8_t>(&frame, 116) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 32) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 117) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x07f5a8, text +0x07f428.
extern "C" uintptr_t field_ro_local_record_at_07f5a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord428 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 152);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 424);
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 368);
    return value_0;
}

// File 0x07f5c4, text +0x07f444.
extern "C" void field_ro_local_record_at_07f5c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord476 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 152);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 472);
}

// File 0x087a30, text +0x0878b0.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_087a30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    const uintptr_t value_1 = context_8;
    const uintptr_t value_2 = context_7;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x08a7ac, text +0x08a62c.
extern "C" void field_ro_local_record_at_08a7ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
}
#endif
