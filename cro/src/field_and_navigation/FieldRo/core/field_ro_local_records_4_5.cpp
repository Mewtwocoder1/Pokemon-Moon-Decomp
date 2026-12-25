#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord28 { uintptr_t words[7]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;

// File 0x07165c, text +0x0714dc.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_07165c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    const uintptr_t value_1 = context_5;
    const uintptr_t value_2 = context_4;
    ScalarQuad result = {retained_0, value_2, retained_2, value_1};
    return result;
}

// File 0x08316c, text +0x082fec.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_08316c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    const uintptr_t value_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarQuad result = {retained_0, value_4, value_3, value_2};
    return result;
}

// File 0x083184, text +0x083004.
extern "C" void field_ro_local_record_at_083184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x083250, text +0x0830d0.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_083250(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarQuad result = {retained_0, value_4, value_3, value_2};
    return result;
}
#endif
