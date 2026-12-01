.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY

.section .text.trainer_status_set_sex, "ax", %progbits
.global trainer_status_set_sex
.type trainer_status_set_sex, %function
trainer_status_set_sex:
    strb r1, [r0, #13]
    bx lr
.size trainer_status_set_sex, . - trainer_status_set_sex

.section .text.trainer_status_get_rom_code, "ax", %progbits
.global trainer_status_get_rom_code
.type trainer_status_get_rom_code, %function
trainer_status_get_rom_code:
    ldrb r0, [r0, #12]
    bx lr
.size trainer_status_get_rom_code, . - trainer_status_get_rom_code

.section .text.trainer_status_get_region_code, "ax", %progbits
.global trainer_status_get_region_code
.type trainer_status_get_region_code, %function
trainer_status_get_region_code:
    ldrb r0, [r0, #60]
    bx lr
.size trainer_status_get_region_code, . - trainer_status_get_region_code

.section .text.trainer_status_get_principal_id, "ax", %progbits
.global trainer_status_get_principal_id
.type trainer_status_get_principal_id, %function
trainer_status_get_principal_id:
    ldr r0, [r0, #48]
    bx lr
.size trainer_status_get_principal_id, . - trainer_status_get_principal_id

.section .text.trainer_status_get_poke_language_id, "ax", %progbits
.global trainer_status_get_poke_language_id
.type trainer_status_get_poke_language_id, %function
trainer_status_get_poke_language_id:
    ldrb r0, [r0, #61]
    bx lr
.size trainer_status_get_poke_language_id, . - trainer_status_get_poke_language_id

.section .text.trainer_status_get_simple_address_id, "ax", %progbits
.global trainer_status_get_simple_address_id
.type trainer_status_get_simple_address_id, %function
trainer_status_get_simple_address_id:
    ldr r0, [r0, #52]
    bx lr
.size trainer_status_get_simple_address_id, . - trainer_status_get_simple_address_id

.section .text.trainer_status_get_id, "ax", %progbits
.global trainer_status_get_id
.type trainer_status_get_id, %function
trainer_status_get_id:
    ldr r0, [r0, #8]
    bx lr
.size trainer_status_get_id, . - trainer_status_get_id

.section .text.trainer_status_get_sex, "ax", %progbits
.global trainer_status_get_sex
.type trainer_status_get_sex, %function
trainer_status_get_sex:
    ldrb r0, [r0, #13]
    bx lr
.size trainer_status_get_sex, . - trainer_status_get_sex

.section .text.trainer_status_get_icon, "ax", %progbits
.global trainer_status_get_icon
.type trainer_status_get_icon, %function
trainer_status_get_icon:
    add r0, r0, #92
    bx lr
.size trainer_status_get_icon, . - trainer_status_get_icon

.section .text.field_situation_set_last_zone_id, "ax", %progbits
.global field_situation_set_last_zone_id
.type field_situation_set_last_zone_id, %function
field_situation_set_last_zone_id:
    strh r1, [r0, #120]
    bx lr
.size field_situation_set_last_zone_id, . - field_situation_set_last_zone_id

.section .text.field_situation_set_egg_step_count, "ax", %progbits
.global field_situation_set_egg_step_count
.type field_situation_set_egg_step_count, %function
field_situation_set_egg_step_count:
    str r1, [r0, #116]
    bx lr
.size field_situation_set_egg_step_count, . - field_situation_set_egg_step_count

.section .text.field_situation_get_start_location, "ax", %progbits
.global field_situation_get_start_location
.type field_situation_get_start_location, %function
field_situation_get_start_location:
    add r0, r0, #4
    bx lr
.size field_situation_get_start_location, . - field_situation_get_start_location

.section .text.field_situation_get_special_location, "ax", %progbits
.global field_situation_get_special_location
.type field_situation_get_special_location, %function
field_situation_get_special_location:
    add r0, r0, #40
    bx lr
.size field_situation_get_special_location, . - field_situation_get_special_location

.section .text.field_situation_set_friendly_step_count, "ax", %progbits
.global field_situation_set_friendly_step_count
.type field_situation_set_friendly_step_count, %function
field_situation_set_friendly_step_count:
    strh r1, [r0, #122]
    bx lr
.size field_situation_set_friendly_step_count, . - field_situation_set_friendly_step_count

.section .text.field_situation_set_kawaigari_step_count, "ax", %progbits
.global field_situation_set_kawaigari_step_count
.type field_situation_set_kawaigari_step_count, %function
field_situation_set_kawaigari_step_count:
    strh r1, [r0, #124]
    bx lr
.size field_situation_set_kawaigari_step_count, . - field_situation_set_kawaigari_step_count

.section .text.field_situation_get_last_zone_id, "ax", %progbits
.global field_situation_get_last_zone_id
.type field_situation_get_last_zone_id, %function
field_situation_get_last_zone_id:
    ldrh r0, [r0, #120]
    bx lr
.size field_situation_get_last_zone_id, . - field_situation_get_last_zone_id

.section .text.field_situation_get_egg_step_count, "ax", %progbits
.global field_situation_get_egg_step_count
.type field_situation_get_egg_step_count, %function
field_situation_get_egg_step_count:
    ldr r0, [r0, #116]
    bx lr
.size field_situation_get_egg_step_count, . - field_situation_get_egg_step_count

.section .text.field_situation_get_friendly_step_count, "ax", %progbits
.global field_situation_get_friendly_step_count
.type field_situation_get_friendly_step_count, %function
field_situation_get_friendly_step_count:
    ldrh r0, [r0, #122]
    bx lr
.size field_situation_get_friendly_step_count, . - field_situation_get_friendly_step_count

.section .text.field_situation_get_kawaigari_step_count, "ax", %progbits
.global field_situation_get_kawaigari_step_count
.type field_situation_get_kawaigari_step_count, %function
field_situation_get_kawaigari_step_count:
    ldrh r0, [r0, #124]
    bx lr
.size field_situation_get_kawaigari_step_count, . - field_situation_get_kawaigari_step_count
#endif

.section .text.field_situation_has_warp_continue_request, "ax", %progbits
.global field_situation_has_warp_continue_request
.type field_situation_has_warp_continue_request, %function
field_situation_has_warp_continue_request:
    ldrb r0, [r0, #114]
    cmp r0, #0
    movne r0, #1
    bx lr
.size field_situation_has_warp_continue_request, . - field_situation_has_warp_continue_request

#ifdef VERIFY_APP_ASSEMBLY

.section .text.box_save_get_tray_max, "ax", %progbits
.global box_save_get_tray_max
.type box_save_get_tray_max, %function
box_save_get_tray_max:
    ldrb r0, [r0, #1509]
    bx lr
.size box_save_get_tray_max, . - box_save_get_tray_max

.section .text.box_save_get_current_tray, "ax", %progbits
.global box_save_get_current_tray
.type box_save_get_current_tray, %function
box_save_get_current_tray:
    ldrb r0, [r0, #1511]
    bx lr
.size box_save_get_current_tray, . - box_save_get_current_tray

.section .text.misc_save_get_kawaigari_past_days, "ax", %progbits
.global misc_save_get_kawaigari_past_days
.type misc_save_get_kawaigari_past_days, %function
misc_save_get_kawaigari_past_days:
    ldrb r0, [r0, #295]
    bx lr
.size misc_save_get_kawaigari_past_days, . - misc_save_get_kawaigari_past_days

.section .text.misc_save_get_bp, "ax", %progbits
.global misc_save_get_bp
.type misc_save_get_bp, %function
misc_save_get_bp:
    ldr r0, [r0, #288]
    bx lr
.size misc_save_get_bp, . - misc_save_get_bp

.section .text.misc_save_get_gold, "ax", %progbits
.global misc_save_get_gold
.type misc_save_get_gold, %function
misc_save_get_gold:
    ldr r0, [r0, #8]
    bx lr
.size misc_save_get_gold, . - misc_save_get_gold

.section .text.play_time_get_save_day, "ax", %progbits
.global play_time_get_save_day
.type play_time_get_save_day, %function
play_time_get_save_day:
    ldr r0, [r0, #8]
    lsl r0, r0, #11
    lsr r0, r0, #27
    bx lr
.size play_time_get_save_day, . - play_time_get_save_day

.section .text.play_time_get_save_hour, "ax", %progbits
.global play_time_get_save_hour
.type play_time_get_save_hour, %function
play_time_get_save_hour:
    ldr r0, [r0, #8]
    lsl r0, r0, #6
    lsr r0, r0, #27
    bx lr
.size play_time_get_save_hour, . - play_time_get_save_hour

.section .text.play_time_get_save_year, "ax", %progbits
.global play_time_get_save_year
.type play_time_get_save_year, %function
play_time_get_save_year:
    ldr r0, [r0, #8]
    lsl r0, r0, #20
    lsr r0, r0, #20
    bx lr
.size play_time_get_save_year, . - play_time_get_save_year

.section .text.play_time_pop_save_time, "ax", %progbits
.global play_time_pop_save_time
.type play_time_pop_save_time, %function
play_time_pop_save_time:
    ldr r1, [r0, #12]
    str r1, [r0, #8]
    bx lr
.size play_time_pop_save_time, . - play_time_pop_save_time

.section .text.play_time_get_save_month, "ax", %progbits
.global play_time_get_save_month
.type play_time_get_save_month, %function
play_time_get_save_month:
    ldr r0, [r0, #8]
    lsl r0, r0, #16
    lsr r0, r0, #28
    bx lr
.size play_time_get_save_month, . - play_time_get_save_month

.section .text.play_time_push_save_time, "ax", %progbits
.global play_time_push_save_time
.type play_time_push_save_time, %function
play_time_push_save_time:
    ldr r1, [r0, #8]
    str r1, [r0, #12]
    bx lr
.size play_time_push_save_time, . - play_time_push_save_time

.section .text.play_time_get_save_minute, "ax", %progbits
.global play_time_get_save_minute
.type play_time_get_save_minute, %function
play_time_get_save_minute:
    ldr r0, [r0, #8]
    lsr r0, r0, #26
    bx lr
.size play_time_get_save_minute, . - play_time_get_save_minute

.section .text.play_time_get_play_hour, "ax", %progbits
.global play_time_get_play_hour
.type play_time_get_play_hour, %function
play_time_get_play_hour:
    ldrh r0, [r0, #4]
    bx lr
.size play_time_get_play_hour, . - play_time_get_play_hour

.section .text.play_time_get_play_minute, "ax", %progbits
.global play_time_get_play_minute
.type play_time_get_play_minute, %function
play_time_get_play_minute:
    ldrb r0, [r0, #6]
    bx lr
.size play_time_get_play_minute, . - play_time_get_play_minute
#endif
