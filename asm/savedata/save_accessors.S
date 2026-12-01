.syntax unified
.arm

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6e9c, file offset 0x3a6e9c. */
.section .text.battle_spot_save_get_entry_community_id, "ax", %progbits
.global battle_spot_save_get_entry_community_id
.type battle_spot_save_get_entry_community_id, %function
battle_spot_save_get_entry_community_id:
    cmp r1, #5
    addcc r0, r0, r1, lsl #3
    push {r4, lr}
    ldrcc r0, [r0, #8]
    bcc .Lbattle_spot_save_get_entry_community_id_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lbattle_spot_save_get_entry_community_id_2c:
    pop {r4, pc}
.size battle_spot_save_get_entry_community_id, . - battle_spot_save_get_entry_community_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6ed4, file offset 0x3a6ed4. */
.section .text.battle_spot_save_get_entry_community_pid, "ax", %progbits
.global battle_spot_save_get_entry_community_pid
.type battle_spot_save_get_entry_community_pid, %function
battle_spot_save_get_entry_community_pid:
    cmp r1, #5
    addcc r0, r0, r1, lsl #3
    push {r4, lr}
    ldrcc r0, [r0, #4]
    bcc .Lbattle_spot_save_get_entry_community_pid_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lbattle_spot_save_get_entry_community_pid_2c:
    pop {r4, pc}
.size battle_spot_save_get_entry_community_pid, . - battle_spot_save_get_entry_community_pid
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043b39c, file offset 0x33b39c. */
.section .text.battle_spot_save_set_entry_community, "ax", %progbits
.global battle_spot_save_set_entry_community
.type battle_spot_save_set_entry_community, %function
battle_spot_save_set_entry_community:
    cmp r2, #5
    bcc .Lbattle_spot_save_set_entry_community_1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lbattle_spot_save_set_entry_community_1c:
    ldr r3, [r1]
    add r0, r0, r2, lsl #3
    ldr r1, [r1, #4]
    str r3, [r0, #4]!
    str r1, [r0, #4]
    bx lr
.size battle_spot_save_set_entry_community, . - battle_spot_save_set_entry_community
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043a2cc, file offset 0x33a2cc. */
.section .text.game_sync_save_set_is_no_regist_pgl, "ax", %progbits
.global game_sync_save_set_is_no_regist_pgl
.type game_sync_save_set_is_no_regist_pgl, %function
game_sync_save_set_is_no_regist_pgl:
    add r0, r0, #256
    cmp r1, #0
    ldrh r1, [r0, #168]
    orrne r1, r1, #2
    biceq r1, r1, #2
    strh r1, [r0, #168]
    bx lr
.size game_sync_save_set_is_no_regist_pgl, . - game_sync_save_set_is_no_regist_pgl
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043a2e8, file offset 0x33a2e8. */
.section .text.game_sync_save_set_disped_first_guide_flag, "ax", %progbits
.global game_sync_save_set_disped_first_guide_flag
.type game_sync_save_set_disped_first_guide_flag, %function
game_sync_save_set_disped_first_guide_flag:
    add r0, r0, #256
    ldrh r2, [r0, #168]
    bic r2, r2, #128
    orr r1, r2, r1, lsl #7
    strh r1, [r0, #168]
    bx lr
.size game_sync_save_set_disped_first_guide_flag, . - game_sync_save_set_disped_first_guide_flag
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043a300, file offset 0x33a300. */
.section .text.game_sync_save_set_game_sync_first_connected, "ax", %progbits
.global game_sync_save_set_game_sync_first_connected
.type game_sync_save_set_game_sync_first_connected, %function
game_sync_save_set_game_sync_first_connected:
    add r0, r0, #256
    cmp r1, #0
    ldrh r1, [r0, #168]
    orrne r1, r1, #1024
    biceq r1, r1, #1024
    strh r1, [r0, #168]
    bx lr
.size game_sync_save_set_game_sync_first_connected, . - game_sync_save_set_game_sync_first_connected
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a6cac, file offset 0x3a6cac. */
.section .text.game_sync_save_get_game_sync_first_connected, "ax", %progbits
.global game_sync_save_get_game_sync_first_connected
.type game_sync_save_get_game_sync_first_connected, %function
game_sync_save_get_game_sync_first_connected:
    mov r0, #1
    bx lr
.size game_sync_save_get_game_sync_first_connected, . - game_sync_save_get_game_sync_first_connected
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6cb4, file offset 0x3a6cb4. */
.section .text.game_sync_save_get_is_create_game_sync_save_id, "ax", %progbits
.global game_sync_save_get_is_create_game_sync_save_id
.type game_sync_save_get_is_create_game_sync_save_id, %function
game_sync_save_get_is_create_game_sync_save_id:
    add r0, r0, #256
    ldrh r0, [r0, #168]
    ands r0, r0, #1
    movne r0, #1
    bx lr
.size game_sync_save_get_is_create_game_sync_save_id, . - game_sync_save_get_is_create_game_sync_save_id
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043a90c, file offset 0x33a90c. */
.section .text.live_match_save_get_last_live_record, "ax", %progbits
.global live_match_save_get_last_live_record
.type live_match_save_get_last_live_record, %function
live_match_save_get_last_live_record:
    ldrb r1, [r0, #172]
    add r0, r0, r1, lsl #4
    add r0, r0, #12
    bx lr
.size live_match_save_get_last_live_record, . - live_match_save_get_last_live_record
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043b958, file offset 0x33b958. */
.section .text.mystery_gift_save_setup_clone, "ax", %progbits
.global mystery_gift_save_setup_clone
.type mystery_gift_save_setup_clone, %function
mystery_gift_save_setup_clone:
    mov r3, r1
    add r1, r0, #4
    ldr r2, .Lmystery_gift_save_setup_clone_14
    mov r0, r3
    b save_copy_words
.Lmystery_gift_save_setup_clone_14:
    .word 0x00003f50
.size mystery_gift_save_setup_clone, . - mystery_gift_save_setup_clone
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6f14, file offset 0x3a6f14. */
.section .text.mystery_gift_save_get_gift_data, "ax", %progbits
.global mystery_gift_save_get_gift_data
.type mystery_gift_save_get_gift_data, %function
mystery_gift_save_get_gift_data:
    cmp r1, #48
    addcc r1, r1, r1, lsl #5
    movcs r0, #0
    addcc r0, r0, r1, lsl #3
    addcc r0, r0, #260
    bx lr
.size mystery_gift_save_get_gift_data, . - mystery_gift_save_get_gift_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6f68, file offset 0x3a6f68. */
.section .text.mystery_gift_save_get_gift_data_type, "ax", %progbits
.global mystery_gift_save_get_gift_data_type
.type mystery_gift_save_get_gift_data_type, %function
mystery_gift_save_get_gift_data_type:
    mov r2, r0
    cmp r1, #48
    mov r0, #0
    bcs .Lmystery_gift_save_get_gift_data_type_20
    add r1, r1, r1, lsl #5
    add r1, r2, r1, lsl #3
    adds r1, r1, #260
    ldrbne r0, [r1, #81]
.Lmystery_gift_save_get_gift_data_type_20:
    bx lr
.size mystery_gift_save_get_gift_data_type, . - mystery_gift_save_get_gift_data_type
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0044123c, file offset 0x34123c. */
.section .text.box_save_set_wallpaper, "ax", %progbits
.global box_save_set_wallpaper
.type box_save_set_wallpaper, %function
box_save_set_wallpaper:
    add r0, r0, r1
    strb r2, [r0, #1476]
    bx lr
.size box_save_set_wallpaper, . - box_save_set_wallpaper
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7964, file offset 0x3a7964. */
.section .text.box_save_get_team_name, "ax", %progbits
.global box_save_get_team_name
.type box_save_get_team_name, %function
box_save_get_team_name:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #3
    add r0, r0, r1, lsl #1
    add r0, r0, #1024
    add r0, r0, #68
    bx lr
.size box_save_get_team_name, . - box_save_get_team_name
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a797c, file offset 0x3a797c. */
.section .text.box_save_get_tray_name, "ax", %progbits
.global box_save_get_tray_name
.type box_save_get_tray_name, %function
box_save_get_tray_name:
    add r1, r1, r1, lsl #4
    add r0, r0, r1, lsl #1
    add r0, r0, #4
    bx lr
.size box_save_get_tray_name, . - box_save_get_tray_name
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a79b8, file offset 0x3a79b8. */
.section .text.box_save_get_wallpaper, "ax", %progbits
.global box_save_get_wallpaper
.type box_save_get_wallpaper, %function
box_save_get_wallpaper:
    add r0, r0, r1
    ldrb r0, [r0, #1476]
    bx lr
.size box_save_get_wallpaper, . - box_save_get_wallpaper
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004415bc, file offset 0x3415bc. */
.section .text.misc_save_set_str_input_param, "ax", %progbits
.global misc_save_set_str_input_param
.type misc_save_set_str_input_param, %function
misc_save_set_str_input_param:
    ldr r2, [r0, #12]
    mov r3, #2
    and r1, r3, r1, lsl #1
    bic r2, r2, #2
    orr r1, r1, r2
    str r1, [r0, #12]
    bx lr
.size misc_save_set_str_input_param, . - misc_save_set_str_input_param
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004415d8, file offset 0x3415d8. */
.section .text.misc_save_set_event_first_check, "ax", %progbits
.global misc_save_set_event_first_check
.type misc_save_set_event_first_check, %function
misc_save_set_event_first_check:
    add r1, r1, r0
    mov r0, #1
    strb r0, [r1, #16]
    bx lr
.size misc_save_set_event_first_check, . - misc_save_set_event_first_check
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00441740, file offset 0x341740. */
.section .text.misc_save_set_trainer_pass_stamp, "ax", %progbits
.global misc_save_set_trainer_pass_stamp
.type misc_save_set_trainer_pass_stamp, %function
misc_save_set_trainer_pass_stamp:
    mov r3, #1
    lsl r1, r3, r1
    lsl r1, r1, #17
    ldr r2, [r0, #12]
    lsr r1, r1, #17
    orr r1, r2, r1, lsl #4
    str r1, [r0, #12]
    bx lr
.size misc_save_set_trainer_pass_stamp, . - misc_save_set_trainer_pass_stamp
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004417a4, file offset 0x3417a4. */
.section .text.misc_save_set_gakusyuusouti_flag, "ax", %progbits
.global misc_save_set_gakusyuusouti_flag
.type misc_save_set_gakusyuusouti_flag, %function
misc_save_set_gakusyuusouti_flag:
    ldr r2, [r0, #12]
    bic r2, r2, #1
    orr r1, r1, r2
    str r1, [r0, #12]
    bx lr
.size misc_save_set_gakusyuusouti_flag, . - misc_save_set_gakusyuusouti_flag
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004417b8, file offset 0x3417b8. */
.section .text.misc_save_set_kawaigari_tutorial, "ax", %progbits
.global misc_save_set_kawaigari_tutorial
.type misc_save_set_kawaigari_tutorial, %function
misc_save_set_kawaigari_tutorial:
    ldr r1, [r0, #12]
    orr r1, r1, #524288
    str r1, [r0, #12]
    bx lr
.size misc_save_set_kawaigari_tutorial, . - misc_save_set_kawaigari_tutorial
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004417f4, file offset 0x3417f4. */
.section .text.misc_save_reset_kawaigari_past_days, "ax", %progbits
.global misc_save_reset_kawaigari_past_days
.type misc_save_reset_kawaigari_past_days, %function
misc_save_reset_kawaigari_past_days:
    mov r1, #0
    strb r1, [r0, #295]
    bx lr
.size misc_save_reset_kawaigari_past_days, . - misc_save_reset_kawaigari_past_days
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00441800, file offset 0x341800. */
.section .text.misc_save_set_battle_video_player_tutorial, "ax", %progbits
.global misc_save_set_battle_video_player_tutorial
.type misc_save_set_battle_video_player_tutorial, %function
misc_save_set_battle_video_player_tutorial:
    ldr r1, [r0, #12]
    orr r1, r1, #8
    str r1, [r0, #12]
    bx lr
.size misc_save_set_battle_video_player_tutorial, . - misc_save_set_battle_video_player_tutorial
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00441920, file offset 0x341920. */
.section .text.misc_save_set_bp, "ax", %progbits
.global misc_save_set_bp
.type misc_save_set_bp, %function
misc_save_set_bp:
    mov r2, r0
    mov r0, r1
    ldr r1, .Lmisc_save_set_bp_1c
    cmp r0, r1
    movhi r0, r1
    str r0, [r2, #288]
    bx lr
.Lmisc_save_set_bp_1c:
    .word 0x0000270f
.size misc_save_set_bp, . - misc_save_set_bp
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00441988, file offset 0x341988. */
.section .text.misc_save_set_gold, "ax", %progbits
.global misc_save_set_gold
.type misc_save_set_gold, %function
misc_save_set_gold:
    ldr r2, .Lmisc_save_set_gold_18
    cmp r1, r2
    movhi r1, r2
    str r1, [r0, #8]
    mov r0, r1
    bx lr
.Lmisc_save_set_gold_18:
    .word 0x0098967f
.size misc_save_set_gold, . - misc_save_set_gold
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004419a4, file offset 0x3419a4. */
.section .text.misc_save_sub_gold, "ax", %progbits
.global misc_save_sub_gold
.type misc_save_sub_gold, %function
misc_save_sub_gold:
    ldr r2, [r0, #8]
    cmp r2, r1
    movcc r1, #0
    subcs r1, r2, r1
    str r1, [r0, #8]
    mov r0, r1
    bx lr
.size misc_save_sub_gold, . - misc_save_sub_gold
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a7b88, file offset 0x3a7b88. */
.section .text.misc_save_get_str_input_param, "ax", %progbits
.global misc_save_get_str_input_param
.type misc_save_get_str_input_param, %function
misc_save_get_str_input_param:
    ldr r0, [r0, #12]
    lsl r0, r0, #30
    lsr r0, r0, #31
    str r0, [r1]
    bx lr
.size misc_save_get_str_input_param, . - misc_save_get_str_input_param
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7be4, file offset 0x3a7be4. */
.section .text.misc_save_is_event_first_check, "ax", %progbits
.global misc_save_is_event_first_check
.type misc_save_is_event_first_check, %function
misc_save_is_event_first_check:
    add r0, r0, r1
    ldrb r0, [r0, #16]
    cmp r0, #0
    movne r0, #1
    bx lr
.size misc_save_is_event_first_check, . - misc_save_is_event_first_check
#endif

/* VA 0x004a7c54, file offset 0x3a7c54. */
.section .text.misc_save_is_trainer_pass_stamp, "ax", %progbits
.global misc_save_is_trainer_pass_stamp
.type misc_save_is_trainer_pass_stamp, %function
misc_save_is_trainer_pass_stamp:
    ldr r0, [r0, #12]
    mov r2, #1
    lsl r1, r2, r1
    lsl r0, r0, #13
    ands r0, r1, r0, lsr #17
    movne r0, #1
    bx lr
.size misc_save_is_trainer_pass_stamp, . - misc_save_is_trainer_pass_stamp

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a7c70, file offset 0x3a7c70. */
.section .text.misc_save_get_gakusyuusouti_flag, "ax", %progbits
.global misc_save_get_gakusyuusouti_flag
.type misc_save_get_gakusyuusouti_flag, %function
misc_save_get_gakusyuusouti_flag:
    ldr r0, [r0, #12]
    and r0, r0, #1
    bx lr
.size misc_save_get_gakusyuusouti_flag, . - misc_save_get_gakusyuusouti_flag
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7c84, file offset 0x3a7c84. */
.section .text.misc_save_get_kawaigari_tutorial, "ax", %progbits
.global misc_save_get_kawaigari_tutorial
.type misc_save_get_kawaigari_tutorial, %function
misc_save_get_kawaigari_tutorial:
    ldr r0, [r0, #12]
    and r0, r0, #524288
    lsr r0, r0, #19
    bx lr
.size misc_save_get_kawaigari_tutorial, . - misc_save_get_kawaigari_tutorial
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7c94, file offset 0x3a7c94. */
.section .text.misc_save_get_battle_video_player_tutorial, "ax", %progbits
.global misc_save_get_battle_video_player_tutorial
.type misc_save_get_battle_video_player_tutorial, %function
misc_save_get_battle_video_player_tutorial:
    ldr r0, [r0, #12]
    and r0, r0, #8
    lsr r0, r0, #3
    bx lr
.size misc_save_get_battle_video_player_tutorial, . - misc_save_get_battle_video_player_tutorial
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00443458, file offset 0x343458. */
.section .text.gts_save_get_deposit_flag, "ax", %progbits
.global gts_save_get_deposit_flag
.type gts_save_get_deposit_flag, %function
gts_save_get_deposit_flag:
    ldrb r0, [r0, #300]
    cmp r0, #0
    movne r0, #1
    bx lr
.size gts_save_get_deposit_flag, . - gts_save_get_deposit_flag
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0044344c, file offset 0x34344c. */
.section .text.gts_save_set_upload_key, "ax", %progbits
.global gts_save_set_upload_key
.type gts_save_set_upload_key, %function
gts_save_set_upload_key:
    mov r2, #68
    add r0, r0, #320
    b save_copy_words
.size gts_save_set_upload_key, . - gts_save_set_upload_key
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00443498, file offset 0x343498. */
.section .text.gts_save_set_upload_gts_index_data, "ax", %progbits
.global gts_save_set_upload_gts_index_data
.type gts_save_set_upload_gts_index_data, %function
gts_save_set_upload_gts_index_data:
    mov r2, #164
    add r0, r0, #392
    b save_copy_words
.size gts_save_set_upload_gts_index_data, . - gts_save_set_upload_gts_index_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00443480, file offset 0x343480. */
.section .text.gts_save_set_want_poke_name, "ax", %progbits
.global gts_save_set_want_poke_name
.type gts_save_set_want_poke_name, %function
gts_save_set_want_poke_name:
    mov r3, r1
    add r1, r0, #256
    mov r2, #13
    add r1, r1, #18
    mov r0, r3
    b save_strbuf_put
.size gts_save_set_want_poke_name, . - gts_save_set_want_poke_name
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00443958, file offset 0x343958. */
.section .text.trainer_status_set_name_string, "ax", %progbits
.global trainer_status_set_name_string
.type trainer_status_set_name_string, %function
trainer_status_set_name_string:
    mov r3, r1
    add r1, r0, #64
    mov r2, #13
    mov r0, r3
    b save_strbuf_put
.size trainer_status_set_name_string, . - trainer_status_set_name_string
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004439ac, file offset 0x3439ac. */
.section .text.trainer_status_set_nex_unique_id, "ax", %progbits
.global trainer_status_set_nex_unique_id
.type trainer_status_set_nex_unique_id, %function
trainer_status_set_nex_unique_id:
    strd r2, [r0, #24]
    bx lr
.size trainer_status_set_nex_unique_id, . - trainer_status_set_nex_unique_id
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00443ad8, file offset 0x343ad8. */
.section .text.trainer_status_set_pss_personal_data_store_id, "ax", %progbits
.global trainer_status_set_pss_personal_data_store_id
.type trainer_status_set_pss_personal_data_store_id, %function
trainer_status_set_pss_personal_data_store_id:
    strd r2, [r0, #16]
    bx lr
.size trainer_status_set_pss_personal_data_store_id, . - trainer_status_set_pss_personal_data_store_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00443a88, file offset 0x343a88. */
.section .text.trainer_status_set_quick_match_info, "ax", %progbits
.global trainer_status_set_quick_match_info
.type trainer_status_set_quick_match_info, %function
trainer_status_set_quick_match_info:
    ldrh ip, [r0, #128]
    bic ip, ip, #4
    orr r1, ip, r1, lsl #2
    bic r1, r1, #8
    orr r1, r1, r2, lsl #3
    bic r1, r1, #16
    orr r1, r1, r3, lsl #4
    strh r1, [r0, #128]
    bx lr
.size trainer_status_set_quick_match_info, . - trainer_status_set_quick_match_info
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00443aac, file offset 0x343aac. */
.section .text.trainer_status_get_serialize_data_size, "ax", %progbits
.global trainer_status_get_serialize_data_size
.type trainer_status_get_serialize_data_size, %function
trainer_status_get_serialize_data_size:
    mov r0, #192
    bx lr
.size trainer_status_get_serialize_data_size, . - trainer_status_get_serialize_data_size
#endif

/* VA 0x00443ccc, file offset 0x343ccc. */
.section .text.trainer_status_set_icon, "ax", %progbits
.global trainer_status_set_icon
.type trainer_status_set_icon, %function
trainer_status_set_icon:
    vldmia r1, {s0-s7}
    add r2, r0, #92
    vstmia r2, {s0-s7}
    ldr r1, [r1, #32]
    str r1, [r0, #124]
    bx lr
.size trainer_status_set_icon, . - trainer_status_set_icon

#ifndef OMIT_FITTING_SLICES
/* VA 0x00443ce4, file offset 0x343ce4. */
.section .text.trainer_status_copy_from, "ax", %progbits
.global trainer_status_copy_from
.type trainer_status_copy_from, %function
trainer_status_copy_from:
    mov r2, #192
    add r1, r1, #8
    add r0, r0, #8
    b save_copy_words
.size trainer_status_copy_from, . - trainer_status_copy_from
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a81a0, file offset 0x3a81a0. */
.section .text.game_time_get_start_sec, "ax", %progbits
.global game_time_get_start_sec
.type game_time_get_start_sec, %function
game_time_get_start_sec:
    ldr r2, [r0, #48]!
    ldr r1, [r0, #4]
    mov r0, r2
    bx lr
.size game_time_get_start_sec, . - game_time_get_start_sec
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a81d0, file offset 0x3a81d0. */
.section .text.game_time_is_penalty_mode, "ax", %progbits
.global game_time_is_penalty_mode
.type game_time_is_penalty_mode, %function
game_time_is_penalty_mode:
    ldr r0, [r0, #64]
    cmp r0, #0
    movne r0, #1
    bx lr
.size game_time_is_penalty_mode, . - game_time_is_penalty_mode
#endif

/* VA 0x004a8220, file offset 0x3a8220. */
.section .text.game_time_is_alola_offset_exists, "ax", %progbits
.global game_time_is_alola_offset_exists
.type game_time_is_alola_offset_exists, %function
game_time_is_alola_offset_exists:
    ldr r1, [r0, #80]
    ldr r2, .Lgame_time_is_alola_offset_exists_20
    ldr r0, [r0, #84]
    eor r1, r1, r2
    orrs r0, r0, r1
    movne r0, #1
    moveq r0, #0
    bx lr
.Lgame_time_is_alola_offset_exists_20:
    .word 0x0098967f
.size game_time_is_alola_offset_exists, . - game_time_is_alola_offset_exists

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a8350, file offset 0x3a8350. */
.section .text.trainer_status_get_country, "ax", %progbits
.global trainer_status_get_country
.type trainer_status_get_country, %function
trainer_status_get_country:
    ldr r0, [r0, #52]
    lsr r0, r0, #24
    bx lr
.size trainer_status_get_country, . - trainer_status_get_country
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a8408, file offset 0x3a8408. */
.section .text.trainer_status_has_mega_ring, "ax", %progbits
.global trainer_status_has_mega_ring
.type trainer_status_has_mega_ring, %function
trainer_status_has_mega_ring:
    ldrh r0, [r0, #128]
    and r0, r0, #1
    bx lr
.size trainer_status_has_mega_ring, . - trainer_status_has_mega_ring
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a8500, file offset 0x3a8500. */
.section .text.trainer_status_get_name_string, "ax", %progbits
.global trainer_status_get_name_string
.type trainer_status_get_name_string, %function
trainer_status_get_name_string:
    mov r2, r1
    add r1, r0, #64
    mov r0, r2
    b save_strbuf_set
.size trainer_status_get_name_string, . - trainer_status_get_name_string
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8518, file offset 0x3a8518. */
.section .text.trainer_status_get_nex_unique_id, "ax", %progbits
.global trainer_status_get_nex_unique_id
.type trainer_status_get_nex_unique_id, %function
trainer_status_get_nex_unique_id:
    ldr r2, [r0, #24]!
    ldr r1, [r0, #4]
    mov r0, r2
    bx lr
.size trainer_status_get_nex_unique_id, . - trainer_status_get_nex_unique_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8530, file offset 0x3a8530. */
.section .text.trainer_status_get_transferred_id, "ax", %progbits
.global trainer_status_get_transferred_id
.type trainer_status_get_transferred_id, %function
trainer_status_get_transferred_id:
    ldr r2, [r0, #32]!
    ldr r1, [r0, #4]
    mov r0, r2
    bx lr
.size trainer_status_get_transferred_id, . - trainer_status_get_transferred_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8664, file offset 0x3a8664. */
.section .text.trainer_status_get_pss_personal_data_store_id, "ax", %progbits
.global trainer_status_get_pss_personal_data_store_id
.type trainer_status_get_pss_personal_data_store_id, %function
trainer_status_get_pss_personal_data_store_id:
    ldr r2, [r0, #16]!
    ldr r1, [r0, #4]
    mov r0, r2
    bx lr
.size trainer_status_get_pss_personal_data_store_id, . - trainer_status_get_pss_personal_data_store_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8584, file offset 0x3a8584. */
.section .text.trainer_status_has_zenryoku_ring, "ax", %progbits
.global trainer_status_has_zenryoku_ring
.type trainer_status_has_zenryoku_ring, %function
trainer_status_has_zenryoku_ring:
    ldrh r0, [r0, #128]
    and r0, r0, #2
    lsr r0, r0, #1
    bx lr
.size trainer_status_has_zenryoku_ring, . - trainer_status_has_zenryoku_ring
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a85b4, file offset 0x3a85b4. */
.section .text.trainer_status_get_ball_throw_type, "ax", %progbits
.global trainer_status_get_ball_throw_type
.type trainer_status_get_ball_throw_type, %function
trainer_status_get_ball_throw_type:
    ldrb r0, [r0, #130]
    cmp r0, #8
    movcs r0, #0
    bx lr
.size trainer_status_get_ball_throw_type, . - trainer_status_get_ball_throw_type
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a861c, file offset 0x3a861c. */
.section .text.trainer_status_is_valid_nex_unique_id, "ax", %progbits
.global trainer_status_is_valid_nex_unique_id
.type trainer_status_is_valid_nex_unique_id, %function
trainer_status_is_valid_nex_unique_id:
    ldr r1, [r0, #24]
    ldr r0, [r0, #28]
    orrs r0, r0, r1
    movne r0, #1
    moveq r0, #0
    bx lr
.size trainer_status_is_valid_nex_unique_id, . - trainer_status_is_valid_nex_unique_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a86dc, file offset 0x3a86dc. */
.section .text.trainer_status_get_area, "ax", %progbits
.global trainer_status_get_area
.type trainer_status_get_area, %function
trainer_status_get_area:
    ldr r0, [r0, #52]
    and r0, r0, #16711680
    lsr r0, r0, #16
    bx lr
.size trainer_status_get_area, . - trainer_status_get_area
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8728, file offset 0x3a8728. */
.section .text.trainer_status_serialize, "ax", %progbits
.global trainer_status_serialize
.type trainer_status_serialize, %function
trainer_status_serialize:
    mov r3, r1
    add r1, r0, #8
    mov r2, #192
    mov r0, r3
    push {r4, lr}
    bl save_copy_bytes
    mov r0, #192
    pop {r4, pc}
.size trainer_status_serialize, . - trainer_status_serialize
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a8a80, file offset 0x3a8a80. */
.section .text.field_menu_save_get_menu_page, "ax", %progbits
.global field_menu_save_get_menu_page
.type field_menu_save_get_menu_page, %function
field_menu_save_get_menu_page:
    ldr r0, [r0, #4]
    lsl r0, r0, #30
    lsr r0, r0, #31
    bx lr
.size field_menu_save_get_menu_page, . - field_menu_save_get_menu_page
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8ad0, file offset 0x3a8ad0. */
.section .text.field_menu_save_is_visible_rotom, "ax", %progbits
.global field_menu_save_is_visible_rotom
.type field_menu_save_is_visible_rotom, %function
field_menu_save_is_visible_rotom:
    ldr r0, [r0, #4]
    ands r0, r0, #536870912
    movne r0, #1
    bx lr
.size field_menu_save_is_visible_rotom, . - field_menu_save_is_visible_rotom
#endif

/* VA 0x00444fb4, file offset 0x344fb4. */
.section .text.field_menu_save_is_ride_new_flag, "ax", %progbits
.global field_menu_save_is_ride_new_flag
.type field_menu_save_is_ride_new_flag, %function
field_menu_save_is_ride_new_flag:
    ldrb r0, [r0, #26]
    mov r2, #1
    ands r0, r0, r2, lsl r1
    movne r0, #1
    bx lr
.size field_menu_save_is_ride_new_flag, . - field_menu_save_is_ride_new_flag

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00445474, file offset 0x345474. */
.section .text.field_menu_save_get_ride_shortcut, "ax", %progbits
.global field_menu_save_get_ride_shortcut
.type field_menu_save_get_ride_shortcut, %function
field_menu_save_get_ride_shortcut:
    add r0, r0, r1
    ldrb r0, [r0, #22]
    bx lr
.size field_menu_save_get_ride_shortcut, . - field_menu_save_get_ride_shortcut
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00445480, file offset 0x345480. */
.section .text.field_menu_save_set_ride_shortcut, "ax", %progbits
.global field_menu_save_set_ride_shortcut
.type field_menu_save_set_ride_shortcut, %function
field_menu_save_set_ride_shortcut:
    add r0, r0, r1
    strb r2, [r0, #22]
    bx lr
.size field_menu_save_set_ride_shortcut, . - field_menu_save_set_ride_shortcut
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0044548c, file offset 0x34548c. */
.section .text.field_menu_save_set_visible_rotom, "ax", %progbits
.global field_menu_save_set_visible_rotom
.type field_menu_save_set_visible_rotom, %function
field_menu_save_set_visible_rotom:
    cmp r1, #0
    ldr r1, [r0, #4]
    biceq r1, r1, #536870912
    orrne r1, r1, #536870912
    str r1, [r0, #4]
    bx lr
.size field_menu_save_set_visible_rotom, . - field_menu_save_set_visible_rotom
#endif

/* VA 0x004455a8, file offset 0x3455a8. */
.section .text.field_menu_save_is_menu_icon_enable, "ax", %progbits
.global field_menu_save_is_menu_icon_enable
.type field_menu_save_is_menu_icon_enable, %function
field_menu_save_is_menu_icon_enable:
    ldr r0, [r0, #4]
    mov r2, #1
    lsl r1, r2, r1
    lsl r0, r0, #4
    ands r0, r1, r0, lsr #20
    movne r0, #1
    bx lr
.size field_menu_save_is_menu_icon_enable, . - field_menu_save_is_menu_icon_enable

#ifndef OMIT_FITTING_SLICES
/* VA 0x004455c4, file offset 0x3455c4. */
.section .text.field_menu_save_reset_ride_new_flag, "ax", %progbits
.global field_menu_save_reset_ride_new_flag
.type field_menu_save_reset_ride_new_flag, %function
field_menu_save_reset_ride_new_flag:
    mov r3, #1
    ldrb r2, [r0, #26]
    lsl r1, r3, r1
    eor r1, r1, #255
    and r1, r1, r2
    strb r1, [r0, #26]
    bx lr
.size field_menu_save_reset_ride_new_flag, . - field_menu_save_reset_ride_new_flag
#endif

/* VA 0x004a8b5c, file offset 0x3a8b5c. */
.section .text.field_menu_save_is_icon_new, "ax", %progbits
.global field_menu_save_is_icon_new
.type field_menu_save_is_icon_new, %function
field_menu_save_is_icon_new:
    ldr r0, [r0, #4]
    mov r2, #1
    lsl r1, r2, r1
    lsl r0, r0, #16
    ands r0, r1, r0, lsr #20
    movne r0, #1
    bx lr
.size field_menu_save_is_icon_new, . - field_menu_save_is_icon_new

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a6c0c, file offset 0x3a6c0c. */
.section .text.config_save_get_button_mode, "ax", %progbits
.global config_save_get_button_mode
.type config_save_get_button_mode, %function
config_save_get_button_mode:
    ldr r0, [r0, #4]
    lsl r0, r0, #17
    lsr r0, r0, #30
    bx lr
.size config_save_get_button_mode, . - config_save_get_button_mode
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a6c1c, file offset 0x3a6c1c. */
.section .text.config_save_get_talking_speed, "ax", %progbits
.global config_save_get_talking_speed
.type config_save_get_talking_speed, %function
config_save_get_talking_speed:
    ldr r0, [r0, #4]
    and r0, r0, #3
    bx lr
.size config_save_get_talking_speed, . - config_save_get_talking_speed
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004a6c28, file offset 0x3a6c28. */
.section .text.config_save_get_battle_animation, "ax", %progbits
.global config_save_get_battle_animation
.type config_save_get_battle_animation, %function
config_save_get_battle_animation:
    ldr r0, [r0, #4]
    lsl r0, r0, #29
    lsr r0, r0, #31
    bx lr
.size config_save_get_battle_animation, . - config_save_get_battle_animation
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6c38, file offset 0x3a6c38. */
.section .text.fishing_spot_need_lottery, "ax", %progbits
.global fishing_spot_need_lottery
.type fishing_spot_need_lottery, %function
fishing_spot_need_lottery:
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr
.size fishing_spot_need_lottery, . - fishing_spot_need_lottery
#endif

/* VA 0x004a6c4c, file offset 0x3a6c4c. */
.section .text.fishing_spot_exist_rare, "ax", %progbits
.global fishing_spot_exist_rare
.type fishing_spot_exist_rare, %function
fishing_spot_exist_rare:
    ldr r2, [r0, #4]
    mov r0, #1
    lsl r0, r0, r1
    bics r0, r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
.size fishing_spot_exist_rare, . - fishing_spot_exist_rare

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6f2c, file offset 0x3a6f2c. */
.section .text.mystery_gift_save_get_gift_data_num, "ax", %progbits
.global mystery_gift_save_get_gift_data_num
.type mystery_gift_save_get_gift_data_num, %function
mystery_gift_save_get_gift_data_num:
    mov r2, r0
    mov r0, #0
    mov r1, r0
.Lmystery_gift_save_get_gift_data_num_0c:
    cmp r1, #48
    addcc ip, r1, r1, lsl #5
    movcs r3, #0
    addcc r3, r2, ip, lsl #3
    addcc r3, r3, #260
    add r1, r1, #1
    ldrh r3, [r3, #2]
    cmp r3, #0
    addne r0, r0, #1
    cmp r1, #48
    bcc .Lmystery_gift_save_get_gift_data_num_0c
    bx lr
.size mystery_gift_save_get_gift_data_num, . - mystery_gift_save_get_gift_data_num
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6f8c, file offset 0x3a6f8c. */
.section .text.mystery_gift_save_get_item_gift_data, "ax", %progbits
.global mystery_gift_save_get_item_gift_data
.type mystery_gift_save_get_item_gift_data, %function
mystery_gift_save_get_item_gift_data:
    cmp r1, #48
    bcs .Lmystery_gift_save_get_item_gift_data_38
    add r2, r1, r1, lsl #5
    add r2, r0, r2, lsl #3
    adds r0, r2, #260
    beq .Lmystery_gift_save_get_item_gift_data_38
    ldrb r0, [r0, #81]
    cmp r0, #1
    bne .Lmystery_gift_save_get_item_gift_data_38
    cmp r1, #48
    bcs .Lmystery_gift_save_get_item_gift_data_38
    adds r0, r2, #260
    addne r0, r0, #104
    bne .Lmystery_gift_save_get_item_gift_data_3c
.Lmystery_gift_save_get_item_gift_data_38:
    mov r0, #0
.Lmystery_gift_save_get_item_gift_data_3c:
    bx lr
.size mystery_gift_save_get_item_gift_data, . - mystery_gift_save_get_item_gift_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a6fcc, file offset 0x3a6fcc. */
.section .text.mystery_gift_save_get_poke_gift_data, "ax", %progbits
.global mystery_gift_save_get_poke_gift_data
.type mystery_gift_save_get_poke_gift_data, %function
mystery_gift_save_get_poke_gift_data:
    add r2, r1, r1, lsl #5
    cmp r1, #48
    add r0, r0, r2, lsl #3
    bcs .Lmystery_gift_save_get_poke_gift_data_20
    adds r2, r0, #260
    ldrbne r2, [r2, #81]
    cmpne r2, #0
    bne .Lmystery_gift_save_get_poke_gift_data_34
.Lmystery_gift_save_get_poke_gift_data_20:
    cmp r1, #48
    bcs .Lmystery_gift_save_get_poke_gift_data_34
    adds r0, r0, #260
    addne r0, r0, #104
    bne .Lmystery_gift_save_get_poke_gift_data_38
.Lmystery_gift_save_get_poke_gift_data_34:
    mov r0, #0
.Lmystery_gift_save_get_poke_gift_data_38:
    bx lr
.size mystery_gift_save_get_poke_gift_data, . - mystery_gift_save_get_poke_gift_data
#endif

/* VA 0x0043dd88, file offset 0x33dd88. */
.section .text.qr_reader_save_inactivate_field_scan, "ax", %progbits
.global qr_reader_save_inactivate_field_scan
.type qr_reader_save_inactivate_field_scan, %function
qr_reader_save_inactivate_field_scan:
    mov r1, #0
    strb r1, [r0, #9]
    add r0, r0, #16
    mov r2, r1
    stm r0, {r1, r2}
    bx lr
.size qr_reader_save_inactivate_field_scan, . - qr_reader_save_inactivate_field_scan

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043de98, file offset 0x33de98. */
.section .text.qr_reader_save_reset_scanned_data_history, "ax", %progbits
.global qr_reader_save_reset_scanned_data_history
.type qr_reader_save_reset_scanned_data_history, %function
qr_reader_save_reset_scanned_data_history:
    mov r1, #0
    str r1, [r0, #344]
    bx lr
.size qr_reader_save_reset_scanned_data_history, . - qr_reader_save_reset_scanned_data_history
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043e71c, file offset 0x33e71c. */
.section .text.festival_plaza_save_set_fortune_result, "ax", %progbits
.global festival_plaza_save_set_fortune_result
.type festival_plaza_save_set_fortune_result, %function
festival_plaza_save_set_fortune_result:
    cmp r1, #7
    bcs .Lfestival_plaza_save_set_fortune_result_18
    add r1, r1, r1, lsl #3
    add r0, r0, r1, lsl #3
    strb r2, [r0, #830]
    strb r3, [r0, #831]
.Lfestival_plaza_save_set_fortune_result_18:
    bx lr
.size festival_plaza_save_set_fortune_result, . - festival_plaza_save_set_fortune_result
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043e8b8, file offset 0x33e8b8. */
.section .text.festival_plaza_save_get_last_p2p_personal, "ax", %progbits
.global festival_plaza_save_get_last_p2p_personal
.type festival_plaza_save_get_last_p2p_personal, %function
festival_plaza_save_get_last_p2p_personal:
    add r0, r0, #11264
    add r0, r0, #648
    bx lr
.size festival_plaza_save_get_last_p2p_personal, . - festival_plaza_save_get_last_p2p_personal
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043ee18, file offset 0x33ee18. */
.section .text.festival_plaza_save_reset_facilities_lottery_seed, "ax", %progbits
.global festival_plaza_save_reset_facilities_lottery_seed
.type festival_plaza_save_reset_facilities_lottery_seed, %function
festival_plaza_save_reset_facilities_lottery_seed:
    push {r4, lr}
    mov r4, r0
    bl save_get_public_rand
    str r0, [r4, #32]
    pop {r4, pc}
.size festival_plaza_save_reset_facilities_lottery_seed, . - festival_plaza_save_reset_facilities_lottery_seed
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043f170, file offset 0x33f170. */
.section .text.festival_plaza_save_get_questionnaire_id_for_personal_event, "ax", %progbits
.global festival_plaza_save_get_questionnaire_id_for_personal_event
.type festival_plaza_save_get_questionnaire_id_for_personal_event, %function
festival_plaza_save_get_questionnaire_id_for_personal_event:
    ldrb r1, [r0, #55]
    add r2, r1, #1
    and r2, r2, #255
    cmp r2, #16
    strb r2, [r0, #55]
    movcs r2, #0
    strbcs r2, [r0, #55]
    mov r0, r1
    bx lr
.size festival_plaza_save_get_questionnaire_id_for_personal_event, . - festival_plaza_save_get_questionnaire_id_for_personal_event
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043f3ec, file offset 0x33f3ec. */
.section .text.festival_plaza_save_set_theme, "ax", %progbits
.global festival_plaza_save_set_theme
.type festival_plaza_save_set_theme, %function
festival_plaza_save_set_theme:
    cmp r1, #4
    strbcc r1, [r0, #31]
    bcc .Lfestival_plaza_save_set_theme_20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lfestival_plaza_save_set_theme_20:
    bx lr
.size festival_plaza_save_set_theme, . - festival_plaza_save_set_theme
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a743c, file offset 0x3a743c. */
.section .text.festival_plaza_save_get_reward_state, "ax", %progbits
.global festival_plaza_save_get_reward_state
.type festival_plaza_save_get_reward_state, %function
festival_plaza_save_get_reward_state:
    cmp r1, #11
    addcc r0, r0, r1
    push {r4, lr}
    ldrbcc r0, [r0, #1348]
    bcc .Lfestival_plaza_save_get_reward_state_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lfestival_plaza_save_get_reward_state_2c:
    pop {r4, pc}
.size festival_plaza_save_get_reward_state, . - festival_plaza_save_get_reward_state
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a76b0, file offset 0x3a76b0. */
.section .text.festival_plaza_save_get_join_festa_name_string, "ax", %progbits
.global festival_plaza_save_get_join_festa_name_string
.type festival_plaza_save_get_join_festa_name_string, %function
festival_plaza_save_get_join_festa_name_string:
    mov r2, r1
    add r1, r0, #1024
    add r1, r1, #280
    mov r0, r2
    b save_strbuf_set
.size festival_plaza_save_get_join_festa_name_string, . - festival_plaza_save_get_join_festa_name_string
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a772c, file offset 0x3a772c. */
.section .text.festival_plaza_save_get_questionnaire_answer, "ax", %progbits
.global festival_plaza_save_get_questionnaire_answer
.type festival_plaza_save_get_questionnaire_answer, %function
festival_plaza_save_get_questionnaire_answer:
    cmp r1, #16
    addcc r0, r0, r1
    push {r4, lr}
    ldrbcc r0, [r0, #36]
    bcc .Lfestival_plaza_save_get_questionnaire_answer_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lfestival_plaza_save_get_questionnaire_answer_2c:
    pop {r4, pc}
.size festival_plaza_save_get_questionnaire_answer, . - festival_plaza_save_get_questionnaire_answer
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7784, file offset 0x3a7784. */
.section .text.festival_plaza_save_get_fortune_result_hit_by_action, "ax", %progbits
.global festival_plaza_save_get_fortune_result_hit_by_action
.type festival_plaza_save_get_fortune_result_hit_by_action, %function
festival_plaza_save_get_fortune_result_hit_by_action:
    mov ip, r0
    mov r0, #0
    mov r2, r0
    push {r4}
.Lfestival_plaza_save_get_fortune_result_hit_by_action_10:
    add r3, r2, r2, lsl #3
    add r3, ip, r3, lsl #3
    ldrb r4, [r3, #831]
    ldrb r3, [r3, #830]
    cmp r4, r1
    bne .Lfestival_plaza_save_get_fortune_result_hit_by_action_30
    cmp r3, r0
    movhi r0, r3
.Lfestival_plaza_save_get_fortune_result_hit_by_action_30:
    add r2, r2, #1
    cmp r2, #7
    bcc .Lfestival_plaza_save_get_fortune_result_hit_by_action_10
    pop {r4}
    bx lr
.size festival_plaza_save_get_fortune_result_hit_by_action, . - festival_plaza_save_get_fortune_result_hit_by_action
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a798c, file offset 0x3a798c. */
.section .text.box_save_get_tray_level, "ax", %progbits
.global box_save_get_tray_level
.type box_save_get_tray_level, %function
box_save_get_tray_level:
    ldrb r0, [r0, #1509]
    cmp r0, #8
    moveq r0, #0
    beq .Lbox_save_get_tray_level_28
    cmp r0, #16
    moveq r0, #1
    beq .Lbox_save_get_tray_level_28
    cmp r0, #24
    movne r0, #3
    moveq r0, #2
.Lbox_save_get_tray_level_28:
    bx lr
.size box_save_get_tray_level, . - box_save_get_tray_level
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7928, file offset 0x3a7928. */
.section .text.box_save_is_team_lock, "ax", %progbits
.global box_save_is_team_lock
.type box_save_is_team_lock, %function
box_save_is_team_lock:
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r5, r0
    mov r4, r1
    bcc .Lbox_save_is_team_lock_28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
.Lbox_save_is_team_lock_28:
    add r0, r5, r4
    ldrb r0, [r0, #1470]
    cmp r0, #0
    movne r0, #1
    pop {r4, r5, r6, pc}
.size box_save_is_team_lock, . - box_save_is_team_lock
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8a90, file offset 0x3a8a90. */
.section .text.field_menu_save_get_menu_icon_id, "ax", %progbits
.global field_menu_save_get_menu_icon_id
.type field_menu_save_get_menu_icon_id, %function
field_menu_save_get_menu_icon_id:
    cmp r1, #2
    cmpcc r2, #6
    push {r4, lr}
    bcc .Lfield_menu_save_get_menu_icon_id_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #12
    pop {r4, pc}
.Lfield_menu_save_get_menu_icon_id_2c:
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #1
    add r0, r0, r2
    ldrb r0, [r0, #8]
    pop {r4, pc}
.size field_menu_save_get_menu_icon_id, . - field_menu_save_get_menu_icon_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8ae0, file offset 0x3a8ae0. */
.section .text.field_menu_save_get_move_menu_page, "ax", %progbits
.global field_menu_save_get_move_menu_page
.type field_menu_save_get_move_menu_page, %function
field_menu_save_get_move_menu_page:
    ldr r3, [r0, #4]
    lsl r0, r3, #30
    lsr r2, r0, #31
    adds r0, r2, r1
    bmi .Lfield_menu_save_get_move_menu_page_30
    cmp r0, #2
    bcs .Lfield_menu_save_get_move_menu_page_30
    mov ip, #1
    lsl r3, r3, #28
    lsl r1, ip, r0
    tst r1, r3, lsr #30
    bne .Lfield_menu_save_get_move_menu_page_34
.Lfield_menu_save_get_move_menu_page_30:
    mov r0, r2
.Lfield_menu_save_get_move_menu_page_34:
    bx lr
.size field_menu_save_get_move_menu_page, . - field_menu_save_get_move_menu_page
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8b18, file offset 0x3a8b18. */
.section .text.field_menu_save_is_menu_page_enable, "ax", %progbits
.global field_menu_save_is_menu_page_enable
.type field_menu_save_is_menu_page_enable, %function
field_menu_save_is_menu_page_enable:
    cmp r1, #2
    push {r4, lr}
    bcc .Lfield_menu_save_is_menu_page_enable_28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
.Lfield_menu_save_is_menu_page_enable_28:
    ldr r0, [r0, #4]
    mov r2, #1
    lsl r1, r2, r1
    lsl r0, r0, #28
    ands r0, r1, r0, lsr #30
    movne r0, #1
    pop {r4, pc}
.size field_menu_save_is_menu_page_enable, . - field_menu_save_is_menu_page_enable
#endif

/* VA 0x004a85cc, file offset 0x3a85cc. */
.section .text.trainer_status_get_quick_match_info, "ax", %progbits
.global trainer_status_get_quick_match_info
.type trainer_status_get_quick_match_info, %function
trainer_status_get_quick_match_info:
    cmp r1, #0
    cmpne r2, #0
    beq .Ltrainer_status_get_quick_match_info_44
    cmp r3, #0
    beq .Ltrainer_status_get_quick_match_info_44
    ldrh ip, [r0, #128]
    and ip, ip, #4
    lsr ip, ip, #2
    strb ip, [r1]
    ldrh r1, [r0, #128]
    and r1, r1, #8
    lsr r1, r1, #3
    strb r1, [r2]
    ldrh r0, [r0, #128]
    and r0, r0, #16
    lsr r0, r0, #4
    strb r0, [r3]
.Ltrainer_status_get_quick_match_info_44:
    bx lr
.size trainer_status_get_quick_match_info, . - trainer_status_get_quick_match_info

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043e414, file offset 0x33e414. */
.section .text.festival_plaza_save_set_reward_state, "ax", %progbits
.global festival_plaza_save_set_reward_state
.type festival_plaza_save_set_reward_state, %function
festival_plaza_save_set_reward_state:
    cmp r1, #11
    addcc r0, r0, r1
    strbcc r2, [r0, #1348]
    bcc .Lfestival_plaza_save_set_reward_state_24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lfestival_plaza_save_set_reward_state_24:
    bx lr
.size festival_plaza_save_set_reward_state, . - festival_plaza_save_set_reward_state
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043edb0, file offset 0x33edb0. */
.section .text.festival_plaza_save_add_personal_talk_camera_count, "ax", %progbits
.global festival_plaza_save_add_personal_talk_camera_count
.type festival_plaza_save_add_personal_talk_camera_count, %function
festival_plaza_save_add_personal_talk_camera_count:
    add r0, r0, #14592
    add r0, r0, #241
    ldrb r1, [r0]
    add r1, r1, #1
    and r1, r1, #255
    cmp r1, #2
    strb r1, [r0]
    movhi r1, #0
    strbhi r1, [r0]
    bx lr
.size festival_plaza_save_add_personal_talk_camera_count, . - festival_plaza_save_add_personal_talk_camera_count
#endif

/* VA 0x0043de70, file offset 0x33de70. */
.section .text.qr_reader_save_set_field_scan_target_info, "ax", %progbits
.global qr_reader_save_set_field_scan_target_info
.type qr_reader_save_set_field_scan_target_info, %function
qr_reader_save_set_field_scan_target_info:
    push {r4}
    add r0, r0, #256
    ldmib sp, {r4, ip}
    strh r1, [r0, #92]
    strh r2, [r0, #94]
    strh r3, [r0, #96]
    strh r4, [r0, #98]
    strh ip, [r0, #100]
    pop {r4}
    bx lr
.size qr_reader_save_set_field_scan_target_info, . - qr_reader_save_set_field_scan_target_info

/* VA 0x0043de1c, file offset 0x33de1c. */
.section .text.qr_reader_save_get_field_scan_target_info, "ax", %progbits
.global qr_reader_save_get_field_scan_target_info
.type qr_reader_save_get_field_scan_target_info, %function
qr_reader_save_get_field_scan_target_info:
    add r0, r0, #256
    cmp r1, #0
    push {r4, r5}
    ldrhne r5, [r0, #92]
    ldr r4, [sp, #12]
    ldr ip, [sp, #8]
    strhne r5, [r1]
    cmp r2, #0
    ldrhne r1, [r0, #94]
    strhne r1, [r2]
    cmp r3, #0
    ldrhne r1, [r0, #96]
    strhne r1, [r3]
    cmp ip, #0
    ldrhne r1, [r0, #98]
    strbne r1, [ip]
    cmp r4, #0
    ldrhne r0, [r0, #100]
    strbne r0, [r4]
    pop {r4, r5}
    bx lr
.size qr_reader_save_get_field_scan_target_info, . - qr_reader_save_get_field_scan_target_info

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043b97c, file offset 0x33b97c. */
.section .text.mystery_gift_save_get_recv_flag, "ax", %progbits
.global mystery_gift_save_get_recv_flag
.type mystery_gift_save_get_recv_flag, %function
mystery_gift_save_get_recv_flag:
    mov r2, r0
    cmp r1, #48
    mov r0, #1
    bcs .Lmystery_gift_save_get_recv_flag_2c
    add r1, r1, r1, lsl #5
    add r1, r2, r1, lsl #3
    adds r1, r1, #260
    beq .Lmystery_gift_save_get_recv_flag_2c
    ldrb r0, [r1, #82]
    and r0, r0, #2
    lsr r0, r0, #1
.Lmystery_gift_save_get_recv_flag_2c:
    bx lr
.size mystery_gift_save_get_recv_flag, . - mystery_gift_save_get_recv_flag
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043c2e4, file offset 0x33c2e4. */
.section .text.mystery_gift_save_write_back_clone, "ax", %progbits
.global mystery_gift_save_write_back_clone
.type mystery_gift_save_write_back_clone, %function
mystery_gift_save_write_back_clone:
    cmp r1, #0
    beq .Lmystery_gift_save_write_back_clone_14
    ldr r2, .Lmystery_gift_save_write_back_clone_28
    add r0, r0, #4
    b save_copy_words
.Lmystery_gift_save_write_back_clone_14:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lmystery_gift_save_write_back_clone_28:
    .word 0x00003f50
.size mystery_gift_save_write_back_clone, . - mystery_gift_save_write_back_clone
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00441940, file offset 0x341940. */
.section .text.misc_save_add_gold, "ax", %progbits
.global misc_save_add_gold
.type misc_save_add_gold, %function
misc_save_add_gold:
    mov r2, r0
    ldr r0, .Lmisc_save_add_gold_30
    cmp r1, r0
    strhi r0, [r2, #8]
    bhi .Lmisc_save_add_gold_28
    ldr r3, [r2, #8]
    add r1, r1, r3
    cmp r1, r0
    movls r0, r1
    str r1, [r2, #8]
.Lmisc_save_add_gold_28:
    str r0, [r2, #8]
    bx lr
.Lmisc_save_add_gold_30:
    .word 0x0098967f
.size misc_save_add_gold, . - misc_save_add_gold
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00444f50, file offset 0x344f50. */
.section .text.field_menu_save_set_menu_page, "ax", %progbits
.global field_menu_save_set_menu_page
.type field_menu_save_set_menu_page, %function
field_menu_save_set_menu_page:
    cmp r1, #2
    bcc .Lfield_menu_save_set_menu_page_1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lfield_menu_save_set_menu_page_1c:
    ldr r2, [r0, #4]
    mov r3, #2
    and r1, r3, r1, lsl #1
    bic r2, r2, #2
    orr r1, r1, r2
    str r1, [r0, #4]
    bx lr
.size field_menu_save_set_menu_page, . - field_menu_save_set_menu_page
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00444f88, file offset 0x344f88. */
.section .text.field_menu_save_reset_icon_new, "ax", %progbits
.global field_menu_save_reset_icon_new
.type field_menu_save_reset_icon_new, %function
field_menu_save_reset_icon_new:
    ldr r2, [r0, #4]
    mov r3, #1
    lsl r1, r3, r1
    lsl r3, r2, #16
    tst r1, r3, lsr #20
    beq .Lfield_menu_save_reset_icon_new_28
    lsl r1, r1, #20
    lsr r1, r1, #20
    eor r1, r2, r1, lsl #4
    str r1, [r0, #4]
.Lfield_menu_save_reset_icon_new_28:
    bx lr
.size field_menu_save_reset_icon_new, . - field_menu_save_reset_icon_new
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7008, file offset 0x3a7008. */
.section .text.qr_reader_save_is_registered_data, "ax", %progbits
.global qr_reader_save_is_registered_data
.type qr_reader_save_is_registered_data, %function
qr_reader_save_is_registered_data:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    mov r4, r1
    mov r5, r0
    ldr r6, [r0, #344]
    mov r9, #0
    mov sl, sp
    cmp r6, #10
    movhi r6, #10
    cmp r4, #0
    mov r7, r2
    mov r8, r3
    bne .Lqr_reader_save_is_registered_data_48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_is_registered_data_48:
    cmp r7, #0
    bne .Lqr_reader_save_is_registered_data_64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_is_registered_data_64:
    cmp r8, #0
    bne .Lqr_reader_save_is_registered_data_80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_is_registered_data_80:
    mov r2, #17
    mov r1, #256
    mov r0, r4
    bl qr_create_history_digest
    mov r4, r0
    ldr r0, [r0]
    mov r2, r8
    mov r1, r7
    ldr r3, [r0, #20]
    mov r0, r4
    blx r3
    mov r7, r0
    ldr r0, [r0, #16]
    cmp r0, #32
    .inst 0xe320f000
    beq .Lqr_reader_save_is_registered_data_d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_is_registered_data_d4:
    mov r0, r7
    ldr r0, [r0, #16]
    mov r8, r0
    mov r0, r7
    ldr r0, [r0, #8]
    mov r1, r0
    mov r2, r8
    mov r0, sl
    bl save_copy_bytes
    cmp r4, #0
    .inst 0xe320f000
    beq .Lqr_reader_save_is_registered_data_114
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1
.Lqr_reader_save_is_registered_data_114:
    cmp r6, #0
    mov r4, #0
    bls .Lqr_reader_save_is_registered_data_14c
.Lqr_reader_save_is_registered_data_120:
    add r0, r5, r4, lsl #5
    add r1, r0, #24
    mov r2, #32
    mov r0, sp
    .inst 0xfaf166ce @ call Thumb 0x100c78
    cmp r0, #0
    .inst 0xe320f000
    beq .Lqr_reader_save_is_registered_data_158
    add r4, r4, #1
    cmp r6, r4
    bhi .Lqr_reader_save_is_registered_data_120
.Lqr_reader_save_is_registered_data_14c:
    add sp, sp, #32
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
.Lqr_reader_save_is_registered_data_158:
    mov r9, #1
    b .Lqr_reader_save_is_registered_data_14c
.size qr_reader_save_is_registered_data, . - qr_reader_save_is_registered_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043dea4, file offset 0x33dea4. */
.section .text.qr_reader_save_register_scanned_data_history, "ax", %progbits
.global qr_reader_save_register_scanned_data_history
.type qr_reader_save_register_scanned_data_history, %function
qr_reader_save_register_scanned_data_history:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #344]
    cmn r0, #1
    beq .Lqr_reader_save_register_scanned_data_history_14c
    ldr ip, .Lqr_reader_save_register_scanned_data_history_150
    mov r6, r2
    mov r7, r3
    umull r5, ip, ip, r0
    mov r5, r1
    lsr ip, ip, #3
    rsb ip, ip, #0
    add ip, ip, ip, lsl #2
    add r0, r0, ip, lsl #1
    add r0, r4, r0, lsl #5
    adds r8, r0, #24
    bne .Lqr_reader_save_register_scanned_data_history_58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_register_scanned_data_history_58:
    cmp r5, #0
    bne .Lqr_reader_save_register_scanned_data_history_74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_register_scanned_data_history_74:
    cmp r6, #0
    bne .Lqr_reader_save_register_scanned_data_history_90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_register_scanned_data_history_90:
    cmp r7, #0
    bne .Lqr_reader_save_register_scanned_data_history_ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_register_scanned_data_history_ac:
    mov r2, #17
    mov r1, #256
    mov r0, r5
    bl qr_create_history_digest
    mov r5, r0
    ldr r0, [r0]
    mov r2, r7
    mov r1, r6
    ldr r3, [r0, #20]
    mov r0, r5
    blx r3
    mov r6, r0
    ldr r0, [r0, #16]
    cmp r0, #32
    .inst 0xe320f000
    beq .Lqr_reader_save_register_scanned_data_history_100
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lqr_reader_save_register_scanned_data_history_100:
    mov r0, r6
    ldr r0, [r0, #16]
    mov r7, r0
    mov r0, r6
    ldr r0, [r0, #8]
    mov r1, r0
    mov r2, r7
    mov r0, r8
    bl save_copy_bytes
    cmp r5, #0
    .inst 0xe320f000
    beq .Lqr_reader_save_register_scanned_data_history_140
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
.Lqr_reader_save_register_scanned_data_history_140:
    ldr r0, [r4, #344]
    add r0, r0, #1
    str r0, [r4, #344]
.Lqr_reader_save_register_scanned_data_history_14c:
    pop {r4, r5, r6, r7, r8, pc}
.Lqr_reader_save_register_scanned_data_history_150:
    .word 0xcccccccd
.size qr_reader_save_register_scanned_data_history, . - qr_reader_save_register_scanned_data_history
#endif

/* VA 0x0043dc4c, file offset 0x33dc4c. */
.section .text.qr_reader_save_charge_scan_power, "ax", %progbits
.global qr_reader_save_charge_scan_power
.type qr_reader_save_charge_scan_power, %function
qr_reader_save_charge_scan_power:
    ldrb r3, [r0, #11]
    add r1, r1, r3
    cmp r1, #100
    movcs r1, #100
    and r1, r1, #255
    cmp r2, #0
    strb r1, [r0, #11]
    subne r1, r1, r3
    strne r1, [r2]
    ldrb r0, [r0, #11]
    bx lr
.size qr_reader_save_charge_scan_power, . - qr_reader_save_charge_scan_power

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043a120, file offset 0x33a120. */
.section .text.weather_save_get_weather, "ax", %progbits
.global weather_save_get_weather
.type weather_save_get_weather, %function
weather_save_get_weather:
    cmp r1, #8
    push {r4, lr}
    blt .Lweather_save_get_weather_28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
    mvn r0, #0
    pop {r4, pc}
.Lweather_save_get_weather_28:
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #4]
    sxtb r0, r0
    pop {r4, pc}
.size weather_save_get_weather, . - weather_save_get_weather
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043a77c, file offset 0x33a77c. */
.section .text.union_pokemon_save_get_pokemon, "ax", %progbits
.global union_pokemon_save_get_pokemon
.type union_pokemon_save_get_pokemon, %function
union_pokemon_save_get_pokemon:
    mov r2, r1
    add r1, r0, #4
    mov r0, r2
    b save_deserialize_pokemon
.size union_pokemon_save_get_pokemon, . - union_pokemon_save_get_pokemon
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043cf9c, file offset 0x33cf9c. */
.section .text.mystery_gift_receive_crc_check, "ax", %progbits
.global mystery_gift_receive_crc_check
.type mystery_gift_receive_crc_check, %function
mystery_gift_receive_crc_check:
    push {r4, r5, r6, lr}
    add r5, r0, #512
    mov r6, r1
    ldrh r4, [r5, #2]
    mov r1, #0
    strh r1, [r5, #2]
    ldr r2, .Lmystery_gift_receive_crc_check_40
    mov r1, #784
    bl save_crc16
    cmp r6, #0
    strh r4, [r5, #2]
    strhne r0, [r6]
    cmp r4, r0
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}
.Lmystery_gift_receive_crc_check_40:
    .word 0x0000ffff
.size mystery_gift_receive_crc_check, . - mystery_gift_receive_crc_check
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043e5d8, file offset 0x33e5d8. */
.section .text.festival_plaza_save_set_reject_friend, "ax", %progbits
.global festival_plaza_save_set_reject_friend
.type festival_plaza_save_set_reject_friend, %function
festival_plaza_save_set_reject_friend:
    push {r4, lr}
    ldrb r2, [r0, #30]
    cmp r1, #0
    bic r2, r2, #1
    orr r1, r1, r2
    strb r1, [r0, #30]
    beq .Lfestival_plaza_save_set_reject_friend_28
    bl festival_personal_data_manager
    pop {r4, lr}
    b festival_reject_friend_peers
.Lfestival_plaza_save_set_reject_friend_28:
    pop {r4, pc}
.size festival_plaza_save_set_reject_friend, . - festival_plaza_save_set_reject_friend
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043eb04, file offset 0x33eb04. */
.section .text.festival_plaza_save_get_global_attraction_data, "ax", %progbits
.global festival_plaza_save_get_global_attraction_data
.type festival_plaza_save_get_global_attraction_data, %function
festival_plaza_save_get_global_attraction_data:
    push {r4, lr}
    cmp r1, #12
    mov r4, r0
    bcs .Lfestival_plaza_save_get_global_attraction_data_24
    add r0, r1, r1, lsl #2
    add r0, r4, r0, lsl #4
    add r0, r0, #10240
    add r0, r0, #708
    pop {r4, pc}
.Lfestival_plaza_save_get_global_attraction_data_24:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
    add r0, r4, #10240
    add r0, r0, #708
    pop {r4, pc}
.size festival_plaza_save_get_global_attraction_data, . - festival_plaza_save_get_global_attraction_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x0043eb48, file offset 0x33eb48. */
.section .text.festival_plaza_save_set_global_attraction_data, "ax", %progbits
.global festival_plaza_save_set_global_attraction_data
.type festival_plaza_save_set_global_attraction_data, %function
festival_plaza_save_set_global_attraction_data:
    cmp r1, #12
    mov r3, r2
    bcc .Lfestival_plaza_save_set_global_attraction_data_20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lfestival_plaza_save_set_global_attraction_data_20:
    add r1, r1, r1, lsl #2
    mov r2, #80
    add r0, r0, r1, lsl #4
    add r0, r0, #10240
    add r0, r0, #708
    mov r1, r3
    b save_copy_words
.size festival_plaza_save_set_global_attraction_data, . - festival_plaza_save_set_global_attraction_data
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00441170, file offset 0x341170. */
.section .text.box_save_set_team_lock, "ax", %progbits
.global box_save_set_team_lock
.type box_save_set_team_lock, %function
box_save_set_team_lock:
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bcc .Lbox_save_set_team_lock_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
.Lbox_save_set_team_lock_2c:
    cmp r5, #0
    add r0, r6, r4
    movne r1, #1
    moveq r1, #0
    strb r1, [r0, #1470]
    pop {r4, r5, r6, pc}
.size box_save_set_team_lock, . - box_save_set_team_lock
#endif

/* VA 0x004421cc, file offset 0x3421cc. */
.section .text.item_save_is_register_free_space, "ax", %progbits
.global item_save_is_register_free_space
.type item_save_is_register_free_space, %function
item_save_is_register_free_space:
    cmp r1, #0
    moveq r0, #0
    beq .Litem_save_is_register_free_space_1c
    ldr r0, [r1]
    lsl r0, r0, #2
    lsrs r0, r0, #22
    movne r0, #1
.Litem_save_is_register_free_space_1c:
    bx lr
.size item_save_is_register_free_space, . - item_save_is_register_free_space

/* VA 0x004421ec, file offset 0x3421ec. */
.section .text.item_save_is_register_free_space_by_id, "ax", %progbits
.global item_save_is_register_free_space_by_id
.type item_save_is_register_free_space_by_id, %function
item_save_is_register_free_space_by_id:
    uxth r1, r1
    push {r4, lr}
    bl item_save_find
    cmp r0, #0
    beq .Litem_save_is_register_free_space_by_id_24
    ldr r0, [r0]
    lsl r0, r0, #2
    lsrs r0, r0, #22
    movne r0, #1
.Litem_save_is_register_free_space_by_id_24:
    pop {r4, pc}
.size item_save_is_register_free_space_by_id, . - item_save_is_register_free_space_by_id

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0044273c, file offset 0x34273c. */
.section .text.item_save_change, "ax", %progbits
.global item_save_change
.type item_save_change, %function
item_save_change:
    ldr r3, [r2]
    ldr r0, [r1]
    str r3, [r1]
    str r0, [r2]
    bx lr
.size item_save_change, . - item_save_change
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00442898, file offset 0x342898. */
.section .text.item_save_reset_new, "ax", %progbits
.global item_save_reset_new
.type item_save_reset_new, %function
item_save_reset_new:
    ldr r0, [r1]
    bic r0, r0, #1073741824
    str r0, [r1]
    bx lr
.size item_save_reset_new, . - item_save_reset_new
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00442b54, file offset 0x342b54. */
.section .text.record_save_get, "ax", %progbits
.global record_save_get
.type record_save_get, %function
record_save_get:
    cmp r1, #100
    addcc r0, r0, r1, lsl #2
    push {r4, lr}
    ldrcc r0, [r0, #4]
    bcc .Lrecord_save_get_3c
    cmp r1, #200
    addcc r0, r0, r1, lsl #1
    ldrhcc r0, [r0, #204]
    bcc .Lrecord_save_get_3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
    mov r0, #0
.Lrecord_save_get_3c:
    pop {r4, pc}
.size record_save_get, . - record_save_get
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00442cc4, file offset 0x342cc4. */
.section .text.fashion_save_clear_new_flag, "ax", %progbits
.global fashion_save_clear_new_flag
.type fashion_save_clear_new_flag, %function
fashion_save_clear_new_flag:
    push {r4, lr}
    bl fashion_save_get_entry_flags
    cmp r0, #0
    beq .Lfashion_save_clear_new_flag_1c
    ldrb r1, [r0]
    bic r1, r1, #2
    strb r1, [r0]
.Lfashion_save_clear_new_flag_1c:
    pop {r4, pc}
.size fashion_save_clear_new_flag, . - fashion_save_clear_new_flag
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00442dac, file offset 0x342dac. */
.section .text.fashion_save_get_category_item_count, "ax", %progbits
.global fashion_save_get_category_item_count
.type fashion_save_get_category_item_count, %function
fashion_save_get_category_item_count:
    push {r4, lr}
    bl fashion_save_get_category
    cmp r0, #0
    ldrne r0, [r0, #8]
    bne .Lfashion_save_get_category_item_count_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    .inst 0xe1a00000
    mov r0, #0
.Lfashion_save_get_category_item_count_2c:
    pop {r4, pc}
.size fashion_save_get_category_item_count, . - fashion_save_get_category_item_count
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004433c0, file offset 0x3433c0. */
.section .text.fashion_save_is_new, "ax", %progbits
.global fashion_save_is_new
.type fashion_save_is_new, %function
fashion_save_is_new:
    push {r4, lr}
    bl fashion_save_get_entry_flags
    cmp r0, #0
    beq .Lfashion_save_is_new_1c
    ldrb r0, [r0]
    and r0, r0, #2
    lsr r0, r0, #1
.Lfashion_save_is_new_1c:
    pop {r4, pc}
.size fashion_save_is_new, . - fashion_save_is_new
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x004433e8, file offset 0x3433e8. */
.section .text.fashion_save_is_owned, "ax", %progbits
.global fashion_save_is_owned
.type fashion_save_is_owned, %function
fashion_save_is_owned:
    push {r4, lr}
    bl fashion_save_get_entry_flags
    cmp r0, #0
    ldrbne r0, [r0]
    andne r0, r0, #1
    pop {r4, pc}
.size fashion_save_is_owned, . - fashion_save_is_owned
#endif

/* VA 0x004434bc, file offset 0x3434bc. */
.section .text.gts_save_set_backup_pokemon_core_param, "ax", %progbits
.global gts_save_set_backup_pokemon_core_param
.type gts_save_set_backup_pokemon_core_param, %function
gts_save_set_backup_pokemon_core_param:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r0, r1
    add r1, sp, #32
    mov r8, r2
    ldm r1, {r5, r6, r7}
    mov r9, r3
    add r1, r4, #8
    bl save_serialize_pokemon_core
    mov r0, #304
    strb r8, [r4, #301]
    strb r9, [r4, #302]
    strh r5, [r0, r4]
    strb r6, [r4, #306]
    strb r7, [r4, #307]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
.size gts_save_set_backup_pokemon_core_param, . - gts_save_set_backup_pokemon_core_param

#ifndef OMIT_FITTING_SLICES
/* VA 0x004438f4, file offset 0x3438f4. */
.section .text.game_time_construct, "ax", %progbits
.global game_time_construct
.type game_time_construct, %function
game_time_construct:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lgame_time_construct_20
    str r0, [r4]
    mov r0, r4
    bl game_time_initialize
    mov r0, r4
    pop {r4, pc}
.Lgame_time_construct_20:
    .word 0x0061e4a0
.size game_time_construct, . - game_time_construct
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0044391c, file offset 0x34391c. */
.section .text.game_time_destroy, "ax", %progbits
.global game_time_destroy
.type game_time_destroy, %function
game_time_destroy:
    bx lr
.size game_time_destroy, . - game_time_destroy
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x00443d40, file offset 0x343d40. */
.section .text.trainer_status_destroy, "ax", %progbits
.global trainer_status_destroy
.type trainer_status_destroy, %function
trainer_status_destroy:
    ldr r1, .Ltrainer_status_destroy_18
    push {r4, lr}
    str r1, [r0], #92
    .inst 0xe1a00000
    sub r0, r0, #92
    pop {r4, pc}
.Ltrainer_status_destroy_18:
    .word 0x0061e4c0
.size trainer_status_destroy, . - trainer_status_destroy
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00444a68, file offset 0x344a68. */
.section .text.daycare_save_is_egg_exist, "ax", %progbits
.global daycare_save_is_egg_exist
.type daycare_save_is_egg_exist, %function
daycare_save_is_egg_exist:
    add r0, r0, r1, lsl #9
    add r0, r0, #480
    ldrsb r0, [r0]
    bx lr
.size daycare_save_is_egg_exist, . - daycare_save_is_egg_exist
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00444a78, file offset 0x344a78. */
.section .text.daycare_save_pokemon_count, "ax", %progbits
.global daycare_save_pokemon_count
.type daycare_save_pokemon_count, %function
daycare_save_pokemon_count:
    add r0, r0, r1, lsl #9
    ldrsb r1, [r0, #8]
    ldrsb r0, [r0, #241]
    add r0, r0, r1
    bx lr
.size daycare_save_pokemon_count, . - daycare_save_pokemon_count
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004455e0, file offset 0x3455e0. */
.section .text.field_menu_save_get_ride_shortcut_key, "ax", %progbits
.global field_menu_save_get_ride_shortcut_key
.type field_menu_save_get_ride_shortcut_key, %function
field_menu_save_get_ride_shortcut_key:
    ldrb r2, [r0, #22]
    cmp r2, r1
    moveq r0, #0
    beq .Lfield_menu_save_get_ride_shortcut_key_40
    ldrb r2, [r0, #23]
    cmp r2, r1
    moveq r0, #1
    beq .Lfield_menu_save_get_ride_shortcut_key_40
    ldrb r2, [r0, #24]
    cmp r2, r1
    moveq r0, #2
    beq .Lfield_menu_save_get_ride_shortcut_key_40
    ldrb r0, [r0, #25]
    cmp r0, r1
    moveq r0, #3
    movne r0, #4
.Lfield_menu_save_get_ride_shortcut_key_40:
    bx lr
.size field_menu_save_get_ride_shortcut_key, . - field_menu_save_get_ride_shortcut_key
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x00446a10, file offset 0x346a10. */
.section .text.zukan_save_increment_seen_count, "ax", %progbits
.global zukan_save_increment_seen_count
.type zukan_save_increment_seen_count, %function
zukan_save_increment_seen_count:
    bx lr
.size zukan_save_increment_seen_count, . - zukan_save_increment_seen_count
#endif

/* VA 0x004a7d48, file offset 0x3a7d48. */
.section .text.item_save_get_item_num, "ax", %progbits
.global item_save_get_item_num
.type item_save_get_item_num, %function
item_save_get_item_num:
    push {r3, lr}
    mov r2, sp
    bl item_save_find_with_position
    cmp r0, #0
    beq .Litem_save_get_item_num_20
    ldr r0, [r0]
    lsl r0, r0, #12
    lsr r0, r0, #22
.Litem_save_get_item_num_20:
    pop {r3, pc}
.size item_save_get_item_num, . - item_save_get_item_num

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7f74, file offset 0x3a7f74. */
.section .text.item_save_is_new, "ax", %progbits
.global item_save_is_new
.type item_save_is_new, %function
item_save_is_new:
    ldr r0, [r1]
    ands r0, r0, #1073741824
    movne r0, #1
    bx lr
.size item_save_is_new, . - item_save_is_new
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a7f84, file offset 0x3a7f84. */
.section .text.item_save_is_new_by_id, "ax", %progbits
.global item_save_is_new_by_id
.type item_save_is_new_by_id, %function
item_save_is_new_by_id:
    uxth r1, r1
    push {r4, lr}
    bl item_save_find
    cmp r0, #0
    beq .Litem_save_is_new_by_id_20
    ldr r0, [r0]
    ands r0, r0, #1073741824
    movne r0, #1
.Litem_save_is_new_by_id_20:
    pop {r4, pc}
.size item_save_is_new_by_id, . - item_save_is_new_by_id
#endif

/* VA 0x004a7fa8, file offset 0x3a7fa8. */
.section .text.item_save_get_item_at, "ax", %progbits
.global item_save_get_item_at
.type item_save_get_item_at, %function
item_save_get_item_at:
    push {r3, r4, r5, lr}
    mov r4, r2
    mov r2, sp
    bl item_save_get_pocket
    cmp r0, #0
    beq .Litem_save_get_item_at_28
    ldr r1, [sp]
    cmp r1, r4
    movls r0, #0
    addhi r0, r0, r4, lsl #2
.Litem_save_get_item_at_28:
    pop {r3, r4, r5, pc}
.size item_save_get_item_at, . - item_save_get_item_at

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8700, file offset 0x3a8700. */
.section .text.trainer_status_get_draw_id, "ax", %progbits
.global trainer_status_get_draw_id
.type trainer_status_get_draw_id, %function
trainer_status_get_draw_id:
    ldr r1, .Ltrainer_status_get_draw_id_20
    ldr r0, [r0, #8]
    umull r2, r1, r1, r0
    ldr r2, .Ltrainer_status_get_draw_id_24
    lsr r1, r1, #18
    smulbb r1, r1, r2
    add r0, r0, r1, lsl #6
    bx lr
.Ltrainer_status_get_draw_id_20:
    .word 0x431bde83
.Ltrainer_status_get_draw_id_24:
    .word 0x0000c2f7
.size trainer_status_get_draw_id, . - trainer_status_get_draw_id
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8f78, file offset 0x3a8f78. */
.section .text.zukan_save_get_mode, "ax", %progbits
.global zukan_save_get_mode
.type zukan_save_get_mode, %function
zukan_save_get_mode:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lzukan_save_get_mode_38
    cmp r0, r1
    beq .Lzukan_save_get_mode_28
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl save_assert_stop
.Lzukan_save_get_mode_28:
    ldr r0, [r4, #8]
    lsl r0, r0, #23
    lsr r0, r0, #29
    pop {r4, pc}
.Lzukan_save_get_mode_38:
    .word 0x2f120f17
.size zukan_save_get_mode, . - zukan_save_get_mode
#endif

#ifndef OMIT_FITTING_SLICES
/* VA 0x004a8fb4, file offset 0x3a8fb4. */
.section .text.zukan_save_get_default_species, "ax", %progbits
.global zukan_save_get_default_species
.type zukan_save_get_default_species, %function
zukan_save_get_default_species:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lzukan_save_get_default_species_38
    cmp r0, r1
    beq .Lzukan_save_get_default_species_28
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl save_assert_stop
.Lzukan_save_get_default_species_28:
    ldr r0, [r4, #8]
    lsl r0, r0, #13
    lsr r0, r0, #22
    pop {r4, pc}
.Lzukan_save_get_default_species_38:
    .word 0x2f120f17
.size zukan_save_get_default_species, . - zukan_save_get_default_species
#endif

/* VA 0x004a9230, file offset 0x3a9230. */
.section .text.zukan_save_get_local_complete_count, "ax", %progbits
.global zukan_save_get_local_complete_count
.type zukan_save_get_local_complete_count, %function
zukan_save_get_local_complete_count:
    cmp r2, #1
    push {r4, lr}
    mov r0, r1
    mov r1, r2
    movne r4, #0
    moveq r4, #2
    bl zukan_get_local_maximum
    sub r0, r0, r4
    uxth r0, r0
    pop {r4, pc}
.size zukan_save_get_local_complete_count, . - zukan_save_get_local_complete_count

