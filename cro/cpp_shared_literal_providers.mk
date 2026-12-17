# Battle routines with separately placed literal pools.

$(eval $(call register_cpp_shared_literals,Battle,battle_shared_literals_armcc,armcc, \
    battle_bound_reference_at_04cf7c_uint32 \
    battle_bound_reference_at_04cf84_uint32 \
    battle_bound_reference_at_04cf94_uint32 \
    battle_bound_reference_at_04cfb4_uint32 \
    battle_field_access_at_05e940_uint32 \
    battle_store_initial_float_at_0e2580 \
    battle_store_initial_float_at_0e2a44 \
    battle_store_initial_float_at_0e405c \
    battle_store_initial_float_at_0e50f4 \
    battle_store_initial_float_at_0e510c \
    battle_store_initial_float_at_0e56a4 \
    battle_store_initial_float_at_0e5c3c \
    battle_store_initial_float_at_0e61d4 \
    battle_store_initial_float_at_0e7ac4 \
    battle_store_initial_float_at_0e7adc \
    battle_store_initial_float_at_0e85f4 \
    battle_store_initial_float_at_0e860c \
    battle_store_initial_float_at_0e8ba4 \
    battle_store_initial_float_at_0e8bbc \
    battle_store_initial_float_at_0e96d4 \
    battle_store_initial_float_at_0e96ec \
    battle_store_initial_float_at_0e99dc \
    battle_store_initial_float_at_0e9f74 \
    battle_store_initial_float_at_0ea50c \
    battle_store_initial_float_at_0ea524 \
    battle_store_initial_float_at_0ece7c \
    battle_store_initial_float_at_0eceac \
    battle_store_initial_float_at_0edc84 \
    battle_store_initial_float_at_0edf5c \
    battle_store_initial_float_at_0edf74 \
    battle_store_initial_float_at_0eed4c \
    battle_store_initial_float_at_0eed64 \
    battle_store_initial_float_at_0eed7c \
    battle_store_initial_float_at_0f00d4 \
    battle_store_initial_float_at_0f00ec \
    battle_store_initial_float_at_0f2530 \
    battle_store_initial_float_at_0f2548 \
    battle_store_initial_float_at_0f2ae0 \
    battle_store_initial_float_at_0f415c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_initializers_armcc,armcc,  \
    battle_set_state_at_035f28 \
    battle_set_state_at_036ca4 \
    battle_set_state_at_038784 \
    battle_set_state_at_039450 \
    battle_set_state_at_03a274 \
    battle_set_state_at_03a5ac \
    battle_set_state_at_08dccc \
    battle_set_state_at_0914d0 \
    battle_set_state_at_091b60 \
    battle_store_initial_float_at_0e2568 \
    battle_store_initial_float_at_0e77ec \
    battle_store_initial_float_at_0e9704 \
    battle_store_initial_float_at_0ece94 \
    battle_store_initial_float_at_0f54b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,  \
    battle_set_state_at_035a38 \
    battle_set_state_at_0369a0 \
    battle_set_state_at_038368 \
    battle_set_state_at_039234 \
    battle_set_state_at_03a45c \
    battle_set_state_at_08d484 \
    battle_set_state_at_08ff4c \
    battle_set_state_at_090090 \
    battle_set_state_at_0912ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,  \
    battle_set_state_and_forward_at_035a18 \
    battle_set_state_and_forward_at_035a5c \
    battle_set_state_and_forward_at_0362a8 \
    battle_set_state_and_forward_at_036c58 \
    battle_set_state_and_forward_at_036db4 \
    battle_set_state_and_forward_at_038340 \
    battle_set_state_and_forward_at_03867c \
    battle_set_state_and_forward_at_0386dc \
    battle_set_state_and_forward_at_0387a4 \
    battle_set_state_and_forward_at_03a0ac \
    battle_set_state_and_forward_at_03a480 \
    battle_set_state_and_forward_at_03af64 \
    battle_set_state_and_forward_at_03b188 \
    battle_set_state_and_forward_at_03b320 \
    battle_set_state_and_forward_at_08c958 \
    battle_set_state_and_forward_at_08e1a8 \
    battle_set_state_and_forward_at_08fc78 \
    battle_set_state_and_forward_at_0900b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_parameters_armcc,armcc, \
    battle_set_parameters_at_037434 \
    battle_set_parameters_at_037450 \
    battle_set_parameters_at_03746c \
    battle_load_default_parameters_at_037488 \
    battle_set_parameters_at_0374a4 \
    battle_set_parameters_at_0374c0 \
    battle_set_parameters_at_0374dc \
    battle_set_parameters_at_0374f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_objects_armcc,armcc, \
    battle_initialize_command_at_05e8d8 \
    battle_initialize_command_at_05e920))

