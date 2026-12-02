.DEFAULT_GOAL := all
GAME_CODE := dump/content0.game/exefs/.code
ARM_TOOLS ?= .tools/gcc-arm-none-eabi-5_4-2016q3/bin
ARM_PREFIX := $(ARM_TOOLS)/arm-none-eabi-
ARCH_FLAGS := -march=armv6k -marm -mabi=aapcs -mtune=mpcore -mfpu=vfp -mfloat-abi=hard
C_FLAGS := -std=c99 -O2 $(ARCH_FLAGS) -ffreestanding -fno-unwind-tables \
           -fno-asynchronous-unwind-tables -ffunction-sections -Iinclude
CXX_FLAGS := $(filter-out -std=c99 -marm,$(C_FLAGS)) -std=gnu++98 -fno-exceptions -fno-rtti
ARMCC_ROOT ?= .tools/armcc/4.1/b1049
ARMCC_RUNNER ?= .tools/wibo
ARMCC_FLAGS := --gnu --c99 --cpu=MPCore --arm --fpmode=fast --apcs=/interwork \
               -O3 -Otime --split_sections --data_reorder --signed_chars --wchar16 \
               --multibyte_chars --no_allow_fpreg_for_nonfpdata
BASE_OBJECTS := build/reference_ranges.o build/image-texture.o build/image-battle-flag.o
COMMON_OBJECTS := $(BASE_OBJECTS) build/image-battle-callbacks.o build/image-resource-manager.o
SHARED_FALLBACKS := build/skybox-fallback.o build/battle_transition-fallback.o
FALLBACK_OBJECTS := build/runtime-fallback.o build/collision_resource-fallback.o build/capture_cluster-fallback.o $(SHARED_FALLBACKS)
STANDALONE_DRAFTS := build/draft-skybox.o build/draft-battle_transition.o build/draft-battle_texture_binding.o
DRAFT_OBJECTS := build/draft-startup.o build/draft-locale.o build/draft-services.o build/draft-collision_resource.o \
                 build/draft-battle-callbacks.o build/draft-resource-manager.o build/draft-capture.o

APP_GROUPS := menu_state map_and_dialog pane_controls view_state layout_resources
APP_C_OBJECTS := $(APP_GROUPS:%=build/app-%.o) build/field-capture.o
APP_ASM_GROUPS := $(APP_GROUPS) field_capture
APP_FALLBACK := build/app-fallback-menu_state.o build/app-fallback-field_capture.o
APP_ALL_ASM := $(APP_ASM_GROUPS:%=build/app-asm-%.o)
APP_DRAFTS := $(APP_GROUPS:%=build/app-draft-%.o) build/field-capture-draft.o

RECOVERY_GROUPS := gfx/encounter_effect festival/attraction festival/personal_data savedata/battle_records savedata/festival_plaza savedata/player_state savedata/poke_finder savedata/save_accessors app/text_recovery
RECOVERY_FALLBACK_GROUPS := gfx/encounter_effect festival/personal_data savedata/battle_records savedata/festival_plaza savedata/player_state savedata/poke_finder savedata/save_accessors app/text_recovery
APP_C_OBJECTS += $(RECOVERY_GROUPS:%=build/recovered/%.o)
APP_FALLBACK += $(RECOVERY_FALLBACK_GROUPS:%=build/fallback/%.o)
APP_ALL_ASM += $(RECOVERY_GROUPS:%=build/assembly/%.o)
APP_DRAFTS += $(filter-out build/draft/savedata/poke_finder.o build/draft/savedata/battle_records.o build/draft/savedata/save_accessors.o build/draft/app/text_recovery.o,$(RECOVERY_GROUPS:%=build/draft/%.o)) \
              build/draft-fit/poke_finder.o build/draft-fit/poke_finder_fallback.o \
              build/draft-fit/battle_records.o build/draft-fit/battle_records_fallback.o \
              build/draft-fit/save_accessors.o build/draft-fit/save_accessors_fallback.o \
              build/draft-fit/text_recovery.o build/draft-fit/text_recovery_fallback.o
STANDALONE_DRAFTS += build/draft/savedata/poke_finder.o build/draft/savedata/battle_records.o build/draft/savedata/save_accessors.o build/draft/app/text_recovery.o

# Keep the full C drafts for sections that exceed their comparison slots.
SAVE_ACCESSOR_OVERSIZED := \
    qr_reader_save_charge_scan_power \
    item_save_is_register_free_space \
    item_save_is_register_free_space_by_id \
    gts_save_set_backup_pokemon_core_param \
    item_save_get_item_num \
    item_save_get_item_at \
    zukan_save_get_local_complete_count \
    fishing_spot_exist_rare \
    qr_reader_save_inactivate_field_scan \
    trainer_status_get_quick_match_info \
    qr_reader_save_set_field_scan_target_info \
    qr_reader_save_get_field_scan_target_info \
    trainer_status_set_icon \
    game_time_is_alola_offset_exists \
    field_menu_save_is_ride_new_flag \
    field_menu_save_is_menu_icon_enable \
    field_menu_save_is_icon_new \
    misc_save_is_trainer_pass_stamp
build/draft-fit/save_accessors.o: build/draft/savedata/save_accessors.o Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)objcopy $(SAVE_ACCESSOR_OVERSIZED:%=-R .text.%) $< $@

build/draft-fit/save_accessors_fallback.o: asm/savedata/save_accessors.S Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DOMIT_FITTING_SLICES -c $< -o $@

