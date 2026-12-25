#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord132 { uintptr_t words[33]; };
struct StackRecord144 { uintptr_t words[36]; };
struct StackRecord580 { uintptr_t words[145]; };
struct StackRecord748 { uintptr_t words[187]; };
}
__global_reg(7) uintptr_t context_10;

// File 0x00c210, text +0x00c090.
extern "C" void field_ro_local_record_at_00c210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_10);
}

// File 0x01736c, text +0x0171ec.
extern "C" void field_ro_local_record_at_01736c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 48) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 49) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 52) = context_10;
}

// File 0x017f08, text +0x017d88.
extern "C" void field_ro_local_record_at_017f08(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_10;
}

// File 0x018e88, text +0x018d08.
extern "C" void field_ro_local_record_at_018e88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
}

// File 0x01cb54, text +0x01c9d4.
extern "C" void field_ro_local_record_at_01cb54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x01f950, text +0x01f7d0.
extern "C" uintptr_t field_ro_local_record_at_01f950(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 12) = context_10;
    return value_0;
}

// File 0x022760, text +0x0225e0.
extern "C" void field_ro_local_record_at_022760(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_10;
    field<volatile uintptr_t>(&frame, 12) = context_10;
}

// File 0x023188, text +0x023008.
extern "C" void field_ro_local_record_at_023188(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
}

// File 0x023b4c, text +0x0239cc.
extern "C" void field_ro_local_record_at_023b4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_10;
}

// File 0x027904, text +0x027784.
extern "C" void field_ro_local_record_at_027904(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uint16_t>(&frame, 36) = static_cast<uint16_t>(context_10);
    field<volatile uintptr_t>(&frame, 28) = retained_1;
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(context_10);
}

// File 0x027c70, text +0x027af0.
extern "C" void field_ro_local_record_at_027c70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uint16_t>(&frame, 30) = static_cast<uint16_t>(retained_0);
    field<volatile uint16_t>(&frame, 28) = static_cast<uint16_t>(context_10);
}

// File 0x028160, text +0x027fe0.
extern "C" uintptr_t field_ro_local_record_at_028160(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    context_10 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 100);
    field<volatile uintptr_t>(&frame, 48) = value_1;
    return value_1;
}

// File 0x02bd78, text +0x02bbf8.
extern "C" void field_ro_local_record_at_02bd78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_10;
    field<volatile uintptr_t>(&frame, 20) = context_10;
    field<volatile uintptr_t>(&frame, 56) = context_10;
}

// File 0x02bea4, text +0x02bd24.
extern "C" void field_ro_local_record_at_02bea4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord116 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_10;
    field<volatile uintptr_t>(&frame, 28) = context_10;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    field<volatile uintptr_t>(&frame, 112) = context_10;
}

// File 0x02bf98, text +0x02be18.
extern "C" void field_ro_local_record_at_02bf98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord132 frame)
{
    field<volatile uintptr_t>(&frame, 32) = context_10;
    field<volatile uintptr_t>(&frame, 36) = context_10;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    field<volatile uintptr_t>(&frame, 128) = context_10;
}

// File 0x02e3d0, text +0x02e250.
extern "C" void field_ro_local_record_at_02e3d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord580 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 576);
}

// File 0x02eaf8, text +0x02e978.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02eaf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord748 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 744);
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x05270c, text +0x05258c.
extern "C" void field_ro_local_record_at_05270c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 120);
}

// File 0x0529d0, text +0x052850.
extern "C" void field_ro_local_record_at_0529d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
}

// File 0x061a3c, text +0x0618bc.
extern "C" void field_ro_local_record_at_061a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_10;
}

// File 0x0697cc, text +0x06964c.
extern "C" uintptr_t field_ro_local_record_at_0697cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 140);
    context_10 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 136));
    return value_0;
}

// File 0x0710e4, text +0x070f64.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0710e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_10);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07b294, text +0x07b114.
extern "C" void field_ro_local_record_at_07b294(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}
#endif
