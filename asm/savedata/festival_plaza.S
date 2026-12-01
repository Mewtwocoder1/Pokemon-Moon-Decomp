.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_set_always_trade_ok, "ax", %progbits
.global festival_plaza_save_set_always_trade_ok
.type festival_plaza_save_set_always_trade_ok, %function
festival_plaza_save_set_always_trade_ok:
    ldrb r2, [r0, #30]
    bic r2, r2, #16
    orr r1, r2, r1, lsl #4
    strb r1, [r0, #30]
    bx lr
.size festival_plaza_save_set_always_trade_ok, . - festival_plaza_save_set_always_trade_ok
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_temp_save_theme, "ax", %progbits
.global festival_plaza_save_set_temp_save_theme
.type festival_plaza_save_set_temp_save_theme, %function
festival_plaza_save_set_temp_save_theme:
    add r0, r0, #14592
    add r0, r0, #245
    strb r1, [r0]
    bx lr
.size festival_plaza_save_set_temp_save_theme, . - festival_plaza_save_set_temp_save_theme
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_set_always_battle_ok, "ax", %progbits
.global festival_plaza_save_set_always_battle_ok
.type festival_plaza_save_set_always_battle_ok, %function
festival_plaza_save_set_always_battle_ok:
    ldrb r2, [r0, #30]
    bic r2, r2, #8
    orr r1, r2, r1, lsl #3
    strb r1, [r0, #30]
    bx lr
.size festival_plaza_save_set_always_battle_ok, . - festival_plaza_save_set_always_battle_ok

.section .text.festival_plaza_save_set_always_attraction_ok, "ax", %progbits
.global festival_plaza_save_set_always_attraction_ok
.type festival_plaza_save_set_always_attraction_ok, %function
festival_plaza_save_set_always_attraction_ok:
    ldrb r2, [r0, #30]
    bic r2, r2, #32
    orr r1, r2, r1, lsl #5
    strb r1, [r0, #30]
    bx lr
.size festival_plaza_save_set_always_attraction_ok, . - festival_plaza_save_set_always_attraction_ok
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_is_skip_message_stall, "ax", %progbits
.global festival_plaza_save_set_is_skip_message_stall
.type festival_plaza_save_set_is_skip_message_stall, %function
festival_plaza_save_set_is_skip_message_stall:
    add r0, r0, #14592
    add r0, r0, #243
    strb r1, [r0]
    bx lr
.size festival_plaza_save_set_is_skip_message_stall, . - festival_plaza_save_set_is_skip_message_stall
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_is_skip_message_air_toy, "ax", %progbits
.global festival_plaza_save_set_is_skip_message_air_toy
.type festival_plaza_save_set_is_skip_message_air_toy, %function
festival_plaza_save_set_is_skip_message_air_toy:
    add r0, r0, #14592
    add r0, r0, #242
    strb r1, [r0]
    bx lr
.size festival_plaza_save_set_is_skip_message_air_toy, . - festival_plaza_save_set_is_skip_message_air_toy
#endif

.section .text.festival_plaza_save_set_questionnaire_answer, "ax", %progbits
.global festival_plaza_save_set_questionnaire_answer
.type festival_plaza_save_set_questionnaire_answer, %function
festival_plaza_save_set_questionnaire_answer:
    cmp r1, #16
    addcc r0, r0, r1
    strbcc r2, [r0, #36]
    bx lr
.size festival_plaza_save_set_questionnaire_answer, . - festival_plaza_save_set_questionnaire_answer

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_get_facilities_lottery_seed, "ax", %progbits
.global festival_plaza_save_get_facilities_lottery_seed
.type festival_plaza_save_get_facilities_lottery_seed, %function
festival_plaza_save_get_facilities_lottery_seed:
    ldr r0, [r0, #32]
    bx lr
.size festival_plaza_save_get_facilities_lottery_seed, . - festival_plaza_save_get_facilities_lottery_seed
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_select_word_app_tutorial, "ax", %progbits
.global festival_plaza_save_set_select_word_app_tutorial
.type festival_plaza_save_set_select_word_app_tutorial, %function
festival_plaza_save_set_select_word_app_tutorial:
    add r1, r0, #12288
    mov r0, #1
    strb r0, [r1, #139]
    bx lr
.size festival_plaza_save_set_select_word_app_tutorial, . - festival_plaza_save_set_select_word_app_tutorial
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_profile_app_tutorial_flag, "ax", %progbits
.global festival_plaza_save_set_profile_app_tutorial_flag
.type festival_plaza_save_set_profile_app_tutorial_flag, %function
festival_plaza_save_set_profile_app_tutorial_flag:
    add r1, r0, #12288
    mov r0, #1
    strb r0, [r1, #137]
    bx lr
.size festival_plaza_save_set_profile_app_tutorial_flag, . - festival_plaza_save_set_profile_app_tutorial_flag
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_get_personal_talk_camera_count, "ax", %progbits
.global festival_plaza_save_get_personal_talk_camera_count
.type festival_plaza_save_get_personal_talk_camera_count, %function
festival_plaza_save_get_personal_talk_camera_count:
    add r0, r0, #14592
    add r0, r0, #241
    ldrb r0, [r0]
    bx lr
.size festival_plaza_save_get_personal_talk_camera_count, . - festival_plaza_save_get_personal_talk_camera_count
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_is_skip_message_horror_house, "ax", %progbits
.global festival_plaza_save_set_is_skip_message_horror_house
.type festival_plaza_save_set_is_skip_message_horror_house, %function
festival_plaza_save_set_is_skip_message_horror_house:
    add r0, r0, #14336
    add r0, r0, #500
    strb r1, [r0]
    bx lr
.size festival_plaza_save_set_is_skip_message_horror_house, . - festival_plaza_save_set_is_skip_message_horror_house
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_facilities_index_of_script_call, "ax", %progbits
.global festival_plaza_save_set_facilities_index_of_script_call
.type festival_plaza_save_set_facilities_index_of_script_call, %function
festival_plaza_save_set_facilities_index_of_script_call:
    add r0, r0, #12288
    add r0, r0, #2464
    strb r1, [r0]
    bx lr
.size festival_plaza_save_set_facilities_index_of_script_call, . - festival_plaza_save_set_facilities_index_of_script_call
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_set_player_list_show_app_tutorial_flag, "ax", %progbits
.global festival_plaza_save_set_player_list_show_app_tutorial_flag
.type festival_plaza_save_set_player_list_show_app_tutorial_flag, %function
festival_plaza_save_set_player_list_show_app_tutorial_flag:
    add r1, r0, #12288
    mov r0, #1
    strb r0, [r1, #138]
    bx lr
.size festival_plaza_save_set_player_list_show_app_tutorial_flag, . - festival_plaza_save_set_player_list_show_app_tutorial_flag
#endif

.section .text.festival_plaza_save_set_rank, "ax", %progbits
.global festival_plaza_save_set_rank
.type festival_plaza_save_set_rank, %function
festival_plaza_save_set_rank:
    add r0, r0, #1280
    cmp r1, #1000
    strh r1, [r0, #66]
    ldrcs r1, .Lfestival_plaza_save_set_rank_literal
    strhcs r1, [r0, #66]
    bx lr
.size festival_plaza_save_set_rank, . - festival_plaza_save_set_rank
.Lfestival_plaza_save_set_rank_literal:
    .word 999

.section .text.festival_plaza_save_is_reject_vip, "ax", %progbits
.global festival_plaza_save_is_reject_vip
.type festival_plaza_save_is_reject_vip, %function
festival_plaza_save_is_reject_vip:
    ldrb r0, [r0, #30]
    and r0, r0, #2
    lsr r0, r0, #1
    bx lr
.size festival_plaza_save_is_reject_vip, . - festival_plaza_save_is_reject_vip

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_get_total_coin, "ax", %progbits
.global festival_plaza_save_get_total_coin
.type festival_plaza_save_get_total_coin, %function
festival_plaza_save_get_total_coin:
    ldr r0, [r0, #1300]
    bx lr
.size festival_plaza_save_get_total_coin, . - festival_plaza_save_get_total_coin
#endif

.section .text.festival_plaza_save_is_reject_guest, "ax", %progbits
.global festival_plaza_save_is_reject_guest
.type festival_plaza_save_is_reject_guest, %function
festival_plaza_save_is_reject_guest:
    ldrb r0, [r0, #30]
    and r0, r0, #4
    lsr r0, r0, #2
    bx lr
.size festival_plaza_save_is_reject_guest, . - festival_plaza_save_is_reject_guest

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_is_reject_friend, "ax", %progbits
.global festival_plaza_save_is_reject_friend
.type festival_plaza_save_is_reject_friend, %function
festival_plaza_save_is_reject_friend:
    ldrb r0, [r0, #30]
    and r0, r0, #1
    bx lr
.size festival_plaza_save_is_reject_friend, . - festival_plaza_save_is_reject_friend
#endif

.section .text.festival_plaza_save_is_always_trade_ok, "ax", %progbits
.global festival_plaza_save_is_always_trade_ok
.type festival_plaza_save_is_always_trade_ok, %function
festival_plaza_save_is_always_trade_ok:
    ldrb r0, [r0, #30]
    and r0, r0, #16
    lsr r0, r0, #4
    bx lr
.size festival_plaza_save_is_always_trade_ok, . - festival_plaza_save_is_always_trade_ok

#ifdef VERIFY_APP_ASSEMBLY
.section .text.festival_plaza_save_get_temp_save_theme, "ax", %progbits
.global festival_plaza_save_get_temp_save_theme
.type festival_plaza_save_get_temp_save_theme, %function
festival_plaza_save_get_temp_save_theme:
    add r0, r0, #14592
    add r0, r0, #245
    ldrb r0, [r0]
    bx lr
.size festival_plaza_save_get_temp_save_theme, . - festival_plaza_save_get_temp_save_theme
#endif

.section .text.festival_plaza_save_is_always_battle_ok, "ax", %progbits
.global festival_plaza_save_is_always_battle_ok
.type festival_plaza_save_is_always_battle_ok, %function
festival_plaza_save_is_always_battle_ok:
    ldrb r0, [r0, #30]
    and r0, r0, #8
    lsr r0, r0, #3
    bx lr
.size festival_plaza_save_is_always_battle_ok, . - festival_plaza_save_is_always_battle_ok

.section .text.festival_plaza_save_is_always_attraction_ok, "ax", %progbits
.global festival_plaza_save_is_always_attraction_ok
.type festival_plaza_save_is_always_attraction_ok, %function
festival_plaza_save_is_always_attraction_ok:
    ldrb r0, [r0, #30]
    and r0, r0, #32
    lsr r0, r0, #5
    bx lr
.size festival_plaza_save_is_always_attraction_ok, . - festival_plaza_save_is_always_attraction_ok

.section .text.festival_plaza_save_get_is_skip_message_stall, "ax", %progbits
.global festival_plaza_save_get_is_skip_message_stall
.type festival_plaza_save_get_is_skip_message_stall, %function
festival_plaza_save_get_is_skip_message_stall:
    add r0, r0, #14592
    ldrb r0, [r0, #243]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_is_skip_message_stall, . - festival_plaza_save_get_is_skip_message_stall

.section .text.festival_plaza_save_get_is_skip_message_air_toy, "ax", %progbits
.global festival_plaza_save_get_is_skip_message_air_toy
.type festival_plaza_save_get_is_skip_message_air_toy, %function
festival_plaza_save_get_is_skip_message_air_toy:
    add r0, r0, #14592
    ldrb r0, [r0, #242]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_is_skip_message_air_toy, . - festival_plaza_save_get_is_skip_message_air_toy

.section .text.festival_plaza_save_get_select_word_app_tutorial, "ax", %progbits
.global festival_plaza_save_get_select_word_app_tutorial
.type festival_plaza_save_get_select_word_app_tutorial, %function
festival_plaza_save_get_select_word_app_tutorial:
    add r0, r0, #12288
    ldrb r0, [r0, #139]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_select_word_app_tutorial, . - festival_plaza_save_get_select_word_app_tutorial

.section .text.festival_plaza_save_get_profile_app_tutorial_flag, "ax", %progbits
.global festival_plaza_save_get_profile_app_tutorial_flag
.type festival_plaza_save_get_profile_app_tutorial_flag, %function
festival_plaza_save_get_profile_app_tutorial_flag:
    add r0, r0, #12288
    ldrb r0, [r0, #137]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_profile_app_tutorial_flag, . - festival_plaza_save_get_profile_app_tutorial_flag

.section .text.festival_plaza_save_get_is_skip_message_horror_house, "ax", %progbits
.global festival_plaza_save_get_is_skip_message_horror_house
.type festival_plaza_save_get_is_skip_message_horror_house, %function
festival_plaza_save_get_is_skip_message_horror_house:
    add r0, r0, #14592
    ldrb r0, [r0, #244]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_is_skip_message_horror_house, . - festival_plaza_save_get_is_skip_message_horror_house

.section .text.festival_plaza_save_is_finish_last_p2p_personal_event, "ax", %progbits
.global festival_plaza_save_is_finish_last_p2p_personal_event
.type festival_plaza_save_is_finish_last_p2p_personal_event, %function
festival_plaza_save_is_finish_last_p2p_personal_event:
    add r0, r0, #12288
    ldrb r0, [r0, #136]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_is_finish_last_p2p_personal_event, . - festival_plaza_save_is_finish_last_p2p_personal_event

.section .text.festival_plaza_save_get_player_list_show_app_tutorial_flag, "ax", %progbits
.global festival_plaza_save_get_player_list_show_app_tutorial_flag
.type festival_plaza_save_get_player_list_show_app_tutorial_flag, %function
festival_plaza_save_get_player_list_show_app_tutorial_flag:
    add r0, r0, #12288
    ldrb r0, [r0, #138]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festival_plaza_save_get_player_list_show_app_tutorial_flag, . - festival_plaza_save_get_player_list_show_app_tutorial_flag

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festival_plaza_save_get_coin, "ax", %progbits
.global festival_plaza_save_get_coin
.type festival_plaza_save_get_coin, %function
festival_plaza_save_get_coin:
    ldr r0, [r0, #1296]
    bx lr
.size festival_plaza_save_get_coin, . - festival_plaza_save_get_coin

.section .text.festival_plaza_save_get_rank, "ax", %progbits
.global festival_plaza_save_get_rank
.type festival_plaza_save_get_rank, %function
festival_plaza_save_get_rank:
    add r0, r0, #1280
    ldrh r0, [r0, #66]
    bx lr
.size festival_plaza_save_get_rank, . - festival_plaza_save_get_rank

.section .text.festival_plaza_save_get_theme, "ax", %progbits
.global festival_plaza_save_get_theme
.type festival_plaza_save_get_theme, %function
festival_plaza_save_get_theme:
    ldrb r0, [r0, #31]
    bx lr
.size festival_plaza_save_get_theme, . - festival_plaza_save_get_theme
#endif