# Compile larger drafts and drafts with unresolved ABI details for inspection.
TEXT_RECOVERY_STANDALONE := \
    text_festa_packet_manager_tick_send_my_data_4693d0 \
    text_festa_store_request_and_copy_session_prefix_46817c \
    text_nullable_owner_read_value_489e20 \
    text_owner_state_read_value_484bd0 \
    text_netapplib_joinfesta_joinfestaattractionmanager_getplayattractiondata_4715dc \
    text_savedata_gtsdata_getwantpokename_3543ec \
    thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_do_always_noconv_10338c \
    text_layout_work_update_if_enabled_350cd8 \
    text_advance_bounded_value_287ad4 \
    text_layout_work_queue_append_350784 \
    text_app_util_g2dutil_setanimespeed_350c8c \
    text_test_indexed_bit_142a8c \
    text_app_util_g2dutil_startanimeframe_350c08 \
    text_forward_owner_to_vtable_slot_10_57aff4 \
    runtime_list_destroy_and_release_554d74 \
    initialize_entry_array_548064 \
    record_save_write_442c08 \
    tree_lookup_or_insert_value_543010 \
    hangul_composer_get_composition_char \
    hangul_composer_has_composition_char \
    layout_work_get_bounding_pane \
    pokemon_core_get_form_no \
    nex_persistent_gathering_get_attribute \
    text_net_app_lib_ui_net_app_regulation_upper_view_reset_regulation_draw_info_45aee4 \
    text_net_app_lib_ui_net_app_regulation_upper_view_net_app_regulation_upper_view_45af28 \
    text_net_app_lib_ui_net_app_regulation_upper_view_net_app_regulation_upper_view_45b014 \
    text_net_app_lib_ui_net_app_regulation_upper_view_net_app_regulation_upper_view_45b0a0 \
    text_net_app_lib_ui_net_app_common_message_window_manipulator_net_app_common_message_window_manipulator_45b0a4 \
    text_net_app_lib_util_boss_utility_get_serial_id_max_45b0e4 \
    text_net_app_lib_util_boss_utility_get_serial_id_min_45b10c \
    text_net_app_lib_util_boss_utility_get_free_ragulation_file_name_45b2e4 \
    text_net_app_lib_util_boss_utility_get_rate_regulation_file_name_45b2f4 \
    text_net_app_lib_util_boss_utility_get_global_attraction_file_name_45b304 \
    text_net_app_lib_util_net_app_timeout_time_out_start_45b314 \
    text_net_app_lib_util_net_app_timeout_resume_45b39c \
    text_net_app_lib_util_net_app_timeout_suspend_45b418 \
    text_net_app_lib_util_net_app_timeout_is_time_out_45b468 \
    text_net_app_lib_util_net_app_timeout_net_app_timeout_45b56c \
    text_net_app_lib_util_net_app_timeout_net_app_timeout_45b5d4 \
    text_net_app_lib_util_net_app_date_time_get_time_45b5f8 \
    text_net_app_lib_util_net_app_date_time_net_app_date_time_45b64c \
    text_net_app_lib_util_net_app_date_time_net_app_date_time_45b680 \
    text_net_app_lib_util_net_app_date_time_operator_45b6b0 \
    text_net_app_lib_util_net_app_effect_bg_set_lower_camera_45b7c4 \
    text_net_app_lib_util_net_app_effect_bg_set_upper_camera_45b874 \
    text_net_app_lib_util_net_app_effect_bg_setup_45b924 \
    text_net_app_lib_util_net_app_effect_bg_setup_45bc34 \
    text_net_app_lib_util_net_app_effect_bg_net_app_effect_bg_45c058 \
    text_net_app_lib_util_net_app_effect_bg_net_app_effect_bg_45c0e8 \
    text_net_app_lib_util_net_app_poke_model_utility_clear_handlers_45c318 \
    text_net_app_lib_util_net_app_poke_model_utility_cleanup_request_45c378 \
    text_net_app_lib_util_net_app_poke_model_utility_release_request_45c384 \
    text_net_app_lib_util_net_app_poke_model_utility_set_shader_color_45c3ec \
    text_net_app_lib_util_net_app_poke_model_utility_set_event_handler_45c458 \
    text_net_app_lib_util_net_app_poke_model_utility_set_frame_position_45c7b8 \
    text_net_app_lib_util_net_app_poke_model_utility_set_frame_position_45c854 \
    text_net_app_lib_util_net_app_poke_model_utility_request_ex_45cdc4 \
    text_net_app_lib_util_net_app_poke_model_utility_net_app_poke_model_utility_45ce34 \
    text_net_app_lib_util_net_app_common_save_utility_net_app_common_save_utility_45d368 \
    text_net_app_lib_ui_net_app_cursor_view_cursor_move_to_button_459530 \
    text_net_app_lib_ui_net_app_cursor_view_cursor_controller_on_event_459590 \
    text_net_app_lib_ui_net_app_cursor_view_on_layout_pane_touch_trigger_event_4595d4 \
    text_net_app_lib_ui_net_app_cursor_view_draw_459624 \
    text_net_app_lib_ui_net_app_cursor_view_update_459644 \
    text_net_app_lib_ui_net_app_cursor_view_net_app_cursor_view_459674 \
    text_net_app_lib_ui_net_app_cursor_view_net_app_cursor_view_459778 \
    text_sub_4597b4 \
    text_net_app_lib_ui_net_app_menu_cursor_create_4598c8 \
    text_net_app_lib_ui_net_app_menu_cursor_destroy_4598f4 \
    text_net_app_lib_ui_net_app_menu_cursor_net_app_menu_cursor_459944 \
    text_net_app_lib_ui_net_app_menu_cursor_net_app_menu_cursor_459980 \
    text_net_app_lib_ui_net_app_message_menu_show_message_459acc \
    text_net_app_lib_ui_net_app_message_menu_show_message_with_list_menu_459b1c \
    text_net_app_lib_ui_net_app_message_menu_show_message_with_list_menu_459b50 \
    text_net_app_lib_ui_net_app_message_menu_net_app_message_menu_459bcc \
    text_net_app_lib_ui_regulation_draw_info_copy_regulation_459c28 \
    text_net_app_lib_ui_regulation_draw_info_get_battle_name_message_id_459c98 \
    text_net_app_lib_ui_regulation_draw_info_get_battle_rank_message_id_459cb8 \
    text_net_app_lib_ui_regulation_draw_info_get_battle_rule_message_id_459d78 \
    text_sub_459da4 \
    text_net_app_lib_ui_regulation_draw_info_get_battle_system_message_id_459dc4 \
    text_sub_459e04 \
    text_net_app_lib_ui_regulation_draw_info_regulation_draw_info_459e70 \
    text_net_app_lib_ui_regulation_draw_info_regulation_draw_info_459ec8 \
    text_net_app_lib_ui_regulation_draw_info_regulation_draw_info_459f24 \
    text_net_app_lib_ui_net_app_poke_party_utility_setup_45a224 \
    text_net_app_lib_ui_net_app_poke_party_utility_cleanup_45a5c4 \
    text_sub_45a5d0 \
    text_net_app_lib_ui_net_app_pokepara_utility_on_update_45a6b8 \
    text_net_app_lib_ui_net_app_poke_party_utility_net_app_poke_party_utility_45a788 \
    text_sub_45a78c \
    text_net_app_lib_ui_net_app_poke_party_utility_set_poke_party_45a808 \
    text_net_app_lib_ui_net_app_poke_party_utility_register_status_resource_45a864 \
    text_net_app_lib_ui_net_app_poke_party_utility_net_app_poke_party_utility_45a888 \
    text_sub_45a8b8 \
    text_net_app_lib_ui_net_app_regulation_upper_view_set_regulation_draw_info_45a940 \
    text_net_app_lib_battle_video_player_video_data_output_left_pos_poke_param_456460 \
    text_net_app_lib_battle_video_player_video_data_output_right_pos_poke_param_4564d4 \
    text_net_app_lib_battle_video_player_video_data_manager_init_online_456698 \
    text_net_app_lib_battle_video_player_video_data_manager_load_online_456734 \
    text_net_app_lib_battle_video_player_video_data_manager_wait_upload_456744 \
    text_net_app_lib_battle_video_player_video_data_manager_get_list_data_45688c \
    text_net_app_lib_battle_video_player_video_data_manager_start_upload_4568d4 \
    text_net_app_lib_battle_video_player_video_data_manager_get_data_del_flg_45693c \
    text_net_app_lib_battle_video_player_video_data_manager_init_video_data_456990 \
    text_net_app_lib_battle_video_player_video_data_manager_load_video_data_456a18 \
    text_net_app_lib_battle_video_player_video_data_manager_set_data_del_flg_456dbc \
    text_net_app_lib_battle_video_player_video_data_manager_clear_data_del_flg_456dfc \
    text_net_app_lib_battle_video_player_video_data_manager_update_title_name_456f24 \
    text_net_app_lib_battle_video_player_video_data_manager_init_serial_no_data_456fac \
    text_net_app_lib_battle_video_player_video_data_manager_load_serial_no_data_456ff4 \
    text_net_app_lib_battle_video_player_video_data_manager_wait_upload_cancel_457288 \
    text_net_app_lib_battle_video_player_video_data_manager_start_upload_cancel_4578c0 \
    text_sub_457924 \
    text_sub_457c08 \
    text_net_app_lib_battle_video_player_video_data_manager_get_data_del_flg_count_457ca8 \
    text_net_app_lib_battle_video_player_video_data_manager_get_video_data_list_idx_457d28 \
    text_net_app_lib_battle_video_player_video_data_manager_start_delete_video_data_457e1c \
    text_net_app_lib_battle_video_player_video_data_manager_start_send_play_complete_457f38 \
    text_net_app_lib_battle_video_player_video_data_manager_update_send_play_complate_458208 \
    text_net_app_lib_battle_video_player_video_data_manager_start_inc_play_count_video_data_458294 \
    text_net_app_lib_battle_video_player_video_data_manager_update_inc_play_count_video_data_4582f8 \
    text_sub_458664 \
    text_sub_458b4c \
    text_net_app_lib_ui_net_app_qr_texture_build_458d78 \
    text_net_app_lib_ui_net_app_qr_texture_net_app_qr_texture_458f40 \
    text_net_app_lib_ui_net_app_qr_texture_net_app_qr_texture_458f9c \
    text_non_virtual_thunk_to_net_app_lib_ui_net_app_cursor_view_on_key_action_458fc0 \
    text_net_app_lib_ui_net_app_cursor_view_on_key_action_458fc8 \
    text_net_app_lib_ui_net_app_cursor_view_create_cursor_45912c \
    text_net_app_lib_ui_net_app_cursor_view_create_cursor_45921c \
    text_net_app_lib_ui_net_app_cursor_view_release_cursor_459400 \
    text_net_app_lib_ui_net_app_cursor_view_set_cusor_pos_panes_459454 \
    text_net_app_lib_ui_net_app_cursor_view_cursor_move_to_index_459518 \
    festa_record_select_lower_view_set_list \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_add_child_45424c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_set_passive_454284 \
    text_sub_454498 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_key_action_4544f0 \
    text_sub_454638 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_remove_child_454818 \
    text_non_virtual_thunk_to_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_layout_pane_event_454be0 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_layout_pane_event_454be8 \
    text_sub_454e08 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_call_back_list_write_454ec8 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_call_back_cursor_move_45506c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_get_join_festa_player_data_4550a0 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_set_input_enable_pane_list_4550ec \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_reset_pane_list_cursor_info_455124 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_pane_list_item_select_listener_455158 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_draw_455220 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_update_455224 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_set_list_455228 \
    text_sub_455298 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_join_festa_player_list_select_lower_view_base_4552ec \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_stream_message_45551c \
    text_sub_455568 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_black_filter_4555f8 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_menu_black_filter_45582c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_menu_black_filter_4558f0 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_yes_no_black_filter_4559bc \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_stream_message_black_filter_455a68 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_stream_message_black_filter_455ac8 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_stream_message_yes_no_black_filter_455b30 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_stream_message_yes_no_black_filter_455b9c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_join_festa_player_list_message_menu_lower_view_455c4c \
    text_net_app_lib_global_attraction_global_attraction_request_facade_add_open_check_request_455e08 \
    text_sub_4560d8 \
    text_net_app_lib_battle_video_player_video_data_is_player_trainer_icon_456400 \
    text_net_app_lib_battle_video_player_video_data_output_icon_object_param_456418 \
    text_sub_44f7d0 \
    text_sub_44f9f4 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_update_entry_time_limit_44fc78 \
    text_sub_45012c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_bg_upper_view_join_festa_player_list_bg_upper_view_450974 \
    text_sub_4509d0 \
    text_sub_450d4c \
    text_net_app_lib_join_festa_ui_join_festa_record_detail_lower_view_join_festa_record_detail_lower_view_450e10 \
    text_net_app_lib_join_festa_ui_join_festa_record_select_lower_view_join_festa_record_select_lower_view_451860 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_info_upper_view_join_festa_attraction_info_upper_view_4521a4 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_back_button_45227c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_info_button_4522ac \
    text_sub_45248c \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_visible_arrow_icon_4531f8 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_reset_pane_list_cursor_info_453250 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_player_info_upper_view_timer_icon_disable_453524 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_player_info_upper_view_set_join_festa_player_data_453558 \
    text_sub_453dc8 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_player_info_upper_view_join_festa_player_list_player_info_upper_view_454194 \
    festa_survey_lower_view_set_list \
    text_sub_450028 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_sort_list_450234 \
    text_sub_450420 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_join_festa_attraction_list_manager_4504d0 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_join_festa_attraction_list_manager_450770 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_bg_lower_view_join_festa_player_list_bg_lower_view_4508e4 \
    text_net_app_lib_join_festa_ui_join_festa_record_detail_lower_view_set_record_data_450a94 \
    text_sub_4514b4 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_decide_button_4522e8 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_update_button_452388 \
    text_sub_452538 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_passive_4525a0 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_open_list_452660 \
    text_sub_452938 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_entry_list_452aa8 \
    text_sub_452fac \
    text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_join_festa_attraction_select_lower_view_453388 \
    text_sub_4535e8 \
    save_add_record \
    text_sub_448f58 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_data_join_festa_attraction_data_449044 \
    text_net_app_lib_join_festa_ui_join_festa_attraction_data_join_festa_attraction_data_4490b0 \
    text_sub_449110 \
    text_sub_44936c \
    text_net_app_lib_join_festa_ui_join_festa_survey_lower_view_join_festa_survey_lower_view_449cfc \
    text_sub_44a464 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_update_list_44ab40 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_update_list_mode3_44aeb0 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_update_list_mode4_and5_44b0b4 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_is_online_44b178 \
    text_sub_44beec \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_sort_list_44bf8c \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_join_festa_player_list_manager_44c3e0 \
    text_net_app_lib_join_festa_ui_join_festa_player_list_manager_join_festa_player_list_manager_44c460 \
    text_net_app_lib_join_festa_ui_join_festa_record_list_manager_join_festa_record_list_manager_44cc48 \
    text_net_app_lib_join_festa_ui_join_festa_record_list_manager_join_festa_record_list_manager_44cd58 \
    text_net_app_lib_join_festa_ui_join_festa_survey_list_manager_join_festa_survey_list_manager_44cfa8 \
    text_net_app_lib_join_festa_ui_join_festa_survey_list_manager_join_festa_survey_list_manager_44d0ac \
    text_net_app_lib_join_festa_ui_join_festa_ranking_list_manager_join_festa_ranking_list_manager_44d5fc \
    text_net_app_lib_join_festa_ui_join_festa_ranking_list_manager_join_festa_ranking_list_manager_44d71c \
    text_net_app_lib_join_festa_ui_join_festa_record_ranking_manager_update_ranking_list_44dc9c \
    text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_update_list_44f774 \
    trainer_status_set_dress_up \
    text_sub_444310 \
    text_savedata_join_festa_data_save_sub_coin_444c90 \
    text_sub_444fc8 \
    text_savedata_field_menu_change_menu_icon_id_4454a4 \
    text_sub_445cac \
    text_sub_445d1c \
    text_savedata_zukan_data_set_poke_see_446094 \
    text_savedata_zukan_data_set_poke_see_44624c \
    text_savedata_zukan_data_set_draw_data_446348 \
    text_savedata_zukan_data_set_default_mons_446724 \
    text_savedata_zukan_data_set_poke_register_show_446860 \
    text_savedata_zukan_data_zukan_data_446e7c \
    text_sub_446f2c \
    text_sub_4470bc \
    text_sub_447148 \
    text_sub_4472d4 \
    text_sub_447630 \
    text_sub_4477a8 \
    text_sub_44807c \
    text_net_app_lib_join_festa_ui_join_festa_player_data_join_festa_player_data_4488e4 \
    text_net_app_lib_join_festa_ui_join_festa_player_data_operator_448a0c \
    text_net_app_lib_join_festa_ui_join_festa_alert_lower_view_set_message_448a5c \
    text_net_app_lib_join_festa_ui_join_festa_alert_lower_view_set_message_448aec \
    text_sub_43e7ec \
    text_sub_4435bc \
    text_sub_4436c0 \
    text_savedata_play_time_set_save_time_443db0 \
    text_sub_43eff4 \
    text_sub_43f568 \
    text_sub_43f884 \
    text_sub_43fa70 \
    text_sub_43fd64 \
    text_sub_440090 \
    text_sub_4401fc \
    text_sub_440370 \
    text_sub_44044c \
    text_sub_4405f4 \
    text_sub_440bfc \
    text_sub_440c40 \
    text_sub_441578 \
    text_sub_4415e8 \
    text_sub_4419c0 \
    text_sub_441bac \
    text_sub_442c60 \
    text_sub_442e80 \
    text_sub_442f5c \
    text_sub_443410 \
    text_sub_44396c \
    text_savedata_my_status_my_status_443cf4 \
    text_game_sys_game_data_first_save_cancel_444230 \
    text_savedata_join_festa_data_save_set_reject_vip_43e344 \
    text_savedata_join_festa_data_save_set_reject_guest_43e3ac \
    text_savedata_join_festa_data_save_facilities_change_43e604 \
    text_savedata_join_festa_data_save_facilities_change_index_43e9e0 \
    text_savedata_join_festa_data_save_initialize_default_pattern_43ebec \
    text_savedata_join_festa_data_save_get_coin_necessary_for_next_rank_43ee2c \
    text_savedata_box_change_tray_440de0 \
    text_savedata_my_item_add_free_space_441cb4 \
    text_savedata_my_item_get_item_count_441d18 \
    text_savedata_my_item_sort_by_waza_name_441e88 \
    text_savedata_my_item_make_pocket_item_table_442214 \
    text_savedata_my_item_make_free_space_item_table_442298 \
    text_savedata_my_item_add_44240c \
    text_savedata_my_item_sub_442518 \
    text_savedata_my_item_swap_442614 \
    text_savedata_my_item_insert_442750 \
    text_savedata_my_item_my_item_4428a8 \
    text_savedata_fashion_is_change_dress_up_param_442ddc \
    text_savedata_fashion_initialize_default_fashion_item_442ffc \
    text_savedata_fashion_conv_savedata_category_from_dress_up_param_item_category_4432e4 \
    text_savedata_fashion_conv_dress_up_param_item_category_fromt_savedata_category_44334c \
    text_sub_555e54 \
    text_sub_4a8540 \
    text_sub_583bc0 \
    text_sub_5841f0 \
    text_sub_584820 \
    text_sub_586140 \
    text_sub_5866e8 \
    text_sub_586c90 \
    text_sub_588db4 \
    text_sub_588e94 \
    text_sub_588f14 \
    text_sub_588f94 \
    text_sub_589054 \
    text_sub_58e2a4 \
    text_aeabi_f2lz_595508 \
    text_sub_595610 \
    text_sub_5956f4 \
    text_sub_594c8c \
    text_sub_594d0c \
    text_sub_594f1c \
    text_aeabi_l2d_5950cc \
    text_sub_595138 \
    text_aeabi_ul2d_595180 \
    text_sub_5951d4 \
    text_sub_595218 \
    text_sub_5952d0 \
    text_sub_5952e0 \
    text_sub_5952e8 \
    text_sub_595340 \
    text_sub_5953e0 \
    text_aeabi_d2ulz_595590 \
    text_sub_590838 \
    text_sub_590a24 \
    text_sub_590b70 \
    text_sub_590d14 \
    text_sub_590f14 \
    text_sub_591068 \
    text_sub_591434 \
    text_sub_591658 \
    text_sub_591794 \
    text_sub_591a20 \
    text_sub_591cbc \
    text_sub_591f4c \
    text_sub_5921dc \
    text_sub_59248c \
    text_sub_592a30 \
    text_sub_593358 \
    text_sub_593710 \
    text_sub_593ad0 \
    text_sub_593ed0 \
    text_sub_594304 \
    text_sub_594620 \
    text_sub_594950 \
    text_sub_58bb98 \
    text_sub_58be30 \
    text_sub_58c10c \
    text_sub_58c320 \
    text_sub_58c57c \
    text_sub_58c7e0 \
    text_sub_58c9bc \
    text_sub_58ca34 \
    text_sub_58cd00 \
    text_sub_58cf70 \
    text_sub_58d1e0 \
    text_sub_58d458 \
    text_sub_58d6bc \
    text_sub_58d880 \
    text_sub_58db08 \
    text_sub_58dd64 \
    text_sub_58dda4 \
    text_sub_58dfb8 \
    text_sub_58dff8 \
    text_sub_58e698 \
    text_sub_58ea24 \
    text_sub_58ea64 \
    text_sub_58eddc \
    text_sub_58f0b0 \
    text_sub_58f35c \
    text_sub_58f6f4 \
    text_sub_58fafc \
    text_sub_58fcb4 \
    text_sub_58fdfc \
    text_sub_58ff98 \
    text_sub_59045c \
    text_sub_5904e4 \
    text_sub_589ea8 \
    text_sub_589fd8 \
    text_sub_58a6ac \
    text_sub_58a724 \
    text_sub_58a7a0 \
    text_sub_58a81c \
    text_sub_58a8ec \
    text_sub_58aa18 \
    text_sub_58aab8 \
    text_sub_58ab8c \
    text_sub_58abfc \
    text_sub_58ac70 \
    text_sub_58ad44 \
    text_sub_58ae28 \
    text_sub_58afe8 \
    text_sub_58b0cc \
    text_sub_58b138 \
    text_sub_58b21c \
    text_sub_58b294 \
    text_sub_58b308 \
    text_sub_58b384 \
    text_sub_58b4f0 \
    text_sub_58b568 \
    text_sub_58b634 \
    text_sub_58b7b0 \
    text_sub_58b8b0 \
    text_sub_58b9c0 \
    text_sub_5879c0 \
    text_sub_587aac \
    text_sub_587db4 \
    text_sub_587e3c \
    text_sub_587eb8 \
    text_sub_587ffc \
    text_sub_588168 \
    text_sub_588228 \
    text_sub_58842c \
    text_sub_588aa4 \
    text_sub_588b28 \
    text_sub_588ba4 \
    text_sub_588c28 \
    text_sub_588cac \
    text_sub_588d30 \
    text_sub_5890d4 \
    text_sub_589268 \
    text_sub_5892d4 \
    text_sub_589360 \
    text_sub_58939c \
    text_sub_5893d4 \
    text_sub_58976c \
    text_sub_5898c4 \
    text_sub_5812a0 \
    text_sub_581320 \
    text_sub_5813a0 \
    text_sub_581414 \
    text_sub_581904 \
    text_sub_581bb4 \
    text_sub_581e5c \
    text_sub_582100 \
    text_sub_5823a0 \
    text_sub_582658 \
    text_sub_582908 \
    text_sub_582b3c \
    text_sub_582d68 \
    text_sub_582f38 \
    text_sub_582fd4 \
    text_sub_5830f8 \
    text_sub_583194 \
    text_sub_5832b8 \
    text_sub_583354 \
    text_sub_583540 \
    text_sub_583604 \
    text_sub_5836bc \
    text_sub_583910 \
    text_sub_583950 \
    text_sub_583990 \
    text_sub_5839d0 \
    text_sub_583ad4 \
    text_sub_584e50 \
    text_sub_5854a0 \
    text_sub_585af0 \
    text_sub_587248 \
    text_sub_5872cc \
    text_sub_587834 \
    text_sub_57c948 \
    text_sub_57ca8c \
    text_sub_57cb24 \
    text_sub_57d698 \
    text_sub_57db24 \
    text_sub_57dc88 \
    text_sub_57de10 \
    text_sub_57df18 \
    text_sub_57e218 \
    text_sub_57e460 \
    text_sub_57e650 \
    text_sub_57e6fc \
    text_sub_57f538 \
    text_sub_57f884 \
    text_sub_57f9cc \
    text_sub_57fbe8 \
    text_sub_580034 \
    text_sub_58022c \
    text_sub_5808ac \
    text_sub_581004 \
    text_sub_5810cc \
    text_sub_5811a0 \
    text_sub_581220 \
    text_sub_57661c \
    text_sub_576c84 \
    text_sub_576dd8 \
    text_sub_576e24 \
    text_sub_5771c8 \
    text_sub_577824 \
    text_sub_577964 \
    text_sub_577a90 \
    text_sub_577acc \
    text_sub_577e48 \
    text_sub_5784a4 \
    text_sub_5785e4 \
    text_sub_578620 \
    text_sub_5789b4 \
    text_sub_579010 \
    text_sub_57904c \
    text_sub_5793c8 \
    text_sub_579a28 \
    text_sub_579a64 \
    text_sub_579de0 \
    text_sub_57a440 \
    text_sub_57a47c \
    text_sub_57a7f8 \
    text_sub_57ae54 \
    text_sub_57af94 \
    text_sub_57afd0 \
    text_sub_57b1c8 \
    text_sub_57b290 \
    text_sub_57b4c0 \
    text_sub_57bcb8 \
    text_sub_57bf7c \
    text_sub_57c0ac \
    text_sub_57c1dc \
    text_sub_57c4a0 \
    text_sub_57c604 \
    text_sub_56e4c0 \
    text_sub_56e83c \
    text_sub_56efa8 \
    text_sub_56efe4 \
    text_sub_56f368 \
    text_sub_56f6e4 \
    text_sub_56fd4c \
    text_sub_56fd98 \
    text_sub_570114 \
    text_sub_570490 \
    text_sub_5705a4 \
    text_sub_570c0c \
    text_sub_570db0 \
    text_sub_571174 \
    text_sub_5717d4 \
    text_sub_571810 \
    text_sub_571b8c \
    text_sub_572228 \
    text_sub_5725a4 \
    text_sub_572c00 \
    text_sub_572c3c \
    text_sub_572fb8 \
    text_sub_573714 \
    text_sub_573750 \
    text_sub_573acc \
    text_sub_574228 \
    text_sub_574264 \
    text_sub_5745e0 \
    text_sub_574d3c \
    text_sub_574d78 \
    text_sub_5750f4 \
    text_sub_575750 \
    text_sub_57578c \
    text_sub_5762a0 \
    text_sub_566f50 \
    text_sub_5675ac \
    text_sub_567700 \
    text_sub_56773c \
    text_sub_567aa8 \
    text_sub_568104 \
    text_sub_568140 \
    text_sub_5684ac \
    text_sub_568b08 \
    text_sub_568c5c \
    text_sub_568c98 \
    text_sub_569404 \
    text_sub_569440 \
    text_sub_5697ac \
    text_sub_569f18 \
    text_sub_569f54 \
    text_sub_56a2c0 \
    text_sub_56a91c \
    text_sub_56aa5c \
    text_sub_56aa98 \
    text_sub_56ae74 \
    text_sub_56b4d4 \
    text_sub_56b60c \
    text_sub_56b648 \
    text_sub_56ba1c \
    text_sub_56c188 \
    text_sub_56c2e8 \
    text_sub_56c324 \
    text_sub_56c7d0 \
    text_sub_56cf3c \
    text_sub_56cf78 \
    text_sub_56d350 \
    text_sub_56d9ac \
    text_sub_56dd28 \
    text_sub_56e484 \
    text_sub_55efd0 \
    text_sub_55f368 \
    text_sub_55f418 \
    text_sub_55fbc8 \
    text_sub_55fcf0 \
    text_sub_56003c \
    text_sub_5607d8 \
    text_sub_560830 \
    text_sub_560bbc \
    text_sub_561228 \
    text_sub_561270 \
    text_sub_561a0c \
    text_sub_561b2c \
    text_sub_561b84 \
    text_sub_561f08 \
    text_sub_562688 \
    text_sub_5627c0 \
    text_sub_562808 \
    text_sub_562bbc \
    text_sub_56333c \
    text_sub_563384 \
    text_sub_563ea4 \
    text_sub_5649f0 \
    text_sub_564d6c \
    text_sub_565408 \
    text_sub_565784 \
    text_sub_565de4 \
    text_sub_565f1c \
    text_sub_566048 \
    text_sub_566084 \
    text_sub_566400 \
    text_sub_566a60 \
    text_sub_566b98 \
    text_sub_566bd4 \
    text_sub_557b14 \
    text_sub_557ce8 \
    text_sub_557d90 \
    text_sub_557f5c \
    text_sub_558acc \
    text_sub_5596b4 \
    text_sub_559e50 \
    text_sub_559e9c \
    text_sub_55a4f8 \
    text_sub_55a638 \
    text_sub_55a674 \
    text_sub_55aa48 \
    text_sub_55b0a4 \
    text_sub_55b1e4 \
    text_sub_55b220 \
    text_sub_55b87c \
    text_sub_55b9bc \
    text_sub_55b9f8 \
    text_sub_55bd98 \
    text_sub_55c3f8 \
    text_sub_55c434 \
    text_sub_55c7f4 \
    text_sub_55ce54 \
    text_sub_55cf8c \
    text_sub_55cfc8 \
    text_sub_55d37c \
    text_sub_55d9dc \
    text_sub_55da18 \
    text_sub_55ddcc \
    text_sub_55e42c \
    text_sub_55e564 \
    text_sub_55e5a0 \
    text_sub_55e938 \
    text_sub_55ef94 \
    text_sub_555900 \
    text_sub_5559c0 \
    text_sub_555a40 \
    text_sub_555cc4 \
    text_sub_555df4 \
    text_sub_556040 \
    text_sub_5566f0 \
    text_sub_55699c \
    text_sub_556a84 \
    text_sub_556b8c \
    text_sub_556c08 \
    text_sub_556c78 \
    text_sub_556ecc \
    text_sub_55747c \
    text_sub_557a1c \
    text_sub_557a6c \
    text_sub_54fa54 \
    text_sub_54fbf8 \
    text_sub_54fdb4 \
    text_sub_550010 \
    text_sub_550228 \
    text_sub_55057c \
    text_sub_55081c \
    text_sub_550884 \
    text_sub_550938 \
    text_sub_551194 \
    text_sub_551214 \
    text_sub_551aa4 \
    text_sub_5526c4 \
    text_sub_552fec \
    text_sub_55306c \
    text_sub_55381c \
    text_sub_554734 \
    text_sub_5547bc \
    text_sub_554b18 \
    text_sub_554bc0 \
    text_sub_554cb0 \
    text_sub_554da4 \
    text_sub_554e4c \
    text_sub_554f3c \
    text_sub_554f6c \
    text_sub_554ff8 \
    text_sub_5550ec \
    text_sub_54adcc \
    text_sub_54aee8 \
    text_sub_54af24 \
    text_sub_54b09c \
    text_sub_54b1b0 \
    text_sub_54b1ec \
    text_sub_54b35c \
    text_sub_54b47c \
    text_sub_54b4b8 \
    text_sub_54b7c4 \
    text_sub_54b860 \
    text_sub_54bae4 \
    text_sub_54c44c \
    text_sub_54c800 \
    text_sub_54c89c \
    text_sub_54cb48 \
    text_sub_54d4d4 \
    text_sub_54d878 \
    text_sub_54dd3c \
    text_sub_54dfc8 \
    text_sub_54e36c \
    text_sub_54e834 \
    text_sub_54ead0 \
    text_sub_54eed4 \
    text_sub_54f074 \
    text_sub_54f388 \
    text_sub_54f4f8 \
    text_sub_54f68c \
    text_sub_548848 \
    text_sub_548a3c \
    text_sub_548b0c \
    text_sub_548d00 \
    text_sub_548dd0 \
    text_sub_548fc4 \
    text_sub_549094 \
    text_sub_549288 \
    text_sub_549358 \
    text_sub_54954c \
    text_sub_54961c \
    text_sub_5498e0 \
    text_sub_549ad4 \
    text_sub_549ca4 \
    text_sub_54a28c \
    text_sub_54a3cc \
    text_sub_54a50c \
    text_sub_54a64c \
    text_sub_54a78c \
    text_sub_54a8cc \
    text_sub_54aa0c \
    text_sub_54ab4c \
    text_sub_54ac8c \
    text_sub_545320 \
    text_sub_5459b0 \
    text_sub_545ba4 \
    text_sub_545c74 \
    text_sub_545e68 \
    text_sub_545f38 \
    text_sub_546114 \
    text_sub_5461d8 \
    text_sub_546318 \
    text_sub_5463b8 \
    text_sub_546480 \
    text_sub_546674 \
    text_sub_546744 \
    text_sub_546938 \
    text_sub_546a08 \
    text_sub_546bfc \
    text_sub_546ccc \
    text_sub_546ea8 \
    text_sub_546f64 \
    text_sub_547158 \
    text_sub_547228 \
    text_sub_54741c \
    text_sub_5474ec \
    text_sub_5476e0 \
    text_sub_5477b0 \
    text_sub_5479a4 \
    text_sub_547a74 \
    text_sub_547c68 \
    text_sub_547d38 \
    text_sub_547f2c \
    text_sub_547ffc \
    text_sub_5482c0 \
    text_sub_5484b4 \
    text_sub_548584 \
    text_sub_548778 \
    text_hardfp_powf_4b6688 \
    text_hardfp_sinf_4b6dfc \
    text_hardfp_tanf_4b6fc4 \
    text_gl_viewport_51ffe4 \
    text_mwmofilter_deblocker_apply_52076c \
    text_nngx_wait_cmdlist_done_524d98 \
    text_sub_5259c0 \
    text_sub_525d14 \
    text_sub_52ef70 \
    text_sub_5349a8 \
    text_sub_534ae4 \
    text_sub_535448 \
    text_sub_53565c \
    text_sub_536078 \
    text_sub_536280 \
    text_sub_536714 \
    text_sub_536dd8 \
    text_sub_538fb8 \
    text_sub_52500c \
    text_sub_52506c \
    text_sub_525150 \
    text_sub_525160 \
    text_sub_525a28 \
    text_sub_5267d8 \
    text_sub_528b14 \
    text_sub_528bf4 \
    text_sub_52a95c \
    text_sub_52a9a8 \
    text_sub_52ab90 \
    text_sub_52c52c \
    text_sub_52e814 \
    text_sub_52e9cc \
    text_sub_52ebb0 \
    text_sub_52f434 \
    text_sub_52f76c \
    text_sub_5301f0 \
    text_sub_5305a4 \
    text_sub_5306f0 \
    text_sub_5308e0 \
    text_sub_5311bc \
    text_sub_53135c \
    text_sub_531bcc \
    text_sub_533184 \
    text_sub_53347c \
    text_sub_533788 \
    text_sub_533db8 \
    text_sub_533f54 \
    text_sub_5340c4 \
    text_sub_534824 \
    text_sub_534914 \
    text_sub_4b008c \
    text_sub_4b4a60 \
    text_hardfp_log10f_4b61d8 \
    text_sub_4b63ac \
    text_sub_4b71a0 \
    text_sub_5170d8 \
    text_gfl2_pawn_pawn_base_register_pawn_function_51afa8 \
    text_sub_51b8e4 \
    text_sub_51ec38 \
    text_gl_bind_renderbuffer_51f21c \
    text_gl_clear_51f360 \
    text_gl_clear_color_51f520 \
    text_gl_framebuffer_renderbuffer_51f988 \
    text_gl_gen_renderbuffers_51fc84 \
    text_mwmomoflex_demuxer_set_content_position_521788 \
    text_sub_521b88 \
    text_sub_521cec \
    text_nngx_bind_cmdlist_522174 \
    text_nngx_bind_displaybuffer_5222dc \
    text_nngx_clear_cmdlist_522474 \
    text_nngx_cmdlist_storage_522564 \
    text_nngx_delete_cmdlists_5226c0 \
    text_nngx_displaybuffer_storage_522954 \
    text_nngx_finalize_522a38 \
    text_nngx_gen_cmdlists_522e4c \
    text_nngx_gen_displaybuffers_522f80 \
    text_sub_5230b8 \
    text_nngx_get_vram_end_addr_52318c \
    text_nngx_get_vram_start_addr_5231c8 \
    text_nngx_initialize_523218 \
    text_nngx_set_mem_access_prio_mode_524104 \
    text_sub_52417c \
    text_nngx_transfer_render_image_524758 \
    festival_personal_state_query_thunk \
    text_amx_get_addr_51aa68 \
    text_field_field_script_field_script_system_set_wait_func_51af4c \
    text_gl_bind_framebuffer_51f120 \
    text_gl_delete_framebuffers_51f5c4 \
    text_gl_delete_renderbuffers_51f79c \
    text_gl_gen_framebuffers_51fa4c \
    text_gl_renderbuffer_storage_51fed4 \
    text_hardfp_acosf_4b5670 \
    text_hardfp_asinf_4b579c \
    text_hardfp_atan2f_4b58d4 \
    text_hardfp_atanf_4b5b44 \
    text_hardfp_cosf_4b5d90 \
    text_mwmofastaudio_decoder_create_5204a0 \
    text_mwmofastaudio_decoder_release_52061c \
    text_mwmofastaudio_decoder_unpack_frame_520668 \
    text_mwmofilter_deblocker_create_52095c \
    text_mwmofilter_deblocker_release_5209f4 \
    text_mwmoimaadpcm_decoder_create_520a34 \
    text_mwmoimaadpcm_decoder_release_520b1c \
    text_mwmoimaadpcm_decoder_unpack_frame_520b5c \
    text_mwmomobiclip_decoder_create_520c74 \
    text_mwmomobiclip_decoder_finalize_520d8c \
    text_mwmomobiclip_decoder_get_nb_pushed_frame_520e94 \
    text_mwmomobiclip_decoder_release_520f88 \
    text_mwmomoflex_demuxer_create_521090 \
    text_mwmomoflex_demuxer_flush_stream_5212b0 \
    text_mwmomoflex_demuxer_get_content_position_52131c \
    text_mwmomoflex_demuxer_get_content_size_521344 \
    text_mwmomoflex_demuxer_get_stream_frame_count_521394 \
    text_mwmomoflex_demuxer_get_stream_frame_data_521404 \
    text_mwmomoflex_demuxer_get_stream_info_5214d8 \
    text_mwmomoflex_demuxer_pop_stream_frame_521600 \
    text_mwmomoflex_demuxer_read_packet_521640 \
    text_mwmomoflex_demuxer_release_521728 \
    text_net_app_lib_join_festa_join_festa_personal_data_get_join_festa_friend_key_4aaedc \
    text_net_app_lib_join_festa_join_festa_personal_data_get_packet_game_status1_4aacc8 \
    text_net_app_lib_join_festa_join_festa_personal_data_get_packet_game_status5_4aad94 \
    text_net_app_lib_join_festa_join_festa_personal_data_get_pattern_4aa61c \
    text_net_app_lib_join_festa_join_festa_personal_data_get_record_data_4aa760 \
    text_net_app_lib_join_festa_join_festa_personal_data_is_enable_4ab434 \
    text_net_app_lib_join_festa_join_festa_personal_data_output_packet_data_4aac34 \
    text_net_app_lib_ui_net_app_cursor_view_is_drawing_4aa550 \
    text_nngx_active_display_521e64 \
    text_nngx_delete_displaybuffers_522804 \
    text_nngx_get_displaybuffer_parameteri_5230f8 \
    text_nngx_is_stereo_vision_allowed_523ebc \
    text_nngx_run_cmdlist_523fbc \
    text_nngx_set_cmdlist_parameteri_52407c \
    text_nngx_set_display_mode_5240bc \
    text_nngx_set_v_sync_callback_524148 \
    text_nngx_swap_buffers_524494 \
    text_nnro_aeabi_atexit_525164 \
    text_non_virtual_thunk_to_app_tool_common_message_window_view_common_message_window_manipulator_on_event_4ac498 \
    text_non_virtual_thunk_to_app_tool_message_menu_view_select_menu_4ac3e4 \
    text_non_virtual_thunk_to_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_call_back_cursor_move_4af4f8 \
    text_non_virtual_thunk_to_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_key_action_4aed28 \
    text_non_virtual_thunk_to_net_app_lib_ui_net_app_cursor_view_cursor_controller_on_event_4ada00 \
    text_non_virtual_thunk_to_net_app_lib_ui_net_app_cursor_view_on_layout_pane_touch_trigger_event_4ad82c \
    text_operator_new_4b499c \
    text_operator_new_4b4a00 \
    text_savedata_box_is_team_in_me_4a7874 \
    text_savedata_box_is_team_in_me_4a78d4 \
    text_savedata_misc_calc_penalty_money_4a7b24 \
    text_savedata_my_item_add_check_4a80d8 \
    text_savedata_my_item_check_4a7f2c \
    text_savedata_my_item_get_item_4a7fd4 \
    text_savedata_my_item_get_item_pocket_pos_4a7eb0 \
    text_savedata_my_item_sub_check_4a8128 \
    text_savedata_my_status_is_my_pokemon_4a847c \
    text_savedata_zukan_data_check_local_get_comp_4a9774 \
    text_savedata_zukan_data_check_local_see_comp_4a9890 \
    text_savedata_zukan_data_get_local_get_comp_count_4a9cd0 \
    text_savedata_zukan_data_get_local_poke_get_count_4a9dc8 \
    text_savedata_zukan_data_get_local_poke_see_count_4a9e54 \
    text_savedata_zukan_data_get_local_see_comp_count_4a9ee0 \
    text_savedata_zukan_data_get_poke_get_count_4a9258 \
    text_savedata_zukan_data_get_poke_get_flag_4a9020 \
    text_savedata_zukan_data_get_poke_random_flag_4a99ac \
    text_savedata_zukan_data_get_poke_register_show_flag_4aa07c \
    text_savedata_zukan_data_get_text_version_up_flag_4a9fd8 \
    text_sub_4a75d0 \
    text_sub_4a7830 \
    text_sub_4a79c4 \
    text_sub_4a7c14 \
    text_sub_4a7ca4 \
    text_sub_4a7ce0 \
    text_sub_4a7d1c \
    text_sub_4a7d6c \
    text_sub_4a80a4 \
    text_sub_4a8180 \
    text_sub_4a81b0 \
    text_sub_4a82c0 \
    text_sub_4a82f0 \
    text_sub_4a8334 \
    text_sub_4a83e8 \
    text_sub_4a8414 \
    text_sub_4a8594 \
    text_sub_4a8634 \
    text_sub_4a8674 \
    text_sub_4a86b4 \
    text_sub_4a8774 \
    text_sub_4a89c4 \
    text_sub_4a8bc0 \
    text_sub_4a92bc \
    text_sub_4a9578 \
    text_sub_4a968c \
    text_sub_4aa370 \
    text_sub_4aa5b4 \
    text_sub_4aaa90 \
    text_sub_4aabc0 \
    text_sub_4aacfc \
    text_sub_4aad30 \
    text_sub_4aad64 \
    text_sub_4ab480 \
    text_sub_4ab4c8 \
    text_sub_4ab554 \
    text_sub_4ab994 \
    text_sub_4aba90 \
    text_sub_4abbac \
    text_sub_4abca8 \
    text_sub_4ac2e8 \
    text_sub_4ac354 \
    text_sub_4ac398 \
    text_sub_4ac688 \
    text_sub_4ac760 \
    text_sub_4ac800 \
    text_sub_4ac8d4 \
    text_sub_4acb18 \
    text_sub_4accd0 \
    text_sub_4ace78 \
    text_sub_4ad880 \
    text_sub_4adc60 \
    text_sub_4add58 \
    text_sub_4adda8 \
    text_sub_4ade78 \
    text_sub_4ae468 \
    text_sub_4ae664 \
    text_sub_4ae7b8 \
    text_sub_4ae844 \
    text_sub_4ae968 \
    text_sub_4af534 \
    text_sub_4af598 \
    text_sub_4af618 \
    text_sub_4af6d4 \
    text_sub_4af79c \
    text_sub_4afb84 \
    text_sub_4afc3c \
    text_sub_4afc84 \
    text_sub_4afd4c \
    text_sub_4afe04 \
    text_sub_4affd0 \
    text_sub_4b0274 \
    text_sub_4b02d8 \
    text_sub_4b037c \
    text_sub_4b041c \
    text_sub_4b047c \
    text_sub_4b04e8 \
    text_sub_4b0514 \
    text_sub_4b05b0 \
    text_sub_4b0614 \
    text_sub_4b06b4 \
    text_sub_4b076c \
    text_sub_4b07f4 \
    text_sub_4b0a18 \
    text_sub_4b0b9c \
    text_sub_4b0c5c \
    text_sub_4b0d1c \
    text_sub_4b10ac \
    text_sub_4b1250 \
    text_sub_4b1344 \
    text_sub_4b15e0 \
    text_sub_4b16d0 \
    text_sub_4b1744 \
    text_sub_4b1a1c \
    text_sub_4b1ad8 \
    text_sub_4b2004 \
    text_sub_4b20bc \
    text_sub_4b2190 \
    text_sub_4b239c \
    text_sub_4b2404 \
    text_sub_4b24b0 \
    text_sub_4b250c \
    text_sub_4b28bc \
    text_sub_4b3ea8 \
    text_sub_4b4700 \
    text_sub_4b4748 \
    text_sub_4b4810 \
    text_sub_4b48d4 \
    text_sub_4b49f0 \
    text_sub_4b4b24 \
    text_sub_4b4b40 \
    text_sub_4b4b6c \
    text_sub_4b4b84 \
    text_sub_4b4b9c \
    text_sub_4b4cf0 \
    text_sub_4b4f68 \
    text_sub_4b4ff8 \
    text_sub_4b5cb8 \
    text_sub_4b5d00 \
    text_sub_4b5f10 \
    text_sub_4b6060 \
    text_sub_4b60fc \
    text_sub_4b72e4 \
    text_sub_4b7e28 \
    text_sub_4bc1fc \
    text_sub_4bc738 \
    text_sub_4bc754 \
    text_sub_4fccdc \
    text_sub_5172f4 \
    text_sub_51766c \
    text_sub_51794c \
    text_sub_517ba8 \
    text_sub_517cdc \
    text_sub_517f78 \
    text_sub_517f94 \
    text_sub_5180b4 \
    text_sub_5181b8 \
    text_sub_51a80c \
    text_sub_51a938 \
    text_sub_51aafc \
    text_sub_51aecc \
    text_sub_51afb4 \
    text_sub_51c138 \
    text_sub_51c5fc \
    text_sub_51cc60 \
    text_sub_51df2c \
    text_sub_51dfe0 \
    text_sub_51e1b8 \
    text_sub_51e48c \
    text_sub_51e6c8 \
    text_sub_51e808 \
    text_sub_51e870 \
    text_sub_51ebb0 \
    text_sub_51ecec \
    text_sub_51ee50 \
    text_sub_5202ac \
    text_sub_52183c \
    text_sub_5218d0 \
    text_sub_521988 \
    text_sub_521a14 \
    text_sub_521ab8 \
    text_sub_521fa4 \
    text_sub_522070 \
    text_sub_5220f4 \
    text_sub_5223e4 \
    text_sub_522b9c \
    text_sub_522cf0 \
    text_sub_523160 \
    text_sub_524314 \
    text_sub_52462c \
    text_sub_524e34 \
    text_sub_524f84 \
    text_sub_525da4 \
    text_sub_5260a8 \
    text_sub_527038 \
    text_sub_52720c \
    text_sub_52b2f8 \
    text_sub_52b924 \
    text_sub_52ba10 \
    text_sub_52e588 \
    text_sub_52e5c8 \
    text_sub_52e908 \
    text_sub_52ea84 \
    text_sub_52f100 \
    text_sub_52f1e8 \
    text_sub_52f32c \
    text_sub_5302ec \
    text_sub_5319c4 \
    text_sub_531af0 \
    text_sub_531d10 \
    text_sub_532b4c \
    text_sub_532cb0 \
    text_sub_5339d0 \
    text_sub_533d10 \
    text_sub_534010 \
    text_sub_534044 \
    text_sub_5342d8 \
    text_sub_534468 \
    text_sub_53451c \
    text_sub_5345fc \
    text_sub_534a70 \
    text_sub_534c34 \
    text_sub_535214 \
    text_sub_535234 \
    text_sub_535bd8 \
    text_sub_535c94 \
    text_sub_535e90 \
    text_sub_5363f4 \
    text_sub_5364fc \
    text_sub_536768 \
    text_sub_53696c \
    text_sub_536aac \
    text_sub_536b44 \
    text_sub_536be4 \
    text_sub_536e14 \
    text_sub_537710 \
    text_sub_539280 \
    text_sub_539344 \
    text_sub_5399bc \
    text_sub_53a36c \
    text_sub_53a894 \
    text_sub_53a944 \
    text_sub_53aa54 \
    text_sub_53b494 \
    text_sub_53b73c \
    text_sub_53b870 \
    text_sub_53d97c \
    text_sub_53de54 \
    text_sub_53dee0 \
    text_sub_53e030 \
    text_sub_53edc8 \
    text_sub_53ee1c \
    text_sub_53f958 \
    text_sub_53fab8 \
    text_sub_53fec0 \
    text_sub_540088 \
    text_sub_540150 \
    text_sub_5402e8 \
    text_sub_5430ec \
    text_sub_5432c8 \
    text_sub_543d50 \
    text_sub_543e10 \
    text_sub_543ed0 \
    text_sub_54434c \
    text_sub_544868 \
    text_sub_544b5c \
    text_sub_545124
