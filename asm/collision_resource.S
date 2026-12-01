.syntax unified
.arm

.section .text.gfx_init_collision_resource_tag, "ax", %progbits
.global gfx_init_collision_resource_tag
.type gfx_init_collision_resource_tag, %function
gfx_init_collision_resource_tag:
    mov r1, #0
    mov r3, r1
    stmia r0, {r1, r3}
    ldr r2, .Lcollision_name
    str r1, [r0]
    str r1, [r0, #4]
.Lcopy_tag:
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq .Ltag_done
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc .Lcopy_tag
.Ltag_done:
    bx lr
.size gfx_init_collision_resource_tag, . - gfx_init_collision_resource_tag
.Lcollision_name:
    .word gfx_collision_resource_name
