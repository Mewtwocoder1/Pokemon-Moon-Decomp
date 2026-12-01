.syntax unified
.arm

.section .text.runtime_clear_bss, "ax", %progbits
.global runtime_clear_bss
.type runtime_clear_bss, %function
runtime_clear_bss:
    ldr r0, .Lbss_start
    ldr r1, .Lbss_end
    mov r2, #0
.Lclear_word:
    cmp r0, r1
    strcc r2, [r0], #4
    bcc .Lclear_word
    bx lr
.size runtime_clear_bss, . - runtime_clear_bss
.Lbss_start:
    .word __bss_start
.Lbss_end:
    .word __bss_end

.section .text.runtime_init_locale_tables, "ax", %progbits
.global runtime_init_locale_tables
.type runtime_init_locale_tables, %function
runtime_init_locale_tables:
    ldr r1, .Llocale_setup
    mov r0, #0
    push {r4, lr}
    mov r0, r0
    ldr r1, .Llocale_selector
    mov r0, #0
    mov r0, r0
    bl runtime_get_locale_state
    mov r4, r0
    mov r1, #0
    mov r0, r1
    bl runtime_get_ctype_class_table
    add r0, r0, #1
    mov r1, #0
    str r0, [r4, #4]
    mov r0, r1
    bl runtime_get_locale_table
    str r0, [r4, #12]
    pop {r4, pc}
.size runtime_init_locale_tables, . - runtime_init_locale_tables
.Llocale_setup:
    .word 0x04000000
.Llocale_selector:
    .word 0x04000027

.section .text.runtime_init_services, "ax", %progbits
.global runtime_init_services
.type runtime_init_services, %function
runtime_init_services:
    push {r4, lr}
    bl runtime_init_service_dependencies
    pop {r4, lr}
    mov r0, r0
    @ The next image range starts at the service manager callee.
.size runtime_init_services, . - runtime_init_services