build/draft-fit/text_recovery.o: build/draft/app/text_recovery.o Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)objcopy $(TEXT_RECOVERY_STANDALONE:%=-R .text.%) -R '.rodata*' $< $@

TEXT_GAP_ASM := asm/app/text_gap_recovery.inc

build/draft-fit/text_recovery_fallback.o: asm/app/text_recovery.S $(TEXT_GAP_ASM) Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DOMIT_FITTING_SLICES -c $< -o $@

# Keep oversized C sections in the standalone battle records object.
build/draft-fit/battle_records.o: build/draft/savedata/battle_records.o
	@mkdir -p $(@D)
	$(ARM_PREFIX)objcopy -R .text.battle_institute_save_clear_win_count \
	    -R .text.battle_institute_save_initialize $< $@

build/draft-fit/battle_records_fallback.o: asm/savedata/battle_records.S Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DOMIT_OTHER_SLICES -DLINK_OVERSIZED_ONLY -c $< -o $@

# The 20-byte gyro flag draft exceeds its 16-byte slot. Keep the full C object for inspection.
build/draft-fit/poke_finder.o: build/draft/savedata/poke_finder.o
	@mkdir -p $(@D)
	$(ARM_PREFIX)objcopy -R .text.poke_finder_save_get_gyro_flag $< $@

