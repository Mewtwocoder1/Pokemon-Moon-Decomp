.syntax unified
.arm

#include "texture_archive_search.inc"

.section .text.gfx_load_battle_transition_texture, "ax", %progbits
.global gfx_load_battle_transition_texture
.type gfx_load_battle_transition_texture, %function
gfx_load_battle_transition_texture:
    push {r4-r11, lr}
    mov r6, r0
    sub sp, sp, #20
    ldrb r0, [r0, #28]
    cmp r0, #0
    bne .Lget_context
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
.Lget_context:
    .inst 0xe320f000
    bl gfx_get_resource_manager
    mov r1, #0
    .inst 0xe320f000
    bl gfx_get_resource_context
    mov fp, r0
    .inst 0xe320f000
    bl gfx_texture_resource_name
    find_texture_archive .Larchives
    str r8, [sp]
    ldr r1, [r0]
    ldr r2, .Ltexture_name
    mov r3, fp
    ldr ip, [r1, #24]
    ldr r1, [r6, #20]
    blx ip
    str r0, [r6, #24]
    add sp, sp, #20
    pop {r4-r11, pc}
.size gfx_load_battle_transition_texture, . - gfx_load_battle_transition_texture
.Larchives:
    .word gfx_texture_archives
.Ltexture_name:
    .word gfx_battle_transition_texture_name

.section .text.gfx_prepare_battle_transition_texture, "ax", %progbits
.global gfx_prepare_battle_transition_texture
.type gfx_prepare_battle_transition_texture, %function
gfx_prepare_battle_transition_texture:
    push {r4, lr}
    mov r4, r0
    bl gfx_load_battle_transition_texture
    ldr r0, [r4, #16]!
    mov r1, #0
    ldr r2, [r4, #8]
    pop {r4, lr}
    mov r0, r0
    @ Falls through to gfx_bind_battle_transition_texture.
.size gfx_prepare_battle_transition_texture, . - gfx_prepare_battle_transition_texture

.section .text.gfx_bind_battle_transition_texture, "ax", %progbits
.global gfx_bind_battle_transition_texture
.type gfx_bind_battle_transition_texture, %function
gfx_bind_battle_transition_texture:
    ldr r3, [r0, #4]
    add r0, r0, #32
    stmia r0, {r1, r2}
    cmp r3, #0
    strne r2, [r3, #1504]
    bx lr
.size gfx_bind_battle_transition_texture, . - gfx_bind_battle_transition_texture

.section .text.gfx_set_battle_texture_binding_flag, "ax", %progbits
.global gfx_set_battle_texture_binding_flag
.type gfx_set_battle_texture_binding_flag, %function
gfx_set_battle_texture_binding_flag:
    ldr r2, [r0, #4]
    strb r1, [r0, #40]
    cmp r2, #0
    beq .Lreturn_flag
    mov r0, r2
    strb r1, [r2, #1536]
    b gfx_battle_renderer_flag_changed
.Lreturn_flag:
    bx lr
.size gfx_set_battle_texture_binding_flag, . - gfx_set_battle_texture_binding_flag

.section .text.gfx_battle_texture_binding_lacks_renderer, "ax", %progbits
.global gfx_battle_texture_binding_lacks_renderer
.type gfx_battle_texture_binding_lacks_renderer, %function
gfx_battle_texture_binding_lacks_renderer:
    ldr r0, [r0, #4]
    cmp r0, #0
    mov r0, #1
    movne r0, #0
    bx lr
.size gfx_battle_texture_binding_lacks_renderer, . - gfx_battle_texture_binding_lacks_renderer
