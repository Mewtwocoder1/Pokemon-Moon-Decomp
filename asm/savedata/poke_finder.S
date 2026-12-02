.syntax unified
.arm

#ifndef VERIFY_APP_ASSEMBLY
.section .text.poke_finder_save_get_gyro_flag, "ax", %progbits
.global poke_finder_save_get_gyro_flag
.type poke_finder_save_get_gyro_flag, %function
poke_finder_save_get_gyro_flag:
    ldrh r0, [r0, #6]
    cmp r0, #1
    movne r0, #0
    bx lr
.size poke_finder_save_get_gyro_flag, . - poke_finder_save_get_gyro_flag
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.poke_finder_save_get_gyro_flag, "ax", %progbits
.global poke_finder_save_get_gyro_flag
.type poke_finder_save_get_gyro_flag, %function
poke_finder_save_get_gyro_flag:
    ldrh r0, [r0, #6]
    cmp r0, #1
    movne r0, #0
    bx lr
.size poke_finder_save_get_gyro_flag, . - poke_finder_save_get_gyro_flag
#endif

#ifndef LINK_OVERSIZED_ONLY


#endif

#ifndef LINK_OVERSIZED_ONLY
.section .text.poke_finder_save_set_gyro_flag, "ax", %progbits
.global poke_finder_save_set_gyro_flag
.type poke_finder_save_set_gyro_flag, %function
poke_finder_save_set_gyro_flag:
    cmp r1, #0
    movne r1, #1
    strh r1, [r0, #6]
    bx lr
.size poke_finder_save_set_gyro_flag, . - poke_finder_save_set_gyro_flag
.section .text.poke_finder_save_add_snap_count, "ax", %progbits
.global poke_finder_save_add_snap_count
.type poke_finder_save_add_snap_count, %function
poke_finder_save_add_snap_count:
    ldr r2, [r0, #8]
    add r1, r1, r2
    str r1, [r0, #8]
    bx lr
.size poke_finder_save_add_snap_count, . - poke_finder_save_add_snap_count
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.poke_finder_save_get_high_value, "ax", %progbits
.global poke_finder_save_get_high_value
.type poke_finder_save_get_high_value, %function
poke_finder_save_get_high_value:
    ldr r0, [r0, #20]
    bx lr
.size poke_finder_save_get_high_value, . - poke_finder_save_get_high_value
#endif

#ifndef LINK_OVERSIZED_ONLY

.section .text.poke_finder_save_get_spot_flags, "ax", %progbits
.global poke_finder_save_get_spot_flags
.type poke_finder_save_get_spot_flags, %function
poke_finder_save_get_spot_flags:
    cmp r1, #60
    addcc r1, r1, r1, lsl #1
    movcs r0, #0
    addcc r0, r0, r1, lsl #4
    ldrcc r0, [r0, #36]
    bx lr
.size poke_finder_save_get_spot_flags, . - poke_finder_save_get_spot_flags

.section .text.poke_finder_save_set_spot_flags, "ax", %progbits
.global poke_finder_save_set_spot_flags
.type poke_finder_save_set_spot_flags, %function
poke_finder_save_set_spot_flags:
    cmp r1, #60
    bcs .Lpoke_finder_save_set_spot_flags_return
    add r1, r1, r1, lsl #1
    cmp r3, #0
    add r0, r0, r1, lsl #4
    ldr r1, [r0, #36]
    orrne r1, r1, r2
    biceq r1, r1, r2
    str r1, [r0, #36]
.Lpoke_finder_save_set_spot_flags_return:
    bx lr
.size poke_finder_save_set_spot_flags, . - poke_finder_save_set_spot_flags

.section .text.poke_finder_save_add_total_value, "ax", %progbits
.global poke_finder_save_add_total_value
.type poke_finder_save_add_total_value, %function
poke_finder_save_add_total_value:
    ldr r2, [r0, #16]
    ldr r3, .Lpoke_finder_save_add_total_value_literal
    add r2, r2, r1
    cmp r2, r3
    strls r2, [r0, #16]
    strhi r3, [r0, #16]
    ldr r2, [r0, #20]
    cmp r2, r1
    movhi r1, r2
    str r1, [r0, #20]
    bx lr
.size poke_finder_save_add_total_value, . - poke_finder_save_add_total_value
.Lpoke_finder_save_add_total_value_literal:
    .word 9999999
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.poke_finder_save_get_total_value, "ax", %progbits
.global poke_finder_save_get_total_value
.type poke_finder_save_get_total_value, %function
poke_finder_save_get_total_value:
    ldr r0, [r0, #16]
    bx lr
.size poke_finder_save_get_total_value, . - poke_finder_save_get_total_value

.section .text.poke_finder_save_get_camera_version, "ax", %progbits
.global poke_finder_save_get_camera_version
.type poke_finder_save_get_camera_version, %function
poke_finder_save_get_camera_version:
    ldrh r0, [r0, #4]
    bx lr
.size poke_finder_save_get_camera_version, . - poke_finder_save_get_camera_version

.section .text.poke_finder_save_get_tutorial_flags, "ax", %progbits
.global poke_finder_save_get_tutorial_flags
.type poke_finder_save_get_tutorial_flags, %function
poke_finder_save_get_tutorial_flags:
    ldrh r0, [r0, #24]
    bx lr
.size poke_finder_save_get_tutorial_flags, . - poke_finder_save_get_tutorial_flags
#endif

#ifndef LINK_OVERSIZED_ONLY
.section .text.poke_finder_save_set_camera_version, "ax", %progbits
.global poke_finder_save_set_camera_version
.type poke_finder_save_set_camera_version, %function
poke_finder_save_set_camera_version:
    cmp r1, #4
    movhi r1, #4
    strh r1, [r0, #4]
    bx lr
.size poke_finder_save_set_camera_version, . - poke_finder_save_set_camera_version
#endif

#ifndef LINK_OVERSIZED_ONLY


.section .text.poke_finder_save_set_tutorial_flags, "ax", %progbits
.global poke_finder_save_set_tutorial_flags
.type poke_finder_save_set_tutorial_flags, %function
poke_finder_save_set_tutorial_flags:
    cmp r2, #0
    ldrh r2, [r0, #24]
    orrne r1, r1, r2
    biceq r1, r2, r1
    strh r1, [r0, #24]
    bx lr
.size poke_finder_save_set_tutorial_flags, . - poke_finder_save_set_tutorial_flags
#endif


#ifdef VERIFY_APP_ASSEMBLY

.section .text.poke_finder_save_payload_size, "ax", %progbits
.global poke_finder_save_payload_size
.type poke_finder_save_payload_size, %function
poke_finder_save_payload_size:
    mov r0, #2912
    bx lr
.size poke_finder_save_payload_size, . - poke_finder_save_payload_size
#endif

#ifndef LINK_OVERSIZED_ONLY

.section .text.poke_finder_save_initialize, "ax", %progbits
.global poke_finder_save_initialize
.type poke_finder_save_initialize, %function
poke_finder_save_initialize:
    mov r3, #0
    mov r1, #1
    strh r3, [r0, #4]
    strh r1, [r0, #6]
    str r3, [r0, #8]
    str r3, [r0, #12]
    str r3, [r0, #16]
    str r3, [r0, #20]
    strh r3, [r0, #24]
    strh r3, [r0, #26]
    strh r3, [r0, #28]
    strh r3, [r0, #30]
    strh r3, [r0, #32]
    mov r1, r3
    strh r3, [r0, #34]
.Lpoke_finder_save_initialize_spot_loop:
    add r2, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r0, r2, lsl #4
    cmp r1, #60
    str r3, [r2, #36]
    str r3, [r2, #40]
    str r3, [r2, #44]
    str r3, [r2, #48]
    str r3, [r2, #52]
    str r3, [r2, #56]
    str r3, [r2, #60]
    str r3, [r2, #64]
    str r3, [r2, #68]
    str r3, [r2, #72]
    str r3, [r2, #76]
    str r3, [r2, #80]
    blt .Lpoke_finder_save_initialize_spot_loop
    bx lr
.size poke_finder_save_initialize, . - poke_finder_save_initialize
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.poke_finder_save_payload, "ax", %progbits
.global poke_finder_save_payload
.type poke_finder_save_payload, %function
poke_finder_save_payload:
    add r0, r0, #4
    bx lr
.size poke_finder_save_payload, . - poke_finder_save_payload
#endif
