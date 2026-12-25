#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord132 { uintptr_t words[33]; };
}
__global_reg(6) uintptr_t context_9;

// File 0x002a70, text +0x0028f0.
extern "C" void zukan_local_record_at_002a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x004168, text +0x003fe8.
extern "C" void zukan_local_record_at_004168(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    context_9 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
}

// File 0x0050f4, text +0x004f74.
extern "C" void zukan_local_record_at_0050f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_9;
}

// File 0x00688c, text +0x00670c.
extern "C" void zukan_local_record_at_00688c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_9;
    field<volatile uintptr_t>(&frame, 12) = context_9;
}

// File 0x010cd0, text +0x010b50.
extern "C" uintptr_t zukan_local_record_at_010cd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_9;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    return value_1;
}

// File 0x0122b8, text +0x012138.
extern "C" uintptr_t zukan_local_record_at_0122b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 14));
    field<volatile uintptr_t>(&frame, 0) = context_9;
    return value_0;
}

// File 0x0122e0, text +0x012160.
extern "C" uintptr_t zukan_local_record_at_0122e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 13));
    field<volatile uintptr_t>(&frame, 0) = context_9;
    return value_0;
}

// File 0x012e80, text +0x012d00.
extern "C" void zukan_local_record_at_012e80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint16_t>(&frame, 8) = static_cast<uint16_t>(context_9);
    field<volatile uint16_t>(&frame, 10) = static_cast<uint16_t>(context_9);
    field<volatile uintptr_t>(&frame, 12) = context_9;
}

// File 0x016b50, text +0x0169d0.
extern "C" void zukan_local_record_at_016b50(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_9);
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x016c94, text +0x016b14.
extern "C" void zukan_local_record_at_016c94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_9;
    field<volatile uintptr_t>(&frame, 4) = context_9;
}

// File 0x016d58, text +0x016bd8.
extern "C" void zukan_local_record_at_016d58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(context_9);
}

// File 0x017998, text +0x017818.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_017998(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 16) = context_9;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x0179a8, text +0x017828.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0179a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 20) = context_9;
    ScalarQuad result = {value_3, value_1, value_2, value_0};
    return result;
}

// File 0x0179c4, text +0x017844.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0179c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_9;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x017a58, text +0x0178d8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_017a58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uint16_t>(&frame, 28) = static_cast<uint16_t>(context_9);
    field<volatile uint16_t>(&frame, 36) = static_cast<uint16_t>(context_9);
    field<volatile uintptr_t>(&frame, 40) = context_9;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarTriple result = {retained_0, retained_1, value_3};
    return result;
}

// File 0x017a6c, text +0x0178ec.
extern "C" uintptr_t zukan_local_record_at_017a6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 24) = context_9;
    field<volatile uint16_t>(&frame, 30) = static_cast<uint16_t>(context_9);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(context_9);
    return value_0;
}

// File 0x022a3c, text +0x0228bc.
extern "C" void zukan_local_record_at_022a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    field<volatile uintptr_t>(&frame, 128) = context_9;
}

// File 0x024a90, text +0x024910.
extern "C" void zukan_local_record_at_024a90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_9;
    field<volatile uintptr_t>(&frame, 8) = context_9;
}
#endif
