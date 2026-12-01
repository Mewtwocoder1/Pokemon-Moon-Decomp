.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.map_manager_set_visible, "ax", %progbits
.global map_manager_set_visible
.type map_manager_set_visible, %function
map_manager_set_visible:
    strb r1, [r0, #24]
    bx lr
.size map_manager_set_visible, . - map_manager_set_visible

.section .text.map_manager_set_player_sex, "ax", %progbits
.global map_manager_set_player_sex
.type map_manager_set_player_sex, %function
map_manager_set_player_sex:
    str r1, [r0, #428]
    bx lr
.size map_manager_set_player_sex, . - map_manager_set_player_sex

.section .text.talk_window_set_window_type, "ax", %progbits
.global talk_window_set_window_type
.type talk_window_set_window_type, %function
talk_window_set_window_type:
    strb r1, [r0, #176]
    bx lr
.size talk_window_set_window_type, . - talk_window_set_window_type

.section .text.talk_window_set_timer, "ax", %progbits
.global talk_window_set_timer
.type talk_window_set_timer, %function
talk_window_set_timer:
    str r1, [r0, #180]
    bx lr
.size talk_window_set_timer, . - talk_window_set_timer
#endif