$(eval $(call register_cpp_shared_literals,Battle,battle_literal_forwarders_armcc,armcc, \
    battle_forward_bss_context_at_087e44 \
    battle_forward_event_id_at_0ca100 \
    battle_forward_event_id_at_0cd07c \
    battle_forward_event_id_at_0cd090 \
    battle_forward_command_context_at_0d793c))

$(eval $(call register_cpp_shared_literals,Battle,battle_case_tails_armcc,armcc, \
    battle_forward_case_at_008fac \
    battle_forward_case_at_0c56b4 \
    battle_fall_through_case_at_008fbc \
    battle_fall_through_case_at_0c56c4 \
    battle_return_6144_case_at_02c8fc \
    battle_return_success_case_at_032dd8 \
    battle_select_command_1184_at_04cfbc \
    battle_select_embedded_value_at_05ed9c \
    battle_return_zero_case_at_08ba68 \
    battle_select_default_methods_at_03c370 \
    battle_start_entry_scan_at_06f1b0 \
    battle_select_command_1278_at_0774f8 \
    battle_return_zero_case_at_077b80 \
    battle_select_embedded_value_at_08f8bc \
    battle_select_case_17_at_0c5d24 \
    battle_return_one_case_at_0393d0 \
    battle_select_result_code_9_at_069fec \
    battle_select_result_code_5_at_069ff8 \
    battle_select_case_4_at_0c8790 \
    battle_use_default_case_at_01754c \
    battle_store_result_byte_at_08216c))

$(eval $(call register_cpp_shared_literals,Battle,battle_recent_selection_armcc,armcc, \
    battle_find_recent_member_from_first_slot_at_0dfcb8))

$(eval $(call register_cpp_shared_literals,Battle,battle_initializer_prefixes_armcc,armcc, \
    battle_load_initializer_table_at_05b034 \
    battle_prepare_initializer_at_091d64 \
    battle_initialize_argument_pair_at_0314f8 \
    battle_initialize_argument_trio_at_042fc0 \
    battle_initialize_packet_at_07c738 \
    battle_prepare_mode_reset_at_08f1d0 \
    battle_prepare_extended_mode_reset_at_0393e4 \
    battle_load_flag_triplet_table_at_043540))

$(eval $(call register_cpp_shared_literals,Battle,battle_packed_flags_armcc,armcc, \
    battle_prepare_flag_clear_at_08bc44 \
    battle_prepare_flag_clear_at_08bc64 \
    battle_prepare_flag_set_at_08c4b8 \
    battle_prepare_flag_set_at_08c4d8 \
    battle_prepare_flag_set_at_08c4fc \
    battle_prepare_flag_read_at_083048 \
    battle_load_flag_byte_at_083054))

$(eval $(call register_cpp_shared_literals,Battle,battle_packed_flag_updates,gcc, \
    battle_clear_packed_flag_at_08bc50 \
    battle_clear_packed_flag_at_08bc74 \
    battle_set_packed_flag_at_08c4c4 \
    battle_set_packed_flag_at_08c4e8 \
    battle_set_packed_flag_at_08c50c))

$(eval $(call register_cpp_shared_literals,Battle,battle_grouped_updates_armcc,armcc, \
    battle_start_grouped_reset_at_02d600 \
    battle_prepare_grouped_reset_at_02d604 \
    battle_clear_first_word_pair_at_02d60c \
    battle_copy_first_vector_at_07930c \
    battle_prepare_second_vector_at_079324))

