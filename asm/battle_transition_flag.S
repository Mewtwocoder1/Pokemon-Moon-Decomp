.syntax unified
.arm

.section .text.gfx_set_battle_transition_setup_flag, "ax", %progbits
.global gfx_set_battle_transition_setup_flag
.type gfx_set_battle_transition_setup_flag, %function
gfx_set_battle_transition_setup_flag:
    strb r1, [r0, #28]
    bx lr
.size gfx_set_battle_transition_setup_flag, . - gfx_set_battle_transition_setup_flag
