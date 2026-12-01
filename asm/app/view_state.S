.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.ui_responder_set_touch_enabled, "ax", %progbits
.global ui_responder_set_touch_enabled
.type ui_responder_set_touch_enabled, %function
ui_responder_set_touch_enabled:
    strb r1, [r0, #48]
    bx lr
.size ui_responder_set_touch_enabled, . - ui_responder_set_touch_enabled

.section .text.ui_responder_get_button_manager, "ax", %progbits
.global ui_responder_get_button_manager
.type ui_responder_get_button_manager, %function
ui_responder_get_button_manager:
    ldr r0, [r0, #16]
    bx lr
.size ui_responder_get_button_manager, . - ui_responder_get_button_manager

.section .text.ui_responder_set_input_listener, "ax", %progbits
.global ui_responder_set_input_listener
.type ui_responder_set_input_listener, %function
ui_responder_set_input_listener:
    str r1, [r0, #20]
    bx lr
.size ui_responder_set_input_listener, . - ui_responder_set_input_listener

.section .text.ui_responder_set_animation_key_exclusion, "ax", %progbits
.global ui_responder_set_animation_key_exclusion
.type ui_responder_set_animation_key_exclusion, %function
ui_responder_set_animation_key_exclusion:
    strb r1, [r0, #49]
    bx lr
.size ui_responder_set_animation_key_exclusion, . - ui_responder_set_animation_key_exclusion

.section .text.ui_view_manager_set_top_priority_view, "ax", %progbits
.global ui_view_manager_set_top_priority_view
.type ui_view_manager_set_top_priority_view, %function
ui_view_manager_set_top_priority_view:
    str r1, [r0, #128]
    bx lr
.size ui_view_manager_set_top_priority_view, . - ui_view_manager_set_top_priority_view

.section .text.ui_view_manager_get_animation_key_exclusion, "ax", %progbits
.global ui_view_manager_get_animation_key_exclusion
.type ui_view_manager_get_animation_key_exclusion, %function
ui_view_manager_get_animation_key_exclusion:
    ldrsb r0, [r0, #132]
    bx lr
.size ui_view_manager_get_animation_key_exclusion, . - ui_view_manager_get_animation_key_exclusion

.section .text.ui_view_manager_set_animation_key_exclusion, "ax", %progbits
.global ui_view_manager_set_animation_key_exclusion
.type ui_view_manager_set_animation_key_exclusion, %function
ui_view_manager_set_animation_key_exclusion:
    strb r1, [r0, #132]
    bx lr
.size ui_view_manager_set_animation_key_exclusion, . - ui_view_manager_set_animation_key_exclusion

.section .text.ui_view_set_visible, "ax", %progbits
.global ui_view_set_visible
.type ui_view_set_visible, %function
ui_view_set_visible:
    strb r1, [r0, #108]
    bx lr
.size ui_view_set_visible, . - ui_view_set_visible

.section .text.ui_view_get_super_view, "ax", %progbits
.global ui_view_get_super_view
.type ui_view_get_super_view, %function
ui_view_get_super_view:
    ldr r0, [r0, #64]
    bx lr
.size ui_view_get_super_view, . - ui_view_get_super_view

.section .text.ui_view_set_layout_transfer_area, "ax", %progbits
.global ui_view_set_layout_transfer_area
.type ui_view_set_layout_transfer_area, %function
ui_view_set_layout_transfer_area:
    str r1, [r0, #116]
    bx lr
.size ui_view_set_layout_transfer_area, . - ui_view_set_layout_transfer_area

.section .text.ui_view_set_modal, "ax", %progbits
.global ui_view_set_modal
.type ui_view_set_modal, %function
ui_view_set_modal:
    strb r1, [r0, #109]
    bx lr
.size ui_view_set_modal, . - ui_view_set_modal
#endif
