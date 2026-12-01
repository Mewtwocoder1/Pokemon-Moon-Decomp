.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_attraction_manager_get_my_score, "ax", %progbits
.global festa_attraction_manager_get_my_score
.type festa_attraction_manager_get_my_score, %function
festa_attraction_manager_get_my_score:
    ldrh r0, [r0, #12]
    bx lr
.size festa_attraction_manager_get_my_score, . - festa_attraction_manager_get_my_score

.section .text.festa_attraction_manager_get_result_data, "ax", %progbits
.global festa_attraction_manager_get_result_data
.type festa_attraction_manager_get_result_data, %function
festa_attraction_manager_get_result_data:
    add r0, r0, #56
    bx lr
.size festa_attraction_manager_get_result_data, . - festa_attraction_manager_get_result_data

.section .text.festa_attraction_manager_get_total_score, "ax", %progbits
.global festa_attraction_manager_get_total_score
.type festa_attraction_manager_get_total_score, %function
festa_attraction_manager_get_total_score:
    ldr r0, [r0, #16]
    bx lr
.size festa_attraction_manager_get_total_score, . - festa_attraction_manager_get_total_score

.section .text.festa_attraction_manager_is_error_retire, "ax", %progbits
.global festa_attraction_manager_is_error_retire
.type festa_attraction_manager_is_error_retire, %function
festa_attraction_manager_is_error_retire:
    ldrsb r0, [r0, #50]
    bx lr
.size festa_attraction_manager_is_error_retire, . - festa_attraction_manager_is_error_retire

.section .text.festa_attraction_manager_is_retire_request, "ax", %progbits
.global festa_attraction_manager_is_retire_request
.type festa_attraction_manager_is_retire_request, %function
festa_attraction_manager_is_retire_request:
    ldrsb r0, [r0, #49]
    bx lr
.size festa_attraction_manager_is_retire_request, . - festa_attraction_manager_is_retire_request

.section .text.festa_attraction_manager_get_request_result, "ax", %progbits
.global festa_attraction_manager_get_request_result
.type festa_attraction_manager_get_request_result, %function
festa_attraction_manager_get_request_result:
    ldrb r0, [r0, #9]
    bx lr
.size festa_attraction_manager_get_request_result, . - festa_attraction_manager_get_request_result

.section .text.festa_attraction_manager_get_play_attraction_id, "ax", %progbits
.global festa_attraction_manager_get_play_attraction_id
.type festa_attraction_manager_get_play_attraction_id, %function
festa_attraction_manager_get_play_attraction_id:
    ldrb r0, [r0, #10]
    bx lr
.size festa_attraction_manager_get_play_attraction_id, . - festa_attraction_manager_get_play_attraction_id

.section .text.festa_personal_data_manager_get_last_p2p_personal, "ax", %progbits
.global festa_personal_data_manager_get_last_p2p_personal
.type festa_personal_data_manager_get_last_p2p_personal, %function
festa_personal_data_manager_get_last_p2p_personal:
    add r0, r0, #1856
    bx lr
.size festa_personal_data_manager_get_last_p2p_personal, . - festa_personal_data_manager_get_last_p2p_personal

.section .text.festa_personal_data_manager_get_field_personal_list, "ax", %progbits
.global festa_personal_data_manager_get_field_personal_list
.type festa_personal_data_manager_get_field_personal_list, %function
festa_personal_data_manager_get_field_personal_list:
    add r0, r0, #660
    bx lr
.size festa_personal_data_manager_get_field_personal_list, . - festa_personal_data_manager_get_field_personal_list

.section .text.festa_personal_data_manager_set_script_talk_friend_key, "ax", %progbits
.global festa_personal_data_manager_set_script_talk_friend_key
.type festa_personal_data_manager_set_script_talk_friend_key, %function
festa_personal_data_manager_set_script_talk_friend_key:
    str r1, [r0, #680]
    bx lr
.size festa_personal_data_manager_set_script_talk_friend_key, . - festa_personal_data_manager_set_script_talk_friend_key

.section .text.festa_personal_data_manager_get_script_select_personal, "ax", %progbits
.global festa_personal_data_manager_get_script_select_personal
.type festa_personal_data_manager_get_script_select_personal, %function
festa_personal_data_manager_get_script_select_personal:
    add r0, r0, #688
    bx lr
.size festa_personal_data_manager_get_script_select_personal, . - festa_personal_data_manager_get_script_select_personal

.section .text.festa_personal_data_manager_get_script_talk_field_personal_data, "ax", %progbits
.global festa_personal_data_manager_get_script_talk_field_personal_data
.type festa_personal_data_manager_get_script_talk_field_personal_data, %function
festa_personal_data_manager_get_script_talk_field_personal_data:
    ldr r0, [r0, #680]
    bx lr
.size festa_personal_data_manager_get_script_talk_field_personal_data, . - festa_personal_data_manager_get_script_talk_field_personal_data

.section .text.festa_personal_data_manager_get_my_data, "ax", %progbits
.global festa_personal_data_manager_get_my_data
.type festa_personal_data_manager_get_my_data, %function
festa_personal_data_manager_get_my_data:
    add r0, r0, #8
    bx lr
.size festa_personal_data_manager_get_my_data, . - festa_personal_data_manager_get_my_data

.section .text.festa_personal_data_manager_get_invite_ticket_id, "ax", %progbits
.global festa_personal_data_manager_get_invite_ticket_id
.type festa_personal_data_manager_get_invite_ticket_id, %function
festa_personal_data_manager_get_invite_ticket_id:
    ldr r0, [r0, #656]
    bx lr
.size festa_personal_data_manager_get_invite_ticket_id, . - festa_personal_data_manager_get_invite_ticket_id
#endif