$(eval $(call register_cpp_shared_literals,Battle,battle_packet_writers_armcc,armcc, \
    battle_write_packet_at_0ab6b8 \
    battle_prepare_packet_result_at_0ab6c8 \
    battle_write_packet_at_0ab728 \
    battle_prepare_packet_result_at_0ab738))

$(eval $(call register_cpp_shared_literals,Battle,battle_range_initializers_armcc,armcc, \
    battle_clear_first_word_at_0899e4 \
    battle_initialize_second_word_at_0899ec \
    battle_prepare_word_range_at_0b40a8 \
    battle_clear_word_range_count_at_0b40ac \
    battle_prepare_word_range_bounds_at_0b40b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_load_wraparound_counter_at_0197a0 \
    battle_prepare_product_rounding_at_07f744))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_fields_armcc,armcc, \
    battle_update_packed_index_at_0501e4 \
    battle_shift_command_index_at_05f7dc \
    battle_mask_command_index_at_05f7e0 \
    battle_clear_command_mode_at_05f7e4 \
    battle_prepare_packed_command_at_08cc24))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_initialization_armcc,armcc, \
    battle_clear_record_words_at_0500c8 \
    battle_load_record_table_at_0500f4 \
    battle_finish_record_clear_at_0500f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_pair_armcc,armcc, \
    battle_prepare_resource_buffer_clear_at_02cec4 \
    battle_clear_allocated_resource_words_at_02cf1c))

$(eval $(call register_cpp_shared_literals,Battle,battle_global_status_armcc,armcc, \
    battle_clear_global_record_at_081e64 \
    battle_initialize_status_array_at_09a300))

$(eval $(call register_cpp_shared_literals,Battle,battle_indexed_records_armcc,armcc, \
    battle_initialize_entry_pair_at_02dc64 \
    battle_query_index_at_0b2a14))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_setup_armcc,armcc, \
    battle_store_resource_argument_at_03ebe0 \
    battle_set_party_allocation_size_at_0b34d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_constructor_tails_armcc,armcc, \
    battle_select_constructor_pane_at_03ec50 \
    battle_record_constructor_tail_at_03ee4c))

$(eval $(call register_cpp_shared_literals,Battle,battle_pane_update_armcc,armcc, \
    battle_prepare_pane_update_at_039ea4 \
    battle_select_layout_pane_at_03e4f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_load_scene_phase_at_039ee8 \
    battle_update_scene_phase_at_039ef4 \
    battle_select_scene_pane_219_at_03e59c \
    battle_select_scene_pane_229_at_03e5d8 \
    battle_select_scene_pane_236_at_03e608))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc, \
    battle_finish_default_record_at_001fcc \
    battle_write_event_output_at_050214))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_callbacks_armcc,armcc, \
    battle_finish_scene_guard_at_052d00 \
    battle_apply_signed_scene_argument_at_05a1dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_check_windows_armcc,armcc, \
    battle_start_scene_threshold_at_05df98 \
    battle_scene_flag_dispatch_at_05a228))

$(eval $(call register_cpp_shared_literals,Battle,battle_gate_cleanup_armcc,armcc, \
    battle_query_scene_gate_at_05e594 \
    battle_release_owned_scene_object_at_0dca90 \
    battle_reset_owned_scene_object_at_0dcac8))

$(eval $(call register_cpp_shared_literals,Battle,battle_interface_callbacks_armcc,armcc, \
    battle_prepare_extended_dispatch_at_0e0a90))

$(eval $(call register_cpp_shared_literals,Battle,battle_pending_dispatch_armcc,armcc, \
    battle_save_dispatch_argument_at_098be0 \
    battle_finish_pending_callback_at_0cac18 \
    battle_finish_pending_callback_at_0cb9a0 \
    battle_prepare_pending_command_at_0cac9c \
    battle_prepare_pending_command_at_0cad00 \
    battle_prepare_pending_command_at_0cad18 \
    battle_prepare_pending_record_at_0cacc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_edge_targets_armcc,armcc, \
    battle_add_edge_targets_at_04ddd0 \
    battle_remove_edge_targets_at_04e410))