build/draft-fit/poke_finder_fallback.o: asm/savedata/poke_finder.S Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DLINK_OVERSIZED_ONLY -c $< -o $@

MATCHING_METHOD_GROUPS := app/call_wrappers \
    app/constant_accessors \
    app/field_methods \
    app/identity_methods \
    app/network_methods \
    app/virtual_dispatch \
    festival/methods \
    gfx/render_methods \
    nex/methods \
    pml/parameter_methods \
    runtime/allocation_wrappers \
    runtime/library_methods
MATCHING_METHOD_OBJECTS := $(MATCHING_METHOD_GROUPS:%=build/recovered/%.o)
APP_C_OBJECTS += $(MATCHING_METHOD_OBJECTS)
APP_DRAFTS += $(MATCHING_METHOD_OBJECTS)

APP_C_OBJECTS += build/recovered/app/recovered_methods_armcc.o
APP_DRAFTS += build/recovered/app/recovered_methods_armcc.o

build/recovered/app/recovered_methods_armcc.o: src/app/recovered_methods_armcc.c include/runtime/original_text.h \
        Makefile config/app_slices.def tools/relax_adjacent_tail_calls.py
	@mkdir -p $(@D)
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(ARMCC_FLAGS) \
	    -Iinclude -I"$(ARMCC_ROOT)/include" -c $< -o $@.unrelaxed
	python3 tools/relax_adjacent_tail_calls.py config/app_slices.def $@.unrelaxed $@

