#ifdef NON_MATCHING
// Transfers to a later use in the same block. The incoming words
// and returned groups follow the surrounding ARM calling convention.
// Only the assignment is placed. Repeated uses share a compiled section.
// Each file offset below identifies the first site and its consumer.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x00e998, text +0x00e818. Used at 0x00e9b4.
extern "C" void field_ro_live_retain_operand_at_00e998(uintptr_t input_0)
{
    saved_6 = input_0;
}

// File 0x0130f8, text +0x012f78. Used at 0x013150.
extern "C" uintptr_t field_ro_live_call_input_at_0130f8()
{
    return saved_6;
}

// File 0x0181ec, text +0x01806c. Used at 0x018208.
extern "C" void field_ro_live_retain_operand_at_0181ec(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_2;
}

// File 0x0181f4, text +0x018074. Used at 0x01820c.
extern "C" void field_ro_live_retain_operand_at_0181f4(uintptr_t, uintptr_t input_1)
{
    saved_9 = input_1;
}

// File 0x01ad10, text +0x01ab90. Used at 0x01ad1c.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_01ad10(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_6};
    return words;
}

// File 0x01ba00, text +0x01b880. Used at 0x01ba08.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_01ba00(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x01e720, text +0x01e5a0. Used at 0x01e72c.
extern "C" void field_ro_live_retain_address_at_01e720()
{
    saved_4 = 0u;
}

// File 0x01e724, text +0x01e5a4. Used at 0x01e728.
extern "C" void field_ro_live_retain_store_input_at_01e724()
{
    saved_9 = 1u;
}

// File 0x01fccc, text +0x01fb4c. Used at 0x01fce8.
extern "C" void field_ro_live_retain_store_input_at_01fccc()
{
    saved_6 = saved_10;
}

// File 0x0275f4, text +0x027474. Used at 0x0275fc.
extern "C" void field_ro_live_retain_operand_at_0275f4()
{
    saved_6 = 0u;
}

// File 0x029568, text +0x0293e8. Used at 0x029574.
extern "C" void field_ro_live_retain_operand_at_029568()
{
    saved_4 = 0u;
}

// File 0x02c234, text +0x02c0b4. Used at 0x02c24c.
extern "C" void field_ro_live_retain_store_input_at_02c234(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x033708, text +0x033588. Used at 0x033758.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_033708(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_6};
    return words;
}

// File 0x0479b8, text +0x047838. Used at 0x0479c8.
extern "C" uintptr_t field_ro_live_call_input_at_0479b8()
{
    return saved_4;
}

// File 0x051c7c, text +0x051afc. Used at 0x051ca0.
extern "C" void field_ro_live_retain_operand_at_051c7c()
{
    saved_6 = saved_4;
}

// File 0x0581b8, text +0x058038. Used at 0x0581bc.
extern "C" __value_in_regs FourWords field_ro_live_operand_at_0581b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_4};
    return words;
}

// File 0x05b240, text +0x05b0c0. Used at 0x05b24c.
extern "C" void field_ro_live_retain_operand_at_05b240(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x062ed8, text +0x062d58. Used at 0x062ee4.
extern "C" void field_ro_live_retain_operand_at_062ed8()
{
    saved_9 = 1u;
}

// File 0x067cdc, text +0x067b5c. Used at 0x067ce8.
extern "C" void field_ro_live_retain_address_at_067cdc(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x06a7a4, text +0x06a624. Used at 0x06a7f4.
extern "C" __value_in_regs TwoWords field_ro_live_address_at_06a7a4(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x06b4b4, text +0x06b334. Used at 0x06b4c4.
extern "C" void field_ro_live_retain_address_at_06b4b4(uintptr_t input_0)
{
    saved_6 = input_0;
}

// File 0x071058, text +0x070ed8. Used at 0x071070.
extern "C" void field_ro_live_retain_store_input_at_071058()
{
    saved_9 = 16u;
}

// File 0x074440, text +0x0742c0. Used at 0x074458.
extern "C" void field_ro_live_retain_operand_at_074440()
{
    saved_9 = 0u;
}

// File 0x07d188, text +0x07d008. Used at 0x07d1b0.
extern "C" __value_in_regs TwoWords field_ro_live_operand_at_07d188(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_9};
    return words;
}

// File 0x07d198, text +0x07d018. Used at 0x07d1a8.
extern "C" __value_in_regs ThreeWords field_ro_live_operand_at_07d198(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_9};
    return words;
}

// File 0x07d738, text +0x07d5b8. Used at 0x07d750.
extern "C" void field_ro_live_retain_store_input_at_07d738()
{
    saved_9 = 4u;
}

// File 0x086f08, text +0x086d88. Used at 0x086f10.
extern "C" void field_ro_live_retain_store_input_at_086f08()
{
    saved_6 = saved_9;
}

// File 0x08bec8, text +0x08bd48. Used at 0x08bedc.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_08bec8(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_4};
    return words;
}
#endif
