#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(6) uintptr_t saved_9;

extern "C" void cro_target_FieldRo_continue_006038(uintptr_t, uintptr_t, uintptr_t);
// File 0x00602c, text +0x005eac.
extern "C" void field_ro_pass_inputs_at_00602c()
{
    cro_target_FieldRo_continue_006038(saved_7, saved_9, 4u);
}

extern "C" void cro_target_FieldRo_continue_00604c(uintptr_t, uintptr_t, uintptr_t);
// File 0x00603c, text +0x005ebc.
extern "C" void field_ro_pass_inputs_at_00603c(uintptr_t input_0)
{
    saved_7 = input_0;
    cro_target_FieldRo_continue_00604c(saved_4, input_0, saved_9);
}

extern "C" void cro_target_FieldRo_continue_00a3bc(uintptr_t, uintptr_t);
// File 0x00a3b4, text +0x00a234.
extern "C" void field_ro_pass_inputs_at_00a3b4()
{
    cro_target_FieldRo_continue_00a3bc(saved_9, saved_4);
}

extern "C" void cro_target_FieldRo_continue_00a430(uintptr_t, uintptr_t, uintptr_t);
// File 0x00a424, text +0x00a2a4.
extern "C" void field_ro_pass_inputs_at_00a424()
{
    cro_target_FieldRo_continue_00a430(saved_9, saved_4, 0u);
}

