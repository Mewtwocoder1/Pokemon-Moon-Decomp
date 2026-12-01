.syntax unified
.arm

#ifndef OMIT_OTHER_SLICES

#ifdef VERIFY_APP_ASSEMBLY

.section .text.game_sync_save_set_signed_pgl, "ax", %progbits
.global game_sync_save_set_signed_pgl
.type game_sync_save_set_signed_pgl, %function
game_sync_save_set_signed_pgl:
    strb r1, [r0, #4]
    bx lr
.size game_sync_save_set_signed_pgl, . - game_sync_save_set_signed_pgl

.section .text.game_sync_save_is_signed_pgl, "ax", %progbits
.global game_sync_save_is_signed_pgl
.type game_sync_save_is_signed_pgl, %function
game_sync_save_is_signed_pgl:
    ldrsb r0, [r0, #4]
    bx lr
.size game_sync_save_is_signed_pgl, . - game_sync_save_is_signed_pgl

.section .text.live_match_save_set_live_entry_work, "ax", %progbits
.global live_match_save_set_live_entry_work
.type live_match_save_set_live_entry_work, %function
live_match_save_set_live_entry_work:
    strb r1, [r0, #173]
    bx lr
.size live_match_save_set_live_entry_work, . - live_match_save_set_live_entry_work

.section .text.live_match_save_get_live_results, "ax", %progbits
.global live_match_save_get_live_results
.type live_match_save_get_live_results, %function
live_match_save_get_live_results:
    add r0, r0, #4
    bx lr
.size live_match_save_get_live_results, . - live_match_save_get_live_results

.section .text.live_match_save_get_live_entry_work, "ax", %progbits
.global live_match_save_get_live_entry_work
.type live_match_save_get_live_entry_work, %function
live_match_save_get_live_entry_work:
    ldrb r0, [r0, #173]
    bx lr
.size live_match_save_get_live_entry_work, . - live_match_save_get_live_entry_work

.section .text.battle_institute_save_get_count_max, "ax", %progbits
.global battle_institute_save_get_count_max
.type battle_institute_save_get_count_max, %function
battle_institute_save_get_count_max:
    ldr r0, .Lbattle_institute_save_get_count_max_literal
    bx lr
.size battle_institute_save_get_count_max, . - battle_institute_save_get_count_max
.Lbattle_institute_save_get_count_max_literal:
    .word 9999

.section .text.battle_institute_save_get_battle_bgm, "ax", %progbits
.global battle_institute_save_get_battle_bgm
.type battle_institute_save_get_battle_bgm, %function
battle_institute_save_get_battle_bgm:
    ldr r0, [r0, #28]
    bx lr
.size battle_institute_save_get_battle_bgm, . - battle_institute_save_get_battle_bgm

.section .text.battle_institute_save_set_battle_bgm, "ax", %progbits
.global battle_institute_save_set_battle_bgm
.type battle_institute_save_set_battle_bgm, %function
battle_institute_save_set_battle_bgm:
    str r1, [r0, #28]
    bx lr
.size battle_institute_save_set_battle_bgm, . - battle_institute_save_set_battle_bgm

.section .text.battle_institute_save_get_battle_type, "ax", %progbits
.global battle_institute_save_get_battle_type
.type battle_institute_save_get_battle_type, %function
battle_institute_save_get_battle_type:
    ldrb r0, [r0, #32]
    bx lr
.size battle_institute_save_get_battle_type, . - battle_institute_save_get_battle_type

.section .text.battle_institute_save_reset_battle_bgm, "ax", %progbits
.global battle_institute_save_reset_battle_bgm
.type battle_institute_save_reset_battle_bgm, %function
battle_institute_save_reset_battle_bgm:
    mvn r1, #0
    str r1, [r0, #28]
    bx lr
.size battle_institute_save_reset_battle_bgm, . - battle_institute_save_reset_battle_bgm
#endif

.section .text.battle_institute_save_add_win_count_royal, "ax", %progbits
.global battle_institute_save_add_win_count_royal
.type battle_institute_save_add_win_count_royal, %function
battle_institute_save_add_win_count_royal:
    add r0, r0, #256
    ldrh r1, [r0, #84]
    cmp r1, #5
    addcc r1, r1, #1
    strhcc r1, [r0, #84]
    bx lr
.size battle_institute_save_add_win_count_royal, . - battle_institute_save_add_win_count_royal

#ifdef VERIFY_APP_ASSEMBLY

.section .text.battle_institute_save_get_prize_win_count, "ax", %progbits
.global battle_institute_save_get_prize_win_count
.type battle_institute_save_get_prize_win_count, %function
battle_institute_save_get_prize_win_count:
    add r0, r0, #256
    ldrh r0, [r0, #86]
    bx lr
.size battle_institute_save_get_prize_win_count, . - battle_institute_save_get_prize_win_count
#endif

.section .text.battle_institute_save_set_prize_win_count, "ax", %progbits
.global battle_institute_save_set_prize_win_count
.type battle_institute_save_set_prize_win_count, %function
battle_institute_save_set_prize_win_count:
    add r0, r0, #256
    ldrh r2, [r0, #86]
    cmp r2, r1
    bcs .Lbattle_institute_save_set_prize_win_count_return
    ldr r2, .Lbattle_institute_save_set_prize_win_count_literal
    strh r1, [r0, #86]
    cmp r2, r1
    strhcc r2, [r0, #86]
.Lbattle_institute_save_set_prize_win_count_return:
    bx lr
.size battle_institute_save_set_prize_win_count, . - battle_institute_save_set_prize_win_count
.Lbattle_institute_save_set_prize_win_count_literal:
    .word 9999

#ifdef VERIFY_APP_ASSEMBLY
.section .text.battle_institute_save_clear_win_count_royal, "ax", %progbits
.global battle_institute_save_clear_win_count_royal
.type battle_institute_save_clear_win_count_royal, %function
battle_institute_save_clear_win_count_royal:
    add r1, r0, #256
    mov r0, #0
    strh r0, [r1, #84]
    bx lr
.size battle_institute_save_clear_win_count_royal, . - battle_institute_save_clear_win_count_royal
#endif

#ifdef VERIFY_APP_ASSEMBLY
.section .text.battle_institute_save_reset_prize_win_count, "ax", %progbits
.global battle_institute_save_reset_prize_win_count
.type battle_institute_save_reset_prize_win_count, %function
battle_institute_save_reset_prize_win_count:
    add r1, r0, #256
    mov r0, #0
    strh r0, [r1, #86]
    bx lr
.size battle_institute_save_reset_prize_win_count, . - battle_institute_save_reset_prize_win_count
#endif

.section .text.battle_institute_save_release_next_rank_royal, "ax", %progbits
.global battle_institute_save_release_next_rank_royal
.type battle_institute_save_release_next_rank_royal, %function
battle_institute_save_release_next_rank_royal:
    ldr r1, [r0, #36]
    cmp r1, #3
    addlt r1, r1, #1
    strlt r1, [r0, #36]
    bx lr
.size battle_institute_save_release_next_rank_royal, . - battle_institute_save_release_next_rank_royal

#ifdef VERIFY_APP_ASSEMBLY
.section .text.battle_institute_save_reset_battle_type_and_rank, "ax", %progbits
.global battle_institute_save_reset_battle_type_and_rank
.type battle_institute_save_reset_battle_type_and_rank, %function
battle_institute_save_reset_battle_type_and_rank:
    mov r2, #4
    mov r1, #0
    strb r2, [r0, #32]
    strb r1, [r0, #33]
    bx lr
.size battle_institute_save_reset_battle_type_and_rank, . - battle_institute_save_reset_battle_type_and_rank
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.battle_institute_save_get_rank, "ax", %progbits
.global battle_institute_save_get_rank
.type battle_institute_save_get_rank, %function
battle_institute_save_get_rank:
    ldrb r0, [r0, #33]
    bx lr
.size battle_institute_save_get_rank, . - battle_institute_save_get_rank

.section .text.battle_institute_save_get_win_count_royal, "ax", %progbits
.global battle_institute_save_get_win_count_royal
.type battle_institute_save_get_win_count_royal, %function
battle_institute_save_get_win_count_royal:
    add r0, r0, #256
    ldrh r0, [r0, #84]
    bx lr
.size battle_institute_save_get_win_count_royal, . - battle_institute_save_get_win_count_royal
#endif

.section .text.battle_institute_save_get_release_rank_royal, "ax", %progbits
.global battle_institute_save_get_release_rank_royal
.type battle_institute_save_get_release_rank_royal, %function
battle_institute_save_get_release_rank_royal:
    ldr r0, [r0, #36]
    and r0, r0, #255
    bx lr
.size battle_institute_save_get_release_rank_royal, . - battle_institute_save_get_release_rank_royal

#ifdef VERIFY_APP_ASSEMBLY

.section .text.battle_spot_save_set_internet_time_zone, "ax", %progbits
.global battle_spot_save_set_internet_time_zone
.type battle_spot_save_set_internet_time_zone, %function
battle_spot_save_set_internet_time_zone:
    strb r1, [r0, #46]
    bx lr
.size battle_spot_save_set_internet_time_zone, . - battle_spot_save_set_internet_time_zone

.section .text.battle_spot_save_set_internet_entry_work, "ax", %progbits
.global battle_spot_save_set_internet_entry_work
.type battle_spot_save_set_internet_entry_work, %function
battle_spot_save_set_internet_entry_work:
    strb r1, [r0, #44]
    bx lr
.size battle_spot_save_set_internet_entry_work, . - battle_spot_save_set_internet_entry_work

.section .text.battle_spot_save_set_internet_match_count, "ax", %progbits
.global battle_spot_save_set_internet_match_count
.type battle_spot_save_set_internet_match_count, %function
battle_spot_save_set_internet_match_count:
    strb r1, [r0, #45]
    bx lr
.size battle_spot_save_set_internet_match_count, . - battle_spot_save_set_internet_match_count

.section .text.battle_spot_save_get_internet_time_zone, "ax", %progbits
.global battle_spot_save_get_internet_time_zone
.type battle_spot_save_get_internet_time_zone, %function
battle_spot_save_get_internet_time_zone:
    ldrsb r0, [r0, #46]
    bx lr
.size battle_spot_save_get_internet_time_zone, . - battle_spot_save_get_internet_time_zone

.section .text.battle_spot_save_get_internet_entry_work, "ax", %progbits
.global battle_spot_save_get_internet_entry_work
.type battle_spot_save_get_internet_entry_work, %function
battle_spot_save_get_internet_entry_work:
    ldrb r0, [r0, #44]
    bx lr
.size battle_spot_save_get_internet_entry_work, . - battle_spot_save_get_internet_entry_work

.section .text.battle_spot_save_get_internet_match_count, "ax", %progbits
.global battle_spot_save_get_internet_match_count
.type battle_spot_save_get_internet_match_count, %function
battle_spot_save_get_internet_match_count:
    ldrb r0, [r0, #45]
    bx lr
.size battle_spot_save_get_internet_match_count, . - battle_spot_save_get_internet_match_count

.section .text.gts_save_get_return_pos_no, "ax", %progbits
.global gts_save_get_return_pos_no
.type gts_save_get_return_pos_no, %function
gts_save_get_return_pos_no:
    ldrb r0, [r0, #302]
    bx lr
.size gts_save_get_return_pos_no, . - gts_save_get_return_pos_no

.section .text.gts_save_set_deposit_flag, "ax", %progbits
.global gts_save_set_deposit_flag
.type gts_save_set_deposit_flag, %function
gts_save_set_deposit_flag:
    strb r1, [r0, #300]
    bx lr
.size gts_save_set_deposit_flag, . - gts_save_set_deposit_flag

.section .text.gts_save_get_return_tray_no, "ax", %progbits
.global gts_save_get_return_tray_no
.type gts_save_get_return_tray_no, %function
gts_save_get_return_tray_no:
    ldrb r0, [r0, #301]
    bx lr
.size gts_save_get_return_tray_no, . - gts_save_get_return_tray_no

.section .text.gts_save_get_upload_key, "ax", %progbits
.global gts_save_get_upload_key
.type gts_save_get_upload_key, %function
gts_save_get_upload_key:
    add r0, r0, #320
    bx lr
.size gts_save_get_upload_key, . - gts_save_get_upload_key

.section .text.gts_save_get_upload_gts_index_data, "ax", %progbits
.global gts_save_get_upload_gts_index_data
.type gts_save_get_upload_gts_index_data, %function
gts_save_get_upload_gts_index_data:
    add r0, r0, #392
    bx lr
.size gts_save_get_upload_gts_index_data, . - gts_save_get_upload_gts_index_data
#endif
#endif

/* Battle Institute save payload and record operations. */
#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043afb8, file offset 0x33afb8. */
.section .text.battle_institute_save_payload_size, "ax", %progbits
.global battle_institute_save_payload_size
.type battle_institute_save_payload_size, %function
battle_institute_save_payload_size:
    mov r0, #508
    bx lr
.size battle_institute_save_payload_size, . - battle_institute_save_payload_size
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x0043afc0, file offset 0x33afc0. */
.section .text.battle_institute_save_get_win_count, "ax", %progbits
.global battle_institute_save_get_win_count
.type battle_institute_save_get_win_count, %function
battle_institute_save_get_win_count:
    add r0, r0, r2, lsl #1
    cmp r1, #0
    push {r4, lr}
    ldrheq r0, [r0, #4]
    beq .Lget_win_count_44
    cmp r1, #1
    ldrheq r0, [r0, #12]
    beq .Lget_win_count_44
    cmp r1, #3
    ldrheq r0, [r0, #20]
    beq .Lget_win_count_44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lget_win_count_44:
    pop {r4, pc}
.size battle_institute_save_get_win_count, . - battle_institute_save_get_win_count
#endif

#if defined(LINK_OVERSIZED_ONLY) || !defined(OMIT_OTHER_SLICES)
/* VA 0x0043b018, file offset 0x33b018. */
.section .text.battle_institute_save_clear_win_count, "ax", %progbits
.global battle_institute_save_clear_win_count
.type battle_institute_save_clear_win_count, %function
battle_institute_save_clear_win_count:
    add r0, r0, r2, lsl #1
    cmp r1, #0
    mov r3, #0
    strheq r3, [r0, #4]
    beq .Lclear_win_count_28
    cmp r1, #1
    strheq r3, [r0, #12]
    beq .Lclear_win_count_28
    cmp r1, #3
    strheq r3, [r0, #20]
.Lclear_win_count_28:
    bx lr
.size battle_institute_save_clear_win_count, . - battle_institute_save_clear_win_count
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x0043b04c, file offset 0x33b04c. */
.section .text.battle_institute_save_get_max_win_count, "ax", %progbits
.global battle_institute_save_get_max_win_count
.type battle_institute_save_get_max_win_count, %function
battle_institute_save_get_max_win_count:
    add r0, r0, r2, lsl #1
    cmp r1, #0
    push {r4, lr}
    ldrheq r0, [r0, #8]
    beq .Lget_max_win_count_44
    cmp r1, #1
    ldrheq r0, [r0, #16]
    beq .Lget_max_win_count_44
    cmp r1, #3
    ldrheq r0, [r0, #24]
    beq .Lget_max_win_count_44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
.Lget_max_win_count_44:
    pop {r4, pc}
.size battle_institute_save_get_max_win_count, . - battle_institute_save_get_max_win_count
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x0043b094, file offset 0x33b094. */
.section .text.battle_institute_save_has_battle_bgm, "ax", %progbits
.global battle_institute_save_has_battle_bgm
.type battle_institute_save_has_battle_bgm, %function
battle_institute_save_has_battle_bgm:
    ldr r0, [r0, #28]
    cmn r0, #1
    movne r0, #1
    moveq r0, #0
    bx lr
.size battle_institute_save_has_battle_bgm, . - battle_institute_save_has_battle_bgm
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x0043b120, file offset 0x33b120. */
.section .text.battle_institute_save_set_scout_trainer_data, "ax", %progbits
.global battle_institute_save_set_scout_trainer_data
.type battle_institute_save_set_scout_trainer_data, %function
battle_institute_save_set_scout_trainer_data:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r8, r2
    ldr sl, .Lset_scout_trainer_data_pool
    ldrd r6, [sp, #32]
    mov r9, r3
    cmp r1, sl
    movne r0, #0
    bne .Lset_scout_trainer_data_40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    b .Lset_scout_trainer_data_84
.Lset_scout_trainer_data_40:
    add r1, r4, r0, lsl #1
    ldrh r3, [r1, #40]
    cmp r3, r5
    bne .Lset_scout_trainer_data_58
    uxth r0, r0
    b .Lset_scout_trainer_data_6c
.Lset_scout_trainer_data_58:
    ldrh r2, [r1, #42]
    cmp r2, r5
    bne .Lset_scout_trainer_data_78
    add r0, r0, #1
    uxth r0, r0
.Lset_scout_trainer_data_6c:
    cmp r0, #50
    beq .Lset_scout_trainer_data_84
    b .Lset_scout_trainer_data_c0
.Lset_scout_trainer_data_78:
    add r0, r0, #2
    cmp r0, #50
    bcc .Lset_scout_trainer_data_40
.Lset_scout_trainer_data_84:
    mov r1, r4
    mov r0, #0
.Lset_scout_trainer_data_8c:
    add r2, r1, r0, lsl #1
    ldrh r3, [r2, #40]
    cmp r3, sl
    bne .Lset_scout_trainer_data_a4
    uxth r0, r0
    b .Lset_scout_trainer_data_b8
.Lset_scout_trainer_data_a4:
    ldrh r2, [r2, #42]
    cmp r2, sl
    bne .Lset_scout_trainer_data_e0
    add r0, r0, #1
    uxth r0, r0
.Lset_scout_trainer_data_b8:
    cmp r0, #50
    beq .Lset_scout_trainer_data_c8
.Lset_scout_trainer_data_c0:
    cmp r0, #50
    bcc .Lset_scout_trainer_data_f0
.Lset_scout_trainer_data_c8:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lset_scout_trainer_data_e0:
    add r0, r0, #2
    cmp r0, #50
    bcc .Lset_scout_trainer_data_8c
    b .Lset_scout_trainer_data_c8
.Lset_scout_trainer_data_f0:
    add r1, r4, r0, lsl #1
    add r0, r0, r4
    strh r5, [r1, #40]
    strh r8, [r1, #140]
    strh r9, [r1, #240]
    strb r6, [r0, #344]
    strb r7, [r0, #394]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
.Lset_scout_trainer_data_pool:
    .word 0x0000ffff
.size battle_institute_save_set_scout_trainer_data, . - battle_institute_save_set_scout_trainer_data
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043b248, file offset 0x33b248. */
.section .text.battle_institute_save_set_battle_type_and_rank, "ax", %progbits
.global battle_institute_save_set_battle_type_and_rank
.type battle_institute_save_set_battle_type_and_rank, %function
battle_institute_save_set_battle_type_and_rank:
    strb r1, [r0, #32]
    strb r2, [r0, #33]
    bx lr
.size battle_institute_save_set_battle_type_and_rank, . - battle_institute_save_set_battle_type_and_rank
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x0043b254, file offset 0x33b254. */
.section .text.battle_institute_save_clear_scout_trainer_index, "ax", %progbits
.global battle_institute_save_clear_scout_trainer_index
.type battle_institute_save_clear_scout_trainer_index, %function
battle_institute_save_clear_scout_trainer_index:
    ldr r3, .Lclear_scout_trainer_index_pool
    add r2, r0, r1, lsl #1
    add r0, r0, r1
    strh r3, [r2, #40]
    strh r3, [r2, #140]
    mov ip, #0
    strh r3, [r2, #240]
    strb ip, [r0, #344]
    strb ip, [r0, #394]
    bx lr
.Lclear_scout_trainer_index_pool:
    .word 0x0000ffff
.size battle_institute_save_clear_scout_trainer_index, . - battle_institute_save_clear_scout_trainer_index
#endif

#if defined(LINK_OVERSIZED_ONLY) || !defined(OMIT_OTHER_SLICES)
/* VA 0x0043b294, file offset 0x33b294. */
.section .text.battle_institute_save_initialize, "ax", %progbits
.global battle_institute_save_initialize
.type battle_institute_save_initialize, %function
battle_institute_save_initialize:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    mov r1, r0
    add r0, r4, #4
    bl battle_save_memclr
    mvn r0, #0
    ldr r1, .Linitialize_pool
    str r0, [r4, #28]
    mov r0, #0
    mov r3, r0
.Linitialize_38:
    add r2, r4, r0, lsl #1
    add ip, r4, r0
    strh r1, [r2, #40]
    strh r1, [r2, #140]
    strh r1, [r2, #240]
    add r0, r0, #1
    strb r3, [ip, #344]
    cmp r0, #50
    strb r3, [ip, #394]
    bcc .Linitialize_38
    pop {r4, pc}
.Linitialize_pool:
    .word 0x0000ffff
.size battle_institute_save_initialize, . - battle_institute_save_initialize
#endif

#ifdef VERIFY_APP_ASSEMBLY
/* VA 0x0043b2fc, file offset 0x33b2fc. */
.section .text.battle_institute_save_payload, "ax", %progbits
.global battle_institute_save_payload
.type battle_institute_save_payload, %function
battle_institute_save_payload:
    add r0, r0, #4
    bx lr
.size battle_institute_save_payload, . - battle_institute_save_payload
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x004a6ce4, file offset 0x3a6ce4. */
.section .text.battle_institute_save_is_royal_win_count_full, "ax", %progbits
.global battle_institute_save_is_royal_win_count_full
.type battle_institute_save_is_royal_win_count_full, %function
battle_institute_save_is_royal_win_count_full:
    add r0, r0, #256
    ldrh r0, [r0, #84]
    cmp r0, #5
    movcs r0, #1
    movcc r0, #0
    bx lr
.size battle_institute_save_is_royal_win_count_full, . - battle_institute_save_is_royal_win_count_full
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x004a6d08, file offset 0x3a6d08. */
.section .text.battle_institute_save_get_scout_trainer_data, "ax", %progbits
.global battle_institute_save_get_scout_trainer_data
.type battle_institute_save_get_scout_trainer_data, %function
battle_institute_save_get_scout_trainer_data:
    push {r4, r5, r6, r7}
    cmp r1, #50
    add r7, sp, #16
    ldr r4, [sp, #24]
    ldm r7, {r5, r6}
    bcc .Lget_scout_trainer_data_30
    mov r3, #0
    pop {r4, r5, r6, r7}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b battle_save_assert
.Lget_scout_trainer_data_30:
    add ip, r0, r1, lsl #1
    add r0, r0, r1
    ldrh r1, [ip, #40]
    strh r1, [r2]
    ldrh r1, [ip, #140]
    strh r1, [r3]
    ldrh r1, [ip, #240]
    strh r1, [r5]
    ldrb r1, [r0, #344]
    strb r1, [r6]
    ldrb r0, [r0, #394]
    strb r0, [r4]
    pop {r4, r5, r6, r7}
    bx lr
.size battle_institute_save_get_scout_trainer_data, . - battle_institute_save_get_scout_trainer_data
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x004a6d70, file offset 0x3a6d70. */
.section .text.battle_institute_save_is_full_scout_trainer_data, "ax", %progbits
.global battle_institute_save_is_full_scout_trainer_data
.type battle_institute_save_is_full_scout_trainer_data, %function
battle_institute_save_is_full_scout_trainer_data:
    ldr r2, .Lis_full_scout_trainer_data_pool
    mov r1, #0
.Lis_full_scout_trainer_data_08:
    add r3, r0, r1, lsl #1
    ldrh ip, [r3, #40]
    cmp ip, r2
    bne .Lis_full_scout_trainer_data_20
    uxth r0, r1
    b .Lis_full_scout_trainer_data_48
.Lis_full_scout_trainer_data_20:
    ldrh r3, [r3, #42]
    cmp r3, r2
    bne .Lis_full_scout_trainer_data_38
    add r0, r1, #1
    uxth r0, r0
    b .Lis_full_scout_trainer_data_48
.Lis_full_scout_trainer_data_38:
    add r1, r1, #2
    cmp r1, #50
    bcc .Lis_full_scout_trainer_data_08
    mov r0, #50
.Lis_full_scout_trainer_data_48:
    sxth r0, r0
    cmp r0, #50
    moveq r0, #1
    movne r0, #0
    bx lr
.Lis_full_scout_trainer_data_pool:
    .word 0x0000ffff
.size battle_institute_save_is_full_scout_trainer_data, . - battle_institute_save_is_full_scout_trainer_data
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x004a6dd0, file offset 0x3a6dd0. */
.section .text.battle_institute_save_is_exist_scout_trainer_data, "ax", %progbits
.global battle_institute_save_is_exist_scout_trainer_data
.type battle_institute_save_is_exist_scout_trainer_data, %function
battle_institute_save_is_exist_scout_trainer_data:
    sub r2, r1, #65280
    subs r2, r2, #255
    movne r2, #0
    push {r4, lr}
    bne .Lis_exist_scout_trainer_data_2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    b .Lis_exist_scout_trainer_data_74
.Lis_exist_scout_trainer_data_2c:
    add r3, r0, r2, lsl #1
    ldrh ip, [r3, #40]
    cmp ip, r1
    bne .Lis_exist_scout_trainer_data_44
    uxth r0, r2
    b .Lis_exist_scout_trainer_data_58
.Lis_exist_scout_trainer_data_44:
    ldrh r3, [r3, #42]
    cmp r3, r1
    bne .Lis_exist_scout_trainer_data_68
    add r0, r2, #1
    uxth r0, r0
.Lis_exist_scout_trainer_data_58:
    cmp r0, #50
    movne r0, #1
    bne .Lis_exist_scout_trainer_data_78
    b .Lis_exist_scout_trainer_data_74
.Lis_exist_scout_trainer_data_68:
    add r2, r2, #2
    cmp r2, #50
    bcc .Lis_exist_scout_trainer_data_2c
.Lis_exist_scout_trainer_data_74:
    mov r0, #0
.Lis_exist_scout_trainer_data_78:
    pop {r4, pc}
.size battle_institute_save_is_exist_scout_trainer_data, . - battle_institute_save_is_exist_scout_trainer_data
#endif

#ifndef OMIT_OTHER_SLICES
/* VA 0x004a6e4c, file offset 0x3a6e4c. */
.section .text.battle_institute_save_find_free_scout_trainer_index, "ax", %progbits
.global battle_institute_save_find_free_scout_trainer_index
.type battle_institute_save_find_free_scout_trainer_index, %function
battle_institute_save_find_free_scout_trainer_index:
    ldr r2, .Lfind_free_scout_trainer_index_pool
    mov r1, #0
.Lfind_free_scout_trainer_index_08:
    add r3, r0, r1, lsl #1
    ldrh ip, [r3, #40]
    cmp ip, r2
    bne .Lfind_free_scout_trainer_index_20
    uxth r0, r1
    bx lr
.Lfind_free_scout_trainer_index_20:
    ldrh r3, [r3, #42]
    cmp r3, r2
    bne .Lfind_free_scout_trainer_index_38
    add r0, r1, #1
    uxth r0, r0
    bx lr
.Lfind_free_scout_trainer_index_38:
    add r1, r1, #2
    cmp r1, #50
    bcc .Lfind_free_scout_trainer_index_08
    mov r0, #50
    bx lr
.Lfind_free_scout_trainer_index_pool:
    .word 0x0000ffff
.size battle_institute_save_find_free_scout_trainer_index, . - battle_institute_save_find_free_scout_trainer_index
#endif