GCC_CPP_GROUPS := app/field_queries \
    app/field_updates_cpp \
    app/forwarding_methods_cpp \
    app/network_access \
    festival/recovered_methods \
    gfx/recovered_methods \
    nex/recovered_methods \
    pml/recovered_methods \
    runtime/object_release_methods \
    runtime/recovered_methods \
    savedata/record_methods
GCC_CPP_OBJECTS := $(GCC_CPP_GROUPS:%=build/recovered/%.cpp.o)
THUMB_CPP_GROUPS := runtime/thumb_entry_methods \
    runtime/thumb_library
THUMB_CPP_OBJECTS := $(THUMB_CPP_GROUPS:%=build/recovered/%.cpp.o)
GCC_MATCHING_CPP_OBJECTS := build/recovered/app/recovered_state_gcc.cpp.o \
    build/recovered/app/matching_draft_methods.cpp.o \
    build/recovered/pml/recovered_state_gcc.cpp.o \
    build/recovered/savedata/matching_draft_methods.cpp.o
GCC_MATCHING_THUMB_CPP_OBJECTS := build/recovered/runtime/thumb_wrappers_gcc.cpp.o
GCC_THUMB_CPP_OBJECTS := $(THUMB_CPP_OBJECTS) $(GCC_MATCHING_THUMB_CPP_OBJECTS)
GCC_ALL_CPP_OBJECTS := $(GCC_CPP_OBJECTS) $(GCC_MATCHING_CPP_OBJECTS) $(GCC_THUMB_CPP_OBJECTS)

