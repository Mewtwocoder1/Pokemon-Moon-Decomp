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
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord80 { uintptr_t words[20]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord104 { uintptr_t words[26]; };
struct StackRecord164 { uintptr_t words[41]; };
}
__global_reg(6) uintptr_t context_9;

// File 0x0026f0, text +0x002570.
extern "C" void field_ro_local_record_at_0026f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    context_9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 160);
}

// File 0x006fe4, text +0x006e64.
extern "C" void field_ro_local_record_at_006fe4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x016bd8, text +0x016a58.
extern "C" uintptr_t field_ro_local_record_at_016bd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_9);
    return value_0;
}

// File 0x0184f4, text +0x018374.
extern "C" void field_ro_local_record_at_0184f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_9;
}

// File 0x01d2f4, text +0x01d174.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01d2f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_9);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d560, text +0x01d3e0.
extern "C" void field_ro_local_record_at_01d560(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    field<volatile uintptr_t>(&frame, 76) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = context_9;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(context_9);
}

// File 0x01d584, text +0x01d404.
extern "C" void field_ro_local_record_at_01d584(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    field<volatile uintptr_t>(&frame, 80) = context_9;
}

// File 0x0232a0, text +0x023120.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0232a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_9);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0232b4, text +0x023134.
extern "C" void field_ro_local_record_at_0232b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    field<volatile uintptr_t>(&frame, 100) = context_9;
}

// File 0x026e04, text +0x026c84.
extern "C" void field_ro_local_record_at_026e04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    field<volatile uint16_t>(&frame, 28) = static_cast<uint16_t>(context_9);
    field<volatile uintptr_t>(&frame, 20) = retained_1;
    field<volatile uint16_t>(&frame, 30) = static_cast<uint16_t>(context_9);
}

// File 0x0274ac, text +0x02732c.
extern "C" void field_ro_local_record_at_0274ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uint16_t>(&frame, 36) = static_cast<uint16_t>(context_9);
    field<volatile uintptr_t>(&frame, 28) = retained_1;
    field<volatile uintptr_t>(&frame, 24) = retained_2;
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(context_9);
}

// File 0x028200, text +0x028080.
extern "C" void field_ro_local_record_at_028200(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(context_9);
}

// File 0x02d064, text +0x02cee4.
extern "C" void field_ro_local_record_at_02d064(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    context_9 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
}

// File 0x02ede0, text +0x02ec60.
extern "C" void field_ro_local_record_at_02ede0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = context_9;
}

// File 0x03d744, text +0x03d5c4.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_03d744(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(&frame, 0) = context_9;
    field<volatile uintptr_t>(&frame, 4) = context_9;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03d7f8, text +0x03d678.
extern "C" void field_ro_local_record_at_03d7f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 0) = context_9;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_9);
}

// File 0x05336c, text +0x0531ec.
extern "C" uintptr_t field_ro_local_record_at_05336c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_9;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    return value_2;
}

// File 0x068054, text +0x067ed4.
extern "C" uintptr_t field_ro_local_record_at_068054(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 144);
    context_9 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 160));
    return value_0;
}

// File 0x068194, text +0x068014.
extern "C" void field_ro_local_record_at_068194(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    field<volatile uint8_t>(&frame, 80) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 76) = retained_0;
}

// File 0x068f58, text +0x068dd8.
extern "C" void field_ro_local_record_at_068f58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_9;
    field<volatile uintptr_t>(&frame, 8) = context_9;
}

// File 0x069004, text +0x068e84.
extern "C" void field_ro_local_record_at_069004(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_9;
}

// File 0x0717a4, text +0x071624.
extern "C" void field_ro_local_record_at_0717a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    context_9 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
}

// File 0x0744f8, text +0x074378.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_0744f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 40) = context_9;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 48) = context_9;
    field<volatile uintptr_t>(&frame, 52) = context_9;
    field<volatile uintptr_t>(&frame, 56) = context_9;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x074a00, text +0x074880.
extern "C" void field_ro_local_record_at_074a00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_9;
}

// File 0x07b738, text +0x07b5b8.
extern "C" uintptr_t field_ro_local_record_at_07b738(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uint8_t>(&frame, 50) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    const uintptr_t value_2 = 384u;
    return value_2;
}

// File 0x07f594, text +0x07f414.
extern "C" void field_ro_local_record_at_07f594(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}
#endif