extern "C" void cro_target_FieldRo_continue_00d1e4(uintptr_t, uintptr_t);
// File 0x00d1dc, text +0x00d05c.
extern "C" void field_ro_pass_inputs_at_00d1dc()
{
    cro_target_FieldRo_continue_00d1e4(saved_9, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00e9a0(uintptr_t);
// File 0x00e994, text +0x00e814.
extern "C" void field_ro_pass_inputs_at_00e994()
{
    saved_6 = 0u;
    saved_9 = 1u;
    cro_target_FieldRo_continue_00e9a0(0u);
}

extern "C" void cro_target_FieldRo_continue_00faf4(uintptr_t, uintptr_t);
// File 0x00faec, text +0x00f96c.
extern "C" void field_ro_pass_inputs_at_00faec()
{
    cro_target_FieldRo_continue_00faf4(saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_00fbd8(uintptr_t, uintptr_t);
// File 0x00fbd0, text +0x00fa50.
extern "C" void field_ro_pass_inputs_at_00fbd0()
{
    cro_target_FieldRo_continue_00fbd8(saved_6, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0106b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0106a0, text +0x010520.
extern "C" void field_ro_pass_inputs_at_0106a0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0106b0(saved_9, saved_4, saved_7, input_0);
}

extern "C" void cro_target_FieldRo_continue_013580(uintptr_t, uintptr_t, uintptr_t);
// File 0x013574, text +0x0133f4.
extern "C" void field_ro_pass_inputs_at_013574()
{
    cro_target_FieldRo_continue_013580(saved_6, saved_9, 0u);
}

extern "C" void cro_target_FieldRo_continue_018380(uintptr_t, uintptr_t, uintptr_t);
// File 0x018378, text +0x0181f8.
extern "C" void field_ro_pass_inputs_at_018378(uintptr_t input_0)
{
    cro_target_FieldRo_continue_018380(input_0, saved_9, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01e398(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01e390, text +0x01e210.
extern "C" void field_ro_pass_inputs_at_01e390(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01e398(input_0, input_1, saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_023b60(uintptr_t, uintptr_t, uintptr_t);
// File 0x023b58, text +0x0239d8.
extern "C" void field_ro_pass_inputs_at_023b58(uintptr_t input_0)
{
    cro_target_FieldRo_continue_023b60(input_0, saved_6, saved_9);
}

extern "C" void cro_target_FieldRo_continue_02b7f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x02b7e8, text +0x02b668.
extern "C" void field_ro_pass_inputs_at_02b7e8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02b7f0(input_0, saved_6, saved_9);
}

extern "C" void cro_target_FieldRo_continue_05226c(uintptr_t, uintptr_t, uintptr_t);
// File 0x052264, text +0x0520e4.
extern "C" void field_ro_pass_inputs_at_052264(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05226c(input_0, saved_9, 1u);
}

extern "C" void cro_target_FieldRo_continue_0535dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0535d4, text +0x053454.
extern "C" void field_ro_pass_inputs_at_0535d4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0535dc(input_0, saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_053638(uintptr_t, uintptr_t, uintptr_t);
// File 0x053630, text +0x0534b0.
extern "C" void field_ro_pass_inputs_at_053630(uintptr_t input_0)
{
    cro_target_FieldRo_continue_053638(input_0, saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_053694(uintptr_t, uintptr_t, uintptr_t);
// File 0x05368c, text +0x05350c.
extern "C" void field_ro_pass_inputs_at_05368c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_053694(input_0, saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0536c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0536bc, text +0x05353c.
extern "C" void field_ro_pass_inputs_at_0536bc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0536c8(input_0, saved_7, saved_9, saved_6);
}

extern "C" void cro_target_FieldRo_continue_053734(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x053728, text +0x0535a8.
extern "C" void field_ro_pass_inputs_at_053728(uintptr_t input_0)
{
    cro_target_FieldRo_continue_053734(input_0, saved_7, saved_9, saved_6);
}

extern "C" void cro_target_FieldRo_continue_053794(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x053788, text +0x053608.
extern "C" void field_ro_pass_inputs_at_053788(uintptr_t input_0)
{
    cro_target_FieldRo_continue_053794(input_0, saved_7, saved_9, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0565e8(uintptr_t, uintptr_t);
// File 0x0565e0, text +0x056460.
extern "C" void field_ro_pass_inputs_at_0565e0()
{
    cro_target_FieldRo_continue_0565e8(16u, saved_9);
}

extern "C" void cro_target_FieldRo_continue_056630(uintptr_t, uintptr_t, uintptr_t);
// File 0x056628, text +0x0564a8.
extern "C" void field_ro_pass_inputs_at_056628(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_056630(saved_4, input_1, saved_9);
}

extern "C" void cro_target_FieldRo_continue_059870(uintptr_t, uintptr_t, uintptr_t);
// File 0x059868, text +0x0596e8.
extern "C" void field_ro_pass_inputs_at_059868(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_059870(saved_9, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_0715f8(uintptr_t, uintptr_t);
// File 0x0715f0, text +0x071470.
extern "C" void field_ro_pass_inputs_at_0715f0()
{
    cro_target_FieldRo_continue_0715f8(saved_9, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0723d8(uintptr_t, uintptr_t);
// File 0x0723d0, text +0x072250.
extern "C" void field_ro_pass_inputs_at_0723d0(uintptr_t input_0)
{
    saved_9 = saved_7;
    cro_target_FieldRo_continue_0723d8(input_0, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0740dc(uintptr_t, uintptr_t);
// File 0x0740d4, text +0x073f54.
extern "C" void field_ro_pass_inputs_at_0740d4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_9 = input_3;
    cro_target_FieldRo_continue_0740dc(input_0, 162u);
}

extern "C" void cro_target_FieldRo_continue_07d15c(uintptr_t, uintptr_t);
// File 0x07d154, text +0x07cfd4.
extern "C" void field_ro_pass_inputs_at_07d154(uintptr_t input_0)
{
    saved_9 = 0u;
    cro_target_FieldRo_continue_07d15c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07e854(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07e84c, text +0x07e6cc.
extern "C" void field_ro_pass_inputs_at_07e84c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07e854(input_0, input_1, saved_6, saved_9);
}

extern "C" void cro_target_FieldRo_continue_083810(uintptr_t, uintptr_t);
// File 0x083808, text +0x083688.
extern "C" void field_ro_pass_inputs_at_083808()
{
    cro_target_FieldRo_continue_083810(saved_9, 8u);
}

extern "C" void cro_target_FieldRo_continue_087a14(uintptr_t, uintptr_t);
// File 0x087a0c, text +0x08788c.
extern "C" void field_ro_pass_inputs_at_087a0c()
{
    cro_target_FieldRo_continue_087a14(saved_9, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08bae4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08bad8, text +0x08b958.
extern "C" void field_ro_pass_inputs_at_08bad8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bae4(input_0, saved_9, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bcdc(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bccc, text +0x08bb4c.
extern "C" void field_ro_pass_inputs_at_08bccc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_4 = input_2;
    saved_9 = input_0;
    cro_target_FieldRo_continue_08bcdc(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bed8(uintptr_t, uintptr_t);
// File 0x08bed0, text +0x08bd50.
extern "C" void field_ro_pass_inputs_at_08bed0()
{
    cro_target_FieldRo_continue_08bed8(saved_9, saved_6);
}

extern "C" void cro_target_FieldRo_continue_08dc00(uintptr_t, uintptr_t);
// File 0x08dbf8, text +0x08da78.
extern "C" void field_ro_pass_inputs_at_08dbf8()
{
    cro_target_FieldRo_continue_08dc00(saved_9, saved_7);
}

extern "C" void cro_target_FieldRo_continue_08e4d0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08e4c4, text +0x08e344.
extern "C" void field_ro_pass_inputs_at_08e4c4(uintptr_t input_0)
{
    saved_9 = input_0;
    cro_target_FieldRo_continue_08e4d0(input_0, 0u, 0u);
}
#endif
