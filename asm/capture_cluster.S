.syntax unified
.arm

#include "texture_archive_search.inc"

.section .text.gfx_load_capture_texture, "ax", %progbits
.global gfx_load_capture_texture
.type gfx_load_capture_texture, %function
gfx_load_capture_texture:
    push {r4-r11, lr}
    sub sp, sp, #20
    mov r6, r0
    bl gfx_get_resource_manager
    mov r1, #0
    bl gfx_get_resource_context
    mov fp, r0
    bl gfx_texture_resource_name
    find_texture_archive .Lcapture_archives
    str r8, [sp]
    ldr r1, [r0]
    ldr r2, .Lcapture_name
    mov r3, fp
    ldr ip, [r1, #24]
    ldr r1, [r6, #84]
    blx ip
    str r0, [r6, #76]
    add sp, sp, #20
    mov r0, #1
    pop {r4-r11, pc}
.size gfx_load_capture_texture, . - gfx_load_capture_texture
.Lcapture_archives:
    .word gfx_texture_archives
.Lcapture_name:
    .word gfx_capture_texture_name

.section .text.gfx_forward_battle_texture_flag, "ax", %progbits
.global gfx_forward_battle_texture_flag
.type gfx_forward_battle_texture_flag, %function
gfx_forward_battle_texture_flag:
    push {r4-r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    bne .Lforward_flag
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lflag_done
.Lforward_flag:
    ldr r0, [r4, #16]
    mov r1, r5
    pop {r4-r6, lr}
    b gfx_set_battle_texture_binding_flag
.Lflag_done:
    pop {r4-r6, pc}
.size gfx_forward_battle_texture_flag, . - gfx_forward_battle_texture_flag

.section .text.gfx_get_resource_context, "ax", %progbits
.global gfx_get_resource_context
.type gfx_get_resource_context, %function
gfx_get_resource_context:
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #16]
    bx lr
.size gfx_get_resource_context, . - gfx_get_resource_context
