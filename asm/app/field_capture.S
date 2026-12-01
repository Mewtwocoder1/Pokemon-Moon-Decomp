.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.game_manager_get_instance, "ax", %progbits
.global game_manager_get_instance
.type game_manager_get_instance, %function
game_manager_get_instance:
    ldr r0, .Lgame_manager_slot
    ldr r0, [r0]
    bx lr
.size game_manager_get_instance, . - game_manager_get_instance
.Lgame_manager_slot:
    .word game_manager_instance
#endif

.section .text.gfx_request_field_capture, "ax", %progbits
.global gfx_request_field_capture
.type gfx_request_field_capture, %function
gfx_request_field_capture:
    push {r4, lr}
    ldrb r0, [r0, #28]
    cmp r0, #0
    bne .Lrequest_capture
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
.Lrequest_capture:
    .inst 0xe320f000
    bl gfx_get_resource_manager
    mov r1, #0
    .inst 0xe320f000
    bl gfx_get_resource_context
    mov r4, r0
    .inst 0xe320f000
    bl game_manager_get_instance
    ldr r0, [r0, #44]
    mov r1, r4
    ldr r0, [r0, #140]
    pop {r4, lr}
    b field_ro_request_capture
.size gfx_request_field_capture, . - gfx_request_field_capture
