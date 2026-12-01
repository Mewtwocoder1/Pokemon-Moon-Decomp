.syntax unified
.arm

.section .text.gfx_setup_encounter_effect, "ax", %progbits
.global gfx_setup_encounter_effect
.type gfx_setup_encounter_effect, %function
gfx_setup_encounter_effect:
    push {r4, r5, lr}
    sub sp, sp, #52
    ldrb r2, [r0, #4]
    ldr r1, .Lgfx_setup_encounter_effect_pool_0
    add r1, r1, r2, lsl #3
    ldm r1, {r1, r2}
    tst r2, #1
    add r0, r0, r2, asr #1
    beq .Lgfx_setup_encounter_effect_2c
    ldr r2, [r0]
    ldr r1, [r2, r1]
.Lgfx_setup_encounter_effect_2c:
    nop
    blx r1
    bl gfx_get_resource_manager
    mov r5, r0
    mov r1, #1
    bl gfx_fade_is_end
    mov r4, r0
    mov r1, #1
    mov r0, r5
    bl gfx_fade_is_end_status
    orrs r1, r4, r0
    nop
    beq .Lgfx_setup_encounter_effect_bc
    tst r0, r4
    beq .Lgfx_setup_encounter_effect_b4
    add r3, sp, #40
    vldr s0, .Lgfx_setup_encounter_effect_pool_1
    vldr s1, .Lgfx_setup_encounter_effect_pool_2
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    mov r1, #2
    vstmia r3, {s0-s1}
    add r0, sp, #32
    mov r2, #0
    stm sp, {r0, r1, r2}
    mov r2, #1
    add r3, sp, #16
    mov r1, r2
    mov r0, r5
    bl gfx_fade_request_out
.Lgfx_setup_encounter_effect_b4:
    add sp, sp, #52
    pop {r4, r5, pc}
.Lgfx_setup_encounter_effect_bc:
    mov r3, #0
    add sp, sp, #52
    mov r2, r3
    pop {r4, r5, lr}
    mov r1, r3
    mov r0, r3
    b gfx_debug_assert
.size gfx_setup_encounter_effect, . - gfx_setup_encounter_effect
.Lgfx_setup_encounter_effect_pool_0:
    .word gfx_encounter_setup_methods
.Lgfx_setup_encounter_effect_pool_1:
    .word 0x0
.Lgfx_setup_encounter_effect_pool_2:
    .word 0x437f0000

#ifdef VERIFY_APP_ASSEMBLY
.section .text.gfx_encounter_effect_is_initialized, "ax", %progbits
.global gfx_encounter_effect_is_initialized
.type gfx_encounter_effect_is_initialized, %function
gfx_encounter_effect_is_initialized:
    ldrsb r0, [r0, #29]
    bx lr
.size gfx_encounter_effect_is_initialized, . - gfx_encounter_effect_is_initialized
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.gfx_encounter_effect_needs_field_capture, "ax", %progbits
.global gfx_encounter_effect_needs_field_capture
.type gfx_encounter_effect_needs_field_capture, %function
gfx_encounter_effect_needs_field_capture:
    ldrsb r0, [r0, #28]
    bx lr
.size gfx_encounter_effect_needs_field_capture, . - gfx_encounter_effect_needs_field_capture
#endif