ARMCC_CPP_GROUPS := app/field_queries_armcc \
    app/field_updates_armcc_cpp \
    app/forwarding_methods_armcc_cpp \
    app/network_access_armcc \
    festival/recovered_methods_armcc \
    gfx/recovered_methods_armcc \
    nex/recovered_methods_armcc \
    pml/recovered_methods_armcc \
    runtime/list_release \
    runtime/object_release_methods_armcc \
    runtime/recovered_methods_armcc \
    savedata/record_methods_armcc_cpp
ARMCC_CPP_OBJECTS := $(ARMCC_CPP_GROUPS:%=build/recovered/%.cpp.o)
ARMCC_ADJACENT_CPP_GROUPS := app/adjacent_calls \
    app/recovered_methods_armcc_cpp \
    festival/adjacent_calls \
    gfx/adjacent_calls \
    pml/adjacent_calls \
    runtime/adjacent_calls \
    savedata/adjacent_calls
ARMCC_ADJACENT_CPP_OBJECTS := $(ARMCC_ADJACENT_CPP_GROUPS:%=build/recovered/%.cpp.o)

ARMCC_MATCHING_CPP_GROUPS := app/recovered_network \
    app/recovered_state \
    gfx/recovered_state \
    pml/recovered_state \
    savedata/recovered_state
