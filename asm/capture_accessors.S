.syntax unified
.arm

.section .text.gfx_enable_battle_transition_setup, "ax", %progbits
.global gfx_enable_battle_transition_setup
.type gfx_enable_battle_transition_setup, %function
gfx_enable_battle_transition_setup:
    mov r1, #1
    strb r1, [r0, #28]
    bx lr
.size gfx_enable_battle_transition_setup, . - gfx_enable_battle_transition_setup

.section .text.gfx_get_resource_manager, "ax", %progbits
.global gfx_get_resource_manager
.type gfx_get_resource_manager, %function
gfx_get_resource_manager:
    ldr r0, .Lmanager_instance
    ldr r0, [r0]
    bx lr
.size gfx_get_resource_manager, . - gfx_get_resource_manager
.Lmanager_instance:
    .word gfx_resource_manager_instance
