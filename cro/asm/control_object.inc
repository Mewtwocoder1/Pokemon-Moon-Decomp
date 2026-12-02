@ Shared nnroControlObject_. The including source or header records its file offset.
#ifdef CRO_USE_CPP
#include "cpp_body.inc"
#endif

.type nnroControlObject_, %function
nnroControlObject_:
#ifdef CRO_USE_CPP
    cpp_body cro_control_dispatch, 0xac
    @ Preserve the loader's table and case symbols within the compiled code.
    .set control_jump_table,      nnroControlObject_ + 0x14
    .set .Lcontrol_get_callback,  nnroControlObject_ + 0x28
    .set .Lcontrol_set_state,     nnroControlObject_ + 0x30
    .set .Lcontrol_get_state,     nnroControlObject_ + 0x38
    .set .Lcontrol_store_word,    nnroControlObject_ + 0x3c
    .set .Lcontrol_get_pair_a,    nnroControlObject_ + 0x44
    .set .Lcontrol_get_pair_b,    nnroControlObject_ + 0x54
    .set .Lcontrol_store_second,  nnroControlObject_ + 0x60
    .set .Lcontrol_success,      nnroControlObject_ + 0x64
    .set control_state_ptr,      nnroControlObject_ + 0x88
    .set control_callback_ptr,   nnroControlObject_ + 0x8c
    .set control_pair_a_start,   nnroControlObject_ + 0x90
    .set control_pair_a_end,     nnroControlObject_ + 0x94
    .set control_pair_b_start,   nnroControlObject_ + 0x98
    .set control_pair_b_end,     nnroControlObject_ + 0x9c
    .size nnroControlObject_, 0x88
control_end:
#else
    ldr r2, control_state_ptr
    cmp r1, #5
    push {r4, lr}
    ldrcc pc, [pc, r1, lsl #2]
    b .Lcontrol_default
control_jump_table:
    .word 0, 0, 0, 0, 0              @ Loader patches these five addresses.
.Lcontrol_get_callback:
    ldr r1, control_callback_ptr
    b .Lcontrol_store_word
.Lcontrol_set_state:
    str r0, [r2]
    b .Lcontrol_success
.Lcontrol_get_state:
    ldr r1, [r2]
.Lcontrol_store_word:
    str r1, [r0]
    b .Lcontrol_success
.Lcontrol_get_pair_a:
    ldr r1, control_pair_a_start
    str r1, [r0]
    ldr r1, control_pair_a_end
    b .Lcontrol_store_second
.Lcontrol_get_pair_b:
    ldr r1, control_pair_b_start
    str r1, [r0]
    ldr r1, control_pair_b_end
.Lcontrol_store_second:
    str r1, [r0, #4]
.Lcontrol_success:
    mov r0, #0
    pop {r4, pc}
.Lcontrol_default:
    ldr r0, .Lcontrol_default_words
    mov r0, r0
    ldr r0, .Lcontrol_default_words + 4
    nop
    mov r0, r0
    ldr r0, .Lcontrol_default_words + 8
    pop {r4, pc}
.size nnroControlObject_, . - nnroControlObject_

control_state_ptr:
    .word 0
control_callback_ptr:
    .word 0
control_pair_a_start:
    .word 0
control_pair_a_end:
    .word 0
control_pair_b_start:
    .word 0
control_pair_b_end:
    .word 0
.Lcontrol_default_words:
    .word 0x30000000, 0x30000027, 0xd8e12c21
control_end:
#endif