ARMCC_MATCHING_CPP_OBJECTS := $(ARMCC_MATCHING_CPP_GROUPS:%=build/recovered/%.cpp.o)

ARMCC_VFP_CPP_GROUPS := app/recovered_state_vfp \
    gfx/recovered_copies_vfp \
    pml/recovered_state_vfp \
    savedata/recovered_state_vfp
ARMCC_VFP_CPP_OBJECTS := $(ARMCC_VFP_CPP_GROUPS:%=build/recovered/%.cpp.o)

CPP_OBJECTS := $(GCC_CPP_OBJECTS) $(THUMB_CPP_OBJECTS) $(ARMCC_CPP_OBJECTS) $(ARMCC_ADJACENT_CPP_OBJECTS)
APP_C_OBJECTS += $(CPP_OBJECTS) $(ARMCC_MATCHING_CPP_OBJECTS) $(ARMCC_VFP_CPP_OBJECTS)
APP_C_OBJECTS += $(GCC_MATCHING_CPP_OBJECTS) $(GCC_MATCHING_THUMB_CPP_OBJECTS)
APP_DRAFTS += $(CPP_OBJECTS)

ARMCC_CPP_FLAGS := $(filter-out --c99,$(ARMCC_FLAGS)) --cpp --no_rtti --no_rtti_data --no_exceptions
$(ARMCC_VFP_CPP_OBJECTS): private ARMCC_CPP_FLAGS := $(filter-out --no_allow_fpreg_for_nonfpdata,$(ARMCC_CPP_FLAGS)) --allow_fpreg_for_nonfpdata

