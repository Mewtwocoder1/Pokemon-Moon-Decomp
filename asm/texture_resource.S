.syntax unified
.arm

.section .text.gfx_texture_resource_name, "ax", %progbits
.global gfx_texture_resource_name
.type gfx_texture_resource_name, %function
gfx_texture_resource_name:
    ldr r0, .Ltexture_name
    bx lr
.size gfx_texture_resource_name, . - gfx_texture_resource_name
.Ltexture_name:
    .word gfx_texture_name