$(eval $(call register_cpp_shared_literals,Battle,battle_edge_targets_armcc,armcc, \
    battle_check_model_target_at_04e47c \
    battle_finish_model_target_loop_at_04e4a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_delete_managed_scene_model_at_04e4bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_updates_armcc,armcc, \
    battle_prepare_record_writer_at_04ff88 \
    battle_read_record_key_at_04ffa8 \
    battle_assert_record_writable_at_04ffac \
    battle_store_record_key_and_value_at_04ffcc \
    battle_return_record_writer_at_04ffe4 \
    battle_return_initialized_records_at_05014c \
    battle_store_first_record_payload_at_04ffd4 \
    battle_store_second_record_payload_at_04ffd8 \
    battle_store_third_record_payload_at_04ffdc \
    battle_store_last_record_payload_at_04ffe0 \
    battle_zero_record_index_at_050108 \
    battle_set_record_loop_count_at_05010c \
    battle_clear_record_value_at_050130 \
    battle_clear_record_final_flags_at_050140 \
    battle_save_record_initializer_registers_at_0500b4 \
    battle_initialize_record_header_at_0500b8 \
    battle_select_record_entries_at_0500c4 \
    battle_set_record_default_flags_at_050110 \
    battle_mark_record_empty_at_05012c \
    battle_set_record_flags_at_050138 \
    battle_scale_record_index_at_05011c \
    battle_decrement_record_count_at_050120 \
    battle_address_record_at_050124 \
    battle_advance_record_index_at_050128 \
    battle_repeat_record_clear_at_050148))