$(GCC_ALL_CPP_OBJECTS): build/recovered/%.cpp.o: src/%.cpp Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)g++ $(CXX_FLAGS) $(if $(filter $@,$(GCC_THUMB_CPP_OBJECTS)),-mthumb,-marm) -MMD -MP -c $< -o $@

$(ARMCC_CPP_OBJECTS): build/recovered/%.cpp.o: src/%.cpp include/runtime/original_text.h Makefile
	@mkdir -p $(@D)
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(ARMCC_CPP_FLAGS) \
	    -Iinclude -I"$(ARMCC_ROOT)/include" -c $< -o $@

$(ARMCC_ADJACENT_CPP_OBJECTS) $(ARMCC_MATCHING_CPP_OBJECTS) $(ARMCC_VFP_CPP_OBJECTS): build/recovered/%.cpp.o: src/%.cpp include/runtime/original_text.h \
        Makefile config/app_slices.def tools/relax_adjacent_tail_calls.py
	@mkdir -p $(@D)
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(ARMCC_CPP_FLAGS) \
	    -Iinclude -I"$(ARMCC_ROOT)/include" -c $< -o $@.unrelaxed
	python3 tools/relax_adjacent_tail_calls.py config/app_slices.def $@.unrelaxed $@

build/recovered/app/recovered_state.cpp.o: include/app/g2d_util.h include/app/text_recovery.h include/savedata/player_state.h
build/recovered/app/recovered_state_vfp.cpp.o: include/app/g2d_util.h include/app/text_recovery.h
build/recovered/app/recovered_network.cpp.o: include/app/text_recovery.h include/festival/attraction.h
build/recovered/savedata/recovered_state.cpp.o: include/app/strbuf.h include/app/text_recovery.h include/savedata/battle_records.h

APP_C_OBJECTS += build/recovered/runtime/thumb_state.cpp.o

build/recovered/runtime/thumb_state.cpp.o: src/runtime/thumb_state.cpp include/runtime/original_text.h \
        Makefile config/app_slices.def tools/relax_adjacent_tail_calls.py
	@mkdir -p $(@D)
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(filter-out --arm,$(ARMCC_CPP_FLAGS)) --thumb \
	    -Iinclude -I"$(ARMCC_ROOT)/include" -c $< -o $@.unrelaxed
	python3 tools/relax_adjacent_tail_calls.py config/app_slices.def $@.unrelaxed $@

-include $(GCC_ALL_CPP_OBJECTS:.o=.d)

STANDALONE_DRAFTS += build/draft/runtime/thumb_library.o

build/draft/runtime/thumb_library.o: src/runtime/thumb_library.c Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(filter-out -marm,$(C_FLAGS)) -mthumb -DNON_MATCHING -MMD -MP -c $< -o $@

# Keep the baseline Thumb providers in their original language.
APP_C_OBJECTS += build/recovered/runtime/thumb_library.o
APP_DRAFTS += build/recovered/runtime/thumb_library.o

build/recovered/runtime/thumb_library.o: src/runtime/thumb_library.c Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(filter-out -marm,$(C_FLAGS)) -mthumb -MMD -MP -c $< -o $@

-include build/recovered/runtime/thumb_library.d

-include $(MATCHING_METHOD_OBJECTS:.o=.d)

build/recovered/%.o: src/%.c Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(C_FLAGS) -MMD -MP -c $< -o $@

build/draft/%.o: src/%.c Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(C_FLAGS) -MMD -MP -DNON_MATCHING -c $< -o $@

build/fallback/%.o: asm/%.S Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -c $< -o $@

build/assembly/%.o: asm/%.S Makefile
	@mkdir -p $(@D)
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DVERIFY_APP_ASSEMBLY -c $< -o $@

build/assembly/app/text_recovery.o build/fallback/app/text_recovery.o: $(TEXT_GAP_ASM)

-include $(RECOVERY_GROUPS:%=build/recovered/%.d) $(RECOVERY_GROUPS:%=build/draft/%.d)

.PHONY: all verify verify-assembly non-matching
all: verify

verify: build/rebuilt.bin
	cmp $(GAME_CODE) $<

verify-assembly: build/assembly.bin
	cmp $(GAME_CODE) $<

non-matching: build/non-matching.bin $(STANDALONE_DRAFTS)
	printf '%s  %s\n' fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b $< | sha256sum -c -

build:
	mkdir -p $@

build/%-fallback.o: asm/%.S Makefile | build
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -c $< -o $@

build/battle_transition-fallback.o build/capture_cluster-fallback.o: asm/texture_archive_search.inc

build/reference_ranges.o: asm/reference_ranges.S $(GAME_CODE) Makefile | build
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -c $< -o $@

build/image-texture.o: src/gfx/texture_resource.c include/gfx/texture_resource.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/image-battle-flag.o: src/gfx/battle_transition_flag.c include/gfx/battle_transition.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/image-battle-callbacks.o: src/gfx/battle_transition_callbacks.c include/gfx/battle_transition.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/image-resource-manager.o: src/gfx/resource_manager.c include/gfx/resource_manager.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/draft-battle-callbacks.o: src/gfx/battle_transition_callbacks.c include/gfx/battle_transition.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-resource-manager.o: src/gfx/resource_manager.c include/gfx/resource_manager.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-capture.o: src/gfx/capture_texture.c include/gfx/capture_texture.h include/gfx/texture_archive.h include/gfx/texture_resource.h include/gfx/resource_manager.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-%.o: src/runtime/%.c include/runtime/startup.h include/runtime/locale.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-collision_resource.o: src/gfx/collision_resource.c include/gfx/collision_resource.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-skybox.o: src/gfx/skybox.c include/gfx/skybox.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-battle_transition.o: src/gfx/battle_transition.c include/gfx/battle_transition.h include/gfx/texture_archive.h include/gfx/texture_resource.h include/gfx/resource_manager.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/draft-battle_texture_binding.o: src/gfx/battle_texture_binding.c include/gfx/battle_transition.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/app_slices.ld: config/app_slices.ld.S config/app_slices.def config/data_slices.def | build
	$(ARM_PREFIX)gcc -E -P -x c $< -o $@

build/app_checks.ld: config/app_slices.ld.S config/app_slices.def config/data_slices.def | build
	$(ARM_PREFIX)gcc -E -P -x c -DAPP_CHECK_ADDRESSES $< -o $@

build/reference_ranges.o: config/app_slices.def config/data_slices.def asm/initialized_data.S asm/stack_dispatch_data.S

build/app-fallback-%.o: asm/app/%.S Makefile | build
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -c $< -o $@

build/app-asm-%.o: asm/app/%.S Makefile | build
	$(ARM_PREFIX)gcc $(ARCH_FLAGS) -DVERIFY_APP_ASSEMBLY -c $< -o $@

build/app-%.o: src/app/%.c include/app/%.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/app-draft-%.o: src/app/%.c include/app/%.h Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

FIELD_CAPTURE_HEADERS := include/gfx/field_capture.h include/gfx/battle_transition.h include/gfx/resource_manager.h

build/field-capture.o: src/gfx/field_capture.c $(FIELD_CAPTURE_HEADERS) Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -c $< -o $@

build/field-capture-draft.o: src/gfx/field_capture.c $(FIELD_CAPTURE_HEADERS) Makefile | build
	$(ARM_PREFIX)gcc $(C_FLAGS) -DNON_MATCHING -c $< -o $@

build/rebuilt.elf: $(COMMON_OBJECTS) $(FALLBACK_OBJECTS) image.ld $(APP_C_OBJECTS) $(APP_FALLBACK) build/app_slices.ld build/app_checks.ld
	$(ARM_PREFIX)ld -T image.ld -o $@ $(filter %.o,$^)

build/assembly.elf: build/reference_ranges.o build/texture_resource-fallback.o build/battle_transition_flag-fallback.o build/capture_accessors-fallback.o $(FALLBACK_OBJECTS) image.ld $(APP_ALL_ASM) build/app_slices.ld build/app_checks.ld
	$(ARM_PREFIX)ld -T image.ld -o $@ $(filter %.o,$^)

build/non-matching.elf: $(BASE_OBJECTS) $(DRAFT_OBJECTS) $(SHARED_FALLBACKS) image.ld $(APP_DRAFTS) build/app_slices.ld build/app_checks.ld
	$(ARM_PREFIX)ld --defsym=comparison_drafts=1 -T image.ld -o $@ $(filter %.o,$^)

build/%.bin: build/%.elf
	$(ARM_PREFIX)objcopy -O binary --only-section=.image $< $@
