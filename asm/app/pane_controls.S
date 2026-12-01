.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.new_pane_list_clear_loop_enabled, "ax", %progbits
.global new_pane_list_clear_loop_enabled
.type new_pane_list_clear_loop_enabled, %function
new_pane_list_clear_loop_enabled:
    mov r1, #0
    strb r1, [r0, #216]
    bx lr
.size new_pane_list_clear_loop_enabled, . - new_pane_list_clear_loop_enabled

.section .text.new_pane_list_set_skip_mode, "ax", %progbits
.global new_pane_list_set_skip_mode
.type new_pane_list_set_skip_mode, %function
new_pane_list_set_skip_mode:
    strb r1, [r0, #220]
    bx lr
.size new_pane_list_set_skip_mode, . - new_pane_list_set_skip_mode

.section .text.new_pane_list_set_effect_mode, "ax", %progbits
.global new_pane_list_set_effect_mode
.type new_pane_list_set_effect_mode, %function
new_pane_list_set_effect_mode:
    strb r1, [r0, #221]
    bx lr
.size new_pane_list_set_effect_mode, . - new_pane_list_set_effect_mode

.section .text.new_pane_list_set_insert_pane, "ax", %progbits
.global new_pane_list_set_insert_pane
.type new_pane_list_set_insert_pane, %function
new_pane_list_set_insert_pane:
    str r1, [r0, #188]
    bx lr
.size new_pane_list_set_insert_pane, . - new_pane_list_set_insert_pane

.section .text.menu_cursor_get_module_free, "ax", %progbits
.global menu_cursor_get_module_free
.type menu_cursor_get_module_free, %function
menu_cursor_get_module_free:
    ldrsb r0, [r0, #33]
    bx lr
.size menu_cursor_get_module_free, . - menu_cursor_get_module_free

.section .text.menu_cursor_get_layout_work, "ax", %progbits
.global menu_cursor_get_layout_work
.type menu_cursor_get_layout_work, %function
menu_cursor_get_layout_work:
    ldr r0, [r0, #16]
    bx lr
.size menu_cursor_get_layout_work, . - menu_cursor_get_layout_work

.section .text.menu_window_set_listener, "ax", %progbits
.global menu_window_set_listener
.type menu_window_set_listener, %function
menu_window_set_listener:
    str r1, [r0, #340]
    bx lr
.size menu_window_set_listener, . - menu_window_set_listener

.section .text.menu_window_get_created, "ax", %progbits
.global menu_window_get_created
.type menu_window_get_created, %function
menu_window_get_created:
    ldrsb r0, [r0, #192]
    bx lr
.size menu_window_get_created, . - menu_window_get_created

.section .text.pane_list_view_get_pane_list, "ax", %progbits
.global pane_list_view_get_pane_list
.type pane_list_view_get_pane_list, %function
pane_list_view_get_pane_list:
    ldr r0, [r0, #136]
    bx lr
.size pane_list_view_get_pane_list, . - pane_list_view_get_pane_list

.section .text.pane_list_view_set_listener, "ax", %progbits
.global pane_list_view_set_listener
.type pane_list_view_set_listener, %function
pane_list_view_set_listener:
    str r1, [r0, #144]
    bx lr
.size pane_list_view_set_listener, . - pane_list_view_set_listener

.section .text.button_manager_set_input_mode, "ax", %progbits
.global button_manager_set_input_mode
.type button_manager_set_input_mode, %function
button_manager_set_input_mode:
    strb r1, [r0, #44]
    bx lr
.size button_manager_set_input_mode, . - button_manager_set_input_mode

.section .text.button_manager_set_input_enabled, "ax", %progbits
.global button_manager_set_input_enabled
.type button_manager_set_input_enabled, %function
button_manager_set_input_enabled:
    strb r1, [r0, #37]
    bx lr
.size button_manager_set_input_enabled, . - button_manager_set_input_enabled

.section .text.scroll_pane_manager_set_key_input_enabled, "ax", %progbits
.global scroll_pane_manager_set_key_input_enabled
.type scroll_pane_manager_set_key_input_enabled, %function
scroll_pane_manager_set_key_input_enabled:
    strb r1, [r0, #308]
    bx lr
.size scroll_pane_manager_set_key_input_enabled, . - scroll_pane_manager_set_key_input_enabled

.section .text.framed_pokemon_model_set_draw_position, "ax", %progbits
.global framed_pokemon_model_set_draw_position
.type framed_pokemon_model_set_draw_position, %function
framed_pokemon_model_set_draw_position:
    strb r1, [r0, #78]
    bx lr
.size framed_pokemon_model_set_draw_position, . - framed_pokemon_model_set_draw_position

.section .text.pane_list_get_input_enabled, "ax", %progbits
.global pane_list_get_input_enabled
.type pane_list_get_input_enabled, %function
pane_list_get_input_enabled:
    ldrsb r0, [r0, #205]
    bx lr
.size pane_list_get_input_enabled, . - pane_list_get_input_enabled

.section .text.pane_list_set_input_enabled, "ax", %progbits
.global pane_list_set_input_enabled
.type pane_list_set_input_enabled, %function
pane_list_set_input_enabled:
    strb r1, [r0, #205]
    bx lr
.size pane_list_set_input_enabled, . - pane_list_set_input_enabled

.section .text.pane_list_set_cross_key_enabled, "ax", %progbits
.global pane_list_set_cross_key_enabled
.type pane_list_set_cross_key_enabled, %function
pane_list_set_cross_key_enabled:
    strb r1, [r0, #204]
    bx lr
.size pane_list_set_cross_key_enabled, . - pane_list_set_cross_key_enabled
#endif
