#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord96 { uintptr_t words[24]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord112 { uintptr_t words[28]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;
__global_reg(6) uintptr_t context_9;
__global_reg(7) uintptr_t context_10;
__global_reg(8) uintptr_t context_11;

// File 0x001128, text +0x000fa8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_001128(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = value_0;
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0169f8, text +0x016878.
extern "C" void zukan_local_record_at_0169f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_7);
}

// File 0x016a5c, text +0x0168dc.
extern "C" void zukan_local_record_at_016a5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_7);
}

// File 0x019730, text +0x0195b0.
extern "C" void zukan_local_record_at_019730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = context_6;
    field<volatile uintptr_t>(&frame, 52) = context_7;
}

// File 0x01e740, text +0x01e5c0.
extern "C" void zukan_local_record_at_01e740(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_6);
}

// File 0x01faac, text +0x01f92c.
extern "C" void zukan_local_record_at_01faac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
}

// File 0x02129c, text +0x02111c.
extern "C" void zukan_local_record_at_02129c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 61) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 56) = context_6;
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(context_7);
}

// File 0x00249c, text +0x00231c.
extern "C" uintptr_t zukan_local_record_at_00249c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    context_9 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    context_10 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    field<volatile uintptr_t>(&frame, 16) = value_0;
    return value_0;
}

// File 0x022688, text +0x022508.
extern "C" void zukan_local_record_at_022688(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 32) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 56) = static_cast<uint8_t>(context_9);
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(retained_0);
}

// File 0x004184, text +0x004004.
extern "C" void zukan_local_record_at_004184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
    field<volatile uintptr_t>(&frame, 32) = context_5;
    field<volatile uintptr_t>(&frame, 52) = context_7;
}

// File 0x00a144, text +0x009fc4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00a144(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 8) = context_8;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_9);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0203f8, text +0x020278.
extern "C" void zukan_local_record_at_0203f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_3;
    field<volatile uintptr_t>(&frame, 12) = context_8;
    field<volatile uintptr_t>(&frame, 8) = context_9;
}

// File 0x00a154, text +0x009fd4.
extern "C" void zukan_local_record_at_00a154(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
}

// File 0x025f50, text +0x025dd0.
extern "C" void zukan_local_record_at_025f50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    context_10 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
}

// File 0x00a284, text +0x00a104.
extern "C" void zukan_local_record_at_00a284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_8;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uint8_t>(&frame, 28) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
    field<volatile uintptr_t>(&frame, 48) = context_7;
    field<volatile uintptr_t>(&frame, 52) = context_7;
}

// File 0x00d514, text +0x00d394.
extern "C" void zukan_local_record_at_00d514(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_5;
    field<volatile uintptr_t>(&frame, 12) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_8;
    field<volatile uintptr_t>(&frame, 0) = context_9;
}

// File 0x0117e8, text +0x011668.
extern "C" void zukan_local_record_at_0117e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 92);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
}

// File 0x016f78, text +0x016df8.
extern "C" void zukan_local_record_at_016f78(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_8);
}

// File 0x01c10c, text +0x01bf8c.
extern "C" uintptr_t zukan_local_record_at_01c10c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    context_8 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    return value_2;
}

// File 0x014cb0, text +0x014b30.
extern "C" void zukan_local_record_at_014cb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_5;
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x01d7b4, text +0x01d634.
extern "C" void zukan_local_record_at_01d7b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_6);
}

// File 0x016fbc, text +0x016e3c.
extern "C" void zukan_local_record_at_016fbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 40) = context_5;
}

// File 0x01e99c, text +0x01e81c.
extern "C" void zukan_local_record_at_01e99c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_7);
}

// File 0x01ec10, text +0x01ea90.
extern "C" void zukan_local_record_at_01ec10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_8);
}

// File 0x022668, text +0x0224e8.
extern "C" void zukan_local_record_at_022668(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_8;
    field<volatile uintptr_t>(&frame, 20) = context_8;
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_7);
}

// File 0x01f5d4, text +0x01f454.
extern "C" void zukan_local_record_at_01f5d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(context_9);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_7);
}

// File 0x020284, text +0x020104.
extern "C" void zukan_local_record_at_020284(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_3;
    field<volatile uintptr_t>(&frame, 24) = context_10;
    field<volatile uintptr_t>(&frame, 12) = retained_2;
    field<volatile uintptr_t>(&frame, 4) = context_11;
}

// File 0x021394, text +0x021214.
extern "C" void zukan_local_record_at_021394(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 16) = context_11;
}

// File 0x022648, text +0x0224c8.
extern "C" uintptr_t zukan_local_record_at_022648(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 4) = context_11;
    return value_0;
}

// File 0x025194, text +0x025014.
extern "C" uintptr_t zukan_local_record_at_025194(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(context_10);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_3;
}
#endif
