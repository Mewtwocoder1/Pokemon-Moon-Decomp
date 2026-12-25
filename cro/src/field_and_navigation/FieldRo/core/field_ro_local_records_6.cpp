#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord88 { uintptr_t words[22]; };
struct StackRecord212 { uintptr_t words[53]; };
}
__global_reg(3) uintptr_t context_6;

// File 0x004ae0, text +0x004960.
extern "C" void field_ro_local_record_at_004ae0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord212 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 208);
}

// File 0x00549c, text +0x00531c.
extern "C" void field_ro_local_record_at_00549c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x0056dc, text +0x00555c.
extern "C" void field_ro_local_record_at_0056dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
}

// File 0x007bdc, text +0x007a5c.
extern "C" void field_ro_local_record_at_007bdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
}

// File 0x016b60, text +0x0169e0.
extern "C" void field_ro_local_record_at_016b60(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 60) = retained_0;
}

// File 0x016bfc, text +0x016a7c.
extern "C" void field_ro_local_record_at_016bfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 36) = context_6;
    field<volatile uintptr_t>(&frame, 40) = context_6;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 48) = context_6;
    field<volatile uintptr_t>(&frame, 52) = context_6;
    field<volatile uintptr_t>(&frame, 56) = context_6;
}

// File 0x016c80, text +0x016b00.
extern "C" void field_ro_local_record_at_016c80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_6);
}

// File 0x01e484, text +0x01e304.
extern "C" void field_ro_local_record_at_01e484(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(context_6);
}

// File 0x0253b0, text +0x025230.
extern "C" void field_ro_local_record_at_0253b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
}

// File 0x02aeac, text +0x02ad2c.
extern "C" void field_ro_local_record_at_02aeac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x02ed0c, text +0x02eb8c.
extern "C" void field_ro_local_record_at_02ed0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    field<volatile uint8_t>(&frame, 84) = static_cast<uint8_t>(context_6);
}

// File 0x02ed14, text +0x02eb94.
extern "C" void field_ro_local_record_at_02ed14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    field<volatile uintptr_t>(&frame, 60) = context_6;
    field<volatile uint8_t>(&frame, 85) = static_cast<uint8_t>(context_6);
}

// File 0x0350b8, text +0x034f38.
extern "C" void field_ro_local_record_at_0350b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
}

// File 0x051b44, text +0x0519c4.
extern "C" void field_ro_local_record_at_051b44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 28) = context_6;
    field<volatile uintptr_t>(&frame, 32) = context_6;
}

// File 0x053554, text +0x0533d4.
extern "C" void field_ro_local_record_at_053554(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
}

// File 0x054d58, text +0x054bd8.
extern "C" void field_ro_local_record_at_054d58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
}

// File 0x054f3c, text +0x054dbc.
extern "C" void field_ro_local_record_at_054f3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
}

// File 0x057198, text +0x057018.
extern "C" void field_ro_local_record_at_057198(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
}

// File 0x062aec, text +0x06296c.
extern "C" void field_ro_local_record_at_062aec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 80));
}

// File 0x07ae14, text +0x07ac94.
extern "C" void field_ro_local_record_at_07ae14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 16) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uint8_t>(&frame, 56) = static_cast<uint8_t>(context_6);
}

// File 0x07ae34, text +0x07acb4.
extern "C" void field_ro_local_record_at_07ae34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_6;
    field<volatile uintptr_t>(&frame, 48) = context_6;
    field<volatile uintptr_t>(&frame, 52) = context_6;
}

// File 0x08036c, text +0x0801ec.
extern "C" void field_ro_local_record_at_08036c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
}
#endif