$(eval $(call register_cpp_shared_literals,Battle,battle_request_checks_armcc,armcc, \
    battle_prepare_event_output_at_050204))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc, \
    battle_save_event_dispatch_at_0502b8 \
    battle_write_event_dispatch_at_0502b8 \
    battle_return_event_dispatch_at_0502b8 \
    battle_save_event_dispatch_at_050330 \
    battle_write_event_dispatch_at_050330 \
    battle_return_event_dispatch_at_050330))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc, \
    battle_save_event_result_at_0502b8 \
    battle_read_event_flag_at_0502b8 \
    battle_store_event_count_at_0502b8 \
    battle_save_event_result_at_050330 \
    battle_read_event_flag_at_050330 \
    battle_store_event_count_at_050330))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc, \
    battle_save_event_request_at_0502b8 \
    battle_clear_event_default_at_0502b8 \
    battle_save_event_request_at_050330 \
    battle_clear_event_default_at_050330))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc, \
    battle_read_event_flag_at_0503d0 \
    battle_write_event_dispatch_at_0503d0 \
    battle_return_event_dispatch_at_0503d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_read_and_query_scene_pan_at_0511bc \
    battle_convert_scene_pan_values_at_051218 \
    battle_load_scene_pan_context_at_051230 \
    battle_submit_scene_pan_transition_at_05123c \
    battle_submit_immediate_scene_pan_at_05126c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_save_scene_pan_registers_at_051194 \
    battle_allocate_scene_pan_stack_at_051198 \
    battle_save_scene_pan_command_at_05119c \
    battle_load_scene_pan_transition_words_at_05120c \
    battle_load_scene_pan_immediate_word_at_051254 \
    battle_load_scene_pan_immediate_sound_at_051264))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_address_pan_bounds_at_0511a0 \
    battle_load_scene_pan_request_index_at_0511a4 \
    battle_read_pan_bounds_at_0511a8 \
    battle_save_scene_pan_state_at_0511ac \
    battle_prepare_scene_pan_input_at_0511b0 \
    battle_pass_scene_pan_duration_at_051238))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_branch_on_scene_pan_at_0511fc \
    battle_address_scene_pan_source_at_051214 \
    battle_load_scene_pan_source_at_051220 \
    battle_stage_scene_pan_mode_at_051224 \
    battle_store_scene_pan_index_at_05122c \
    battle_convert_scene_pan_immediate_at_051260))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_subtract_scene_pan_bounds_at_0511b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_check_scene_handoff_stage_at_051284 \
    battle_read_scene_handoff_progress_at_0512ac \
    battle_advance_scene_handoff_at_0512bc \
    battle_read_scene_handoff_phase_at_0512d4 \
    battle_check_scene_handoff_progress_at_0512e8 \
    battle_reset_scene_handoff_phase_at_0512fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_update_handoff_responder_at_05130c \
    battle_check_handoff_stage_four_at_051334 \
    battle_check_handoff_busy_at_051340))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_check_handoff_message_enabled_at_051358 \
    battle_check_handoff_message_mode_at_051368 \
    battle_check_handoff_message_index_at_051374 \
    battle_read_handoff_message_at_051380 \
    battle_query_handoff_selector_at_0513a0 \
    battle_query_handoff_message_source_at_0513b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_read_primary_handoff_choice_at_0513c8 \
    battle_query_primary_handoff_choice_at_0513d8 \
    battle_read_primary_handoff_object_at_0513f0 \
    battle_query_secondary_handoff_selector_at_0514a0 \
    battle_query_secondary_handoff_choice_at_0514b8 \
    battle_read_secondary_handoff_object_at_0514d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_allocate_handoff_text_buffer_at_0514ec \
    battle_format_handoff_choice_text_at_051520 \
    battle_check_handoff_text_buffer_at_051574 \
    battle_pad_handoff_text_check_at_051578 \
    battle_release_handoff_text_buffer_at_05157c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_start_handoff_transition_at_051590 \
    battle_assert_handoff_transition_stage_at_0515a4 \
    battle_set_handoff_phase_and_input_at_0515c0 \
    battle_update_handoff_output_at_0515d0 \
    battle_report_handoff_fallback_at_0515e8 \
    battle_mark_handoff_reported_at_051624))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc,     battle_finish_scene_handoff_at_05162c))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_record_fragments_armcc,armcc,     battle_restore_scene_handoff_at_051674))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_allocate_player_handoff_text_at_051408 \
    battle_load_player_handoff_box_at_05143c \
    battle_format_handoff_player_text_at_051440))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_fields_armcc,armcc, \
    battle_shift_packed_index_at_07e560 \
    battle_mask_packed_index_at_07e564 \
    battle_clear_packed_extra_at_07e568 \
    battle_shift_packed_mode_at_07e56c \
    battle_clear_packed_mode_bits_at_07e570 \
    battle_mask_packed_mode_at_07e574 \
    battle_set_packed_flags_at_07e578))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_save_move_query_register \
    battle_prepare_handoff_output_at_06754c \
    battle_forward_move_query_at_02e5dc \
    battle_forward_move_query_at_02ee18 \
    battle_forward_move_query_at_02ee2c \
    battle_forward_move_query_at_02f4f8 \
    battle_forward_move_query_at_02f6fc \
    battle_forward_move_query_at_02fa58))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_responder_view_at_067584 \
    battle_check_responder_view_mode_at_0675bc \
    battle_dispatch_responder_view_mode_at_0675cc \
    battle_apply_responder_cursor_visibility_at_0675f0 \
    battle_prepare_responder_visible_pane_at_067610 \
    battle_start_responder_visible_pane_at_067644 \
    battle_show_responder_view_message_at_06765c \
    battle_save_responder_animation_at_0675b8 \
    battle_forward_hidden_animation_at_06760c \
    battle_forward_visible_animation_at_067640 \
    battle_forward_message_animation_at_067654 \
    battle_dispatch_responder_choice \
    battle_save_responder_choice_at_0676f0 \
    battle_check_responder_choice_at_067700 \
    battle_query_responder_choice_at_067728 \
    battle_load_responder_choices_at_067770 \
    battle_check_responder_choice_result_at_06777c \
    battle_exit_hidden_responder_at_067794 \
    battle_apply_choice_cursor_at_067798 \
    battle_prepare_responder_animation_at_0677c8 \
    battle_update_responder_mode_at_0677d0 \
    battle_start_responder_pose_at_067824 \
    battle_find_pose_context_at_067838 \
    battle_index_responder_pose_at_067850 \
    battle_load_responder_pose_at_06786c \
    battle_validate_responder_pose_at_067888 \
    battle_restore_responder_pose_frame_at_0678cc \
    battle_load_responder_cleanup_methods \
    battle_cleanup_responder_choice_body \
    battle_start_choice_visibility_loop_at_0679d4 \
    battle_query_choice_animation_at_0679e8 \
    battle_check_choice_animation_at_067a00 \
    battle_update_choice_animation_at_067a18 \
    battle_prepare_choice_transition_at_067a3c \
    battle_disable_choice_animation_at_067a58 \
    battle_check_choice_transition_at_067a84 \
    battle_stop_previous_choice_animations_at_067aac \
    battle_save_choice_visibility_at_067af4 \
    battle_begin_visible_choice_at_067b04 \
    battle_finish_choice_transition_at_067b1c \
    battle_attach_choice_object \
    battle_initialize_choice_mode_at_067b74 \
    battle_test_initial_choice_mode_at_067b90 \
    battle_dispatch_active_choice_mode_at_067b9c \
    battle_call_choice_animations_at_067bc0 \
    battle_forward_choice_animation_at_067bfc \
    battle_show_choice_message_at_067c04 \
    battle_update_choice_control \
    battle_select_responder_entry \
    battle_check_choice_frame_index_at_067e10 \
    battle_assert_base_choice_frame_at_067e28 \
    battle_check_choice_frame_counter_at_067e44 \
    battle_read_choice_frame_counter_at_067e50 \
    battle_restore_choice_frame_at_067e8c \
    battle_save_choice_event_frame_at_067e90 \
    battle_read_choice_event_cursor_at_067ea0 \
    battle_check_choice_event_capacity_at_067ebc \
    battle_wrap_choice_event_cursor_at_067ed0 \
    battle_append_choice_event_at_067eec \
    battle_finish_choice_event_search_at_067f50 \
    battle_check_animated_choice_mode_at_067ff0 \
    battle_test_zero_choice_mode_at_068024 \
    battle_store_animation_choice_mode_at_06802c \
    battle_play_visible_choice_mode_at_068048 \
    battle_clear_hidden_choice_channel_at_068084 \
    battle_play_hidden_choice_mode_at_06808c \
    battle_save_choice_initialization_frame_at_0680cc \
    battle_start_choice_initialization_at_0680d0 \
    battle_load_choice_method_table \
    battle_load_first_choice_array_initializer_at_068184 \
    battle_construct_and_validate_choice_arrays_at_06818c \
    battle_set_choice_mode_sync_at_067b98 \
    battle_pass_choice_mode_sync_at_067bbc \
    battle_pass_choice_message_sync_at_067c00 \
    battle_reset_choice_animation_mode_at_0682b8 \
    battle_repeat_choice_frame_initialization_at_068300 \
    battle_return_initialized_choice_view_at_06830c \
    battle_fill_choice_request_result \
    battle_clear_choice_position_vectors_at_0696ec \
    battle_check_choice_mirroring_at_069738 \
    battle_query_choice_rotation_at_0697a0 \
    battle_update_choice_position_y_at_0697e8 \
    battle_prepare_choice_attachment_at_06981c \
    battle_dispatch_choice_attachment_at_069840 \
    battle_load_choice_command_pivot_at_069880 \
    battle_dispatch_choice_command_at_069894 \
    battle_reject_choice_command_at_069980 \
    battle_save_choice_mode_state_at_069994 \
    battle_guard_choice_mode_change_at_0699a8 \
    battle_forward_choice_mode_input_at_069a04 \
    battle_enable_choice_mode_at_069a18 \
    battle_play_choice_mode_animation_at_069a38 \
    battle_play_alternate_choice_mode_at_069a6c))
