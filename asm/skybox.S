.syntax unified
.arm

.section .text.gfx_init_skybox, "ax", %progbits
.global gfx_init_skybox
.type gfx_init_skybox, %function
gfx_init_skybox:
    push {r4, lr}
    cmp r1, #0
    sub sp, sp, #8
    mov r4, r0
    bne .Lcheck_cached
    mov r0, #47
    bl gfx_get_heap_by_id
    mov r1, r0
.Lcheck_cached:
    mov r0, r1
    ldr r1, [r4, #8]
    cmp r1, #0
    bne .Ldone
    ldr r2, .Lresource_name
    mov r1, #0
    mov r3, r1
    stmia sp, {r1, r2}
    ldr r2, .Lresource_size
    mvn r1, #1
    bl gfx_allocate_heap_resource
    str r0, [r4, #8]
.Ldone:
    add sp, sp, #8
    pop {r4, pc}
.size gfx_init_skybox, . - gfx_init_skybox
.Lresource_name:
    .word gfx_skybox_resource_name
.Lresource_size:
    .word 0x000b4800
