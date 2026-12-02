.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.trainer_pass_get_stamp_page, "ax", %progbits
.global trainer_pass_get_stamp_page
.type trainer_pass_get_stamp_page, %function
trainer_pass_get_stamp_page:
    ldr r0, [r0, #4]
    bx lr
.size trainer_pass_get_stamp_page, . - trainer_pass_get_stamp_page

.section .text.trainer_pass_set_stamp_page, "ax", %progbits
.global trainer_pass_set_stamp_page
.type trainer_pass_set_stamp_page, %function
trainer_pass_set_stamp_page:
    str r1, [r0, #4]
    bx lr
.size trainer_pass_set_stamp_page, . - trainer_pass_set_stamp_page

.section .text.box_setup_get_other_message, "ax", %progbits
.global box_setup_get_other_message
.type box_setup_get_other_message, %function
box_setup_get_other_message:
    ldr r0, [r0, #148]
    bx lr
.size box_setup_get_other_message, . - box_setup_get_other_message

.section .text.box_setup_set_other_message, "ax", %progbits
.global box_setup_set_other_message
.type box_setup_set_other_message, %function
box_setup_set_other_message:
    str r1, [r0, #148]
    bx lr
.size box_setup_set_other_message, . - box_setup_set_other_message

.section .text.shop_buy_event_set_heap, "ax", %progbits
.global shop_buy_event_set_heap
.type shop_buy_event_set_heap, %function
shop_buy_event_set_heap:
    str r1, [r0, #72]
    bx lr
.size shop_buy_event_set_heap, . - shop_buy_event_set_heap

.section .text.party_list_data_get_party, "ax", %progbits
.global party_list_data_get_party
.type party_list_data_get_party, %function
party_list_data_get_party:
    ldr r0, [r0]
    bx lr
.size party_list_data_get_party, . - party_list_data_get_party

.section .text.party_list_data_set_party, "ax", %progbits
.global party_list_data_set_party
.type party_list_data_set_party, %function
party_list_data_set_party:
    str r1, [r0]
    bx lr
.size party_list_data_set_party, . - party_list_data_set_party

.section .text.field_menu_get_cursor_position, "ax", %progbits
.global field_menu_get_cursor_position
.type field_menu_get_cursor_position, %function
field_menu_get_cursor_position:
    ldrh r0, [r0, #4]
    bx lr
.size field_menu_get_cursor_position, . - field_menu_get_cursor_position

.section .text.field_menu_set_cursor_position, "ax", %progbits
.global field_menu_set_cursor_position
.type field_menu_set_cursor_position, %function
field_menu_set_cursor_position:
    strh r1, [r0, #4]
    bx lr
.size field_menu_set_cursor_position, . - field_menu_set_cursor_position

.section .text.field_menu_get_end_input_mode, "ax", %progbits
.global field_menu_get_end_input_mode
.type field_menu_get_end_input_mode, %function
field_menu_get_end_input_mode:
    ldrsb r0, [r0, #41]
    bx lr
.size field_menu_get_end_input_mode, . - field_menu_get_end_input_mode

.section .text.field_menu_set_end_input_mode, "ax", %progbits
.global field_menu_set_end_input_mode
.type field_menu_set_end_input_mode, %function
field_menu_set_end_input_mode:
    strb r1, [r0, #41]
    bx lr
.size field_menu_set_end_input_mode, . - field_menu_set_end_input_mode
#endif

.section .text.field_menu_set_rotom_message, "ax", %progbits
.global field_menu_set_rotom_message
.type field_menu_set_rotom_message, %function
field_menu_set_rotom_message:
    add r0, r0, r1, lsl #3
    push {r4}
    ldr r1, [r0, #8]!
    ldr ip, [sp, #4]
    bic r4, r1, #-2147483648
    cmp r4, r2
    beq .Lmessage_done
    and r1, r1, #-2147483648
    bic r2, r2, #-2147483648
    orr r1, r1, r2
    cmp ip, #0
    stm r0, {r1, r3}
    biceq r1, r1, #-2147483648
    orrne r1, r1, #-2147483648
    str r1, [r0]
.Lmessage_done:
    pop {r4}
    bx lr
.size field_menu_set_rotom_message, . - field_menu_set_rotom_message

#ifdef VERIFY_APP_ASSEMBLY
.section .text.field_menu_set_selected_ride_id, "ax", %progbits
.global field_menu_set_selected_ride_id
.type field_menu_set_selected_ride_id, %function
field_menu_set_selected_ride_id:
    strb r1, [r0, #7]
    bx lr
.size field_menu_set_selected_ride_id, . - field_menu_set_selected_ride_id

.section .text.field_menu_get_ride_cursor_position, "ax", %progbits
.global field_menu_get_ride_cursor_position
.type field_menu_get_ride_cursor_position, %function
field_menu_get_ride_cursor_position:
    ldrb r0, [r0, #6]
    bx lr
.size field_menu_get_ride_cursor_position, . - field_menu_get_ride_cursor_position
#endif

.section .text.field_menu_clear_rotom_message, "ax", %progbits
.global field_menu_clear_rotom_message
.type field_menu_clear_rotom_message, %function
field_menu_clear_rotom_message:
    add r0, r0, r1, lsl #3
    mvn r1, #-2147483648
    ldr r3, [r0, #8]!
    mvn r2, #0
    orr r1, r1, r3
    bic r1, r1, #-2147483648
    stm r0, {r1, r2}
    bx lr
.size field_menu_clear_rotom_message, . - field_menu_clear_rotom_message

#ifdef VERIFY_APP_ASSEMBLY
.section .text.field_menu_set_ride_cursor_position, "ax", %progbits
.global field_menu_set_ride_cursor_position
.type field_menu_set_ride_cursor_position, %function
field_menu_set_ride_cursor_position:
    strb r1, [r0, #6]
    bx lr
.size field_menu_set_ride_cursor_position, . - field_menu_set_ride_cursor_position

.section .text.field_menu_get_rotom_message_text, "ax", %progbits
.global field_menu_get_rotom_message_text
.type field_menu_get_rotom_message_text, %function
field_menu_get_rotom_message_text:
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #8]
    bic r0, r0, #-2147483648
    bx lr
.size field_menu_get_rotom_message_text, . - field_menu_get_rotom_message_text

.section .text.field_menu_get_rotom_message_work, "ax", %progbits
.global field_menu_get_rotom_message_work
.type field_menu_get_rotom_message_work, %function
field_menu_get_rotom_message_work:
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #12]
    bx lr
.size field_menu_get_rotom_message_work, . - field_menu_get_rotom_message_work
#endif

.section .text.field_menu_first_enabled_rotom_message, "ax", %progbits
.global field_menu_first_enabled_rotom_message
.type field_menu_first_enabled_rotom_message, %function
field_menu_first_enabled_rotom_message:
    ldr r2, [r0, #8]
    mvn r1, #-2147483648
    bics r2, r1, r2
    movne r0, #0
    bne .Lindex_done
    ldr r2, [r0, #16]
    bics r2, r1, r2
    movne r0, #1
    bne .Lindex_done
    ldr r2, [r0, #24]
    bics r2, r1, r2
    movne r0, #2
    bne .Lindex_done
    ldr r0, [r0, #32]
    bics r0, r1, r0
    movne r0, #3
    moveq r0, #4
.Lindex_done:
    bx lr
.size field_menu_first_enabled_rotom_message, . - field_menu_first_enabled_rotom_message

.section .text.field_menu_is_rotom_message_updated, "ax", %progbits
.global field_menu_is_rotom_message_updated
.type field_menu_is_rotom_message_updated, %function
field_menu_is_rotom_message_updated:
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #8]
    ands r0, r0, #-2147483648
    movne r0, #1
    bx lr
.size field_menu_is_rotom_message_updated, . - field_menu_is_rotom_message_updated

#ifdef VERIFY_APP_ASSEMBLY
.section .text.field_menu_get_end_continue_rotom_message, "ax", %progbits
.global field_menu_get_end_continue_rotom_message
.type field_menu_get_end_continue_rotom_message, %function
field_menu_get_end_continue_rotom_message:
    ldrsb r0, [r0, #40]
    bx lr
.size field_menu_get_end_continue_rotom_message, . - field_menu_get_end_continue_rotom_message
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.field_menu_reset_rotom_message_update, "ax", %progbits
.global field_menu_reset_rotom_message_update
.type field_menu_reset_rotom_message_update, %function
field_menu_reset_rotom_message_update:
    add r0, r0, r1, lsl #3
    ldr r1, [r0, #8]
    bic r1, r1, #-2147483648
    str r1, [r0, #8]
    bx lr
.size field_menu_reset_rotom_message_update, . - field_menu_reset_rotom_message_update
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.field_menu_enable_end_continue_rotom_message, "ax", %progbits
.global field_menu_enable_end_continue_rotom_message
.type field_menu_enable_end_continue_rotom_message, %function
field_menu_enable_end_continue_rotom_message:
    mov r1, #1
    strb r1, [r0, #40]
    bx lr
.size field_menu_enable_end_continue_rotom_message, . - field_menu_enable_end_continue_rotom_message

.section .text.bag_menu_set_pocket_position, "ax", %progbits
.global bag_menu_set_pocket_position
.type bag_menu_set_pocket_position, %function
bag_menu_set_pocket_position:
    str r1, [r0, #32]
    bx lr
.size bag_menu_set_pocket_position, . - bag_menu_set_pocket_position
#endif
