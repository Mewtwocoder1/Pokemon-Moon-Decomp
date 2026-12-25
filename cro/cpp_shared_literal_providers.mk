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

$(eval $(call register_cpp_shared_literals,Battle,battle_packed_flag_updates,armcc, \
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
    battle_query_index_at_0b2a14))


$(eval $(call register_cpp_shared_literals,Battle,battle_scene_constructor_tails_armcc,armcc, \
    battle_save_animation_resource_frame_at_03ebc4 \
    battle_clear_animation_resource_value_at_03ebd0 \
    battle_clear_animation_resource_frame_at_03ebd8 \
    battle_store_animation_resource_at_03ebe0))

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
    battle_begin_candidate_selection_at_0db278 \
    battle_select_bond_award_item_at_0dc408 \
    battle_queue_pending_opposing_target_notice_1592_at_0da020 \
    battle_register_group_six_entry_at_0dab50 \
    battle_queue_pending_opposing_target_notice_at_0d7780 \
    battle_queue_source_notice_650_at_0d78bc \
    battle_queue_source_notice_1652_at_0d7bf8 \
    battle_queue_fifth_source_condition_notice_at_0d8ba8 \
    battle_install_move_selection_callback_at_0d8cec \
    battle_queue_eligible_pending_notice_598_at_0d959c \
    battle_queue_mode_thirteen_record_notice_at_0d97c8 \
    battle_queue_species_746_base_form_at_0d6d18 \
    battle_install_selected_source_callback_at_0d6e08 \
    battle_check_selected_move_exclusions_at_0d73ac \
    battle_queue_participant_item_transfer_at_0d34c4 \
    battle_queue_species_718_form_change_at_0d3dd4 \
    battle_queue_species_718_form_change_at_0d3e2c \
    battle_queue_reactive_source_item_transfer_at_0d3f9c \
    battle_queue_pending_species_778_form_at_0d4b60 \
    battle_format_opposing_target_hit_notice_at_0cf618 \
    battle_queue_target_ability_replacement_at_0cfab4 \
    battle_queue_guarded_target_response_five_at_0d0840 \
    battle_queue_keyed_source_hp_response_at_0d1a9c \
    battle_queue_second_species_item_notice_at_0d1f8c \
    battle_announce_ranked_opponent_move_at_0d0648 \
    battle_activate_source_roster_mode_twenty_at_0cd018 \
    battle_queue_source_stage_two_notice_at_0cd2b4 \
    battle_queue_pending_source_notice_at_0cdb08 \
    battle_queue_source_type_nine_removal_at_0cdc9c \
    battle_queue_source_item_mode_fifteen_at_0cdd64 \
    battle_queue_pending_notice_result_at_0ce128 \
    battle_copy_positive_target_stages_at_0ce77c \
    battle_queue_pending_notice_result_at_0ce53c \
    battle_queue_pending_notice_result_at_0ce95c \
    battle_record_source_paired_move_at_0caa7c \
    battle_commit_pending_source_selection_at_0cac28 \
    battle_queue_target_item_removal_at_0cadfc \
    battle_queue_source_key_activation_notice_at_0cc3e8 \
    battle_queue_source_key_activation_notice_at_0cc3ec \
    battle_queue_source_selection_activation_at_0c8878 \
    battle_queue_source_action_confirmation_at_0c88f8 \
    battle_queue_eligible_target_effect_twenty_two_at_0c8d6c \
    battle_check_source_stage_failure_at_0c90c0 \
    battle_queue_eligible_held_item_notice_at_0c5520 \
    battle_queue_inverted_target_stages_at_0c689c \
    battle_format_source_key_message_at_0c6d68 \
    battle_format_source_key_message_at_0c6db8 \
    battle_queue_source_group_selection_notice_at_0c70b4 \
    battle_queue_target_effect_twenty_two_at_0c732c \
    battle_queue_source_type_copy_at_0c45e0 \
    battle_queue_temporary_target_types_at_0c4670 \
    battle_queue_formation_group_swap_at_0c4dcc \
    battle_queue_source_roster_notice_at_0c5128 \
    battle_queue_source_property_swap_at_0c35a8 \
    battle_queue_source_bond_adjustment_at_0c195c \
    battle_queue_source_bond_adjustment_at_0c1954 \
    battle_queue_source_selection_nine_at_0c1cbc \
    battle_queue_source_hp_boost_at_0c21d4 \
    battle_queue_source_stat_copy_at_0c0a98 \
    battle_scale_by_source_hp_threshold_at_0c0b34 \
    battle_queue_source_stage_change_at_0bfc04 \
    battle_queue_source_status_copy_at_0c01f8 \
    battle_register_group_entry_at_0bca5c \
    battle_report_source_dispatch_roster_at_0bde28 \
    battle_report_roster_move_property_at_0bc0bc \
    battle_report_roster_move_category_at_0bc1b4 \
    battle_report_roster_unrestricted_move_at_0bc288 \
    battle_report_roster_pending_move_at_0bc748 \
    battle_flush_roster_hp_notice_at_0bc880 \
    battle_flush_roster_scale_notice_at_0bc98c \
    battle_flush_roster_scale_notice_at_0bcb80 \
    battle_cache_target_table_at_0bb26c \
    battle_cache_source_table_at_0bb580 \
    battle_roster_item_hp_payload_at_0bbbe8 \
    battle_item_hp_fraction_message_at_0ba948 \
    battle_item_notice_1356_body_at_0bac08 \
    battle_depleted_move_recovery_message_at_0b9360 \
    battle_mark_item_notification_body_at_0b8e58 \
    battle_pending_item_notification_body_at_0b8c44 \
    battle_targeted_value_item_body_at_0b7ac4 \
    battle_item_percent_payload_at_0b6b18 \
    battle_item_fixed_payload_at_0b6bf4 \
    battle_complementary_halfword_scale_at_0b6330 \
    battle_complementary_word_scale_at_0b6704 \
    battle_item_notice_message_at_0b6780 \
    battle_group_hp_recovery_message_at_0b4bc8 \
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
    battle_play_alternate_choice_mode_at_069a6c \
    battle_refresh_choice_entry_at_069ad4 \
    battle_advance_choice_refresh_at_069af8 \
    battle_stop_choice_refresh_animation_at_069b0c \
    battle_prepare_choice_refresh_animation_at_069b28 \
    battle_check_choice_refresh_channel_at_069b34 \
    battle_start_choice_refresh_channel_at_069b54 \
    battle_test_choice_refresh_resource_at_069b68 \
    battle_load_choice_refresh_resource_at_069b7c \
    battle_dispatch_choice_refresh_channel_at_069b90 \
    battle_apply_choice_refresh_channel_at_069bc8 \
    battle_prepare_choice_refresh_primary_at_069c40 \
    battle_finish_choice_refresh_channels_at_069cbc \
    battle_copy_choice_transform_at_069cd8 \
    battle_finish_choice_transform \
    battle_open_choice_position_blend_at_069e94 \
    battle_query_choice_position_blend_at_069ed0 \
    battle_read_choice_position_fallback_at_069f08 \
    battle_apply_choice_position_blend_at_069f20 \
    battle_open_choice_packet_at_06a008 \
    battle_save_choice_packet_heading_at_06a01c \
    battle_request_choice_packet_at_06a04c \
    battle_allocate_choice_packet_mode_three_at_06a0d8 \
    battle_initialize_choice_packet_mode_three_at_06a0e8 \
    battle_finish_choice_packet_at_06a10c \
    battle_allocate_choice_packet_mode_zero_at_06a11c \
    battle_initialize_choice_packet_mode_zero_at_06a130 \
    battle_allocate_choice_packet_mode_one_at_06a15c \
    battle_initialize_choice_packet_mode_one_at_06a170 \
    battle_allocate_choice_packet_mode_two_at_06a19c \
    battle_initialize_choice_packet_mode_two_at_06a1b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_choice_scene_heap_destructors_at_0b2960 \
    battle_open_choice_slot_search_at_06a51c \
    battle_read_requested_choice_slot_at_06a530 \
    battle_finish_active_choice_slot_at_06a568 \
    battle_report_unavailable_choice_slot_at_06a584 \
    battle_load_choice_vector_zero_at_06ae58 \
    battle_load_choice_vector_constructor_at_06ae5c \
    battle_clear_and_construct_choice_vectors_at_06ae60 \
    battle_load_choice_vector_one_at_06aef4 \
    battle_set_choice_vector_default_values_at_06aefc \
    battle_finish_choice_vector_initialization_at_06af4c \
    battle_open_menu_entry_initialization_at_06af60 \
    battle_load_menu_entry_methods_at_06af68 \
    battle_clear_initial_menu_entry_count_at_06af70 \
    battle_size_menu_entry_allocation_at_06af80 \
    battle_allocate_menu_entry_storage_at_06af90 \
    battle_load_menu_entry_size_at_06afa4 \
    battle_load_menu_entry_constructor_at_06afb0 \
    battle_construct_menu_entry_array_at_06afb8 \
    battle_test_menu_entry_capacity_at_06afcc \
    battle_reset_menu_entry_at_06afe0 \
    battle_finish_menu_entry_initialization_at_06affc \
    battle_read_choice_position_phase_at_06b008 \
    battle_test_active_choice_position_phase_at_06b050 \
    battle_test_exit_choice_position_phase_at_06b064 \
    battle_request_choice_position_phase_animation_at_06b06c \
    battle_stage_choice_position_synchronization_at_06b08c \
    battle_play_choice_position_animation_at_06b0fc \
    battle_open_choice_position_scene_at_06b13c \
    battle_select_choice_position_setup_at_06b154 \
    battle_test_choice_position_shutdown_at_06b164 \
    battle_prepare_choice_position_scene_at_06b16c \
    battle_construct_choice_position_view_at_06b37c \
    battle_test_choice_position_view_at_06b380 \
    battle_store_choice_position_view_at_06b384 \
    battle_validate_choice_position_scene_at_06b388 \
    battle_finish_choice_position_scene_at_06b404 \
    battle_open_choice_actor_phase_at_06b440 \
    battle_report_repeated_choice_actor_phase_at_06b454 \
    battle_set_choice_actor_visibility_at_06b4b4 \
    battle_play_first_choice_actor_animation_at_06b4e8 \
    battle_play_selected_choice_actor_animation_at_06b51c \
    battle_read_selected_choice_actor_at_06b528 \
    battle_query_primary_choice_actor_at_06b54c \
    battle_update_selected_choice_actor_cursor_at_06b56c \
    battle_play_alternate_choice_actor_animation_at_06b58c \
    battle_query_alternate_choice_actor_at_06b5a8 \
    battle_finish_choice_actor_phase_at_06b5c0 \
    battle_play_fallback_choice_actor_animation_at_06b5d8 \
    battle_check_fallback_choice_actor_at_06b5e4 \
    battle_play_fallback_choice_actor_animation_table_at_06b5f4 \
    battle_finish_fallback_and_forward_choice_actor_phases_at_06b610 \
    battle_open_choice_load_check_at_06b710 \
    battle_check_choice_load_view_at_06b718 \
    battle_select_choice_load_stage_at_06b72c \
    battle_check_choice_load_scene_at_06b75c \
    battle_check_choice_load_assets_at_06b76c \
    battle_check_choice_load_animation_at_06b77c \
    battle_poll_choice_load_item_at_06b79c \
    battle_read_choice_load_item_status_at_06b7a8 \
    battle_loop_over_choice_load_items_at_06b7b8 \
    battle_advance_when_choice_load_ready_at_06b7c0 \
    battle_increment_choice_load_stage_at_06b7c8 \
    battle_test_choice_load_secondary_stage_at_06b7d4 \
    battle_test_choice_load_secondary_view_at_06b7e0 \
    battle_poll_choice_load_secondary_at_06b7ec \
    battle_increment_choice_load_secondary_stage_at_06b808 \
    battle_finish_choice_load_check_at_06b814 \
    battle_open_choice_actor_selection_at_06b918 \
    battle_read_choice_actor_selection_count_at_06b920 \
    battle_validate_choice_actor_selection_index_at_06b92c \
    battle_test_choice_actor_selection_change_at_06b950 \
    battle_test_choice_actor_selection_phase_at_06b974 \
    battle_read_choice_actor_selection_mode_at_06b99c \
    battle_test_primary_choice_actor_selection_mode_at_06b9a8 \
    battle_reject_invalid_choice_actor_selection_mode_at_06b9b0 \
    battle_advance_choice_actor_selection_scan_at_06b9b4 \
    battle_query_selected_choice_actor_alternate_at_06b9c8 \
    battle_load_selected_choice_actor_alternate_frame_at_06b9d4 \
    battle_test_selected_choice_actor_frame_at_06b9dc \
    battle_load_choice_actor_cursor_slots_at_06b9e4 \
    battle_read_selected_choice_actor_cursor_slot_at_06b9ec \
    battle_commit_choice_actor_selection_at_06b9fc \
    battle_query_selected_choice_actor_primary_at_06ba0c \
    battle_load_selected_choice_actor_primary_frame_at_06ba18 \
    battle_finish_unavailable_choice_actor_selection_at_06ba20 \
    battle_open_choice_actor_cursor_move_at_06bacc \
    battle_save_choice_actor_cursor_start_at_06bad0 \
    battle_save_choice_actor_cursor_upper_bound_at_06bad4 \
    battle_address_choice_actor_cursor_step_at_06badc \
    battle_read_choice_actor_cursor_step_at_06bae4 \
    battle_check_choice_actor_cursor_step_at_06bae8 \
    battle_clear_choice_actor_cursor_clamp_at_06baf0 \
    battle_step_choice_actor_cursor_at_06baf8 \
    battle_wrap_choice_actor_cursor_to_start_at_06bb10 \
    battle_report_zero_choice_actor_cursor_step_at_06bb20 \
    battle_wrap_choice_actor_cursor_to_end_at_06bb4c \
    battle_skip_choice_actor_cursor_clamp_at_06bb54 \
    battle_clamp_choice_actor_cursor_and_select_at_06bb58 \
    battle_restore_choice_actor_cursor_at_06bb84 \
    battle_finish_choice_actor_cursor_move_at_06bb88 \
    battle_dispatch_choice_input_at_06be48 \
    battle_dispatch_choice_input_at_06be68 \
    battle_dispatch_choice_input_at_06be74 \
    battle_dispatch_choice_input_at_06be7c \
    battle_dispatch_choice_input_at_06be84 \
    battle_dispatch_choice_input_at_06be8c \
    battle_dispatch_choice_input_at_06be9c \
    battle_dispatch_choice_input_at_06bebc \
    battle_dispatch_choice_input_at_06becc \
    battle_dispatch_choice_input_at_06bef8 \
    battle_dispatch_choice_input_at_06bf08 \
    battle_dispatch_choice_input_at_06bf24 \
    battle_dispatch_choice_input_at_06bf70 \
    battle_dispatch_choice_input_at_06bf7c \
    battle_dispatch_choice_input_at_06bf88 \
    battle_dispatch_choice_input_at_06bfc0 \
    battle_dispatch_choice_input_at_06bfd4 \
    battle_dispatch_choice_input_at_06bfe4 \
    battle_dispatch_choice_input_at_06bff0 \
    battle_dispatch_choice_input_at_06bff8 \
    battle_dispatch_choice_input_at_06c000 \
    battle_dispatch_choice_input_at_06c00c \
    battle_dispatch_choice_input_at_06c024 \
    battle_dispatch_choice_input_at_06c034 \
    battle_dispatch_choice_input_at_06c044 \
    battle_dispatch_choice_input_at_06c04c \
    battle_dispatch_choice_input_at_06c054 \
    battle_dispatch_choice_input_at_06c064 \
    battle_dispatch_choice_input_at_06c06c \
    battle_dispatch_choice_input_at_06c07c \
    battle_dispatch_choice_input_at_06c098 \
    battle_dispatch_choice_input_at_06c0a0 \
    battle_dispatch_choice_input_at_06c0c4 \
    battle_dispatch_choice_input_at_06c0dc \
    battle_dispatch_choice_input_at_06c0f0 \
    battle_dispatch_choice_input_at_06c100 \
    battle_dispatch_choice_input_at_06c10c \
    battle_dispatch_choice_input_at_06c11c \
    battle_dispatch_choice_input_at_06c154 \
    battle_dispatch_choice_input_at_06c188 \
    battle_dispatch_choice_input_at_06c1ac \
    battle_dispatch_choice_input_at_06c1c4 \
    battle_dispatch_choice_input_at_06c1d4 \
    battle_dispatch_choice_input_at_06c1e4 \
    battle_dispatch_choice_input_at_06c1fc \
    battle_dispatch_choice_input_at_06c208 \
    battle_dispatch_choice_input_at_06c210 \
    battle_dispatch_choice_input_at_06c218 \
    battle_dispatch_choice_input_at_06c230 \
    battle_dispatch_choice_input_at_06c23c \
    battle_dispatch_choice_input_at_06c248 \
    battle_dispatch_choice_input_at_06c264 \
    battle_dispatch_choice_input_at_06c26c \
    battle_dispatch_choice_input_at_06c28c \
    battle_dispatch_choice_input_at_06c370 \
    battle_dispatch_choice_input_at_06c378 \
    battle_dispatch_choice_input_at_06c3a4 \
    battle_dispatch_choice_input_at_06c434 \
    battle_dispatch_choice_input_at_06c43c \
    battle_dispatch_choice_input_at_06c484 \
    battle_dispatch_choice_input_at_06c488 \
    battle_dispatch_choice_input_at_06c4e4 \
    battle_set_choice_handoff_view_phase_at_06c540 \
    battle_set_choice_handoff_view_phase_at_06c548 \
    battle_set_choice_handoff_view_phase_at_06c554 \
    battle_set_choice_handoff_view_phase_at_06c574 \
    battle_set_choice_handoff_view_phase_at_06c57c \
    battle_set_choice_handoff_view_phase_at_06c584 \
    battle_set_choice_handoff_view_phase_at_06c58c \
    battle_set_choice_handoff_view_phase_at_06c594 \
    battle_set_choice_handoff_view_phase_at_06c59c \
    battle_set_choice_handoff_view_phase_at_06c5b0 \
    battle_set_choice_handoff_view_phase_at_06c5b8 \
    battle_set_choice_handoff_view_phase_at_06c5c8 \
    battle_set_choice_handoff_view_phase_at_06c5d4 \
    battle_set_choice_handoff_view_phase_at_06c5e8 \
    battle_set_choice_handoff_view_phase_at_06c5f8 \
    battle_dispatch_choice_handoff_scene_at_06c674 \
    battle_dispatch_choice_handoff_scene_at_06c678 \
    battle_dispatch_choice_handoff_scene_at_06c67c \
    battle_dispatch_choice_handoff_scene_at_06c680 \
    battle_dispatch_choice_handoff_scene_at_06c684 \
    battle_dispatch_choice_handoff_scene_at_06c68c \
    battle_dispatch_choice_handoff_scene_at_06c694 \
    battle_dispatch_choice_handoff_scene_at_06c6a4 \
    battle_dispatch_choice_handoff_scene_at_06c6ac \
    battle_dispatch_choice_handoff_scene_at_06c6b4 \
    battle_dispatch_choice_handoff_scene_at_06c6d4 \
    battle_dispatch_choice_handoff_scene_at_06c6d8 \
    battle_dispatch_choice_handoff_scene_at_06c774 \
    battle_dispatch_choice_handoff_scene_at_06c82c \
    battle_dispatch_choice_handoff_scene_at_06c834 \
    battle_dispatch_choice_handoff_scene_at_06c848 \
    battle_dispatch_choice_handoff_scene_at_06c860 \
    battle_dispatch_choice_handoff_scene_at_06c8ac \
    battle_open_keyed_item_lookup_at_06c8f0 \
    battle_load_unpaired_item_table_at_06c90c \
    battle_test_unpaired_keyed_item_at_06c91c \
    battle_load_unpaired_item_keys_at_06c924 \
    battle_compare_unpaired_item_key_at_06c92c \
    battle_scan_keyed_item_pairs_at_06c948 \
    battle_open_lookup_option_initialization_at_06cae4 \
    battle_reset_lookup_option_fields_at_06cb00 \
    battle_load_lookup_row_constructor_at_06cb24 \
    battle_set_lookup_row_count_and_size_at_06cb2c \
    battle_construct_lookup_rows_at_06cb38 \
    battle_load_lookup_option_scale_at_06cb40 \
    battle_finish_lookup_option_initialization_at_06cb60 \
    battle_begin_choice_list_at_06cb84 \
    battle_load_choice_list_row_constructor_at_06cc04 \
    battle_construct_choice_list_rows_at_06cc18 \
    battle_validate_choice_list_config_at_06cc24 \
    battle_set_choice_list_phase_at_06ccb0 \
    battle_apply_choice_list_phase_animation_at_06cd10 \
    battle_close_choice_list_at_06cda8 \
    battle_prepare_choice_list_arguments_at_06ce34 \
    battle_resolve_choice_list_kinds_at_06cf0c \
    battle_allocate_choice_list_at_06cf78 \
    battle_construct_choice_list_at_06cf9c \
    battle_activate_choice_list_at_06cfc0 \
    battle_check_choice_transform_identity_at_06d05c \
    battle_check_choice_transform_negation_at_06d068 \
    battle_check_choice_transform_reverse_at_06d070 \
    battle_save_choice_asset_lookup_frame_at_06d118 \
    battle_resolve_choice_asset_id_at_06d134 \
    battle_prepare_choice_packet_at_06d1cc \
    battle_find_choice_packet_resource_at_06d208 \
    battle_write_choice_packet_slot_at_06d224 \
    battle_finish_choice_packet_at_06d23c \
    battle_clear_choice_state_fields_at_06d2a4 \
    battle_enable_choice_state_at_06d338 \
    battle_choice_input_idle_at_06d348 \
    battle_validate_choice_refresh_view_at_06d398 \
    battle_validate_choice_refresh_source_at_06d46c \
    battle_validate_choice_refresh_target_at_06d4cc \
    battle_clear_choice_refresh_result_at_06d400 \
    battle_refresh_choice_input_at_06d4f4 \
    battle_validate_choice_selection_state_at_06d5b0 \
    battle_dispatch_choice_selection_at_06d5e4 \
    battle_open_choice_selection_update_at_06d670 \
    battle_display_highlighted_choice_selection_at_06d6f0 \
    battle_finish_inactive_choice_selection_at_06d708 \
    battle_commit_choice_selection_at_06d750 \
    battle_open_choice_slot_record_at_06d7a4 \
    battle_read_choice_slot_fields_at_06d7c8 \
    battle_save_choice_count_provider_at_06d858 \
    battle_query_choice_count_context_at_06d870 \
    battle_tail_call_choice_slot_count_at_06d880 \
    battle_dispatch_initial_choice_view_stages_at_06d934 \
    battle_dispatch_choice_view_transform_kinds_at_06da08 \
    battle_prepare_choice_view_stage_four_at_06da44 \
    battle_prepare_choice_view_stage_five_at_06da94 \
    battle_check_choice_view_apply_step_at_06dad8 \
    battle_finish_choice_view_stages_at_06db14 \
    battle_set_choice_refresh_mode_at_06db8c \
    battle_open_listener_group_lookup_at_06dc18 \
    battle_scan_listener_groups_at_06dc28 \
    battle_return_missing_listener_group_at_06dcf4 \
    battle_release_second_choice_motion_axis_at_06dd44 \
    battle_release_third_choice_motion_axis_at_06dd60 \
    battle_copy_choice_motion_vectors_at_06dd90 \
    battle_release_second_alternate_choice_motion_axis_at_06df30 \
    battle_release_third_alternate_choice_motion_axis_at_06df4c \
    battle_copy_alternate_choice_motion_vectors_at_06df7c \
    battle_release_second_third_choice_motion_axis_at_06e11c \
    battle_release_third_third_choice_motion_axis_at_06e138 \
    battle_copy_third_choice_motion_vectors_at_06e168 \
    battle_allocate_skill_status_heap_at_06e2d0 \
    battle_allocate_skill_status_text_at_06e380 \
    battle_finish_skill_status_frame_at_06e3b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_check_skill_status_ready_at_06e4cc \
    battle_poll_skill_status_result_at_06e4ec \
    battle_prepare_skill_status_selection_at_06e5c4 \
    battle_expand_and_release_skill_status_text_at_06e678 \
    battle_select_skill_status_dialog_message_at_06e6ec \
    battle_finish_skill_status_dialog_at_06e7d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_toggle_skill_dialog_slot_at_06e8bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_save_choice_input_detail_frame_at_06e940 \
    battle_query_choice_input_creature_at_06e9dc \
    battle_filter_choice_input_creature_at_06e9f4 \
    battle_reject_missing_choice_input_detail_at_06ea08 \
    battle_compare_choice_input_detail_ranks_at_06eaf0 \
    battle_dispatch_skill_list_phase_at_06fc94 \
    battle_load_skill_list_scene_config_at_06fde0 \
    battle_copy_skill_list_child_context_at_06fe1c \
    battle_bind_skill_list_child_and_attach_view_at_06fe68 \
    battle_finish_skill_list_phase_at_06febc \
    battle_check_shared_choice_slot_at_0706c8 \
    battle_allocate_shared_choice_slot_at_070708 \
    battle_initialize_shared_choice_entries_at_070720 \
    battle_publish_shared_choice_slot_at_070768 \
    battle_read_first_party_slot_count_at_070790 \
    battle_count_remaining_party_slots_at_0707a4 \
    battle_open_menu_record_copy_at_070b08 \
    battle_assert_menu_record_length_at_070b38 \
    battle_copy_menu_record_payload_at_070b68 \
    battle_load_menu_player_name_message_at_070b98 \
    battle_assign_menu_player_name_at_070bfc \
    battle_assign_menu_player_placeholder_at_070c20 \
    battle_resolve_menu_catalog_owner_at_070cdc \
    battle_find_menu_catalog_text_pane_at_070d1c \
    battle_assign_menu_catalog_text_at_070d34 \
    battle_load_menu_number_layout_at_070d58 \
    battle_assign_menu_number_text_at_070dc8))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_activate_skill_dialog_slot_at_06eb4c \
    battle_assert_skill_status_phase_change_at_06ebbc \
    battle_disable_skill_status_input_at_06ec04 \
    battle_hide_skill_status_cursor_at_06ec24))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_format_skill_ability_at_06ecd4 \
    battle_check_first_skill_status_panel_at_06f1bc \
    battle_check_next_skill_status_panel_at_06f1d0 \
    battle_return_active_skill_status_at_06f1ec \
    battle_check_skill_panel_selection_at_06ed9c \
    battle_select_skill_status_panel_at_06ee10 \
    battle_apply_fainted_panel_icon_at_06efd0 \
    battle_apply_bad_poison_panel_icon_at_06f044 \
    battle_apply_pokerus_panel_icon_at_06f0a4 \
    battle_check_second_panel_type_at_06f124 \
    battle_resolve_saved_skill_text_at_06f2b4 \
    battle_resolve_current_skill_text_at_06f2e0 \
    battle_initialize_cursor_motion_frame_at_06fef8 \
    battle_initialize_cursor_motion_fields_at_06ff0c \
    battle_query_condition_display_at_0700e4 \
    battle_apply_condition_display_animation_at_070144 \
    battle_read_status_core_parameters_at_06ff70 \
    battle_get_status_model_heaps_at_06ffb4 \
    battle_set_status_model_context_at_070010 \
    battle_get_status_model_resources_at_070030 \
    battle_load_status_model_and_read_species_at_070068 \
    battle_apply_status_model_appearance_at_070094))

$(eval $(call register_cpp_shared_literals,Battle,battle_guarded_queries_armcc,armcc, \
    battle_read_interest_countdown_at_070490 \
    battle_release_expired_interest_callback_at_0704a8 \
    battle_forward_interest_countdown_position_at_0704d0 \
    battle_check_interest_joint_array_at_070558 \
    battle_count_interest_joints_at_0705a0 \
    battle_finish_interest_joint_speed_loop_at_0705dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_storage_armcc,armcc, \
    battle_call_event_listener_at_070840 \
    battle_resume_event_listener_walk_at_070868 \
    battle_clear_event_listener_counters_at_070894))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_assert_event_view_phase_change_at_0708cc \
    battle_hide_event_status_view_at_070914 \
    battle_finish_event_view_phase_at_070934 \
    battle_open_carousel_stage_search_at_071438 \
    battle_check_carousel_stage_available_at_071454 \
    battle_test_carousel_participant_at_071498 \
    battle_query_carousel_rules_and_format_at_0714f0 \
    battle_set_carousel_timing_and_format_at_07151c \
    battle_bind_carousel_layout_parts_at_071588))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_save_group_lookup_frame_at_071644 \
    battle_resolve_group_lookup_slot_at_07164c \
    battle_return_supported_group_at_071674 \
    battle_check_group_lookup_mode_at_071664 \
    battle_stage_vector_norm_at_071730 \
    battle_scale_vector_length_at_071744 \
    battle_construct_transposed_matrix_at_071778 \
    battle_finish_transposed_matrix_at_0717d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_copy_matrix_first_row_at_071848 \
    battle_finish_matrix_copy_at_0718c0 \
    battle_begin_view_angle_calculation_at_071a40 \
    battle_calculate_view_angles_at_071a6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_check_choice_argument_count_at_072274 \
    battle_check_choice_mapping_at_072334 \
    battle_finish_choice_dispatch_at_072380 \
    battle_read_creature_power_stats_at_072448 \
    battle_compute_direction_scale_at_072610 \
    battle_finish_direction_normalization_at_072628))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_copy_transform_first_row_at_0724d8 \
    battle_finish_projection_transform_at_07251c))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_construct_view_basis_at_07273c \
    battle_finish_view_basis_at_07275c \
    battle_initialize_slot_position_at_07309c \
    battle_forward_slot_position_mode_two_at_0730d8 \
    battle_query_slot_position_callback_at_0730ec \
    battle_forward_slot_position_mode_one_at_07311c))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_store_rotated_vector_at_072bb0 \
    battle_begin_position_transition_at_072dfc \
    battle_get_position_transition_heap_at_072e0c \
    battle_allocate_position_transition_at_072e20 \
    battle_load_position_transition_interval_at_072e34 \
    battle_start_position_transition_at_072e98))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_release_axis_x_transition_at_072c30 \
    battle_release_axis_y_transition_at_072c4c \
    battle_release_axis_z_transition_at_072c68 \
    battle_allocate_axis_x_transition_at_072cf4 \
    battle_allocate_axis_y_transition_at_072d50 \
    battle_allocate_axis_z_transition_at_072dac))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_look_up_joint_source_at_072eb8 \
    battle_get_head_transform_at_072f18 \
    battle_copy_head_transform_first_row_at_072f34 \
    battle_copy_head_transform_last_row_at_072f78 \
    battle_copy_waist_transform_first_row_at_072fd4 \
    battle_finish_waist_translation_at_073018))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_check_flagged_slot_count_at_073148 \
    battle_finish_flagged_slot_selection_at_0731a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_render_packets_armcc,armcc, \
    battle_begin_slot_packet_at_0736e4 \
    battle_bind_slot_packet_descriptor_at_0736ec \
    battle_read_slot_packet_argument_at_0736f4 \
    battle_enqueue_and_fill_slot_packet_at_0736f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_begin_selected_slot_setup_at_07372c \
    battle_load_selected_slot_zero_at_073734 \
    battle_set_selected_slot_stack_arguments_at_07373c \
    battle_set_selected_slot_reset_arguments_at_07374c \
    battle_finish_selected_slot_setup_at_07375c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_fields_armcc,armcc, \
    battle_check_scene_scale_adjustment_at_0739fc \
    battle_multiply_scene_scale_at_073a14 \
    battle_finish_scene_preset_scale_at_073a3c \
    battle_begin_blended_scene_scale_at_073a6c \
    battle_select_blended_scene_preset_at_073ab0))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_advance_scene_position_member_at_074054 \
    battle_normalize_scene_position_at_074070 \
    battle_begin_scene_text_color_update_at_0745e4 \
    battle_address_scene_lower_color_at_07462c \
    battle_address_scene_upper_color_at_074630 \
    battle_finish_scene_text_color_update_at_074634))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_map_initial_scene_slot_at_0749bc \
    battle_select_primary_and_secondary_scene_slots_at_0749d8 \
    battle_read_selected_scene_slot_detail_at_074a4c \
    battle_check_scene_slot_detail_override_at_074a5c \
    battle_begin_scene_slot_angles_at_074a8c \
    battle_finish_scene_slot_angles_at_074b24))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_begin_position_view_update_at_074f28 \
    battle_resolve_and_set_view_position_at_074f50 \
    battle_finish_position_view_update_at_074fa4 \
    battle_begin_scene_position_load_check_at_075444 \
    battle_check_scene_position_load_at_075468 \
    battle_finish_scene_position_load_check_at_075484))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_scale_choice_flag_index_at_075570 \
    battle_begin_scene_position_refresh_at_075958 \
    battle_configure_scene_position_refresh_at_0759bc \
    battle_dispatch_scene_position_animation_at_075a10 \
    battle_dispatch_scene_rotation_animation_at_075a54 \
    battle_dispatch_scene_scale_animation_at_075a98))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_save_secondary_animation_frame_at_07614c \
    battle_save_secondary_animation_command_at_076150 \
    battle_save_secondary_animation_randomize_at_076154 \
    battle_save_secondary_animation_float_register_at_076158 \
    battle_apply_secondary_animation_at_076160))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_save_slot_resource_frame_at_076210 \
    battle_check_slot_resource_allocation_at_076268 \
    battle_release_tracked_slot_resource_at_076284 \
    battle_query_position_rank_mode_at_076348 \
    battle_compare_position_ranks_at_07638c))

$(eval $(call register_cpp_shared_literals,Battle,battle_guarded_queries_armcc,armcc, \
    battle_start_position_animation_at_03eb88 \
    battle_show_position_pane_at_03eb9c \
    battle_initialize_first_position_pane_at_03ec00 \
    battle_initialize_second_position_pane_at_03ec44 \
    battle_select_position_text_at_03ecf0 \
    battle_format_and_animate_position_at_03ed44))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_check_scene_transition_guard_at_03ee88 \
    battle_select_scene_transition_phase_at_03eea8 \
    battle_start_scene_transition_at_03eee4 \
    battle_check_scene_transition_result_at_03ef14 \
    battle_finish_scene_transition_at_03ef24 \
    battle_apply_scene_transition_visibility_at_03ef6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_apply_primary_coordinate_copy_at_03f348 \
    battle_apply_secondary_coordinate_copy_at_03f368 \
    battle_save_coordinate_frame_at_03f380 \
    battle_save_coordinate_z_at_03f38c \
    battle_save_coordinate_xy_at_03f390 \
    battle_apply_scene_coordinates_at_03f398))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_save_scene_resource_frame_at_03f3d4 \
    battle_check_scene_resources_at_03f3e4 \
    battle_poll_scene_resource_at_03f438 \
    battle_complete_or_start_scene_resources_at_03f468 \
    battle_prepare_scene_animation_at_03f4e4 \
    battle_select_and_apply_scene_animation_at_03f50c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_read_animation_frame_at_03f83c \
    battle_set_reset_channel_at_03f860 \
    battle_load_reset_frame_at_03f864 \
    battle_reset_and_restore_animation_at_03f868 \
    battle_release_scene_resources_at_03f8e8 \
    battle_restore_scene_resource_frame_at_03f988))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_save_tracking_view_frame_at_03fe44 \
    battle_update_tracking_view_at_03fe60 \
    battle_submit_view_position_at_03ffac \
    battle_set_position_ready_value_at_040008 \
    battle_load_position_z_at_040018 \
    battle_finish_position_cache_at_04001c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_read_position_delta_at_040250 \
    battle_subtract_position_delta_at_0402ac \
    battle_apply_position_delta_at_0402b8 \
    battle_prepare_render_views_at_040308 \
    battle_restore_render_view_stack_at_0403e4 \
    battle_finish_render_views_at_0403ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_query_render_heap_at_04041c \
    battle_advance_render_slot_at_0404d4 \
    battle_read_render_setup_arguments_at_040514 \
    battle_validate_render_setup_at_040548 \
    battle_save_render_participant_frame_at_041528 \
    battle_assign_render_participant_at_041548))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_release_armcc,armcc, \
    battle_save_participant_destructor_frame_at_041984 \
    battle_clear_participant_resource_value_at_041994 \
    battle_delete_participant_children_at_0419a8 \
    battle_prepare_participant_deallocation_at_0419e8 \
    battle_restore_participant_destructor_frame_at_0419f0 \
    battle_participant_destructor_padding_at_0419f4 \
    battle_deallocate_participant_at_0419f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_reset_participant_resources_at_0418cc \
    battle_allocate_participant_resources_at_041910 \
    battle_finish_participant_creation_at_041968 \
    battle_choose_participant_slot_at_041fd8 \
    battle_return_participant_class_at_042018))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_dispatch_armcc,armcc, \
    battle_lookup_additional_participant_at_0424a8 \
    battle_read_participant_rule_usage_at_042508 \
    battle_check_participant_entry_limit_at_0425a8 \
    battle_read_special_participant_rule_at_0425f0 \
    battle_write_special_participant_selection_at_042620 \
    battle_finish_special_participant_rule_at_042638))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_dispatch_armcc,armcc, \
    battle_return_secondary_participant_presence_at_0427b0 \
    battle_call_primary_participant_stat_at_0427fc \
    battle_call_alternate_participant_stat_at_042844 \
    battle_call_extended_participant_stat_at_04288c \
    battle_check_participant_counter_kind_at_042938 \
    battle_return_tertiary_participant_presence_at_0429a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_clear_and_index_carousel_entry_at_042a10 \
    battle_lookup_carousel_entry_creature_at_042a30 \
    battle_prepare_carousel_entry_layout_at_042a44 \
    battle_set_carousel_entry_name_pane_at_042a6c \
    battle_set_carousel_entry_message_at_042a84 \
    battle_display_carousel_entry_turns_at_042aa4))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_clear_and_index_carousel_creature_at_042b10 \
    battle_read_carousel_creature_types_at_042b90 \
    battle_prepare_primary_type_message_at_042bc0 \
    battle_load_primary_type_message_at_042bdc \
    battle_prepare_secondary_type_message_at_042c50 \
    battle_load_secondary_type_message_at_042c6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_clear_player_labels_at_042cd0 \
    battle_lookup_carousel_remote_player_at_042ce4 \
    battle_prepare_carousel_player_labels_at_042d2c \
    battle_prepare_carousel_player_message_at_042d58 \
    battle_display_carousel_player_number_at_042d94 \
    battle_lookup_carousel_local_player_at_042dc8))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_initialize_default_choice_ids_at_043010 \
    battle_initialize_mode_one_choice_ids_at_04303c \
    battle_initialize_mode_three_choice_ids_at_043068 \
    battle_initialize_mode_two_choice_ids_at_043094 \
    battle_check_choice_animation_delay_at_0430ec \
    battle_start_choice_animation_and_reset_delay_at_043144))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_refresh_target_view_and_check_tracking_at_0432d0 \
    battle_load_target_view_tracking_target_at_04338c \
    battle_load_target_view_tracking_data_at_043398 \
    battle_track_target_and_finish_countdown_at_0433a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_arguments_armcc,armcc, \
    battle_check_event_wait_completion_at_043494 \
    battle_dispatch_event_wait_phase_at_0434b4 \
    battle_check_event_wait_flags_at_0434e4 \
    battle_update_event_wait_timer_at_043504 \
    battle_restore_event_wait_frame_at_04353c))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_arguments_armcc,armcc,battle_load_participant_event_table))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_load_menu_record_delete_table_at_0438f4 \
    battle_delete_menu_record_array_at_043904))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_assert_and_reset_scene_color_at_043a18 \
    battle_allocate_scene_color_at_043a84 \
    battle_store_allocated_scene_color_at_043aa0 \
    battle_release_owned_scene_color_at_043af8 \
    battle_finish_scene_color_table_delete_at_043b24 \
    battle_release_scene_color_at_043b68))

$(eval $(call register_cpp_shared_literals,Battle,battle_request_checks_armcc,armcc, \
    battle_prepare_first_event_request_at_04418c \
    battle_restore_first_event_wrapper_frame_at_0441c4 \
    battle_prepare_second_event_request_at_0441ec \
    battle_save_event_status_wrapper_frame_at_04422c \
    battle_query_prepared_event_status_at_044240 \
    battle_prepare_third_event_request_at_044280))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc,battle_bind_yes_no_frame))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_save_prompt_input_frame_at_044484 \
    battle_check_prompt_responder_at_04449c \
    battle_assert_prompt_direction_at_0444b8 \
    battle_check_prompt_buttons_at_0444d4 \
    battle_handle_prompt_repeat_and_sound_at_044578))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_release_yes_no_frame_resources_at_04467c \
    battle_set_yes_no_release_pending_result_at_04474c \
    battle_keep_yes_no_teardown_state_at_044750 \
    battle_restore_yes_no_release_frame_at_044754))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_fields_armcc,armcc, \
    battle_read_packed_record_format_at_044bb0 \
    battle_replace_packed_record_index_at_044bd0))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_target_effect_end_marker_at_080a88 \
    battle_target_effect_message_id_at_080a90 \
    battle_move_command_table_at_080ba8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_move_message_guard_and_format_at_080cc8 battle_load_positioned_message_scratch_at_080d18))
$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_load_message_formatter_capacity_at_06386c))
$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_queued_message_output_at_086dac battle_validate_queued_message_format_at_086d5c))
$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_message_word_capacity_at_063784 \
    battle_message_halfword_capacity_at_063808 \
    battle_load_checked_byte_writer_capacity_at_0ad168 \
    battle_load_empty_message_format_and_scratch_at_0ad24c \
    battle_load_empty_message_format_table_at_0ad248 \
    battle_write_header_opcode_and_load_capacity_at_0ad1fc \
    battle_message_three_bytes_capacity_at_063514))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_scale_command_table_at_080f6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_load_pending_selection_limit_at_0813a4 battle_move_selection_result_messages_at_08123c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_scan_selection_pair_start_at_081538))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_sort_key_event_setup_at_0822ac \
    battle_sort_key_halve_at_082320 \
    battle_sort_key_clamp_at_082350))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_message_dispatch_prefix_at_082c34))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_command_scale_table_at_082dc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_dispatch_load_effect_terminator_at_082f98))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_report_filtered_dispatch_at_0835ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_callbacks_armcc,armcc, \
    battle_finish_queue_event \
    battle_begin_queue_event))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_report_participant_move_reset_at_07cb6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_state_machines_armcc,armcc,battle_poll_scene_selection_event_at_008668))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_state_machines_armcc,armcc,battle_poll_scene_leave_event_at_008570))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_resolve_scene_slot_at_08ec54))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc,battle_calculate_base_damage_at_07ff84))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_count_formation_slot_table_at_05d874))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_roll_participant_eligibility_flag_at_02b060))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_participant_flag_scan_table_at_0915e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_read_item_parameter))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_lookup_scene_species_at_07a930))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_allocate_configured_slot_resource_position_at_0788c0 \
    battle_allocate_configured_slot_resource_rotation_at_0788e0 \
    battle_allocate_configured_slot_resource_scale_at_0788fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_play_slot_voice_configure_sound_at_07710c \
    battle_play_slot_voice_start_event_at_077140))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc,battle_play_slot_voice_id_event_at_033460))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc,battle_play_slot_voice_without_position_event_at_03c260))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_play_positional_voice_id_position_and_volume_at_03589c \
    battle_play_positional_voice_id_event_at_0358f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,battle_reset_scene_mode_entry_at_03592c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_begin_scene_slot_transition_entry_at_035e28 \
    battle_begin_scene_slot_transition_mode_at_035e3c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,battle_service_scene_leave_choice_phases_at_0056d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,battle_service_queued_scene_commands_at_008160))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,battle_poll_scene_command_cleanup_at_08d2f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc,battle_start_scene_fade_out_at_08e474 battle_start_scene_fade_out_at_08e498))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_find_slot_position_at_089678))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_poll_network_timing))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_reset_formation_roster_display_at_0893f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_initialize_slot_animation_table))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_delete_slot_animation_table_at_041230 battle_destroy_slot_animation_table_at_04129c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_save_participant_creation_registers_at_04188c \
    battle_set_participant_packet_mode_at_04189c \
    battle_save_participant_creation_frame_at_0418a0 \
    battle_copy_participant_packet_mode_at_0418a8 \
    battle_load_participant_view_context_at_0418ac \
    battle_load_participant_seed_and_weight_at_0418b4 \
    battle_initialize_participant_packet_at_0418bc \
    battle_clear_participant_group_at_0418c4 \
    battle_set_participant_pending_value_at_0418e0 \
    battle_initialize_participant_fields_at_0418e4 \
    battle_save_initial_participant_slot_at_0418fc \
    battle_store_participant_group_weight_at_041900 \
    battle_prepare_participant_buffer_allocation_at_041904 \
    battle_stage_participant_view_arguments_at_041954 \
    battle_pass_participant_view_seed_at_041964 \
    battle_compare_current_participant_slot_at_04200c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_save_candidate_view_frame_at_07c670 \
    battle_save_candidate_view_receiver_at_07c678 \
    battle_load_candidate_view_methods_at_07c684 \
    battle_store_candidate_view_weight_at_07c688 \
    battle_store_candidate_view_methods_at_07c690 \
    battle_store_candidate_view_sources_at_07c698 \
    battle_prepare_candidate_view_allocation_at_07c6b0 \
    battle_address_candidate_words_at_07c6d4 \
    battle_increment_candidate_word_index_at_07c6d8 \
    battle_compare_candidate_word_index_at_07c6e0 \
    battle_loop_candidate_words_at_07c6e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_load_registered_effect_count_at_0851c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_callbacks_armcc,armcc, \
    battle_load_format_four_queue_at_086280))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_callbacks_armcc,armcc, \
    battle_load_format_zero_queue_at_085950 \
    battle_load_format_one_queue_at_085aac))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc,battle_load_slot_priority_at_085530))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_load_buffer_command_specs_at_0855b4 \
    battle_load_buffer_command_length_mask_at_0856b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_increment_capped_outcome_at_0858a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_load_target_effect_terminator_at_086908))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_load_target_effect_packet_terminator_at_086e2c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_load_recovery_scale_bound_at_087128))
$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_initialize_scene_rule_message_at_0ae54c))
$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_initialize_scene_record_counter_message_at_0ae710))
$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_submit_scene_record_healing_message_at_0ae7c0))
$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_load_cleared_scene_record_message_table_at_0ae948))
$(eval $(call register_cpp_shared_literals,Battle,battle_scene_updates_armcc,armcc,battle_submit_cleared_counter_message_at_0aeaa4))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc,battle_load_scene_choice_allocation_size_at_0af068))

$(eval $(call register_cpp_shared_literals,Battle,battle_interface_callbacks_armcc,armcc, \
    battle_update_interface_scene_cue_at_0e1144))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_handle_adjusted_prompt_input_at_0e13b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_release_network_session_at_0a9cf4 \
    battle_release_network_session_at_0a9d0c \
    battle_poll_network_peer_transfers_at_0ab194 \
    battle_destroy_network_state_at_0ab28c \
    battle_initialize_network_state_at_0e2598 \
    battle_initialize_network_state_at_0e25a8 \
    battle_initialize_network_state_at_0e2658 \
    battle_initialize_network_state_at_0e2664 \
    battle_initialize_network_state_at_0e2764 \
    battle_initialize_network_state_at_0e2768 \
    battle_initialize_network_state_at_0e276c \
    battle_initialize_network_state_at_0e2778 \
    battle_initialize_network_state_at_0e277c \
    battle_initialize_network_state_at_0e278c \
    battle_initialize_network_state_at_0e279c \
    battle_initialize_network_state_at_0e27ac \
    battle_initialize_network_state_at_0e27bc \
    battle_initialize_network_state_at_0e27c0 \
    battle_initialize_network_state_at_0e27cc \
    battle_initialize_network_state_at_0e27f0 \
    battle_initialize_network_state_at_0e27f8 \
    battle_initialize_network_state_at_0e280c \
    battle_initialize_network_state_at_0e2818 \
    battle_initialize_network_state_at_0e2820 \
    battle_initialize_network_state_at_0e2830 \
    battle_initialize_network_state_at_0e2844 \
    battle_initialize_network_state_at_0e2854 \
    battle_initialize_network_state_at_0e2868 \
    battle_initialize_network_state_at_0e286c \
    battle_initialize_network_state_at_0e2878 \
    battle_initialize_network_state_at_0e289c \
    battle_initialize_network_state_at_0e28a4 \
    battle_initialize_network_state_at_0e28a8 \
    battle_initialize_network_state_at_0e28b8 \
    battle_initialize_network_state_at_0e28c4 \
    battle_initialize_network_state_at_0e28cc \
    battle_initialize_network_state_at_0e28dc \
    battle_initialize_network_state_at_0e28f0 \
    battle_initialize_network_state_at_0e2900 \
    battle_initialize_network_state_at_0e2914 \
    battle_initialize_network_state_at_0e2918 \
    battle_initialize_network_state_at_0e2924 \
    battle_initialize_network_state_at_0e2a00 \
    battle_initialize_network_state_at_0e2a08 \
    battle_initialize_network_state_at_0e2a0c \
    battle_initialize_network_state_at_0e2a1c \
    battle_initialize_network_state_at_0e2a2c))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_ensure_auxiliary_network_game_at_0a9ebc \
    battle_ensure_auxiliary_network_game_at_0a9edc \
    battle_send_leader_migration_reply_at_0a9fec \
    battle_send_local_network_identity_at_0aa090 \
    battle_find_network_status_transfer_at_0aa3f0 \
    battle_poll_network_identity_exchange_at_0aa4a0 \
    battle_is_active_network_peer_at_0aa670 \
    battle_poll_network_migration_replies_at_0aa85c \
    battle_receive_network_peer_command_at_0aa880 \
    battle_receive_network_peer_trainer_at_0aaaac \
    battle_on_network_peer_disconnect_at_0aad64 \
    battle_on_network_peer_disconnect_at_0aad74))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_tables_armcc,armcc, \
    battle_format_categorized_trainer_message_at_0abf3c \
    battle_format_trainer_argument_message_at_0ac110 \
    battle_read_selected_move_message_at_0ac248 \
    battle_set_default_nickname_at_0ac304 \
    battle_format_context_message_at_0ac5dc \
    battle_format_context_message_at_0ac5f8))



$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_find_peer_transfer_record_at_06535c \
    battle_find_peer_transfer_record_at_065364 \
    battle_find_peer_transfer_record_at_06539c))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_stat_panel_at_0659b8 \
    battle_initialize_stat_panel_at_065bdc \
    battle_initialize_stat_panel_at_065c78 \
    battle_initialize_stat_panel_at_065f70 \
    battle_prepare_stat_panel_button_at_066180))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_dispatch_armcc,armcc, \
    battle_refresh_status_summary_at_068cb4))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_absolute_matrix_at_0716d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_model_resources_armcc,armcc, \
    battle_poll_model_selection_at_073914))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_motion_armcc,armcc, \
    battle_queue_scene_motion_at_076778 \
    battle_poll_formation_panels_at_077d88 \
    battle_set_position_helper_enabled_at_077dbc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actions_armcc,armcc, \
    battle_poll_scene_request_at_0780d4 \
    battle_poll_scene_request_at_0780fc \
    battle_dispatch_scene_option_at_07911c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_resolve_formation_camera_at_078e10 \
    battle_resolve_formation_camera_at_078f3c \
    battle_resolve_formation_camera_at_078fc0 \
    battle_read_formation_position_at_079c24 \
    battle_read_formation_position_at_079c28 \
    battle_read_formation_position_at_079c2c \
    battle_read_formation_position_at_079c30 \
    battle_read_formation_position_at_079c34 \
    battle_read_formation_position_at_079c38 \
    battle_read_formation_position_at_079c3c \
    battle_read_formation_position_at_079c40 \
    battle_read_formation_position_at_079ca8 \
    battle_read_formation_position_at_079ccc \
    battle_read_formation_position_at_079ce0 \
    battle_read_formation_position_at_079cec \
    battle_read_formation_position_at_079d24 \
    battle_read_formation_position_at_079d98 \
    battle_read_formation_position_at_079df4 \
    battle_read_formation_position_at_079e08 \
    battle_read_formation_position_at_079e14 \
    battle_read_formation_position_at_079e4c \
    battle_read_formation_position_at_079e5c \
    battle_read_formation_position_at_079e68 \
    battle_read_formation_position_at_079e9c \
    battle_read_formation_position_at_079eac \
    battle_read_formation_position_at_079eb8 \
    battle_read_formation_position_at_079ef0 \
    battle_read_formation_position_at_079f94 \
    battle_read_formation_position_at_079fc8 \
    battle_read_formation_position_at_07a014 \
    battle_read_formation_position_at_07a02c \
    battle_read_formation_position_at_07a040 \
    battle_read_formation_position_at_07a0e4 \
    battle_read_formation_position_at_07a0f0 \
    battle_read_formation_position_at_07a128 \
    battle_read_formation_position_at_07a13c \
    battle_read_formation_position_at_07a148 \
    battle_read_formation_position_at_07a17c \
    battle_read_formation_position_at_07a18c \
    battle_read_formation_position_at_07a1c0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_ui_armcc,armcc, \
    battle_format_scene_time_at_07a5c8 \
    battle_scene_model_alternate_animation_at_07b210 \
    battle_remap_scene_animation_at_07b288 \
    battle_remap_scene_animation_at_07b2b4 \
    battle_remap_scene_animation_at_07b300 \
    battle_remap_scene_animation_at_07b30c \
    battle_remap_scene_animation_at_07b318 \
    battle_remap_scene_animation_at_07b324 \
    battle_remap_scene_animation_at_07b330 \
    battle_remap_scene_animation_at_07b334))

$(eval $(call register_cpp_shared_literals,Battle,battle_animation_requests_armcc,armcc, \
    battle_request_scene_animation_at_07b0d4 \
    battle_update_scene_gauge_at_07b500))

$(eval $(call register_cpp_shared_literals,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_at_084aa0 \
    battle_dispatch_rank_prevention_message_at_084aa8 \
    battle_dispatch_rank_prevention_message_at_084acc \
    battle_dispatch_rank_prevention_message_at_084af0 \
    battle_dispatch_rank_prevention_message_at_084b14 \
    battle_dispatch_rank_prevention_message_at_084b38 \
    battle_dispatch_rank_prevention_message_at_084b84 \
    battle_dispatch_rank_prevention_message_at_084b88 \
    battle_dispatch_rank_prevention_message_at_084bf0 \
    battle_dispatch_rank_prevention_message_at_084c28 \
    battle_dispatch_rank_prevention_message_at_084c2c \
    battle_dispatch_rank_prevention_message_at_084c40 \
    battle_dispatch_rank_prevention_message_at_084c44 \
    battle_dispatch_rank_prevention_message_at_084c5c \
    battle_dispatch_rank_prevention_message_at_084c84 \
    battle_dispatch_rank_prevention_message_at_084c88 \
    battle_dispatch_rank_prevention_message_at_084ddc \
    battle_dispatch_rank_prevention_message_at_084e00 \
    battle_dispatch_rank_prevention_message_at_084e04 \
    battle_dispatch_rank_prevention_message_at_084e1c \
    battle_dispatch_rank_prevention_message_at_084e20))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_dispatch_armcc,armcc, \
    battle_dispatch_status_to_targets_at_083c5c \
    battle_release_participant_resources_at_087d7c \
    battle_initialize_participant_resources_at_087dac \
    battle_get_format_slot_mapping_at_087e80 \
    battle_get_format_slot_mapping_at_087e88 \
    battle_get_format_slot_mapping_at_087ecc \
    battle_get_format_slot_mapping_at_087ed0 \
    battle_get_format_slot_mapping_at_087edc \
    battle_get_format_slot_mapping_at_087eec \
    battle_get_format_slot_mapping_at_087efc \
    battle_get_format_slot_mapping_at_087f50 \
    battle_get_format_slot_mapping_at_087f54))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_frames_armcc,armcc, \
    battle_read_peer_selection_at_088058 \
    battle_read_peer_selection_at_088068 \
    battle_read_peer_selection_at_0880a8 \
    battle_map_group_member_slot_at_088564 \
    battle_initialize_trainer_presentations_at_088ef8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_records_armcc,armcc, \
    battle_dispatch_group_notification_at_089ecc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_resources_armcc,armcc, \
    battle_poll_scene_position_transition_at_08b8b4 \
    battle_poll_scene_transition_at_08be30 \
    battle_poll_scene_transition_at_08be3c \
    battle_poll_scene_transition_at_08be6c \
    battle_request_scene_transition_at_08bf50))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_lifecycle_armcc,armcc, \
    battle_calculate_scene_reward_at_08c8ac \
    battle_prepare_scene_choice_message_at_08c9c0 \
    battle_prepare_scene_choice_message_at_08c9e0 \
    battle_prepare_scene_choice_message_at_08c9fc \
    battle_update_scene_choice_controller_at_08cb1c \
    battle_update_scene_choice_controller_at_08cb88))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_scene_armcc,armcc, \
    battle_copy_transformed_participant_at_08e860 \
    battle_copy_transformed_participant_at_08e880 \
    battle_copy_transformed_participant_at_08e894 \
    battle_copy_transformed_participant_at_08e8a8 \
    battle_copy_transformed_participant_at_08e928 \
    battle_copy_transformed_participant_at_08e938 \
    battle_copy_transformed_participant_at_08e954 \
    battle_copy_transformed_participant_at_08e960 \
    battle_copy_transformed_participant_at_08e970 \
    battle_copy_transformed_participant_at_08e9d0 \
    battle_prepare_scene_animation_at_08f7b4 \
    battle_prepare_scene_animation_at_08f7c0))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_restrictions_armcc,armcc, \
    battle_check_move_restrictions_at_090edc \
    battle_check_move_restrictions_at_09100c \
    battle_query_restriction_scene_action_at_0910a8 \
    battle_query_restriction_scene_action_at_0910b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_poll_scene_close_at_091744 \
    battle_poll_scene_close_at_09183c \
    battle_poll_scene_close_at_091840 \
    battle_poll_scene_close_at_0918a0 \
    battle_poll_scene_close_at_0918a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_apply_queued_model_action_at_093264 \
    battle_clear_queued_slot_flag_at_0933f4 \
    battle_cache_queued_camera_position_at_0936fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_construct_double_choice_view_at_094100 \
    battle_construct_double_choice_view_at_094160 \
    battle_construct_double_choice_view_at_094188 \
    battle_construct_asymmetric_choice_view_at_0945dc \
    battle_construct_asymmetric_choice_view_at_09462c \
    battle_construct_asymmetric_choice_view_at_094654 \
    battle_construct_single_choice_view_at_094990 \
    battle_construct_single_choice_view_at_0949dc \
    battle_construct_single_choice_view_at_094a04 \
    battle_set_queued_camera_angle_at_094b90 \
    battle_set_queued_camera_angle_at_094b94 \
    battle_set_queued_model_relative_offset_at_094c9c \
    battle_set_queued_model_relative_offset_at_094cf4 \
    battle_restore_queued_model_scale_at_095648))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_queue_named_model_motion_at_094fbc \
    battle_bind_queued_action_attachments_at_0950e4 \
    battle_queue_motion_heading_at_095854 \
    battle_queue_motion_heading_at_095858 \
    battle_queue_motion_heading_at_0958f8 \
    battle_queue_motion_heading_at_095940 \
    battle_queue_motion_heading_at_095980 \
    battle_queue_motion_heading_at_0959c0 \
    battle_set_queued_action_camera_anchor_at_095a88 \
    battle_set_queued_action_camera_anchor_at_095bf0 \
    battle_queue_camera_model_transition_at_095d90 \
    battle_set_queued_action_relative_offset_at_09609c \
    battle_set_queued_action_relative_offset_at_09610c \
    battle_queue_attachment_group_position_at_096208 \
    battle_set_queued_camera_presets_at_0964e8 \
    battle_queue_group_model_move_at_0965f4 \
    battle_queue_paired_model_move_at_0967c4))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_queue_model_anchor_rotation_at_096930 \
    battle_queue_model_anchor_rotation_at_096b0c \
    battle_queue_indexed_model_move_at_096c48 \
    battle_construct_triple_choice_view_at_097014 \
    battle_construct_triple_choice_view_at_097064 \
    battle_construct_triple_choice_view_at_09708c \
    battle_queue_attachment_group_move_at_0971b4 \
    battle_queue_attachment_anchor_motion_at_097420 \
    battle_select_queued_paired_camera_at_097b00 \
    battle_calculate_queued_power_at_097f4c \
    battle_calculate_queued_power_at_097f50 \
    battle_calculate_queued_power_at_097fcc \
    battle_calculate_queued_power_at_098004))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_widget_armcc,armcc, \
    battle_update_widget_scene_cue_at_0980ac \
    battle_initialize_message_widget_at_0984a4 \
    battle_update_message_widget_at_098724))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_construct_scene_panel_at_0991b0 \
    battle_destroy_scene_panel_at_099358))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_activate_scene_selection_at_09a2f0 \
    battle_construct_scene_manager_at_09a58c \
    battle_construct_scene_manager_at_09a5a4 \
    battle_construct_scene_manager_at_09a5ac \
    battle_construct_scene_manager_at_09a5c0 \
    battle_destroy_scene_manager_at_09a674 \
    battle_construct_selection_panel_at_09aef4 \
    battle_destroy_selection_panel_at_09b0d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_attachment_view_at_09b5b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_build_navigation_layout_at_09c15c \
    battle_build_navigation_layout_at_09c2a0 \
    battle_destroy_navigation_view_at_09c5d0 \
    battle_initialize_roster_panel_at_09c8b0 \
    battle_initialize_roster_panel_at_09cabc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_build_roster_row_configuration_at_09d618 \
    battle_build_roster_row_configuration_at_09d66c \
    battle_construct_roster_panel_at_09d90c \
    battle_construct_roster_panel_at_09d920 \
    battle_construct_roster_panel_at_09d938))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_choice_panel_layout_at_09dc40 \
    battle_initialize_choice_panel_layout_at_09dc50 \
    battle_initialize_choice_panel_layout_at_09e060 \
    battle_build_choice_panel_slot_at_09e480 \
    battle_build_choice_panel_slot_at_09e484 \
    battle_build_choice_panel_slot_at_09e5d8 \
    battle_configure_choice_panel_slot_at_09eb10 \
    battle_reset_choice_panel_slot_at_09eb58 \
    battle_set_choice_panel_phase_at_09ed24))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_handoff_panel_at_09effc \
    battle_display_handoff_button_values_at_09f568 \
    battle_construct_handoff_panel_at_09f9a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_actor_choice_panel_at_09ffac \
    battle_initialize_actor_choice_panel_at_0a01bc \
    battle_initialize_actor_choice_panel_at_0a0228 \
    battle_initialize_actor_choice_panel_at_0a03e4 \
    battle_initialize_actor_choice_panel_at_0a03f4 \
    battle_initialize_actor_choice_panel_at_0a05fc \
    battle_show_actor_choice_button_at_0a08a8 \
    battle_update_actor_choice_phase_at_0a0ab4 \
    battle_prepare_actor_alternate_layout_at_0a1030 \
    battle_prepare_actor_alternate_layout_at_0a105c \
    battle_prepare_actor_primary_layout_at_0a1234))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_show_actor_second_button_at_0a0d2c \
    battle_select_actor_choice_entry_at_0a0f50 \
    battle_construct_actor_choice_panel_at_0a1478 \
    battle_construct_actor_choice_panel_at_0a14c4 \
    battle_delete_actor_choice_panel_at_0a1684 \
    battle_construct_choice_position_panel_at_0a199c \
    battle_construct_choice_position_panel_at_0a1c78 \
    battle_construct_choice_position_panel_at_0a1f5c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_command_panel_at_0a23a4 \
    battle_initialize_command_panel_at_0a25a0 \
    battle_construct_command_panel_at_0a320c \
    battle_delete_command_panel_at_0a3340 \
    battle_destroy_command_panel_at_0a33bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_stat_resource_wrapper_at_0a34b0 \
    battle_initialize_stat_resource_wrapper_at_0a361c \
    battle_initialize_stat_resource_wrapper_at_0a362c \
    battle_initialize_stat_page_at_0a39e0 \
    battle_dispatch_stat_page_button_at_0a4134))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_highlight_responder_detail_at_0a55b4 \
    battle_prepare_copy_panel_slot_at_0a5a90))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_construct_copy_panel_at_0a6320 \
    battle_construct_copy_panel_at_0a6398 \
    battle_delete_copy_panel_at_0a6464 \
    battle_initialize_copy_channel_at_0a66d4 \
    battle_initialize_copy_channel_at_0a678c \
    battle_initialize_copy_detail_panel_at_0a693c \
    battle_initialize_copy_detail_panel_at_0a6b9c \
    battle_destroy_copy_detail_panel_at_0a73fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_copy_move_detail_panel_at_0a7558 \
    battle_initialize_copy_move_detail_panel_at_0a75ec \
    battle_initialize_copy_move_detail_panel_at_0a7788 \
    battle_delete_copy_move_detail_panel_at_0a7d80 \
    battle_delete_copy_move_detail_panel_at_0a7e08 \
    battle_destroy_copy_move_detail_panel_at_0a7e58 \
    battle_destroy_copy_move_detail_panel_at_0a7ee0))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_copy_button_selector_at_0a7f8c \
    battle_initialize_copy_button_selector_at_0a8094 \
    battle_initialize_copy_triplet_selector_at_0a8bb4 \
    battle_initialize_copy_triplet_selector_at_0a8cd4 \
    battle_copy_actor_set_move_at_0a92d4 \
    battle_copy_actor_set_move_resource_at_0a939c))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_initialize_live_network_session_at_0a9a24 \
    battle_initialize_live_network_session_at_0a9a3c \
    battle_initialize_live_network_session_at_0a9aa8 \
    battle_initialize_live_network_session_at_0a9b40 \
    battle_initialize_live_network_session_at_0a9bcc))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_queue_source_type_penalty_at_0bdc58))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_queue_source_three_step_stage_at_05f23c \
    battle_scale_source_group_once_at_05f478 \
    battle_queue_source_type_scaled_recovery_at_0bc4ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_pack_participant_effect_at_05f8b4 \
    battle_queue_source_item_recovery_once_at_05fa68 \
    battle_calculate_source_item_scale_at_05fe80 \
    battle_release_shared_action_entry_at_0600f8 \
    battle_release_shared_action_entry_at_060180 \
    battle_allocate_shared_action_entry_at_06026c))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_clear_shared_network_transfers_at_060934))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_initialize_participant_resources_at_060608))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_poll_choice_resources_at_062e20))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_initialize_stat_panel_scratch_at_0659e4 \
    battle_initialize_stat_panel_scratch_at_065b6c \
    battle_initialize_stat_panel_scratch_at_065ddc))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_prepare_choice_command_at_06a79c \
    battle_prepare_choice_command_at_06ab70))

$(eval $(call register_cpp_shared_literals,Battle,battle_model_resources_armcc,armcc, \
    battle_create_animated_camera_at_07342c \
    battle_create_animated_camera_at_073444 \
    battle_resolve_model_position_at_073e20 \
    battle_apply_model_position_at_074170))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_queue_formation_item_message_at_0b7968 \
    battle_queue_guarded_targeted_value_item_at_0b9524))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_restrictions_armcc,armcc, \
    battle_clear_restriction_scene_action_at_09110c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_scene_armcc,armcc, \
    battle_copy_transformed_participant_at_08eaf0))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_release_network_session_at_0a9c94 \
    battle_send_peer_migration_payload_at_0a9e60 \
    battle_send_leader_migration_reply_at_0a9ff0 \
    battle_find_network_status_transfer_at_0aa434 \
    battle_poll_network_migration_replies_at_0aa7b8 \
    battle_send_network_packed_command_at_0aabe8 \
    battle_poll_network_party_transfers_at_0aaca8))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_construct_projection_matrix_at_0718ec \
    battle_construct_projection_matrix_at_0718f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_bind_queued_model_attachments_at_092664 \
    battle_position_queued_slot_models_at_092adc \
    battle_update_queued_camera_model_at_09348c \
    battle_position_queued_attachments_at_093a44 \
    battle_rotate_queued_attachments_at_093bc0 \
    battle_queue_model_move_at_094e64))

$(eval $(call register_cpp_shared_literals,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_at_084cec \
    battle_dispatch_rank_prevention_message_at_084d70 \
    battle_dispatch_rank_prevention_message_at_084db4))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_update_stat_panel_animation_at_065524 \
    battle_dispatch_stat_resource_result_at_0a37a0 \
    battle_initialize_stat_page_at_0a3dd0 \
    battle_dispatch_stat_page_button_at_0a40f4 \
    battle_initialize_copy_move_detail_panel_at_0a75e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_motion_armcc,armcc, \
    battle_queue_scene_motion_at_0764b0 \
    battle_queue_scene_motion_at_0768ac \
    battle_reset_scene_transform_at_077e3c \
    battle_reset_scene_transform_at_077e84))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_scene_manager_at_099654 \
    battle_construct_choice_position_panel_at_0a1984))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_read_formation_position_at_079c58 \
    battle_read_formation_position_at_079c5c \
    battle_read_formation_position_at_079c60 \
    battle_read_formation_position_at_079c64 \
    battle_read_formation_position_at_079c68 \
    battle_read_formation_position_at_079c6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_ui_armcc,armcc, \
    battle_update_scene_time_display_at_07a4dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_update_scene_transition_at_035b8c))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_frames_armcc,armcc, \
    battle_activate_formation_participant_at_088ac8 \
    battle_activate_formation_participant_at_088ad0))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_count_formation_slot_at_05d834 \
    battle_count_formation_slot_at_05d83c \
    battle_prepare_choice_command_at_06ab64 \
    battle_prepare_choice_command_at_06ab7c \
    battle_refresh_scene_choice_animations_at_0b0298))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_tables_armcc,armcc, \
    battle_prepare_message_words_at_064e54))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_format_source_key_message_at_0c6d78 \
    battle_format_source_key_message_at_0c6d90 \
    battle_format_source_key_message_at_0c6d9c \
    battle_queue_other_group_hp_effect_at_0c78d4 \
    battle_scale_power_by_group_member_at_0c9888 \
    battle_announce_opposing_held_items_at_0d1854 \
    battle_dispatch_registered_event_at_0dc0b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_scene_armcc,armcc, \
    battle_copy_transformed_participant_at_08e9c0 \
    battle_prepare_scene_animation_at_08f7c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_construct_projection_matrix_at_071920 \
    battle_update_frustum_at_071d48 \
    battle_update_frustum_at_071dc4 \
    battle_update_frustum_at_071dc8 \
    battle_dispatch_choice_at_07230c \
    battle_read_joint_position_at_072fc4 \
    battle_release_billboard_at_0734a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_apply_queued_model_position_at_0921bc \
    battle_position_queued_choice_models_at_092464 \
    battle_reset_queued_attachment_translation_at_0928a0 \
    battle_apply_queued_camera_anchor_at_093764 \
    battle_queue_group_position_at_094bcc \
    battle_queue_indexed_model_position_at_0956dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_refresh_scene_position_at_075974))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_initialize_render_views_at_04045c \
    battle_initialize_render_views_at_040460 \
    battle_initialize_render_views_at_040470))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_resolve_formation_camera_at_078b80 \
    battle_resolve_formation_camera_at_078bb4 \
    battle_resolve_formation_camera_at_078bd0 \
    battle_resolve_formation_camera_at_078da4 \
    battle_resolve_formation_camera_at_078da8 \
    battle_resolve_formation_camera_at_078db0 \
    battle_resolve_formation_camera_at_078db4 \
    battle_resolve_formation_camera_at_078e44 \
    battle_resolve_formation_camera_at_078f08))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_initialize_cursor_motion_at_06ff00 \
    battle_apply_scene_grid_selection_at_0e227c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_service_scene_commands_at_00690c \
    battle_update_scene_slot_angles_at_074ad0 \
    battle_update_scene_slot_angles_at_074ad8 \
    battle_update_scene_slot_angles_at_074aec))

$(eval $(call register_cpp_shared_literals,Battle,battle_virtual_events_armcc,armcc, \
    battle_query_scene_slot_status_at_07b7dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_shared_effect_armcc,armcc, \
    battle_update_effect_waiter_at_05dd3c))

$(eval $(call register_cpp_shared_literals,Battle,battle_shared_queries_armcc,armcc, \
    battle_query_participant_field_value_at_05eee4))

$(eval $(call register_cpp_shared_literals,Battle,battle_geometry_bounds_armcc,armcc, \
    battle_build_bounds_rotation_z_at_05db00 \
    battle_build_bounds_rotation_y_at_05db90 \
    battle_build_bounds_rotation_x_at_05dc20))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_callbacks_armcc,armcc, \
    battle_advance_callback_state_at_00e958))

$(eval $(call register_cpp_shared_literals,Battle,battle_geometry_bounds_armcc,armcc, \
    battle_check_configured_view_bounds_at_072818 \
    battle_check_model_view_bounds_at_0729f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_callbacks_armcc,armcc, \
    battle_release_callback_scene_resources_at_00ec20 \
    battle_dispatch_participant_notice_kind_at_015b98 \
    battle_dispatch_target_effect_notices_at_0185c4 \
    battle_dispatch_target_effect_notices_at_018668 \
    battle_apply_participant_condition_notice_at_01c3c4 \
    battle_apply_participant_condition_notice_at_01c404))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_event_dispatch_armcc,armcc, \
    battle_dispatch_participant_move_notice_at_01a6fc \
    battle_filter_participant_status_targets_at_0241c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_view_lifecycle_armcc,armcc, \
    battle_initialize_participant_view_lifecycle_at_0264f8 \
    battle_create_participant_render_resource_at_02a8fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_view_lifecycle_armcc,armcc, \
    battle_initialize_participant_view_lifecycle_at_0265dc \
    battle_initialize_participant_scene_render_at_028088 \
    battle_initialize_participant_scene_render_at_0280a8 \
    battle_update_participant_view_gauge_at_0294b8 \
    battle_update_participant_view_gauge_at_0294d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_view_callback_helpers_armcc,armcc, \
    battle_set_scene_actor_animation_at_0384cc \
    battle_set_scene_actor_state_at_0391ec \
    battle_resolve_scene_animation_at_03a394 \
    battle_construct_scene_group_container_at_04f3f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_view_callback_helpers_armcc,armcc, \
    battle_reset_active_participant_records_at_00c9f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_poll_scene_transition_38548_at_038548 \
    battle_read_scene_actor_weight_at_039774 \
    battle_read_scene_actor_weight_at_039788 \
    battle_read_scene_actor_weight_at_03979c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_calculate_scene_view_angles_at_036c24 \
    battle_poll_scene_transition_38548_at_03857c \
    battle_poll_scene_actor_load_at_0396a8 \
    battle_read_scene_actor_weight_at_039728 \
    battle_construct_scene_render_actor_at_039a24 \
    battle_construct_scene_render_actor_at_039a28 \
    battle_construct_scene_render_actor_at_039a4c \
    battle_construct_scene_render_actor_at_039a60))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_poll_scene_camera_initialization_at_03ac08 \
    battle_initialize_actor_move_message_at_03b0fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_poll_scene_actor_configuration_at_039370 \
    battle_initialize_actor_move_message_at_03b0e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_target_workers_armcc,armcc, \
    battle_prepare_move_scene_targets_at_03765c \
    battle_prepare_move_scene_targets_at_037700 \
    battle_prepare_move_scene_targets_at_0377ac \
    battle_prepare_move_scene_targets_at_037820 \
    battle_prepare_move_scene_targets_at_03787c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_camera_workers_armcc,armcc, \
    battle_construct_scene_camera_controller_at_03c294 \
    battle_construct_view_group_collections_at_040eb4 \
    battle_construct_view_group_collections_at_040f10 \
    battle_construct_view_group_collections_at_040f2c \
    battle_construct_view_group_collections_at_040f40 \
    battle_construct_view_group_collections_at_040f5c \
    battle_construct_view_group_collections_at_040f70 \
    battle_construct_view_group_collections_at_040f84 \
    battle_clear_scene_resource_table_at_041030))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_camera_workers_armcc,armcc, \
    battle_construct_scene_camera_controller_at_03c320 \
    battle_initialize_camera_selection_fields_at_03c484 \
    battle_initialize_camera_selection_fields_at_03c49c \
    battle_compute_scene_party_health_category_at_03c73c \
    battle_select_weighted_camera_entry_at_03d184 \
    battle_construct_view_group_collections_at_040ec8 \
    battle_construct_view_group_collections_at_040ecc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_target_workers_armcc,armcc, \
    battle_update_scene_actor_phase_at_03b7a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_render_updates_armcc,armcc, \
    battle_configure_actor_render_resources_at_03f150))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_render_updates_armcc,armcc, \
    battle_initialize_default_scene_camera_at_03c3e8 \
    battle_initialize_actor_render_appearance_at_03fcb0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_commands_armcc,armcc, \
    battle_construct_secondary_scene_actor_at_047314))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_commands_armcc,armcc, \
    battle_construct_scene_actor_collection_at_045ce8 \
    battle_choose_actor_idle_animation_at_046ba4 \
    battle_construct_secondary_scene_actor_at_047328))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_transform_initialization_armcc,armcc, \
    battle_roster_initialize_state_at_049918 \
    battle_roster_select_type_at_04a098))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_transform_initialization_armcc,armcc, \
    battle_roster_initialize_state_at_049930 \
    battle_roster_presentation_at_049b60 \
    battle_roster_presentation_at_049b70 \
    battle_roster_presentation_at_049c00 \
    battle_roster_presentation_at_049c1c))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_actor_attachment_position_at_046c18 \
    battle_actor_attachment_position_at_046c34 \
    battle_actor_attachment_position_at_046c38 \
    battle_actor_attachment_position_at_046cd0 \
    battle_actor_attachment_position_at_046cd4 \
    battle_actor_initialize_render_at_04719c \
    battle_actor_initialize_render_at_0471e0 \
    battle_actor_initialize_render_at_047214))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_frame_dispatch_armcc,armcc, \
    battle_roster_frame_load_at_0496ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_act_selection_frame_armcc,armcc, \
    battle_actor_movement_request_at_049d84 \
    battle_action_panel_command_at_04a990))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_frame_dispatch_armcc,armcc, \
    battle_roster_frame_load_at_0497cc))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_panel_resources_armcc,armcc, \
    battle_actor_relative_translation_at_04b72c \
    battle_actor_scalar_channels_at_04b850 \
    battle_actor_scalar_channels_at_04b894))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_script_commands_armcc,armcc, \
    battle_actor_sound_command_at_04ca04 \
    battle_presentation_allocate_managers_at_04d1cc \
    battle_presentation_allocate_managers_at_04d438))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_panel_resources_armcc,armcc, \
    battle_actor_scalar_channels_at_04b898 \
    battle_actor_scalar_channels_at_04b89c))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_script_commands_armcc,armcc, \
    battle_actor_read_slot_effect_at_04c3ec \
    battle_actor_read_slot_effect_at_04c404 \
    battle_actor_read_slot_effect_at_04c418 \
    battle_actor_sound_command_at_04ca2c \
    battle_actor_sound_command_at_04cab8 \
    battle_actor_positional_sound_at_04cc0c \
    battle_presentation_allocate_managers_at_04d4e0 \
    battle_presentation_allocate_managers_at_04d508))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_presentation_camera_matrices_at_04de30 \
    battle_presentation_camera_matrices_at_04de44))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_presentation_material_settings_at_04e1d4 \
    battle_presentation_material_settings_at_04e1e4 \
    battle_presentation_material_settings_at_04e1e8 \
    battle_presentation_material_settings_at_04e224 \
    battle_presentation_material_settings_at_04e228 \
    battle_presentation_material_settings_at_04e27c \
    battle_presentation_configure_managers_at_04e554 \
    battle_presentation_configure_managers_at_04e558 \
    battle_presentation_configure_managers_at_04eaa0 \
    battle_presentation_configure_managers_at_04eaf0))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_selection_frames_armcc,armcc, \
    battle_skill_frame_command_at_0524b8 \
    battle_skill_frame_construct_at_052a8c \
    battle_skill_frame_construct_at_052b84))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_effect_timeline_armcc,armcc, \
    battle_presentation_normalize_orientation_at_04ed20 \
    battle_presentation_normalize_orientation_at_04ef88 \
    battle_actor_timed_background_at_0504dc \
    battle_actor_timed_background_at_0506c0 \
    battle_actor_timed_background_at_050910))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_selection_frames_armcc,armcc, \
    battle_skill_frame_construct_at_052aa0))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_resource_effects_armcc,armcc, \
    battle_initialize_actor_resource_slots_at_053334 \
    battle_destroy_actor_resource_slots_at_0533b8 \
    battle_actor_appearance_update_at_053884 \
    battle_actor_appearance_update_at_053898 \
    battle_actor_appearance_update_at_0538a8 \
    battle_actor_appearance_update_at_0538b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_model_commands_armcc,armcc, \
    battle_actor_species_motion_at_054b38))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_resource_effects_armcc,armcc, \
    battle_actor_appearance_update_at_053870))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_message_resources_armcc,armcc, \
    battle_queue_eligible_actors_at_055cf0))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_message_resources_armcc,armcc, \
    battle_group_opacity_at_056df0 \
    battle_group_opacity_at_056df4 \
    battle_group_opacity_at_056df8 \
    battle_group_scale_at_056f60))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_allocate_effect_packet_at_0570ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_model_binding_armcc,armcc, \
    battle_participant_attachment_coordinates_at_058460))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_model_group_factor_at_0580a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_model_binding_armcc,armcc, \
    battle_model_group_motion_at_058988 \
    battle_actor_sound_parameters_at_058dbc \
    battle_actor_sound_parameters_at_058dd0 \
    battle_actor_sound_parameters_at_058de4))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_motion_controls_armcc,armcc, \
    battle_effect_group_position_keys_at_0590f4 \
    battle_participant_attachment_resource_at_059638 \
    battle_effect_group_secondary_keys_at_05b380))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_camera_notices_armcc,armcc, \
    battle_selected_actor_reset_at_05bfc8 \
    battle_actor_motion_easing_at_05c190 \
    battle_actor_motion_easing_at_05c220 \
    battle_actor_sound_command_at_05c328 \
    battle_actor_sound_command_at_05c33c \
    battle_script_message_notice_at_05c688 \
    battle_script_message_notice_at_05c6b0 \
    battle_script_message_notice_at_05c6d4 \
    battle_camera_resource_anchor_at_05cc9c \
    battle_camera_rotate_toward_actor_at_05cdc4 \
    battle_camera_rotate_toward_actor_at_05cdcc \
    battle_camera_rotate_toward_actor_at_05cde0 \
    battle_camera_rotate_toward_actor_at_05ce00))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_init_armcc,armcc, \
    battle_construct_notification_scene_at_00c4b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_init_armcc,armcc, \
    battle_construct_notification_scene_at_00c56c \
    battle_construct_notification_scene_at_00c6f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_scene_notification_phase_23_at_00ca8c \
    battle_scene_notification_phase_22_at_00cb88 \
    battle_scene_notification_phase_25_at_00cd84 \
    battle_scene_notification_phase_8_at_00ce5c \
    battle_scene_notification_phase_19_at_00cf0c \
    battle_scene_notification_phase_17_at_00cfb0 \
    battle_scene_notification_phase_20_at_00d058 \
    battle_scene_notification_phase_18_at_00d0fc \
    battle_scene_notification_phase_11_at_00d2b8 \
    battle_scene_notification_phase_21_at_00d444 \
    battle_scene_notification_phase_1_at_00d658 \
    battle_scene_notification_phase_13_at_00d6f8 \
    battle_scene_notification_phase_12_at_00d7b4 \
    battle_scene_notification_phase_15_at_00d94c \
    battle_scene_notification_phase_15_at_00d9b4 \
    battle_scene_notification_phase_14_at_00db74 \
    battle_scene_notification_phase_14_at_00dbdc \
    battle_scene_notification_phase_6_at_00dcbc \
    battle_scene_notification_phase_7_at_00de2c \
    battle_scene_notification_phase_2_at_00decc \
    battle_scene_notification_phase_24_at_00dfb0 \
    battle_scene_notification_phase_16_at_00e164 \
    battle_scene_notification_phase_16_at_00e1cc \
    battle_scene_notification_phase_9_at_00e354 \
    battle_scene_notification_phase_27_at_00e5ac \
    battle_scene_notification_phase_5_at_00e81c))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_lifecycle_armcc,armcc, \
    battle_controller_interface_delete_at_00eec8 \
    battle_controller_interface_destroy_at_00ef00 \
    battle_controller_advance_standard_at_00f908 \
    battle_controller_advance_link_at_00fdb0 \
    battle_controller_initialize_records_at_010124))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_phases_armcc,armcc, \
    battle_controller_setup_standard_at_00fc54 \
    battle_controller_setup_special_at_010554 \
    battle_controller_setup_link_at_0107e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_bootstrap_armcc,armcc, \
    battle_controller_trainer_positions_at_00f070))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_bootstrap_armcc,armcc, \
    battle_notification_scene_construct_at_00ea54 \
    battle_controller_trainer_positions_at_00f074 \
    battle_controller_bootstrap_at_00f364 \
    battle_controller_bootstrap_at_00f3e0))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_lifecycle_armcc,armcc, \
    battle_controller_create_heaps_at_00ed88 \
    battle_controller_create_heaps_at_00edb0 \
    battle_controller_create_heaps_at_00edd4 \
    battle_controller_create_heaps_at_00edf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_command_switch_armcc,armcc, \
    battle_dispatch_participant_command_at_0131cc \
    battle_dispatch_participant_command_at_013cf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_execution_armcc,armcc, \
    battle_execute_participant_move_at_01452c \
    battle_execute_participant_move_at_014ed4))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_execution_order_armcc,armcc, \
    battle_report_prepared_move_at_015c98))

$(eval $(call register_cpp_shared_literals,Battle,battle_turn_damage_armcc,armcc, \
    battle_calculate_move_damage_at_0182f8 \
    battle_calculate_move_damage_at_018314 \
    battle_calculate_move_damage_at_0184b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_turn_phases_armcc,armcc, \
    battle_check_move_accuracy_at_016364 \
    battle_check_move_accuracy_at_0164b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effects_armcc,armcc, \
    battle_force_participant_switch_at_018b68 \
    battle_dispatch_field_notice_at_018f8c \
    battle_dispatch_field_notice_at_018fa4))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_effects_armcc,armcc, \
    battle_report_move_blocked_at_01a490 \
    battle_apply_confusion_damage_at_01abdc \
    battle_apply_confusion_damage_at_01acf0 \
    battle_apply_level_based_move_at_01b0d4 \
    battle_apply_linked_move_condition_at_01b78c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_effect_resolution_armcc,armcc, \
    battle_prepare_move_condition_notice_at_01c4b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_effect_resolution_armcc,armcc, \
    battle_prepare_move_condition_notice_at_01c554 \
    battle_prepare_move_condition_notice_at_01c6b0 \
    battle_prepare_move_condition_notice_at_01c6f0 \
    battle_prepare_move_condition_notice_at_01c70c \
    battle_calculate_event_attack_stat_at_01d084 \
    battle_create_participant_substitute_at_01daf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_calculation_armcc,armcc, \
    battle_dispatch_status_move_at_01e188 \
    battle_apply_healing_command_at_01e730 \
    battle_apply_healing_command_at_01e7f0 \
    battle_apply_healing_command_at_01e830 \
    battle_apply_weather_move_at_01eb08 \
    battle_apply_weather_move_at_01eb24 \
    battle_calculate_event_defense_stat_at_01f130 \
    battle_dispatch_two_turn_move_at_01f804 \
    battle_apply_participant_type_command_at_01fe5c \
    battle_apply_participant_type_command_at_01fe94))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_followup_armcc,armcc, \
    battle_apply_end_turn_weather_at_0204b4 \
    battle_apply_end_turn_weather_at_0205a0 \
    battle_clear_target_group_conditions_at_0217a0 \
    battle_clear_target_group_conditions_at_0217a4 \
    battle_apply_weather_command_at_021a84 \
    battle_apply_weather_command_at_021aa0 \
    battle_filter_move_protected_targets_at_02229c))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_stat_change_at_022cb8 \
    battle_resolve_damage_result_at_0235ac \
    battle_resolve_damage_result_at_0235b4 \
    battle_resolve_damage_result_at_0235dc \
    battle_resolve_single_move_at_0239d0 \
    battle_resolve_move_event_at_023e3c \
    battle_resolve_repeated_hits_at_0246ec \
    battle_resolve_repeated_hits_at_024714 \
    battle_resolve_repeated_hits_at_024724 \
    battle_resolve_move_condition_at_024a24 \
    battle_resolve_move_condition_at_024b88 \
    battle_resolve_combo_move_at_024f18))

$(eval $(call register_cpp_shared_literals,Battle,battle_hud_resources_armcc,armcc, \
    battle_refresh_participant_hud_at_028fe8))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_validation_armcc,armcc, \
    battle_exchange_participant_abilities_at_025190 \
    battle_exchange_participant_abilities_at_025214 \
    battle_filter_move_validation_at_025588 \
    battle_filter_move_validation_at_0255b4 \
    battle_filter_move_validation_at_025628 \
    battle_filter_immune_targets_at_025678 \
    battle_report_type_restriction_at_025a54 \
    battle_report_type_restriction_at_025a58))



$(eval $(call register_cpp_shared_literals,Battle,battle_hud_commands_armcc,armcc, \
    battle_dispatch_hud_command_at_02a2bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_effects_armcc,armcc, \
    battle_dispatch_item_effects_at_02b93c \
    battle_dispatch_item_effects_at_02b940 \
    battle_dispatch_item_effects_at_02bb84 \
    battle_dispatch_item_effects_at_02bbec \
    battle_apply_item_stat_boost_at_02c238))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_effects_armcc,armcc, \
    battle_calculate_capture_result_at_02c2f4 \
    battle_calculate_capture_result_at_02c340 \
    battle_calculate_capture_result_at_02c348 \
    battle_calculate_capture_result_at_02c354 \
    battle_calculate_capture_result_at_02c360 \
    battle_calculate_capture_result_at_02c36c \
    battle_calculate_capture_result_at_02c404 \
    battle_calculate_capture_result_at_02c4a0 \
    battle_calculate_capture_result_at_02c4dc \
    battle_calculate_capture_result_at_02c5d4 \
    battle_capture_ball_multiplier_at_02c9bc \
    battle_capture_ball_multiplier_at_02c9d4 \
    battle_capture_ball_multiplier_at_02ca14 \
    battle_capture_ball_multiplier_at_02cb60))

$(eval $(call register_cpp_shared_literals,Battle,battle_ai_decisions_armcc,armcc, \
    battle_ai_positive_stages_at_02edc8 \
    battle_ai_type_absorbing_ability_at_0302b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_resource_lifecycle_armcc,armcc, \
    battle_initialize_frame_resources_at_0305cc \
    battle_select_direct_participant_at_031438))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_position_scene_actors_at_033058 \
    battle_position_scene_actors_at_0330d4 \
    battle_clear_actor_scale_flags_at_0334b8 \
    battle_lookup_camera_placement_at_036320 \
    battle_lookup_camera_placement_at_036344 \
    battle_lookup_camera_placement_at_036420 \
    battle_lookup_camera_placement_at_0364dc \
    battle_lookup_camera_placement_at_036528 \
    battle_lookup_camera_placement_at_03652c \
    battle_lookup_camera_placement_at_036530 \
    battle_lookup_camera_placement_at_0365e8 \
    battle_lookup_camera_placement_at_036614))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_lookup_camera_placement_at_036688))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_initialization_armcc,armcc, \
    battle_initialize_presentation_at_03154c \
    battle_initialize_presentation_at_031580 \
    battle_initialize_presentation_at_031618 \
    battle_initialize_presentation_at_031630 \
    battle_initialize_presentation_at_0316f4 \
    battle_initialize_presentation_at_031b24 \
    battle_initialize_presentation_at_031b90 \
    battle_initialize_presentation_at_031bb4 \
    battle_initialize_presentation_at_031ef0 \
    battle_initialize_presentation_at_03201c \
    battle_initialize_presentation_at_032190 \
    battle_initialize_presentation_at_032284 \
    battle_initialize_presentation_at_032bdc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_intro_phases_armcc,armcc, \
    battle_poll_intro_phases_at_033a1c \
    battle_poll_intro_phases_at_033ae8 \
    battle_poll_intro_phases_at_033bb4 \
    battle_poll_intro_phases_at_0343b8 \
    battle_poll_intro_phases_at_034558 \
    battle_poll_intro_phases_at_03460c \
    battle_poll_intro_phases_at_034654 \
    battle_poll_intro_phases_at_03466c \
    battle_poll_intro_phases_at_034684 \
    battle_poll_intro_phases_at_0346cc \
    battle_poll_intro_phases_at_0346e4 \
    battle_poll_intro_phases_at_0346fc \
    battle_poll_intro_phases_at_03480c \
    battle_poll_intro_phases_at_0348c0 \
    battle_poll_intro_phases_at_034908 \
    battle_poll_intro_phases_at_034920 \
    battle_poll_intro_phases_at_034938 \
    battle_poll_intro_phases_at_034980 \
    battle_poll_intro_phases_at_034998 \
    battle_poll_intro_phases_at_0349b0 \
    battle_poll_intro_phases_at_034adc \
    battle_poll_intro_phases_at_034bc8 \
    battle_poll_intro_phases_at_034bf0 \
    battle_poll_intro_phases_at_034c14 \
    battle_poll_intro_phases_at_034c40 \
    battle_poll_intro_phases_at_034d74 \
    battle_poll_intro_phases_at_034da8 \
    battle_poll_intro_phases_at_034dc0 \
    battle_poll_intro_phases_at_034e6c \
    battle_poll_intro_phases_at_034e8c \
    battle_poll_intro_phases_at_034e90 \
    battle_poll_intro_phases_at_034f5c \
    battle_poll_intro_phases_at_034f9c \
    battle_poll_intro_phases_at_034fe4 \
    battle_poll_intro_phases_at_035024 \
    battle_poll_intro_phases_at_03503c \
    battle_poll_intro_phases_at_0350a0 \
    battle_poll_intro_phases_at_03519c \
    battle_poll_intro_phases_at_0351b4 \
    battle_poll_intro_phases_at_0351f0 \
    battle_poll_intro_phases_at_03532c \
    battle_poll_intro_phases_at_035344 \
    battle_poll_intro_phases_at_035388 \
    battle_poll_intro_phases_at_0353dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_command_refine_armcc,armcc, \
    battle_translate_scene_category_refined_at_036cc4 \
    battle_translate_scene_category_refined_at_036cd0 \
    battle_initialize_scene_transition_refined_at_0382b4 \
    battle_poll_scene_queue_reset_refined_at_038394 \
    battle_poll_scene_queue_reset_refined_at_038398 \
    battle_forward_scene_query_refined_at_038514 \
    battle_forward_scene_query_refined_at_03851c \
    battle_poll_scene_transition_refined_at_038550 \
    battle_poll_scene_reset_audio_refined_at_038ad0 \
    battle_poll_scene_reset_audio_refined_at_038adc \
    battle_swap_actor_slots_refined_at_03903c \
    battle_swap_actor_slots_refined_at_039048 \
    battle_poll_scene_actor_load_refined_at_039544))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_target_refine_armcc,armcc, \
    battle_prepare_move_scene_targets_refined_at_0376b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_teardown_armcc,armcc, \
    battle_shutdown_presentation_at_03c164 \
    battle_shutdown_presentation_at_03c168))


$(eval $(call register_cpp_shared_literals,Battle,battle_camera_resources_armcc,armcc, \
    battle_initialize_scene_lighting_at_0405dc \
    battle_initialize_scene_lighting_at_04060c \
    battle_initialize_scene_lighting_at_040638 \
    battle_initialize_scene_lighting_at_040758 \
    battle_initialize_scene_lighting_at_040770 \
    battle_initialize_scene_lighting_at_0407a4 \
    battle_initialize_scene_lighting_at_0407bc \
    battle_initialize_scene_lighting_at_040824 \
    battle_initialize_scene_lighting_at_0408b8 \
    battle_initialize_scene_lighting_at_040a38 \
    battle_initialize_scene_lighting_at_040b08))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_update_armcc,armcc, \
    battle_update_presentation_camera_at_03d5f8 \
    battle_update_presentation_camera_at_03d5fc \
    battle_update_presentation_camera_at_03d6cc \
    battle_update_presentation_camera_at_03e020 \
    battle_update_presentation_camera_at_03e334))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_requests_armcc,armcc, \
    battle_actor_selection_movement_at_045af0 \
    battle_actor_selection_movement_at_045af4 \
    battle_create_participant_scene_at_070648 \
    battle_select_trainer_message_formatter_at_077938))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_presentation_armcc,armcc, \
    battle_advance_notification_actor_at_07727c \
    battle_update_notification_effect_at_0774e8 \
    battle_update_notification_effect_at_0774f0 \
    battle_update_notification_effect_at_077504 \
    battle_update_notification_effect_at_077684 \
    battle_update_notification_effect_at_0776b0 \
    battle_update_notification_effect_at_0776ec \
    battle_update_notification_effect_at_0776fc \
    battle_update_notification_effect_at_077718 \
    battle_update_notification_effect_at_077734 \
    battle_update_notification_effect_at_077754))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_select_participant_item_at_002788 \
    battle_update_selected_command_at_002854 \
    battle_update_move_learning_at_0029f0 \
    battle_update_move_learning_at_002a10 \
    battle_update_move_learning_at_002a8c \
    battle_update_move_learning_at_002ac8 \
    battle_update_move_learning_at_002ae0 \
    battle_update_move_learning_at_002b2c \
    battle_update_move_learning_at_002bcc \
    battle_update_move_learning_at_002c18 \
    battle_update_move_learning_at_002c98 \
    battle_update_move_selection_at_003284 \
    battle_reset_action_presentation_at_0039c4 \
    battle_wait_first_action_cue_at_003e5c \
    battle_wait_second_action_cue_at_003ef0))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_update_leave_selection_at_003774 \
    battle_update_experience_at_003abc \
    battle_update_experience_at_003ad4 \
    battle_update_experience_at_003ae8 \
    battle_update_experience_at_003c1c \
    battle_update_experience_at_003c74 \
    battle_update_experience_at_003c8c \
    battle_update_experience_at_003cb8 \
    battle_update_experience_at_003cd4 \
    battle_update_experience_at_003d08 \
    battle_update_experience_at_003dec \
    battle_update_experience_at_003e00 \
    battle_select_command_item_at_003fb8 \
    battle_reset_command_handler_at_0041b4 \
    battle_update_first_cue_transfer_at_0048b8 \
    battle_update_second_cue_transfer_at_0049d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_update_automatic_actions_at_004e8c \
    battle_choose_condition_message_at_005db8 \
    battle_choose_condition_message_at_005e9c \
    battle_update_form_change_at_006c6c \
    battle_update_form_change_at_006cd0 \
    battle_update_form_change_at_006e44 \
    battle_update_trainer_action_at_006f80 \
    battle_update_trainer_action_at_006fa0 \
    battle_update_trainer_action_at_006fec \
    battle_update_trainer_action_at_0070a8 \
    battle_update_trainer_action_at_0070d4 \
    battle_update_team_outcome_at_0077f8 \
    battle_lookup_command_callback_at_007cfc \
    battle_update_selected_slots_at_0080c8 \
    battle_update_intro_choice_at_008db4 \
    battle_update_intro_choice_at_008dd4 \
    battle_update_intro_choice_at_008e48))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_update_paired_actors_at_009e28 \
    battle_update_option_resource_at_00a370 \
    battle_update_option_resource_at_00a388 \
    battle_update_dual_scene_at_00a40c \
    battle_update_slot_list_animation_at_00a4b8 \
    battle_update_scene_animation_at_00a7ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_service_scene_choice_at_00612c))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_rank_available_participants_at_009414 \
    battle_rank_available_participants_at_009418 \
    battle_rank_available_participants_at_00941c \
    battle_rank_available_participants_at_00959c \
    battle_update_single_actor_at_00aa3c \
    battle_update_status_animation_at_00b0b0 \
    battle_decode_candidate_at_00b318 \
    battle_update_status_animation_cue_at_00ba60 \
    battle_update_status_animation_cue_at_00ba78))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_pair_armcc,armcc, \
    battle_initialize_ai_heap_at_02cfac \
    battle_initialize_ai_heap_at_02cfc0 \
    battle_initialize_ai_heap_at_02cfe0))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_group_conditions_at_024048))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_effect_tail_armcc,armcc, \
    battle_display_dummy_set_message_at_03b1c0 \
    battle_display_dummy_standard_message_at_03b1e8 \
    battle_start_model_animation_effect_at_046984))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_effect_resolution_armcc,armcc, \
    battle_tick_group_conditions_at_01cadc))



$(eval $(call register_cpp_shared_literals,Battle,battle_notification_record_refine_armcc,armcc, \
    battle_refine_next_notice_time_at_00d3c4))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_commands_armcc,armcc, \
    battle_participant_range_offset_at_07c2a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_at_084c14 \
    battle_dispatch_rank_prevention_message_at_084cc0 \
    battle_dispatch_rank_prevention_message_at_084d34 \
    battle_dispatch_rank_prevention_message_at_084dd0 \
    battle_dispatch_rank_prevention_message_at_084dec \
    battle_dispatch_rank_prevention_message_at_084e58))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_actor_attachment_position_at_046c28 \
    battle_actor_attachment_position_at_046c2c \
    battle_actor_attachment_position_at_046c48 \
    battle_actor_attachment_position_at_046c4c \
    battle_actor_attachment_position_at_046c50 \
    battle_actor_attachment_position_at_046c58 \
    battle_actor_attachment_position_at_046c5c \
    battle_actor_attachment_position_at_046c60 \
    battle_actor_attachment_position_at_046c68 \
    battle_actor_attachment_position_at_046c6c \
    battle_actor_attachment_position_at_046c70 \
    battle_actor_attachment_position_at_046c78 \
    battle_actor_attachment_position_at_046c7c \
    battle_actor_attachment_position_at_046c80 \
    battle_actor_attachment_position_at_046c88 \
    battle_actor_attachment_position_at_046c8c \
    battle_actor_attachment_position_at_046c90 \
    battle_actor_attachment_position_at_046c98 \
    battle_actor_attachment_position_at_046c9c \
    battle_actor_attachment_position_at_046ca0 \
    battle_actor_attachment_position_at_046ca8 \
    battle_actor_attachment_position_at_046cac \
    battle_actor_attachment_position_at_046cb0 \
    battle_actor_attachment_position_at_046cbc \
    battle_actor_attachment_position_at_046cc0 \
    battle_actor_attachment_position_at_046cc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_resolve_formation_camera_at_079010))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_combo_move_at_024bbc))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_start_scene_choice_animations_at_0b0148))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_queue_status_nine_command_at_0b50e8 \
    battle_queue_reactive_hp_command_at_0b5fb0 \
    battle_queue_formation_item_message_at_0b7998 \
    battle_clear_active_target_group_flags_at_0cd430 \
    battle_queue_group_item_recovery_at_0d276c \
    battle_queue_selected_formation_group_callback_at_0d8af8))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_actor_initialize_render_at_0470ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_resolve_formation_camera_at_078ff4))

$(eval $(call register_cpp_shared_literals,Battle,battle_act_selection_frame_armcc,armcc, \
    battle_actor_scale_targets_at_04a1a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_rotate_action_camera_at_0574bc \
    battle_rotate_action_view_at_0575e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_effect_timeline_armcc,armcc, \
    battle_presentation_normalize_orientation_at_04eecc \
    battle_presentation_normalize_orientation_at_04eed0 \
    battle_participant_scale_command_at_050fc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_model_commands_armcc,armcc, \
    battle_secondary_actor_scale_at_05444c \
    battle_actor_resolved_movement_at_054614))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_motion_controls_armcc,armcc, \
    battle_scene_camera_motion_at_05b1e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_resource_effects_armcc,armcc, \
    battle_actor_appearance_update_at_0534d0 \
    battle_actor_appearance_update_at_0534d4 \
    battle_actor_appearance_update_at_05358c))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_script_commands_armcc,armcc, \
    battle_actor_sound_command_at_04ca9c \
    battle_actor_positional_sound_at_04cbf8 \
    battle_actor_positional_sound_at_04cc20))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_effects_armcc,armcc, \
    battle_capture_ball_multiplier_at_02c8a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_combo_move_at_024c28))

$(eval $(call register_cpp_shared_literals,Battle,battle_geometry_bounds_armcc,armcc, \
    battle_build_bounds_rotation_z_at_05db08 \
    battle_build_bounds_rotation_y_at_05db98 \
    battle_build_bounds_rotation_x_at_05dc28 \
    battle_build_bounds_rotation_x_at_05dc2c))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_prepare_choice_command_at_06ab54 \
    battle_resolve_choice_asset_id_at_06d120))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_dispatch_armcc,armcc, \
    battle_group_message_dispatch_at_056298))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_write_move_message_at_position_at_080db4 \
    battle_read_scene_command_at_0acdd8 \
    battle_queue_source_move_copy_at_0bef2c \
    battle_construct_euler_rotation_matrix_at_0dc918))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_restrictions_armcc,armcc, \
    battle_check_move_restrictions_at_090de0))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_command_switch_armcc,armcc, \
    battle_dispatch_participant_command_at_013d00))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_commands_armcc,armcc, \
    battle_initialize_participant_selection_at_07d424))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_dispatch_armcc,armcc, \
    battle_dispatch_participant_list_at_0423a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_effects_armcc,armcc, \
    battle_report_target_effectiveness_at_01ab1c))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_view_lifecycle_armcc,armcc, \
    battle_initialize_participant_scene_render_at_028098 \
    battle_initialize_participant_scene_render_at_0280c0))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_presentation_camera_matrices_at_04de68 \
    battle_presentation_camera_matrices_at_04de6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_position_queued_secondary_model_at_092ecc))

$(eval $(call register_cpp_shared_literals,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_at_084b64 \
    battle_dispatch_rank_prevention_message_at_084bb0 \
    battle_dispatch_rank_prevention_message_at_084bd8 \
    battle_dispatch_rank_prevention_message_at_084bf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_construct_panel_config_at_0663e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_actor_initialize_render_at_047064))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_commands_armcc,armcc, \
    battle_reset_actor_parameter_flags_at_0469c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_motion_armcc,armcc, \
    battle_reset_scene_transform_at_077e6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_choice_panel_layout_at_09e1a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_armcc,armcc, \
    battle_resolve_formation_camera_at_078f54 \
    battle_resolve_formation_camera_at_0790a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_selection_frames_armcc,armcc, \
    battle_skill_frame_navigation_at_0521dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_slot_transition_armcc,armcc, \
    battle_switch_background_slot_at_0750f4 \
    battle_release_unused_scene_resources_at_07561c))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_fields_armcc,armcc, \
    battle_read_scene_scale_at_073a34))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_service_slot_message_at_006608 \
    battle_dispatch_scene_slot_at_0747f4 \
    battle_dispatch_scene_slot_at_0748d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_status_frame_commands_armcc,armcc, \
    battle_accessory_scale_command_at_050bd4))



$(eval $(call register_cpp_shared_literals,Battle,battle_item_effects_armcc,armcc, \
    battle_dispatch_item_effects_at_02b904))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_scene_notification_phase_15_at_00d86c \
    battle_scene_notification_phase_14_at_00da94 \
    battle_scene_notification_phase_16_at_00e084))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_shared_refine_armcc,armcc, \
    battle_read_event_queue_split_at_085a18))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_initialize_scene_manager_at_0995b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_effect_group_components_at_0576ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_motion_controls_armcc,armcc, \
    battle_model_group_rotation_at_059924))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_initialize_choice_state_at_06d29c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_attach_participant_to_party_at_0b35b0 \
    battle_attach_participant_to_party_at_0b35b4 \
    battle_scale_repeated_move_command_at_0b57e8 \
    battle_scale_repeated_move_command_at_0b57ec \
    battle_queue_typed_hp_command_at_0b60dc \
    battle_scale_complementary_item_halfword_at_0b6324 \
    battle_scale_complementary_item_word_at_0b6700 \
    battle_end_target_flag_mode_sixteen_at_0cf310 \
    battle_end_target_flag_mode_seventeen_at_0cf464 \
    battle_queue_formation_item_selection_callback_at_0d968c))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_reset_network_transfers_and_trainers_at_0aa364))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_set_queued_model_transform_at_092388))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_update_scene_transition_at_035a84))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_ordered_queue_target_effect_thirty_two_at_0c7454))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_ordered_receive_transfer_record_at_0651d0 \
    battle_ordered_receive_staged_transfer_at_065300))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_ordered_construct_projection_matrix_at_071918))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_effects_armcc,armcc, \
    battle_ordered_report_target_effectiveness_at_01aae8 \
    battle_ordered_report_target_effectiveness_at_01ab5c))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_ordered_presentation_material_settings_at_04e2fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_ordered_initialize_copy_button_selector_at_0a80ac))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_initialization_armcc,armcc, \
    battle_ordered_initialize_presentation_at_032ac0))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_effect_timeline_armcc,armcc, \
    battle_capture_reverse_actor_timed_background_at_0507cc))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_tables_armcc,armcc, \
    battle_capture_reverse_initialize_message_service_at_0ab9f4 \
    battle_capture_reverse_format_tagged_trainer_pair_message_at_0abdbc))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_effects_armcc,armcc, \
    battle_ordered_report_target_effectiveness_at_01aa68))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_captured_armcc,armcc, \
    battle_capture_reverse_calculate_queued_power_at_097f08))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_capture_reverse_find_scene_resource_variant_at_03686c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_capture_reverse_initialize_actor_move_message_at_03af90 \
    battle_capture_reverse_initialize_actor_move_message_at_03afb0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_capture_reverse_lookup_camera_placement_at_0363a4 \
    battle_capture_reverse_lookup_camera_placement_at_036478))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_capture_reverse_handle_skill_dialog_input_at_0e14c8 \
    battle_capture_reverse_handle_scene_actor_input_at_0e1e18 \
    battle_capture_reverse_handle_scene_grid_input_at_0e2110))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_motion_controls_armcc,armcc, \
    battle_schedule_model_group_translation_at_0597a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_schedule_update_move_selection_at_002dc4 \
    battle_stage_reset_participant_selection_at_00345c))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_stage_query_local_network_transfer_at_0608c8 \
    battle_stage_initialize_network_transfer_at_0a9d40 \
    battle_stage_send_network_packed_command_at_0aabac))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_stage_scene_notification_phase_11_at_00d258 \
    battle_stage_scene_notification_phase_9_at_00e2f4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_stage_poll_pending_actor_animation_at_03a8d8 \
    battle_stage_poll_pending_actor_animation_at_03a8e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_commands_armcc,armcc, \
    battle_stage_destroy_secondary_scene_actor_at_0473a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_stage_poll_scene_actor_animation_load_at_0387ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_stage_position_scene_actors_at_032e64))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_resources_armcc,armcc, \
    battle_stage_begin_scene_transition_at_08bd3c \
    battle_stage_begin_scene_transition_at_08bd44))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_stage_start_scene_leave_at_08fb6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_turn_records_armcc,armcc, \
    battle_stage_dispatch_turn_action_at_017dd0))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_resources_armcc,armcc, \
    battle_schedule_initialize_scene_lighting_at_040784))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_frames_armcc,armcc, \
    battle_sequence_body_activate_formation_participant_at_088a04))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_effects_armcc,armcc, \
    battle_sequence_dispatch_item_effects_at_02b8b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_calculation_armcc,armcc, \
    battle_schedule_dispatch_damage_move_at_01f1a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_dispatch_armcc,armcc, \
    battle_sequence_initialize_move_dispatch_report_at_0831dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_scene_armcc,armcc, \
    battle_sequence_prepare_scene_animation_at_08f6b4 \
    battle_sequence_prepare_scene_animation_at_08f6c0))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_sequence_body_delete_network_owner_at_0ab074))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_view_lifecycle_armcc,armcc, \
    battle_sequence_body_create_participant_render_resource_at_02a8dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_sequenced_armcc,armcc, \
    battle_sequence_update_queued_tracking_target_at_093554 \
    battle_sequence_update_queued_tracking_target_at_09355c \
    battle_sequence_update_queued_tracking_origin_at_093638 \
    battle_sequence_update_queued_tracking_origin_at_093640))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_schedule_initialize_scene_move_message_at_039b70))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_evaluate_if_lookup_camera_placement_at_03631c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_records_armcc,armcc, \
    battle_schedule_forward_scene_action_at_08af4c \
    battle_schedule_forward_scene_action_at_08af54))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_scene_notification_phase_16_at_00cdfc \
    battle_scene_notification_phase_6_at_00d4e4 \
    battle_scene_notification_phase_16_at_00ddcc \
    battle_scene_notification_phase_6_at_00e65c \
    battle_scene_notification_phase_16_at_00e8c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_branch_order_initialize_scene_move_message_at_039afc))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_motion_armcc,armcc, \
    battle_case_order_queue_scene_motion_at_0765e0))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_capture_reverse_handle_skill_dialog_input_at_048328 \
    battle_capture_reverse_handle_scene_grid_input_at_055238))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_resource_effects_armcc,armcc, \
    battle_volatile_fields_destroy_actor_resource_slots_at_0533d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_volatile_fields_poll_scene_selection_39fb4_at_039fb4 \
    battle_volatile_fields_poll_scene_selection_39fb4_at_039fc0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_volatile_fields_poll_scene_actor_animation_load_at_0387f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_field_order_delete_navigation_view_at_09c568))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_layout_refine_armcc,armcc, \
    battle_initialize_animated_layout_grouped_at_0611ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_camera_notices_armcc,armcc, \
    battle_actor_motion_easing_at_02c9a4 \
    battle_selected_actor_reset_at_046264 \
    battle_capture_selected_actor_reset_at_058fdc \
    battle_camera_resource_anchor_at_05b4bc \
    battle_camera_resource_anchor_at_05c454 \
    battle_camera_resource_anchor_at_05ce60))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_allocate_effect_packet_at_054370 \
    battle_effect_group_components_at_0577b4))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_captured_armcc,armcc, \
    battle_capture_reverse_effect_group_components_at_057c20))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_model_binding_armcc,armcc, \
    battle_actor_sound_parameters_at_05c314 \
    battle_model_group_motion_at_092a74))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_panel_resources_armcc,armcc, \
    battle_actor_scalar_channels_at_04bfb4))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_effect_timeline_armcc,armcc, \
    battle_capture_presentation_normalize_orientation_at_04edc4 \
    battle_volatile_view_actor_timed_background_at_050a00 \
    battle_actor_timed_background_at_0b3a7c \
    battle_presentation_normalize_orientation_at_0b3a80))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_model_commands_armcc,armcc, \
    battle_target_frame_navigation_at_04a82c))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_motion_controls_armcc,armcc, \
    battle_branch_order_model_group_rotation_at_04c7d0 \
    battle_branch_order_model_group_rotation_at_056b94))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_render_updates_armcc,armcc, \
    battle_update_actor_camera_visibility_at_071cdc \
    battle_update_actor_camera_visibility_at_072b1c))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_resources_armcc,armcc, \
    battle_initialize_scene_lighting_at_02c2ec \
    battle_schedule_initialize_scene_lighting_at_03a5ec \
    battle_schedule_initialize_scene_lighting_at_03ce88 \
    battle_initialize_scene_lighting_at_0408e8 \
    battle_initialize_scene_lighting_at_0764bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_update_armcc,armcc, \
    battle_branch_order_update_presentation_camera_at_02c2e8 \
    battle_branch_order_update_presentation_camera_at_03218c \
    battle_update_presentation_camera_at_036c08 \
    battle_branch_order_update_presentation_camera_at_03d710 \
    battle_update_presentation_camera_at_03f644 \
    battle_branch_order_update_presentation_camera_at_045aec \
    battle_stage_update_presentation_camera_at_0466b4 \
    battle_branch_order_update_presentation_camera_at_04e7bc \
    battle_branch_order_update_presentation_camera_at_05db0c \
    battle_branch_order_update_presentation_camera_at_05db9c \
    battle_update_presentation_camera_at_073bd4))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_effects_armcc,armcc, \
    battle_schedule_calculate_capture_result_at_02c54c))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_selection_armcc,armcc, \
    battle_branch_order_select_participant_item_at_00ae14))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_bootstrap_armcc,armcc, \
    battle_notification_scene_construct_at_00e56c))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_lifecycle_armcc,armcc, \
    battle_controller_create_heaps_at_00ed64))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_updates_armcc,armcc, \
    battle_controller_exchange_settings_at_0bd9d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_dispatch_armcc,armcc, \
    battle_check_stage_event_at_07d9e0 \
    battle_prepare_condition_description_at_07ea8c \
    battle_dispatch_move_condition_at_09fe3c))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_resolution_armcc,armcc, \
    battle_resolve_combo_move_at_020a20 \
    battle_resolve_affection_recovery_at_020e48 \
    battle_resolve_damage_result_at_0236ac \
    battle_resolve_combo_move_at_02475c \
    battle_resolve_affection_recovery_at_026080 \
    battle_branch_order_resolve_damage_result_at_02c230 \
    battle_resolve_damage_result_at_07e390 \
    battle_resolve_single_move_at_083a44 \
    battle_resolve_move_condition_at_09ab70))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_frames_armcc,armcc, \
    battle_read_peer_selection_at_0a9a40))

$(eval $(call register_cpp_shared_literals,Battle,battle_float_literal_expressions_armcc,armcc, \
    battle_literal_mul_at_095d48_at_095d48 \
    battle_literal_mul_at_0f6ba4_at_0f6ba4))

$(eval $(call register_cpp_shared_literals,Battle,battle_geometry_bounds_armcc,armcc, \
    battle_check_model_view_bounds_at_0405d4 \
    battle_build_bounds_rotation_x_at_04ed1c \
    battle_check_configured_view_bounds_at_072784 \
    battle_build_bounds_rotation_x_at_0dc920))

$(eval $(call register_cpp_shared_literals,Battle,battle_literal_values_armcc,armcc, \
    battle_read_literal_at_002258_at_002258 \
    battle_read_literal_at_002280_at_002280 \
    battle_read_literal_at_004848_at_004848 \
    battle_read_literal_at_004960_at_004960 \
    battle_read_literal_at_00c01c_at_00c01c \
    battle_read_literal_at_00c090_at_00c090 \
    battle_read_literal_at_00ea9c_at_00ea9c \
    battle_read_literal_at_010074_at_010074 \
    battle_read_literal_at_0123fc_at_0123fc \
    battle_read_literal_at_0156f4_at_0156f4 \
    battle_read_literal_at_01a860_at_01a860 \
    battle_read_literal_at_01a8a8_at_01a8a8 \
    battle_read_literal_at_01a8f8_at_01a8f8 \
    battle_read_literal_at_01aa28_at_01aa28 \
    battle_read_literal_at_01aab4_at_01aab4 \
    battle_read_literal_at_01f1a0_at_01f1a0 \
    battle_read_literal_at_022da8_at_022da8 \
    battle_read_literal_at_024f10_at_024f10 \
    battle_read_literal_at_0274f8_at_0274f8 \
    battle_read_literal_at_02ceb0_at_02ceb0 \
    battle_read_literal_at_02dd24_at_02dd24 \
    battle_read_literal_at_0328f8_at_0328f8 \
    battle_read_literal_at_035a90_at_035a90 \
    battle_read_literal_at_036418_at_036418 \
    battle_read_literal_at_036508_at_036508 \
    battle_read_literal_at_036510_at_036510 \
    battle_read_literal_at_036524_at_036524 \
    battle_read_literal_at_03659c_at_03659c \
    battle_read_literal_at_036a64_at_036a64 \
    battle_read_literal_at_037fd0_at_037fd0 \
    battle_read_literal_at_038054_at_038054 \
    battle_read_literal_at_0384dc_at_0384dc \
    battle_read_literal_at_038bc8_at_038bc8 \
    battle_read_literal_at_0391f8_at_0391f8 \
    battle_read_literal_at_039be0_at_039be0 \
    battle_read_literal_at_03a3a0_at_03a3a0 \
    battle_read_literal_at_03aa1c_at_03aa1c \
    battle_read_literal_at_03b244_at_03b244 \
    battle_read_literal_at_03b364_at_03b364 \
    battle_read_literal_at_03ca90_at_03ca90 \
    battle_read_literal_at_03dae8_at_03dae8 \
    battle_read_literal_at_03db20_at_03db20 \
    battle_read_literal_at_041020_at_041020 \
    battle_read_literal_at_043a64_at_043a64 \
    battle_read_literal_at_043ad4_at_043ad4 \
    battle_read_literal_at_043b44_at_043b44 \
    battle_read_literal_at_06076c_at_06076c \
    battle_read_literal_at_060978_at_060978 \
    battle_read_literal_at_065418_at_065418 \
    battle_read_literal_at_06aa38_at_06aa38 \
    battle_read_literal_at_06f4f4_at_06f4f4 \
    battle_read_literal_at_06f704_at_06f704 \
    battle_read_literal_at_06fb04_at_06fb04 \
    battle_read_literal_at_070b28_at_070b28 \
    battle_read_literal_at_071160_at_071160 \
    battle_read_literal_at_076fcc_at_076fcc \
    battle_read_literal_at_078f74_at_078f74 \
    battle_read_literal_at_079d64_at_079d64 \
    battle_read_literal_at_079d78_at_079d78 \
    battle_read_literal_at_079fa8_at_079fa8 \
    battle_read_literal_at_07a0b4_at_07a0b4 \
    battle_read_literal_at_07a1a0_at_07a1a0 \
    battle_read_literal_at_07ade4_at_07ade4 \
    battle_read_literal_at_07b1c0_at_07b1c0 \
    battle_read_literal_at_07dc30_at_07dc30 \
    battle_read_literal_at_084b5c_at_084b5c \
    battle_read_literal_at_084ba8_at_084ba8 \
    battle_read_literal_at_084bd0_at_084bd0 \
    battle_read_literal_at_084c0c_at_084c0c \
    battle_read_literal_at_084cb8_at_084cb8 \
    battle_read_literal_at_0853ec_at_0853ec \
    battle_read_literal_at_085448_at_085448 \
    battle_read_literal_at_08bef4_at_08bef4 \
    battle_read_literal_at_08c8d4_at_08c8d4 \
    battle_read_literal_at_08c99c_at_08c99c \
    battle_read_literal_at_08ea90_at_08ea90 \
    battle_read_literal_at_0904f8_at_0904f8 \
    battle_read_literal_at_090504_at_090504 \
    battle_read_literal_at_09051c_at_09051c \
    battle_read_literal_at_090528_at_090528 \
    battle_read_literal_at_090534_at_090534 \
    battle_read_literal_at_09b6a8_at_09b6a8 \
    battle_read_literal_at_09cad0_at_09cad0 \
    battle_read_literal_at_09f968_at_09f968 \
    battle_read_literal_at_0a0298_at_0a0298 \
    battle_read_literal_at_0a24a4_at_0a24a4 \
    battle_read_literal_at_0a5af4_at_0a5af4 \
    battle_read_literal_at_0a6318_at_0a6318 \
    battle_read_literal_at_0a73b0_at_0a73b0 \
    battle_read_literal_at_0a7474_at_0a7474 \
    battle_read_literal_at_0a99bc_at_0a99bc \
    battle_read_literal_at_0a9b24_at_0a9b24 \
    battle_read_literal_at_0a9e3c_at_0a9e3c \
    battle_read_literal_at_0a9f64_at_0a9f64 \
    battle_read_literal_at_0aa1e8_at_0aa1e8 \
    battle_read_literal_at_0aa22c_at_0aa22c \
    battle_read_literal_at_0aa3a8_at_0aa3a8 \
    battle_read_literal_at_0aa3d0_at_0aa3d0 \
    battle_read_literal_at_0aa4b4_at_0aa4b4 \
    battle_read_literal_at_0aa4e4_at_0aa4e4 \
    battle_read_literal_at_0aa524_at_0aa524 \
    battle_read_literal_at_0aa890_at_0aa890 \
    battle_read_literal_at_0aaabc_at_0aaabc \
    battle_read_literal_at_0b0ae0_at_0b0ae0 \
    battle_read_literal_at_0bfdc8_at_0bfdc8 \
    battle_read_literal_at_0c3b98_at_0c3b98 \
    battle_read_literal_at_0db728_at_0db728 \
    battle_read_literal_at_0e2674_at_0e2674 \
    battle_read_literal_at_0f03c8_at_0f03c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_ordered_armcc,armcc, \
    battle_reset_choice_motion_at_06dd80 \
    battle_reset_choice_motion_at_06dd84 \
    battle_reset_alternate_choice_motion_at_06df6c \
    battle_reset_alternate_choice_motion_at_06df70 \
    battle_reset_third_choice_motion_at_06e158 \
    battle_reset_third_choice_motion_at_06e15c))

$(eval $(call register_cpp_shared_literals,Battle,battle_model_resources_armcc,armcc, \
    battle_apply_model_position_at_05cd34 \
    battle_resolve_model_position_at_073bc0 \
    battle_stage_apply_model_position_at_074238))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_calculation_armcc,armcc, \
    battle_apply_healing_command_at_020c4c \
    battle_apply_healing_command_at_0211ac \
    battle_apply_healing_command_at_02219c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_dispatch_armcc,armcc, \
    battle_sequence_dispatch_rank_to_targets_at_083d7c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_effect_resolution_armcc,armcc, \
    battle_create_participant_substitute_at_015b28 \
    battle_check_move_targets_with_notice_at_0175cc \
    battle_check_move_targets_with_notice_at_01d9e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_armcc,armcc, \
    battle_update_dispatch_mode_record_at_0021fc \
    battle_copy_positive_target_stages_at_036950 \
    battle_scale_repeated_move_command_at_05fe78 \
    battle_update_selection_interpolation_at_069788 \
    battle_handle_target_effect_at_07dc70 \
    battle_queue_message_arguments_at_084d18 \
    battle_attach_participant_to_party_at_0b3720 \
    battle_attach_participant_to_party_at_0b3724 \
    battle_queue_target_effect_twenty_two_at_0c0d68 \
    battle_announce_threatening_opponent_move_at_0d256c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_validation_armcc,armcc, \
    battle_check_move_restrictions_at_084a58))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_armcc,armcc, \
    battle_initialize_network_state_at_04e324 \
    battle_find_pending_network_slot_at_065368 \
    battle_initialize_live_network_session_at_091d18 \
    battle_stage_send_network_packed_command_at_0aa72c \
    battle_poll_network_identity_exchange_at_0aa8d0 \
    battle_stage_send_network_packed_command_at_0aaa48 \
    battle_poll_network_identity_exchange_at_0aaafc \
    battle_stage_update_network_migration_at_0aafdc \
    battle_initialize_network_state_at_0f03cc \
    battle_initialize_network_state_at_0f03e4 \
    battle_initialize_network_state_at_0f2dc0 \
    battle_initialize_network_state_at_0f2dd8))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_scene_states_armcc,armcc, \
    battle_stage_scene_notification_phase_11_at_089e4c))

$(eval $(call register_cpp_shared_literals,Battle,battle_numerics_armcc,armcc, \
    battle_ordered_construct_projection_matrix_at_04eadc \
    battle_normalize_vector_at_071934 \
    battle_normalize_direction_at_072604 \
    battle_build_view_basis_at_07272c))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_callbacks_armcc,armcc, \
    battle_apply_participant_condition_notice_at_0144c0 \
    battle_dispatch_target_effect_notices_at_018588 \
    battle_dispatch_target_effect_notices_at_01ec74))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_command_switch_armcc,armcc, \
    battle_dispatch_participant_command_at_0131c8 \
    battle_dispatch_participant_command_at_017f2c \
    battle_dispatch_participant_command_at_01b7fc \
    battle_dispatch_participant_command_at_025984))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_dispatch_armcc,armcc, \
    battle_case_order_dispatch_participant_list_at_0421e8 \
    battle_collect_additional_participants_at_042498))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_effects_armcc,armcc, \
    battle_ordered_report_target_effectiveness_at_01a488))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_view_lifecycle_armcc,armcc, \
    battle_update_participant_view_gauge_at_0295ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_dispatch_armcc,armcc, \
    battle_presentation_configure_managers_at_040b3c \
    battle_presentation_material_settings_at_04e0d4 \
    battle_presentation_material_settings_at_04e0d8 \
    battle_presentation_material_settings_at_04e0dc \
    battle_presentation_material_settings_at_04e0f0 \
    battle_presentation_material_settings_at_04e154 \
    battle_presentation_configure_managers_at_04ed24 \
    battle_presentation_configure_managers_at_07198c))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_armcc,armcc, \
    battle_position_queued_secondary_model_at_03f620 \
    battle_queue_model_anchor_rotation_at_04067c \
    battle_position_queued_secondary_model_at_04b744 \
    battle_update_queued_camera_model_at_04cd8c \
    battle_rotate_queued_attachments_at_05421c \
    battle_position_queued_slot_models_at_054904 \
    battle_update_queued_camera_model_at_054c2c \
    battle_queue_camera_model_transition_at_05711c \
    battle_restore_queued_model_scale_at_057190 \
    battle_queue_named_model_motion_at_057858 \
    battle_reset_queued_attachment_translation_at_0587b4 \
    battle_set_queued_model_transform_at_058bf4 \
    battle_cache_queued_camera_position_at_059744 \
    battle_queue_named_model_motion_at_059c24 \
    battle_set_queued_model_transform_at_05a0e4 \
    battle_queue_named_model_motion_at_05b744 \
    battle_queue_attachment_group_position_at_05ba84 \
    battle_apply_queued_camera_anchor_at_05cad4 \
    battle_set_queued_camera_angle_at_095d44 \
    battle_queue_attachment_anchor_motion_at_097880 \
    battle_set_queued_camera_angle_at_0f6b90))

$(eval $(call register_cpp_shared_literals,Battle,battle_queued_events_staged_armcc,armcc, \
    battle_schedule_bind_queued_model_attachments_at_058578))

$(eval $(call register_cpp_shared_literals,Battle,battle_rank_events_armcc,armcc, \
    battle_dispatch_rank_prevention_message_at_090c94 \
    battle_dispatch_rank_prevention_message_at_090cf0 \
    battle_dispatch_rank_prevention_message_at_090d68 \
    battle_dispatch_rank_prevention_message_at_090e64))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_cleanup_armcc,armcc, \
    battle_update_cosine_scalar_tween_at_073a90))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_tables_armcc,armcc, \
    battle_random_unlisted_item_at_0acc38))

$(eval $(call register_cpp_shared_literals,Battle,battle_responder_view_armcc,armcc, \
    battle_branch_order_refresh_scene_position_at_0361d0 \
    battle_dispatch_object_position_at_036600 \
    battle_read_scene_position_at_03a7b4 \
    battle_position_choice_model_at_053d14 \
    battle_dispatch_stat_page_button_at_058a8c \
    battle_position_choice_model_at_05cf4c \
    battle_blend_choice_position_at_0696d0 \
    battle_dispatch_object_position_at_071ac8 \
    battle_initialize_copy_button_selector_at_09add0 \
    battle_initialize_stat_resource_wrapper_at_0a7fdc \
    battle_ordered_initialize_copy_button_selector_at_0a8cec))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_view_messages_armcc,armcc, \
    battle_capture_reverse_actor_initialize_render_at_0471f4 \
    battle_actor_attachment_position_at_04b784 \
    battle_capture_actor_attachment_position_at_096a90))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_callbacks_armcc,armcc, \
    battle_calculate_scene_view_angles_at_075620))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_commands_armcc,armcc, \
    battle_construct_secondary_scene_actor_at_04765c \
    battle_field_order_construct_secondary_scene_actor_at_0b2394))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_actor_requests_armcc,armcc, \
    battle_actor_selection_movement_at_0466a8 \
    battle_actor_selection_movement_at_073bf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_camera_workers_armcc,armcc, \
    battle_stage_resolve_scene_camera_transform_at_03ce78))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_camera_workers_qualified_armcc,armcc, \
    battle_volatile_repeated_resolve_scene_camera_transform_at_03ce7c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_average_scene_actor_positions_at_0740b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_armcc,armcc, \
    battle_branch_order_position_scene_actors_at_03216c \
    battle_branch_order_position_scene_actors_at_032188 \
    battle_branch_order_position_scene_actors_at_0330cc \
    battle_stage_position_scene_actors_at_03312c \
    battle_position_scene_actors_at_036390 \
    battle_branch_order_position_scene_actors_at_036490 \
    battle_lookup_camera_placement_at_04068c \
    battle_position_scene_actors_at_04e764 \
    battle_capture_reverse_lookup_camera_placement_at_073fd0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_initialization_armcc,armcc, \
    battle_volatile_repeated_initialize_presentation_at_031914 \
    battle_ordered_initialize_presentation_at_0504d8 \
    battle_capture_initialize_presentation_at_0a6214))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_motion_armcc,armcc, \
    battle_reset_scene_transform_at_050d8c \
    battle_queue_scene_motion_at_076668))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_panel_armcc,armcc, \
    battle_reset_choice_panel_slot_at_065e38 \
    battle_initialize_actor_choice_panel_at_07e858 \
    battle_sequence_body_delete_selection_panel_at_09b048 \
    battle_build_navigation_layout_at_09bac4 \
    battle_initialize_actor_choice_panel_at_09fe0c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_phase_armcc,armcc, \
    battle_update_tracking_view_at_059480))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_target_workers_armcc,armcc, \
    battle_prepare_move_scene_targets_at_03763c \
    battle_prepare_move_scene_targets_at_03778c))

$(eval $(call register_cpp_shared_literals,Battle,battle_slot_transition_armcc,armcc, \
    battle_release_unused_scene_resources_at_032f78 \
    battle_release_unused_scene_resources_at_0407d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_dispatch_armcc,armcc, \
    battle_capture_reverse_handle_scene_grid_input_at_05a570 \
    battle_allocate_configured_slot_resource_at_0750f8 \
    battle_capture_reverse_handle_scene_grid_input_at_09b8d8 \
    battle_capture_reverse_handle_scene_grid_input_at_0e2360))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_armcc,armcc, \
    battle_start_scene_fade_out_at_02de28 \
    battle_dispatch_scene_slot_at_074778))

$(eval $(call register_cpp_shared_literals,Battle,battle_status_frame_commands_armcc,armcc, \
    battle_status_frame_command_at_04f9f4))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_event_dispatch_armcc,armcc, \
    battle_stage_filter_participant_status_targets_at_01db88 \
    battle_stage_filter_participant_status_targets_at_01e9f8 \
    battle_stage_filter_participant_status_targets_at_0241cc))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_message_resources_armcc,armcc, \
    battle_group_opacity_at_04b8b4 \
    battle_group_opacity_at_097f9c))

$(eval $(call register_cpp_shared_literals,Battle,battle_turn_checks_armcc,armcc, \
    battle_report_action_failure_at_017378 \
    battle_finish_participant_escape_at_01cdc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_effect_timeline_layout_refine_armcc,armcc, \
    battle_actor_timed_background_layout_fields_0504b0_at_050668 \
    battle_actor_timed_background_layout_fields_0504b0_at_05066c))

$(eval $(call register_cpp_shared_literals,Battle,battle_call_field_sequences_0_armcc,armcc, \
    battle_call_field_sequence_at_0129d8_use_order_at_012a04))

$(eval $(call register_cpp_shared_literals,Battle,battle_call_field_sequences_1_armcc,armcc, \
    battle_call_field_sequence_at_04b5bc_original_order_at_04b5c0 \
    battle_call_field_sequence_at_04b5e8_original_order_at_04b5ec \
    battle_call_field_sequence_at_05b13c_original_order_at_05b144 \
    battle_call_field_sequence_at_06cb88_use_order_at_06cb9c \
    battle_call_field_sequence_at_06f614_original_order_at_06f618))

$(eval $(call register_cpp_shared_literals,Battle,battle_call_field_sequences_2_armcc,armcc, \
    battle_call_field_sequence_at_09c4a0_use_order_at_09c4b4 \
    battle_call_field_sequence_at_0a1450_use_order_at_0a1464 \
    battle_call_field_sequence_at_0a31e4_use_order_at_0a31f8 \
    battle_call_field_sequence_at_0a9b1c_original_order_at_0a9b1c \
    battle_call_field_sequence_at_0abc14_original_order_at_0abc1c \
    battle_call_field_sequence_at_0abc14_original_order_at_0abd20 \
    battle_call_field_sequence_at_0b24d4_original_order_at_0b24d8 \
    battle_call_field_sequence_at_0bbec0_use_order_at_0bbed0))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_effects_layout_refine_armcc,armcc, \
    battle_calculate_capture_result_layout_staged_02c260_at_02c544))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_static_layout_refine_armcc,armcc, \
    battle_initialize_network_state_layout_fields_0e2598_at_0e25a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_geometry_layout_refine_armcc,armcc, \
    battle_position_scene_actors_layout_fields_032e34_at_032170 \
    battle_position_scene_actors_layout_fields_032e34_at_033098 \
    battle_position_scene_actors_layout_fields_032e34_at_074ed8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_positions_layout_refine_armcc,armcc, \
    battle_resolve_formation_camera_layout_fields_078b54_at_078b7c))

$(eval $(call register_cpp_shared_literals,Battle,battle_staged_call_fields_0_armcc,armcc, \
    battle_staged_call_field_at_00e7a4_staged_inputs_at_00e7a4 \
    battle_staged_call_field_at_02698c_staged_inputs_at_026990))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_choice_view_ctor_armcc,armcc, \
    battle_initialize_move_choice_members_14_at_0b2318))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_lifecycle_armcc,armcc, \
    battle_controller_create_heaps_at_00ed5c \
    battle_controller_create_heaps_at_00ed80 \
    battle_controller_create_heaps_at_00eda0 \
    battle_controller_create_heaps_at_00edc4))

$(eval $(call register_cpp_shared_literals,Battle,battle_inline_resource_names_armcc,armcc, \
    battle_resource_address_at_011be0_at_011be0 \
    battle_resource_address_at_03058c_at_03058c \
    battle_resource_address_at_031608_at_031608 \
    battle_resource_address_at_047a0c_at_047a0c \
    battle_resource_address_at_04a3a0_at_04a3a0 \
    battle_resource_address_at_04f4c4_at_04f4c4 \
    battle_resource_address_at_051e18_at_051e18 \
    battle_resource_address_at_055010_at_055010 \
    battle_resource_address_at_057de0_at_057de0 \
    battle_resource_address_at_05a374_at_05a374 \
    battle_resource_address_at_05bc4c_at_05bc4c \
    battle_resource_address_at_060f8c_at_060f8c \
    battle_default_model_slot_indices_at_06ced8 \
    battle_resource_address_at_0a1e74_at_0a1e74 \
    battle_resource_address_at_0dac18_at_0dac18))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_initialization_armcc,armcc, \
    battle_capture_initialize_presentation_at_0316e4 \
    battle_capture_initialize_presentation_at_031728 \
    battle_capture_initialize_presentation_at_0317e0 \
    battle_branch_order_initialize_presentation_at_031894 \
    battle_branch_order_initialize_presentation_at_031908 \
    battle_branch_order_initialize_presentation_at_031938 \
    battle_branch_order_initialize_presentation_at_03195c \
    battle_branch_order_initialize_presentation_at_031980 \
    battle_branch_order_initialize_presentation_at_0319d4 \
    battle_capture_initialize_presentation_at_031a34 \
    battle_initialize_presentation_at_031bd8 \
    battle_volatile_fields_initialize_presentation_at_031c08))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_dispatch_callbacks_armcc,armcc, \
    battle_poll_scene_camera_initialization_at_03ad58 \
    battle_poll_scene_camera_initialization_at_03ada4))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_armcc,armcc, \
    battle_background_plane_animate_at_05065c \
    battle_background_plane_animate_at_050b60 \
    battle_background_plane_animate_at_0578c8 \
    battle_background_plane_animate_at_0578f4))

$(eval $(call register_cpp_shared_literals,Battle,battle_frustum_box_scratch_armcc,armcc, \
    battle_read_joint_position_at_072fb8))

$(eval $(call register_cpp_shared_literals,Battle,battle_local_records_armcc,armcc, \
    battle_clear_menu_labels_at_09cb64))

$(eval $(call register_cpp_shared_literals,Battle,battle_integer_live_call_windows_armcc,armcc, \
    battle_integer_call_window_at_010f40_0_fields_at_010f54 \
    battle_integer_call_window_at_06e364_1_volatile_at_06e364 \
    battle_integer_call_window_at_09c650_1_volatile_at_09c650 \
    battle_integer_call_window_at_09c650_1_volatile_at_09ca18 \
    battle_integer_call_window_at_09dae0_0_fields_at_09daec))

$(eval $(call register_cpp_shared_literals,Battle,battle_vfp_live_call_windows_armcc,armcc, \
    battle_vfp_call_window_at_0405a4_1_volatile_at_032158 \
    battle_vfp_call_window_at_0405a4_1_volatile_at_036410 \
    battle_vfp_call_window_at_032150_0_fields_at_03daf0 \
    battle_vfp_call_window_at_0405a4_1_volatile_at_04066c \
    battle_vfp_call_window_at_040a94_1_fields_at_040a98 \
    battle_vfp_call_window_at_04b72c_0_fields_at_04b748 \
    battle_vfp_call_window_at_04e740_1_fields_at_04e7b0 \
    battle_vfp_call_window_at_057180_0_fields_at_057180))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_rotation_live_armcc,armcc, \
    battle_update_camera_rotation_scalar_result_at_03e290))

$(eval $(call register_cpp_shared_literals,Battle,battle_virtual_method_field_sequences_armcc,armcc, \
    battle_virtual_field_sequence_at_029a8c_1_volatile_at_029abc))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_placement_table_armcc,armcc, \
    battle_lookup_camera_placement_grouped_components_at_032154 \
    battle_lookup_camera_placement_grouped_components_at_03315c \
    battle_lookup_camera_placement_grouped_components_at_0363bc \
    battle_lookup_camera_placement_grouped_components_at_0363d0 \
    battle_lookup_camera_placement_grouped_components_at_0363d4 \
    battle_lookup_camera_placement_grouped_components_at_0363e0 \
    battle_lookup_camera_placement_grouped_components_at_0363ec \
    battle_lookup_camera_placement_grouped_components_at_0363f0 \
    battle_lookup_camera_placement_grouped_components_at_03640c \
    battle_lookup_camera_placement_grouped_components_at_036414 \
    battle_lookup_camera_placement_grouped_components_at_036424 \
    battle_lookup_camera_placement_grouped_components_at_036428 \
    battle_lookup_camera_placement_grouped_components_at_036434 \
    battle_lookup_camera_placement_grouped_components_at_036444 \
    battle_lookup_camera_placement_grouped_components_at_036448 \
    battle_lookup_camera_placement_grouped_components_at_03644c \
    battle_lookup_camera_placement_grouped_components_at_036454 \
    battle_lookup_camera_placement_grouped_components_at_0364b8 \
    battle_lookup_camera_placement_grouped_components_at_036550 \
    battle_lookup_camera_placement_grouped_components_at_036554 \
    battle_lookup_camera_placement_grouped_components_at_03656c \
    battle_lookup_camera_placement_grouped_components_at_03657c \
    battle_lookup_camera_placement_grouped_components_at_036590 \
    battle_lookup_camera_placement_grouped_components_at_036594 \
    battle_lookup_camera_placement_grouped_components_at_0365a4 \
    battle_lookup_camera_placement_grouped_components_at_0365a8 \
    battle_lookup_camera_placement_grouped_components_at_0365b4 \
    battle_lookup_camera_placement_grouped_components_at_0365b8 \
    battle_lookup_camera_placement_grouped_components_at_0365c4 \
    battle_lookup_camera_placement_grouped_components_at_036610 \
    battle_lookup_camera_placement_grouped_components_at_036620 \
    battle_lookup_camera_placement_grouped_components_at_036628 \
    battle_lookup_camera_placement_grouped_components_at_036650 \
    battle_lookup_camera_placement_grouped_components_at_036668 \
    battle_lookup_camera_placement_grouped_components_at_036678 \
    battle_lookup_camera_placement_grouped_components_at_040668))

$(eval $(call register_cpp_shared_literals,Battle,battle_record_initialization_windows_armcc,armcc, \
    battle_record_fields_at_03640c_0_fields_at_03215c \
    battle_record_fields_at_0367fc_0_fields_staged_at_03680c \
    battle_record_fields_at_0367fc_0_fields_staged_at_036810 \
    battle_record_fields_at_03640c_0_fields_at_040670 \
    battle_record_fields_at_050e00_0_fields_at_050e08))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_predicate_field_sequences_armcc,armcc, \
    battle_predicate_field_sequence_at_00f888_0_fields_at_00f890 \
    battle_predicate_field_sequence_at_027cf8_1_fields_at_027d00 \
    battle_predicate_field_sequence_at_038b94_0_fields_at_038b98 \
    battle_predicate_field_sequence_at_03b230_0_fields_at_03b23c \
    battle_predicate_field_sequence_at_040a34_1_fields_at_040a3c))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_view_draw_records_armcc,armcc, \
    battle_skill_view_draw_records_at_06f840))

$(eval $(call register_cpp_shared_literals,Battle,battle_conditional_call_paths_armcc,armcc, \
    battle_checked_call_path_at_08fb5c_0_fields_at_08fb64))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_turn_checks_armcc,armcc, \
    battle_refine_017598_captured_at_017754))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_resource_pair_armcc,armcc, \
    battle_refine_02cef0_captured_at_02cef8))

$(eval $(call register_cpp_shared_literals,Battle,battle_guarded_call_field_paths_armcc,armcc, \
    battle_guarded_field_path_at_03a140_1_volatile_at_03a148 \
    battle_guarded_field_path_at_040c10_0_fields_at_040c1c \
    battle_guarded_field_path_at_0ab220_0_fields_at_0ab228))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_scene_camera_workers_armcc,armcc, \
    battle_refine_03c9a8_staged_at_03c9b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_quaternion_helpers_armcc,armcc, \
    battle_update_camera_inline_output_at_03e28c))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_local_records_armcc,armcc, \
    battle_refine_067470_captured_at_067478))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_scene_panel_armcc,armcc, \
    battle_refine_0a15ec_captured_at_0a15ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_small_refine_move_queries_armcc,armcc, \
    battle_refine_0d57ac_captured_at_0d5850 \
    battle_refine_0d741c_rescheduled_at_0d7428 \
    battle_refine_0d7c78_rescheduled_at_0d7ca8 \
    battle_refine_0daff0_captured_at_0daff8 \
    battle_refine_0db044_captured_at_0db048))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_scalar_results_armcc,armcc, \
    battle_live_result_at_02dca0_0_fields_at_02dca8 \
    battle_live_result_at_030c20_0_fields_at_030c30 \
    battle_live_result_at_0405a4_1_fields_at_032174 \
    battle_live_result_at_033058_0_fields_at_03306c \
    battle_live_result_at_032148_0_fields_at_040690 \
    battle_live_result_at_0405a4_1_fields_at_040694 \
    battle_live_result_at_04e740_1_fields_at_04e758 \
    battle_live_result_at_04e740_0_fields_at_04e79c \
    battle_live_result_at_05ccf8_0_fields_at_05cdbc \
    battle_live_result_at_06025c_0_fields_at_06025c \
    battle_live_result_at_06e978_1_fields_at_06e978 \
    battle_live_result_at_097370_0_fields_at_0973e8 \
    battle_live_result_at_0992f8_0_fields_at_0992f8 \
    battle_live_result_at_0a21cc_1_fields_at_0a21cc \
    battle_live_result_at_0a4d58_1_fields_at_0a4d9c \
    battle_live_result_at_0a9948_0_fields_at_0a99c0 \
    battle_live_result_at_0a9dc4_0_fields_at_0a9dc4 \
    battle_live_result_at_0a9f4c_0_fields_at_0aa040 \
    battle_live_result_at_0b395c_0_fields_at_0b3970 \
    battle_live_result_at_0c917c_0_fields_at_0c918c \
    battle_live_result_at_0cf748_0_fields_at_0cf74c))

$(eval $(call register_cpp_shared_literals,Battle,battle_parameterized_record_initialization_windows_armcc,armcc, \
    battle_record_fields_at_04c078_0_fields_values_leading_at_04c078))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_return_values_armcc,armcc, \
    battle_return_result_at_0045fc_0_fields_registers_at_0045fc \
    battle_return_result_at_00bf3c_0_fields_registers_at_00bf3c \
    battle_return_result_at_00d16c_1_volatile_registers_at_00d16c \
    battle_return_result_at_010070_0_fields_registers_at_00f66c \
    battle_return_result_at_02a944_0_fields_registers_at_02a944 \
    battle_return_result_at_031e98_1_volatile_scalar_at_031eac \
    battle_return_result_at_033154_1_fields_aggregate_at_033158 \
    battle_return_result_at_037fc4_1_fields_registers_at_037fc8 \
    battle_return_result_at_040fbc_0_fields_aggregate_at_040fbc \
    battle_return_result_at_0487fc_1_volatile_registers_at_048800 \
    battle_return_result_at_04b55c_0_fields_registers_at_04b560 \
    battle_return_result_at_04b588_0_fields_registers_at_04b58c \
    battle_return_result_at_053244_0_fields_registers_at_053244 \
    battle_return_result_at_0765fc_0_fields_scalar_at_0765fc \
    battle_return_result_at_0988fc_0_fields_aggregate_at_098914 \
    battle_return_result_at_098e6c_0_fields_aggregate_at_098e7c \
    battle_return_result_at_09b784_0_fields_registers_at_09b784 \
    battle_return_result_at_09fe4c_0_fields_scalar_at_09fe94 \
    battle_return_result_at_09fee8_0_fields_scalar_at_09ff30 \
    battle_return_result_at_0a1918_0_fields_aggregate_at_0a1928 \
    battle_return_result_at_0a38f0_0_fields_registers_at_0a38f0 \
    battle_return_result_at_0a404c_0_fields_registers_at_0a404c \
    battle_return_result_at_0dc2e8_0_fields_registers_at_0dc2f4))

$(eval $(call register_cpp_shared_literals,Battle,battle_abi_live_value_paths_armcc,armcc, \
    battle_abi_live_value_at_032ea0_2_fields_at_032ea4 \
    battle_abi_live_value_at_0365fc_2_fields_at_032ea8 \
    battle_abi_live_value_at_0a24a4_2_fields_at_0a20c0 \
    battle_abi_live_value_at_0a890c_3_volatile_at_0a8910 \
    battle_abi_live_value_at_0a9ae0_3_volatile_at_0a9ae0 \
    battle_abi_live_value_at_0a9b4c_3_volatile_at_0a9b4c \
    battle_abi_live_value_at_0e26a4_2_fields_at_0e26dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_1_armcc,armcc, \
    battle_field_continuation_at_004030_004040_2_fields_at_004030 \
    battle_field_continuation_at_0040d0_0040e0_2_fields_at_0040d0 \
    battle_field_continuation_at_00c570_00c59c_2_fields_at_00c578 \
    battle_field_continuation_at_00f28c_00f2b8_2_fields_at_00f2a4 \
    battle_field_continuation_at_012a60_012a7c_2_fields_at_014ed8 \
    battle_field_continuation_at_01d9f0_01da0c_2_fields_at_01d9f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_field_return_continuations_part_1_armcc,armcc, \
    battle_field_return_at_010ff0_011004_2_fields_registers_at_010ff0 \
    battle_field_return_at_0296cc_0296f4_2_fields_aggregate_at_0296d4 \
    battle_field_return_at_033064_033078_2_fields_aggregate_at_033064 \
    battle_field_return_at_03aa14_03aa30_2_fields_registers_at_03aa14))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_2_armcc,armcc, \
    battle_field_continuation_at_033154_033180_2_fields_at_033154 \
    battle_field_continuation_at_036530_03657c_2_fields_at_036544 \
    battle_field_continuation_at_03b34c_03b368_2_fields_at_03b34c \
    battle_field_continuation_at_03e074_03e0c0_2_fields_at_03e084))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_5_armcc,armcc, \
    battle_field_continuation_at_0938bc_0938d8_2_fields_at_046d24 \
    battle_field_continuation_at_08beec_08bf08_2_fields_at_08beec \
    battle_field_continuation_at_08c8cc_08c8e8_2_fields_at_08c8cc \
    battle_field_continuation_at_0938b8_0938e4_2_fields_at_092bcc \
    battle_field_continuation_at_0938bc_0938d8_2_fields_at_0938bc \
    battle_field_continuation_at_098a88_098aa4_2_fields_at_098a88 \
    battle_field_continuation_at_09aa84_09aad0_2_fields_at_09aa84 \
    battle_field_continuation_at_09ab14_09ab40_2_fields_at_09ab1c \
    battle_field_continuation_at_09ee9c_09eec8_2_fields_at_09eea4 \
    battle_field_continuation_at_0a513c_0a5158_2_fields_at_0a513c))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_3_armcc,armcc, \
    battle_field_continuation_at_0471e4_0471ec_2_fields_at_0471e4 \
    battle_field_continuation_at_047204_04720c_2_fields_at_047204 \
    battle_field_continuation_at_047218_047220_2_fields_at_047218 \
    battle_field_continuation_at_04e76c_04e7b8_2_fields_at_04e7a8 \
    battle_field_continuation_at_05079c_0507e8_2_fields_at_0507d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_field_return_continuations_part_3_armcc,armcc, \
    battle_field_return_at_06aa2c_06aa48_2_fields_aggregate_at_06a974 \
    battle_field_return_at_07190c_071938_2_fields_aggregate_at_073a8c \
    battle_field_return_at_076fc4_076fe0_2_fields_registers_at_076fc4 \
    battle_field_return_at_08734c_087378_3_volatile_scalar_at_083fe4 \
    battle_field_return_at_08e07c_08e098_2_fields_registers_at_08d090))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_4_armcc,armcc, \
    battle_field_continuation_at_071928_071974_3_volatile_at_07263c))

$(eval $(call register_cpp_shared_literals,Battle,battle_field_return_continuations_part_4_armcc,armcc, \
    battle_field_return_at_0a022c_0a0278_2_fields_aggregate_at_0a023c \
    battle_field_return_at_0a7838_0a7854_2_fields_scalar_at_0a7838 \
    battle_field_return_at_0e1088_0e10a4_2_fields_aggregate_at_0e1088))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_field_continuations_part_6_armcc,armcc, \
    battle_field_continuation_at_0dc340_0dc35c_3_volatile_at_0dc340 \
    battle_field_continuation_at_0dc3a8_0dc3c4_3_volatile_at_0dc3a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_1_armcc,armcc, \
    battle_dense_field_path_at_004880_004890_0_fields_at_004880 \
    battle_dense_field_path_at_004998_0049a8_0_fields_at_004998 \
    battle_dense_field_path_at_00f860_00f870_0_fields_at_00f864))

$(eval $(call register_cpp_shared_literals,Battle,battle_abi_field_paths_part_1_armcc,armcc, \
    battle_abi_field_path_at_00fcb4_00fcc4_2_fields_at_00fcb4 \
    battle_abi_field_path_at_01a934_01a954_2_fields_at_01a940 \
    battle_abi_field_path_at_01dcc8_01dcd8_2_fields_at_01dccc))

$(eval $(call register_cpp_shared_literals,Battle,battle_structured_field_paths_armcc,armcc, \
    battle_structured_path_at_020f38_020f94_3_volatile_at_020f74 \
    battle_structured_path_at_060920_060974_2_fields_at_060924))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_return_paths_part_1_armcc,armcc, \
    battle_dense_return_at_032854_032874_1_volatile_registers_at_032860 \
    battle_dense_return_at_032974_032994_1_volatile_registers_at_032980))

$(eval $(call register_cpp_shared_literals,Battle,battle_abi_field_paths_part_2_armcc,armcc, \
    battle_abi_field_path_at_03308c_03309c_2_fields_at_03308c))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_2_armcc,armcc, \
    battle_dense_field_path_at_034a6c_034a7c_0_fields_at_034a70 \
    battle_dense_field_path_at_03a9d0_03a9e4_0_fields_at_03a9d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_3_armcc,armcc, \
    battle_dense_field_path_at_053ac0_053af4_0_fields_at_053adc))

$(eval $(call register_cpp_shared_literals,Battle,battle_abi_field_paths_part_4_armcc,armcc, \
    battle_abi_field_path_at_065418_065428_2_fields_at_06541c))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_return_paths_part_3_armcc,armcc, \
    battle_dense_return_at_0711fc_07120c_0_fields_registers_at_0711fc))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_7_armcc,armcc, \
    battle_dense_field_path_at_0dc90c_0dc978_0_fields_at_07295c \
    battle_dense_field_path_at_0dae40_0dae60_0_fields_at_0dae40))

$(eval $(call register_cpp_shared_literals,Battle,battle_wide_integer_field_paths_armcc,armcc, \
    battle_wide_integer_path_at_07a5ec_07a658_0_fields_at_07a5ec \
    battle_wide_integer_path_at_07b7dc_07b7ec_0_fields_at_0de42c))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_5_armcc,armcc, \
    battle_dense_field_path_at_098f20_098f8c_0_fields_at_098f4c))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_field_paths_part_6_armcc,armcc, \
    battle_dense_field_path_at_09faf8_09fb08_0_fields_at_09fafc \
    battle_dense_field_path_at_0a4370_0a4380_0_fields_at_0a4370 \
    battle_dense_field_path_at_0aa890_0aa8a0_0_fields_at_0aa894 \
    battle_dense_field_path_at_0aaabc_0aaacc_0_fields_at_0aaac0 \
    battle_dense_field_path_at_0ac09c_0ac0bc_0_fields_at_0ac0a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_abi_field_paths_part_6_armcc,armcc, \
    battle_abi_field_path_at_0a1254_0a1274_3_volatile_at_0a1260))

$(eval $(call register_cpp_shared_literals,Battle,battle_dense_return_paths_part_4_armcc,armcc, \
    battle_dense_return_at_0a2248_0a2264_0_fields_registers_at_0a2260 \
    battle_dense_return_at_0a7334_0a7344_0_fields_registers_at_0a7338 \
    battle_dense_return_at_0abf74_0abf94_0_fields_aggregate_at_0abf7c \
    battle_dense_return_at_0acb88_0acba8_0_fields_registers_at_0acb8c))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_through_fields_part_1_armcc,armcc, \
    battle_live_through_path_at_006c34_006c3c_2_fields_at_006c34 \
    battle_live_through_path_at_011148_01114c_2_fields_at_011148 \
    battle_live_through_path_at_01dc24_01dc40_2_fields_at_01b338 \
    battle_live_through_path_at_01dc24_01dc40_2_fields_at_01dc24 \
    battle_live_through_path_at_033090_0330a4_2_fields_at_033090))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_through_fields_part_2_armcc,armcc, \
    battle_live_through_path_at_0507c8_050814_2_fields_at_0507d4 \
    battle_live_through_path_at_0508fc_050920_2_fields_at_0508fc \
    battle_live_through_path_at_0508fc_050920_2_fields_at_050900 \
    battle_live_through_path_at_0508fc_050920_2_fields_at_050904 \
    battle_live_through_path_at_050a00_050a48_2_fields_at_050a04 \
    battle_live_through_path_at_050a00_050a48_2_fields_at_050a08))

$(eval $(call register_cpp_shared_literals,Battle,battle_typed_scratch_records_part_1_armcc,armcc, \
    battle_scratch_record_at_0a1a50_0a1abc_2_fields_at_0a1a64))

$(eval $(call register_cpp_shared_literals,Battle,battle_grouped_return_paths_part_3_armcc,armcc, \
    battle_grouped_return_at_0a2e6c_0a2e84_3_volatile_aggregate_at_0a2e6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_through_fields_part_4_armcc,armcc, \
    battle_live_through_path_at_0a4d98_0a4dbc_2_fields_at_0a4da4 \
    battle_live_through_path_at_0f03c4_0f03d0_2_fields_at_0f03c4 \
    battle_live_through_path_at_0f2db8_0f2dc4_2_fields_at_0f2dbc))

$(eval $(call register_cpp_shared_literals,Battle,battle_grouped_live_arguments_part_5_armcc,armcc, \
    battle_grouped_live_path_at_0abbdc_0abbf4_2_fields_at_0abbe0 \
    battle_grouped_live_path_at_0ac524_0ac53c_2_fields_at_0ac528 \
    battle_grouped_live_path_at_0ac5a0_0ac5b8_2_fields_at_0ac5a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_live_fields_part_1_armcc,armcc, \
    battle_extended_live_path_at_017f20_017f38_3_volatile_at_017f20))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_return_paths_part_1_armcc,armcc, \
    battle_extended_return_at_032694_03269c_2_fields_aggregate_at_032698))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_return_paths_part_2_armcc,armcc, \
    battle_extended_return_at_036304_03634c_2_fields_aggregate_at_036318 \
    battle_extended_return_at_03e040_03e0bc_2_fields_aggregate_at_03d934))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_live_fields_part_2_armcc,armcc, \
    battle_extended_live_path_at_039504_03951c_2_fields_at_039504 \
    battle_extended_live_path_at_04e76c_04e7a8_2_fields_at_04e790 \
    battle_extended_live_path_at_05079c_0507b4_2_fields_at_05079c))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_return_paths_part_3_armcc,armcc, \
    battle_extended_return_at_072c80_072cbc_3_volatile_aggregate_at_072c84 \
    battle_extended_return_at_072c80_072cbc_3_volatile_aggregate_at_072c88 \
    battle_extended_return_at_0732a0_0732b8_3_volatile_aggregate_at_0732a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_live_fields_part_4_armcc,armcc, \
    battle_extended_live_path_at_095f4c_095f88_2_fields_at_095f54 \
    battle_extended_live_path_at_098b44_098b5c_2_fields_at_098b48 \
    battle_extended_live_path_at_0a99a8_0a9a24_3_volatile_at_0a9950))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_return_paths_part_4_armcc,armcc, \
    battle_extended_return_at_099214_09922c_2_fields_aggregate_at_099218 \
    battle_extended_return_at_09f09c_09f0c4_2_fields_aggregate_at_09f0bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_joined_live_paths_armcc,armcc, \
    battle_joined_live_path_at_0aa1d0_0aa258_2_fields_at_0aa1d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_extended_return_paths_part_5_armcc,armcc, \
    battle_extended_return_at_0e0490_0e049c_2_fields_aggregate_at_0e0490 \
    battle_extended_return_at_0f7760_0f779c_3_volatile_aggregate_at_0f7764 \
    battle_extended_return_at_0f7760_0f779c_3_volatile_aggregate_at_0f7768))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_field_values_part_2_armcc,armcc, \
    battle_preserved_field_path_at_036a5c_036a6c_2_fields_at_036a5c \
    battle_preserved_field_path_at_03950c_03951c_2_fields_at_03950c))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_return_paths_part_2_armcc,armcc, \
    battle_preserved_return_at_03804c_03805c_2_fields_registers_at_03804c \
    battle_preserved_return_at_03870c_03871c_2_fields_registers_at_03870c \
    battle_preserved_return_at_04b87c_04b88c_2_fields_aggregate_at_04b87c \
    battle_preserved_return_at_04b87c_04b88c_2_fields_aggregate_at_04b880))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_field_values_part_3_armcc,armcc, \
    battle_preserved_field_path_at_04e768_04e778_2_fields_at_04e76c))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_return_paths_part_3_armcc,armcc, \
    battle_preserved_return_at_065840_065850_2_fields_aggregate_at_065840))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_return_paths_part_4_armcc,armcc, \
    battle_preserved_return_at_08c994_08c9a4_2_fields_registers_at_08c994))

$(eval $(call register_cpp_shared_literals,Battle,battle_preserved_field_values_part_5_armcc,armcc, \
    battle_preserved_field_path_at_0b0fd0_0b1034_3_volatile_at_0b1250))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_mode_store_groups_armcc,armcc, \
    battle_camera_mode0_scalar_scheduled_at_036328 \
    battle_camera_mode0_scalar_scheduled_at_036348))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_continuation_calls_part_2_armcc,armcc, \
    battle_live_continuation_at_0382a8_0382b8_2_fields_at_0382a8 \
    battle_live_continuation_at_0405c8_04060c_2_fields_at_0405d8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scheduled_field_paths_part_6_armcc,armcc, \
    battle_scheduled_field_path_at_0dc910_0dc974_2_fields_sequence_at_03d5e0))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_continuation_calls_part_4_armcc,armcc, \
    battle_live_continuation_at_072e70_072e90_3_volatile_at_072e78))

$(eval $(call register_cpp_shared_literals,Battle,battle_scheduled_field_paths_part_4_armcc,armcc, \
    battle_scheduled_field_path_at_078f14_078f34_3_volatile_memory_at_078f18))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_effect_commands_near_complete_armcc,armcc, \
    battle_action_message_id_staged_completion_at_057094))

$(eval $(call register_cpp_shared_literals,Battle,battle_state_forward_near_complete_armcc,armcc, \
    battle_update_scene_slot_angles_staged_completion_at_074ac8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_records_near_complete_armcc,armcc, \
    battle_resolve_group_notification_staged_completion_at_08a1d0 \
    battle_forward_scene_asset_staged_completion_at_08af7c))

$(eval $(call register_cpp_shared_literals,Battle,battle_animation_base_choices_armcc,armcc, \
    battle_select_animation_base_with_fallback_at_07b23c))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_entry_weight_selection_armcc,armcc, \
    battle_select_camera_entry_by_weight_at_03d160 \
    battle_select_camera_entry_by_weight_at_03d164))

$(eval $(call register_cpp_shared_literals,Battle,battle_view_resource_lookup_fields_armcc,armcc, \
    battle_find_first_view_resource_at_026768))

$(eval $(call register_cpp_shared_literals,Battle,battle_destructor_participant_methods_armcc,armcc, \
    battle_destroy_selection_packet_captured_buffer_at_026a50 \
    battle_destroy_alternate_packet_captured_buffer_at_0275a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_position_action_fields_armcc,armcc, \
    battle_start_positioned_scene_transition_with_action_at_036944))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_global_condition_fields_armcc,armcc, \
    battle_update_scene_slot_query_action_at_038b94 \
    battle_update_scene_asset_action_code_at_08af78))

$(eval $(call register_cpp_shared_literals,Battle,battle_destructor_scene_methods_armcc,armcc, \
    battle_delete_participant_with_buffer_at_04198c))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_table_init_armcc,armcc, \
    battle_initialize_notification_record_fields_at_0531b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_timing_phase_fields_armcc,armcc, \
    battle_set_network_timing_phase_at_0880cc))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_archive_phase_methods_armcc,armcc, \
    battle_install_and_check_widget_methods_at_098a10))

$(eval $(call register_cpp_shared_literals,Battle,battle_destructor_slot_methods_armcc,armcc, \
    battle_delete_command_slot_with_text_at_0a2cf4))

$(eval $(call register_cpp_shared_literals,Battle,battle_copy_panel_method_install_armcc,armcc, \
    battle_install_copy_panel_methods_at_0a6448))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_action_code_fields_armcc,armcc, \
    battle_update_intro_phase_action_code_at_033538 \
    battle_update_packed_selection_action_code_at_038bbc \
    battle_update_transition_sequence_action_code_at_039bd4 \
    battle_update_actor_selection_action_code_at_03a030 \
    battle_update_animation_check_action_code_at_03a9c8 \
    battle_update_ready_callback_action_code_at_03aea4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_parameter_action_fields_armcc,armcc, \
    battle_set_scene_parameter_action_fields_at_03a34c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_slot_code_updates_armcc,armcc, \
    battle_update_scene_slot_action_codes_at_03b340))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_resource_table_fields_armcc,armcc, \
    battle_clear_scene_resource_slots_at_040fc0))

$(eval $(call register_cpp_shared_literals,Battle,battle_action_panel_method_table_armcc,armcc, \
    battle_destroy_action_panel_with_resource_at_04af88))

$(eval $(call register_cpp_shared_literals,Battle,battle_target_binding_table_setup_armcc,armcc, \
    battle_get_target_binding_scan_at_0553a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_layout_method_table_armcc,armcc, \
    battle_initialize_item_layout_with_default_fields_at_0610d4))

$(eval $(call register_cpp_shared_literals,Battle,battle_panel_animation_pair_table_armcc,armcc, \
    battle_play_panel_animation_with_pairs_at_066314))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_operand_scan_armcc,armcc, \
    battle_get_message_operand_scan_at_086d88))

$(eval $(call register_cpp_shared_literals,Battle,battle_global_action_state_fields_armcc,armcc, \
    battle_read_restriction_action_state_at_091100))

$(eval $(call register_cpp_shared_literals,Battle,battle_allowed_transfer_setup_armcc,armcc, \
    battle_get_stage_transfer_search_at_093348))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_transfer_reset_fields_armcc,armcc, \
    battle_get_transfer_reset_fields_at_0aa34c))

$(eval $(call register_cpp_shared_literals,Battle,battle_stage_group_handler_scan_armcc,armcc, \
    battle_get_stage_group_handler_scan_at_0b4234))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_dispatch_table_scan_armcc,armcc, \
    battle_get_active_command_dispatch_scan_at_0046e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_slot_table_armcc,armcc, \
    battle_get_notification_slot_flags_at_00c4f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_opposing_position_tables_armcc,armcc, \
    battle_get_mode_two_position_table_at_0310ec \
    battle_get_mode_three_position_table_at_031100))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_category_table_fields_armcc,armcc, \
    battle_dispatch_participant_category_fields_at_0422c4))

$(eval $(call register_cpp_shared_literals,Battle,battle_render_actor_scale_selection_armcc,armcc, \
    battle_apply_actor_render_scale_at_047078))

$(eval $(call register_cpp_shared_literals,Battle,battle_packet_registry_retirement_fields_armcc,armcc, \
    battle_retire_packet_registry_from_head_at_057238))

$(eval $(call register_cpp_shared_literals,Battle,battle_trainer_presentation_species_fields_armcc,armcc, \
    battle_initialize_trainer_species_fields_at_088d9c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_slot_mode_table_armcc,armcc, \
    battle_resolve_scene_slot_with_mode_table_at_08ec44))

$(eval $(call register_cpp_shared_literals,Battle,battle_paired_history_key_selection_armcc,armcc, \
    battle_mark_source_history_with_key_at_0c7654 \
    battle_mark_source_history_with_key_at_0c7660))

$(eval $(call register_cpp_shared_literals,Battle,battle_paired_history_form_message_fields_armcc,armcc, \
    battle_queue_species_681_notice_by_form_at_0d427c))

$(eval $(call register_cpp_shared_literals,Battle,battle_source_notice_message_fields_armcc,armcc, \
    battle_queue_entry_key_notice_message_at_0d89b8 \
    battle_queue_entry_key_notice_message_at_0d89c4 \
    battle_queue_entry_key_notice_message_at_0d89c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_notification_selection_fields_armcc,armcc, \
    battle_save_notification_selection_fields_at_00cc4c))

$(eval $(call register_cpp_shared_literals,Battle,battle_move_queries_typed_schedule_armcc,armcc, \
    battle_queue_registered_slot_effect_schedule_natural_at_0851c4))

$(eval $(call register_cpp_shared_literals,Battle,battle_resource_tables_typed_capture_order_armcc,armcc, \
    battle_collect_type_affinities_typed_capture_reverse_at_0ac8ec))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_migration_scaled_armcc,armcc, \
    battle_update_network_migration_scaled_at_0aadd4))

$(eval $(call register_cpp_shared_literals,Battle,battle_conditional_callback_cursor_armcc,armcc, \
    battle_begin_callback_lookup_at_007c78))

$(eval $(call register_cpp_shared_literals,Battle,battle_status_animation_handler_guards_armcc,armcc, \
    battle_coordinate_status_animation_guard_at_00ba40 \
    battle_coordinate_status_animation_guard_at_00ba8c))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_effect_variant_context_armcc,armcc, \
    battle_dispatch_item_variant_context_at_02b984))

$(eval $(call register_cpp_shared_literals,Battle,battle_packet_registry_retirement_fields_armcc,armcc, \
    battle_retire_packet_registry_from_head_at_05722c))

$(eval $(call register_cpp_shared_literals,Battle,battle_motion_heading_wrap_fields_armcc,armcc, \
    battle_wrap_motion_heading_delta_at_0765dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_damage_live_notice_message_armcc,armcc, \
    battle_damage_capture_notice_message_at_0236a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_rebuild_live_literal_fields_armcc,armcc, \
    battle_skill_capture_dialog_methods_at_06f364 \
    battle_skill_capture_dialog_methods_at_06f368 \
    battle_skill_capture_render_flags_at_06f930))

$(eval $(call register_cpp_shared_literals,Battle,battle_skill_rebuild_live_render_value_armcc,armcc, \
    battle_skill_capture_panel_render_command_at_06f954))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_tertiary_live_fields_armcc,armcc, \
    battle_participant_capture_tertiary_rule_table_at_0428dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_motion_live_axis_methods_armcc,armcc, \
    battle_motion_capture_axis_methods_at_0765a4 \
    battle_motion_capture_axis_methods_at_0765a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_dispatch_live_fields_armcc,armcc, \
    battle_event_capture_registry_at_0dbdf8))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_table_addresses_armcc,armcc, \
    battle_camera_capture_alternate_position_table_at_036378 \
    battle_camera_capture_primary_position_table_at_03638c \
    battle_camera_capture_primary_rotation_table_at_03646c \
    battle_camera_capture_alternate_rotation_table_at_0365dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_dual_table_fields_armcc,armcc, \
    battle_camera_mode0_dual_fields_0_constants_at_036398))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_secondary_live_table_armcc,armcc, \
    battle_participant_capture_secondary_rule_table_at_0426a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_live_resource_fields_armcc,armcc, \
    battle_presentation_capture_display_context_at_04e730 \
    battle_presentation_capture_display_context_at_04e734 \
    battle_presentation_capture_display_resource_at_04e974 \
    battle_presentation_capture_display_resource_at_04e97c))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_live_projection_armcc,armcc, \
    battle_presentation_projection_defaults_at_04e75c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_lighting_live_fields_armcc,armcc, \
    battle_scene_lighting_capture_display_contexts_at_040594 \
    battle_scene_lighting_capture_display_contexts_at_040598 \
    battle_scene_capture_render_display_at_040c18))

$(eval $(call register_cpp_shared_literals,Battle,battle_roster_live_frame_fields_armcc,armcc, \
    battle_roster_capture_label_table_at_047b8c))

$(eval $(call register_cpp_shared_literals,Battle,battle_actor_live_initialization_fields_armcc,armcc, \
    battle_actor_capture_live_initializer_methods_at_032c88))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_bounds_clamp_armcc,armcc, \
    battle_camera_clamp_live_bounds_at_03db28))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_attachment_fields_armcc,armcc, \
    battle_attachment_capture_animation_table_at_09b3b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_item_live_growth_fields_armcc,armcc, \
    battle_item_capture_growth_table_at_02b578))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_entry_table_armcc,armcc, \
    battle_camera_capture_probability_table_at_03cd3c \
    battle_camera_capture_live_entry_table_at_03d180))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_identity_fields_armcc,armcc, \
    battle_network_capture_identity_state_at_0aa490))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_service_fields_armcc,armcc, \
    battle_message_capture_live_service_at_0ab954))

$(eval $(call register_cpp_shared_literals,Battle,battle_stage_live_selection_command_armcc,armcc, \
    battle_stage_live_selection_command_choice_table_at_0d32c0))

$(eval $(call register_cpp_shared_literals,Battle,battle_priority_live_slot_fields_armcc,armcc, \
    battle_priority_live_slot_fields_table_at_05c998))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_status_cache_armcc,armcc, \
    battle_network_live_status_cache_state_at_0aa980))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_trainer_packet_fields_armcc,armcc, \
    battle_network_live_trainer_packet_fields_state_at_0ab1e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_late_defaults_armcc,armcc, \
    battle_scene_capture_live_message_mode_at_039af4 \
    battle_scene_capture_live_manager_defaults_at_09967c \
    battle_scene_capture_live_navigation_defaults_at_09be94 \
    battle_scene_capture_live_detail_entries_at_0a6888))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_control_markers_armcc,armcc, \
    battle_message_live_control_markers_marker_at_098194))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_auxiliary_state_address_armcc,armcc, \
    battle_network_capture_live_auxiliary_state_at_0a9f54))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_party_send_fields_armcc,armcc, \
    battle_network_live_party_send_fields_state_at_0aa6f0))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_save_send_fields_armcc,armcc, \
    battle_network_live_save_send_fields_state_at_0aaa10))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_peer_poll_fields_armcc,armcc, \
    battle_network_live_peer_poll_fields_party_state_at_0aac40))

$(eval $(call register_cpp_shared_literals,Battle,battle_network_live_save_peer_fields_armcc,armcc, \
    battle_network_live_save_peer_fields_save_state_at_0ab12c))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_item_handler_words_armcc,armcc, \
    battle_command_capture_live_item_handler_table_at_002524))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_roster_handler_words_armcc,armcc, \
    battle_command_capture_live_roster_handler_table_at_007380))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_item_target_handler_words_armcc,armcc, \
    battle_command_capture_live_item_target_table_at_00ac30))

$(eval $(call register_cpp_shared_literals,Battle,battle_controller_live_callback_pair_words_armcc,armcc, \
    battle_controller_capture_live_callback_table_at_0102e0))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_default_resource_fields_armcc,armcc, \
    battle_camera_live_default_resource_fields_references_at_073248 \
    battle_camera_live_default_resource_fields_resource_at_07324c))

$(eval $(call register_cpp_shared_literals,Battle,battle_party_live_species_comparison_fields_armcc,armcc, \
    battle_party_live_species_comparison_fields_first_species_at_07c160))

$(eval $(call register_cpp_shared_literals,Battle,battle_event_live_initialization_fields_armcc,armcc, \
    battle_event_live_initialization_fields_offset_at_012a60))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_message_notice_constants_armcc,armcc, \
    battle_substitute_capture_live_notice_at_01db7c \
    battle_formation_capture_live_boosted_scale_at_0de5dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_fallback_live_adjustment_table_fields_armcc,armcc, \
    battle_fallback_live_adjustment_table_fields_offset_at_02aeb0))

$(eval $(call register_cpp_shared_literals,Battle,battle_formation_live_slot_mapping_fields_armcc,armcc, \
    battle_formation_live_slot_mapping_fields_first_at_05d7c8))

$(eval $(call register_cpp_shared_literals,Battle,battle_choice_live_mapping_table_fields_armcc,armcc, \
    battle_choice_live_mapping_table_fields_table_at_072298))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_type_affinity_fields_armcc,armcc, \
    battle_scene_capture_live_affinity_mode_at_08bafc))

$(eval $(call register_cpp_shared_literals,Battle,battle_copy_detail_live_status_template_call_armcc,armcc, \
    battle_copy_detail_load_live_status_template_at_0a6c50))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_dispatch_manager_armcc,armcc, \
    battle_command_live_dispatch_manager_dispatch_at_0034a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_notice_template_armcc,armcc, \
    battle_command_live_notice_template_templates_at_005ad0))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_id_table_scan_armcc,armcc, \
    battle_effect_live_id_table_scan_table_at_082784))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_scene_handler_table_armcc,armcc, \
    battle_command_live_scene_handler_table_handlers_at_002dc8))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_roster_choice_table_armcc,armcc, \
    battle_command_live_roster_choice_table_choices_at_0072f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_scene_timer_address_armcc,armcc, \
    battle_command_live_scene_timer_address_timer_at_009dec))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_selection_index_address_armcc,armcc, \
    battle_command_live_selection_index_address_selection_at_00a4e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_command_live_care_context_address_armcc,armcc, \
    battle_command_live_care_context_address_context_at_00bbb0))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_notice_message_id_armcc,armcc, \
    battle_effect_live_notice_message_id_message_1ec6c_at_01ec6c))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_notice_sentinel_armcc,armcc, \
    battle_effect_live_notice_sentinel_sentinel_at_024fb0))

$(eval $(call register_cpp_shared_literals,Battle,battle_hud_live_party_message_id_armcc,armcc, \
    battle_hud_live_party_message_id_message_2a248_at_02a248 \
    battle_hud_live_party_message_id_message_2a250_at_02a250))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_callback_registry_armcc,armcc, \
    battle_scene_live_callback_registry_registry_at_02cf38))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_resource_methods_armcc,armcc, \
    battle_scene_live_resource_methods_methods_at_03ebc8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_model_binding_registry_armcc,armcc, \
    battle_scene_live_model_binding_registry_registry_at_053338))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_mode_message_selection_armcc,armcc, \
    battle_scene_live_mode_message_selection_message_537fc_at_0537fc \
    battle_scene_live_mode_message_selection_description_53800_at_053800 \
    battle_scene_live_mode_message_selection_message_53808_at_053808 \
    battle_scene_live_mode_message_selection_description_5380c_at_05380c \
    battle_scene_live_mode_message_selection_message_53814_at_053814 \
    battle_scene_live_mode_message_selection_message_5381c_at_05381c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_action_binding_context_armcc,armcc, \
    battle_scene_live_action_binding_context_count_at_0583f4 \
    battle_scene_live_action_binding_context_allocator_at_0583f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_effect_binding_context_armcc,armcc, \
    battle_scene_live_effect_binding_context_count_at_0595cc \
    battle_scene_live_effect_binding_context_allocator_at_0595d0))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_widget_table_armcc,armcc, \
    battle_message_live_widget_table_widgets_at_0618bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_valid_type_table_armcc,armcc, \
    battle_message_live_valid_type_table_table_at_0649e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_registry_first_armcc,armcc, \
    battle_message_live_archive_registry_first_registry_at_064f34))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_registry_second_armcc,armcc, \
    battle_message_live_archive_registry_second_registry_at_064f94))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_registry_third_armcc,armcc, \
    battle_message_live_archive_registry_third_registry_at_0650c4))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_route_packet_templates_armcc,armcc, \
    battle_widget_live_route_packet_templates_templates_at_06a09c))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_listener_list_address_armcc,armcc, \
    battle_effect_live_listener_list_address_listeners_at_070810))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_first_position_table_armcc,armcc, \
    battle_scene_live_first_position_table_positions_at_078df0))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_second_position_table_armcc,armcc, \
    battle_scene_live_second_position_table_positions_at_078fa0))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_live_roster_message_id_armcc,armcc, \
    battle_participant_live_roster_message_id_message_7affc_at_07affc))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_live_move_type_table_armcc,armcc, \
    battle_participant_live_move_type_table_types_at_07ba38))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_live_notice_id_armcc,armcc, \
    battle_participant_live_notice_id_message_82f8c_at_082f8c))

$(eval $(call register_cpp_shared_literals,Battle,battle_participant_live_move_choice_state_armcc,armcc, \
    battle_participant_live_move_choice_state_state_at_088018))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_heading_packet_templates_armcc,armcc, \
    battle_widget_live_heading_packet_templates_templates_at_0958a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_heading_degrees_armcc,armcc, \
    battle_widget_live_heading_degrees_degrees_bits_96b08_at_096b08))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_selection_cache_armcc,armcc, \
    battle_widget_live_selection_cache_cache_at_097d44))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_global_slot_state_armcc,armcc, \
    battle_widget_live_global_slot_state_state_at_0a9c60))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_global_selection_state_armcc,armcc, \
    battle_widget_live_global_selection_state_state_at_0a9db4))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_global_selection_registry_armcc,armcc, \
    battle_widget_live_global_selection_registry_registry_at_0aa7a8))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_slots_armcc,armcc, \
    battle_message_live_archive_slots_slots_at_0aba94))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_registry_armcc,armcc, \
    battle_message_live_archive_registry_registry_at_0abb64))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_mapping_armcc,armcc, \
    battle_message_live_archive_mapping_ids_at_0abe98 \
    battle_message_live_archive_mapping_archives_at_0abe9c))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_word_registry_armcc,armcc, \
    battle_message_live_word_registry_registry_at_0ac154))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_group_armcc,armcc, \
    battle_message_live_archive_group_registry_at_0ac260))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_dispatch_armcc,armcc, \
    battle_message_live_archive_dispatch_registry_at_0ac3b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_message_live_archive_result_armcc,armcc, \
    battle_message_live_archive_result_registry_at_0ac4b8))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_rng_context_address_armcc,armcc, \
    battle_effect_live_rng_context_address_rng_at_0b37cc))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_class_id_table_armcc,armcc, \
    battle_effect_live_class_id_table_classes_at_0b4c58))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_slot_permutation_table_armcc,armcc, \
    battle_effect_live_slot_permutation_table_slots_at_0b58e8))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_first_parameter_table_armcc,armcc, \
    battle_effect_live_first_parameter_table_parameters_at_0bb738))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_second_parameter_table_armcc,armcc, \
    battle_effect_live_second_parameter_table_parameters_at_0bb830))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_conditional_message_id_armcc,armcc, \
    battle_effect_live_conditional_message_id_message_at_0be6b0))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_target_mapping_table_armcc,armcc, \
    battle_effect_live_target_mapping_table_targets_at_0beda8))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_conditional_default_message_armcc,armcc, \
    battle_effect_live_conditional_default_message_message_at_0c1684))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_default_notice_message_armcc,armcc, \
    battle_effect_live_default_notice_message_message_c364c_at_0c364c))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_eligible_slot_table_armcc,armcc, \
    battle_effect_live_eligible_slot_table_slots_at_0c3c98))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_event_target_table_armcc,armcc, \
    battle_effect_live_event_target_table_targets_at_0c52bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_default_event_message_armcc,armcc, \
    battle_effect_live_default_event_message_message_d27f4_at_0d27f4))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_message_pair_table_armcc,armcc, \
    battle_effect_live_message_pair_table_messages_at_0da6e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_vfp_scalar_windows_armcc,armcc, \
    battle_live_vfp_gauge_width_at_028f84 \
    battle_live_vfp_gauge_width_at_02946c \
    battle_live_vfp_actor_scale_defaults_at_0750fc \
    battle_live_vfp_actor_scale_defaults_at_07511c \
    battle_live_vfp_actor_scale_defaults_at_075130 \
    battle_live_vfp_actor_scale_defaults_at_075134 \
    battle_live_vfp_actor_scale_defaults_at_075138))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_mode_template_address_armcc,armcc, \
    battle_scene_live_mode_template_address_templates_at_037e60))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_layout_table_address_armcc,armcc, \
    battle_scene_live_layout_table_address_table_at_03cae4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_binding_row_address_armcc,armcc, \
    battle_scene_live_binding_row_address_rows_at_058170))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_detail_method_address_armcc,armcc, \
    battle_scene_live_detail_method_address_methods_at_05ac24))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_panel_template_pointer_armcc,armcc, \
    battle_widget_live_panel_template_pointer_templates_at_0a55f8))

$(eval $(call register_cpp_shared_literals,Battle,battle_module_live_startup_registry_first_armcc,armcc, \
    battle_module_live_startup_registry_first_registry_at_0f2e70))

$(eval $(call register_cpp_shared_literals,Battle,battle_module_live_startup_registry_second_armcc,armcc, \
    battle_module_live_startup_registry_second_registry_at_0f2fc8))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_live_reciprocal_constants_armcc,armcc, \
    battle_capture_live_first_numerator_at_02c550 \
    battle_capture_live_reciprocal_constants_at_02c55c \
    battle_capture_live_reciprocal_constants_at_02c560 \
    battle_capture_live_final_numerator_at_02c5e4))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_direction_constants_armcc,armcc, \
    battle_scene_live_direction_constants_at_032e74 \
    battle_scene_live_direction_constants_at_032e78 \
    battle_scene_live_direction_constants_at_032eb0 \
    battle_scene_live_direction_constants_at_032eb4 \
    battle_scene_live_direction_constants_at_032eb8))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_preset_guarded_components_armcc,armcc, \
    battle_camera_live_preset_constants_at_0362fc \
    battle_camera_live_preset_constants_at_036324 \
    battle_camera_live_preset_constants_at_03632c \
    battle_camera_live_preset_constants_at_036330 \
    battle_camera_live_preset_constants_at_036334 \
    battle_camera_live_preset_constants_at_036338 \
    battle_camera_live_preset_constants_at_03633c \
    battle_camera_live_preset_constants_at_036340 \
    battle_camera_live_preset_constants_at_036394))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_alternate_preset_constants_armcc,armcc, \
    battle_camera_live_alternate_preset_constants_at_036358 \
    battle_camera_live_alternate_preset_constants_at_03635c))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_selected_resource_id_armcc,armcc, \
    battle_scene_live_selected_resource_id_id_at_03a354))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_transform_coefficients_armcc,armcc, \
    battle_scene_live_transform_coefficients_at_03ce8c \
    battle_scene_live_transform_coefficients_at_03cec8 \
    battle_scene_live_transform_coefficients_at_03ced0))

$(eval $(call register_cpp_shared_literals,Battle,battle_camera_live_animation_coefficients_armcc,armcc, \
    battle_camera_live_animation_coefficients_at_03d5d8 \
    battle_camera_live_animation_coefficients_at_03d5dc \
    battle_camera_live_animation_coefficients_at_03d600))

$(eval $(call register_cpp_shared_literals,Battle,battle_live_low_vfp_math_armcc,armcc, \
    battle_camera_live_height_bounds_at_03db2c \
    battle_camera_live_radius_bounds_at_03db88))

$(eval $(call register_cpp_shared_literals,Battle,battle_widget_live_layout_registry_address_armcc,armcc, \
    battle_widget_live_layout_registry_address_offset_at_0996dc))

$(eval $(call register_cpp_shared_literals,Battle,battle_effect_live_notice_selected_id_armcc,armcc, \
    battle_effect_live_notice_selected_id_id_at_0c86a0))

$(eval $(call register_cpp_shared_literals,Battle,battle_capture_live_power_scale_constant_armcc,armcc, \
    battle_capture_live_power_scale_constant_0_0_at_02c5a4))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_live_half_turn_constants_armcc,armcc, \
    battle_presentation_live_half_turn_negative_0_at_04ee80 \
    battle_presentation_live_half_turn_positive_0_at_04ee94))

$(eval $(call register_cpp_shared_literals,Battle,battle_bounds_live_unit_constants_armcc,armcc, \
    battle_bounds_live_unit_constants_10_3_at_0727cc \
    battle_bounds_live_unit_constants_10_1_at_072960))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_formation_camera_constant_armcc,armcc, \
    battle_formation_camera_live_constant_12_at_078dac))

$(eval $(call register_cpp_shared_literals,Battle,battle_scene_live_direction_angle_base_armcc,armcc, \
    battle_scene_direction_angle_base_at_0330bc))

$(eval $(call register_cpp_shared_literals,Battle,battle_presentation_live_orthographic_terms_armcc,armcc, \
    battle_presentation_ortho_term_0_0_at_04e768))

# FieldRo code with separately placed literal pools.

$(BUILD_DIR)/cpp/field_ro_pool_addresses_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_addresses_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_addresses.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(BUILD_DIR)/cpp/field_ro_pool_retained_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_retained_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_retained.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(BUILD_DIR)/cpp/field_ro_selected_pool_components_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_selected_pool_components_windows.o: src/field_and_navigation/FieldRo/core/field_ro_selected_pool_components.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(BUILD_DIR)/cpp/field_ro_embedded_names_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_embedded_names_windows.o: src/field_and_navigation/FieldRo/core/field_ro_embedded_names.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(BUILD_DIR)/cpp/field_ro_saved_pool_values_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_saved_pool_values_windows.o: src/field_and_navigation/FieldRo/core/field_ro_saved_pool_values.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_saved_pool_values_windows,armcc,field_ro_pool_value_at_00722c_cs_18_into_18_in_3_keep_0_history_early_1_part_at_00722c \
    field_ro_pool_value_at_035e9c_ne_20_into_20_in_5_keep_0_history_part_at_035e9c \
    field_ro_pool_value_at_035ea0_ne_19_into_19_in_4_keep_0_history_part_at_035ea0 \
    field_ro_pool_value_at_0532f8_hi_19_into_19_in_4_keep_0_history_part_at_0532f8 \
    field_ro_pool_value_at_06b5ec_le_19_into_19_in_4_keep_0_history_part_at_06b5ec \
    field_ro_pool_value_at_0722bc_hi_21_into_21_in_6_keep_0_history_part_at_0722bc \
    field_ro_pool_value_at_086a58_hi_21_into_21_in_6_keep_0_history_part_at_086a58))

$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_embedded_names_windows,armcc,field_ro_second_name_waist_part_at_0063ac \
    field_ro_second_name_origin_part_at_00704c \
    field_ro_second_name_cam_tgt_head_part_at_00c358 \
    field_ro_third_name_capture_part_at_01e418 \
    field_ro_name_pivot_pos_part_at_02fc08 \
    field_ro_second_name_loc_head_part_at_03bee8 \
    field_ro_second_name_loc_mouth_part_at_0443dc \
    field_ro_third_name_field_gimmick_join_festa_cro_part_at_053598 \
    field_ro_third_name_field_gimmick_join_festa_room_cro_part_at_0535f4 \
    field_ro_third_name_field_gimmick_pokecen_cro_part_at_053650 \
    field_ro_third_name_field_gimmick_lift_cro_part_at_0536e8 \
    field_ro_third_name_field_gimmick_battle_inst_cro_part_at_05374c \
    field_ro_second_name_head_part_at_057388 \
    field_ro_second_name_loc_head_part_at_057418 \
    field_ro_second_name_loc_head_part_at_057470 \
    field_ro_second_name_env_camera1_part_at_05c274 \
    field_ro_second_name_loc_head_part_at_06dcc0 \
    field_ro_second_name_loc_eye_part_at_06dcec \
    field_ro_second_name_loc_mouth_part_at_06dd18 \
    field_ro_second_name_cam_tgt_head_part_at_06dd44 \
    field_ro_second_name_cam_tgt_bust_part_at_06dd70 \
    field_ro_second_name_cam_tgt_body_part_at_06dd9c \
    field_ro_second_name_cam_tgt_foot_part_at_06ddc8 \
    field_ro_second_name_waist_part_at_06ddf4 \
    field_ro_second_name_waist_part_at_08b660 \
    field_ro_second_name_waist_part_at_08ccc0 \
    field_ro_second_name_waist_part_at_08d71c \
    field_ro_name_dag_node_part_at_091f3c \
    field_ro_choose_instance_node_part_at_091fb8 \
    field_ro_name_transform_node_part_at_09204c \
    field_ro_name_culling_object_node_part_at_0920f8 \
    field_ro_name_dag_node_part_at_0bc5a4 \
    field_ro_choose_instance_node_part_at_0bc620 \
    field_ro_name_transform_node_part_at_0bc6b4 \
    field_ro_name_resource_node_part_at_0bc760 \
    field_ro_name_animation_resource_node_part_at_0bc80c \
    field_ro_choose_field_node_part_at_0bc888 \
    field_ro_choose_field3dobject_node_part_at_0bca34 \
    field_ro_choose_field_transform_node_part_at_0bca98))

$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_selected_pool_components_windows,armcc,field_ro_component_from_pool_at_0044fc_part_at_0044fc \
    field_ro_component_from_pool_at_00454c_part_at_00454c \
    field_ro_component_from_pool_at_00c7a8_part_at_00c7a8 \
    field_ro_component_from_pool_at_00c7b0_part_at_00c7b0 \
    field_ro_component_from_pool_at_00ca38_part_at_00ca38 \
    field_ro_component_from_pool_at_00f9cc_part_at_00f9cc \
    field_ro_component_from_pool_at_012e48_part_at_012e48 \
    field_ro_component_from_pool_at_01cfac_part_at_01cfac \
    field_ro_component_from_pool_at_01d05c_part_at_01d05c \
    field_ro_component_from_pool_at_01f78c_part_at_01f78c \
    field_ro_component_from_pool_at_01f790_part_at_01f790 \
    field_ro_component_from_pool_at_0200a0_part_at_0200a0 \
    field_ro_component_from_pool_at_02d57c_part_at_02d57c \
    field_ro_component_from_pool_at_04cae0_part_at_04cae0 \
    field_ro_component_from_pool_at_04f888_part_at_04f888 \
    field_ro_component_from_pool_at_051e58_part_at_051e58 \
    field_ro_component_from_pool_at_051e5c_part_at_051e5c \
    field_ro_component_from_pool_at_054b24_part_at_054b24 \
    field_ro_component_from_pool_at_055460_part_at_055460 \
    field_ro_component_from_pool_at_05825c_part_at_05825c \
    field_ro_component_from_pool_at_05826c_part_at_05826c \
    field_ro_component_from_pool_at_05bc6c_part_at_05bc6c \
    field_ro_component_from_pool_at_0671a8_part_at_0671a8 \
    field_ro_component_from_pool_at_06728c_part_at_06728c \
    field_ro_component_from_pool_at_067354_part_at_067354 \
    field_ro_component_from_pool_at_06b598_part_at_06b598 \
    field_ro_component_from_pool_at_06b59c_part_at_06b59c \
    field_ro_component_from_pool_at_06da58_part_at_06da58 \
    field_ro_component_from_pool_at_0811fc_part_at_0811fc \
    field_ro_component_from_pool_at_08121c_part_at_08121c \
    field_ro_component_from_pool_at_0815f4_part_at_0815f4 \
    field_ro_component_from_pool_at_0842fc_part_at_0842fc \
    field_ro_component_from_pool_at_08555c_part_at_08555c \
    field_ro_component_from_pool_at_085570_part_at_085570))

$(BUILD_DIR)/cpp/field_ro_selected_pool_words_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_selected_pool_words_windows.o: src/field_and_navigation/FieldRo/core/field_ro_selected_pool_words.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_selected_pool_words_windows,armcc,field_ro_word_from_pool_at_002f14_part_at_002f14 \
    field_ro_word_from_pool_at_004548_part_at_004548 \
    field_ro_word_from_pool_at_005598_part_at_005598 \
    field_ro_word_from_pool_at_00b640_part_at_00b640 \
    field_ro_word_from_pool_at_00c5bc_part_at_00c5bc \
    field_ro_word_from_pool_at_0179f8_part_at_0179f8 \
    field_ro_word_from_pool_at_01a7b0_part_at_01a7b0 \
    field_ro_word_from_pool_at_01c894_part_at_01c894 \
    field_ro_word_from_pool_at_01f078_part_at_01f078 \
    field_ro_word_from_pool_at_01f3a8_part_at_01f3a8 \
    field_ro_word_from_pool_at_0221e0_part_at_0221e0 \
    field_ro_word_from_pool_at_0221e4_part_at_0221e4 \
    field_ro_word_from_pool_at_027224_part_at_027224 \
    field_ro_word_from_pool_at_027b54_part_at_027b54 \
    field_ro_word_from_pool_at_02a434_part_at_02a434 \
    field_ro_word_from_pool_at_02ac74_part_at_02ac74 \
    field_ro_word_from_pool_at_02af6c_part_at_02af6c \
    field_ro_word_from_pool_at_02cd90_part_at_02cd90 \
    field_ro_word_from_pool_at_02d674_part_at_02d674 \
    field_ro_word_from_pool_at_036e60_part_at_036e60 \
    field_ro_word_from_pool_at_0371ac_part_at_0371ac \
    field_ro_word_from_pool_at_03750c_part_at_03750c \
    field_ro_word_from_pool_at_043ad4_part_at_043ad4 \
    field_ro_word_from_pool_at_046eb8_part_at_046eb8 \
    field_ro_word_from_pool_at_04c058_part_at_04c058 \
    field_ro_word_from_pool_at_055774_part_at_055774 \
    field_ro_word_from_pool_at_0594b8_part_at_0594b8 \
    field_ro_word_from_pool_at_070d40_part_at_070d40 \
    field_ro_word_from_pool_at_0792e4_part_at_0792e4 \
    field_ro_word_from_pool_at_079334_part_at_079334 \
    field_ro_word_from_pool_at_079950_part_at_079950 \
    field_ro_word_from_pool_at_07bcf8_part_at_07bcf8 \
    field_ro_word_from_pool_at_07d8e4_part_at_07d8e4 \
    field_ro_word_from_pool_at_07e5ec_part_at_07e5ec \
    field_ro_word_from_pool_at_081d34_part_at_081d34 \
    field_ro_word_from_pool_at_08589c_part_at_08589c \
    field_ro_word_from_pool_at_08590c_part_at_08590c \
    field_ro_word_from_pool_at_086c44_part_at_086c44 \
    field_ro_word_from_pool_at_087d20_part_at_087d20 \
    field_ro_word_from_pool_at_088138_part_at_088138 \
    field_ro_word_from_pool_at_08ee9c_part_at_08ee9c \
    field_ro_word_from_pool_at_0ca0e8_part_at_0ca0e8 \
    field_ro_word_from_pool_at_0ca16c_part_at_0ca16c))

$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_retained_windows,armcc,field_ro_pool_retained_at_0026f8_part_at_0026f8 \
    field_ro_pool_retained_at_0026fc_part_at_0026fc \
    field_ro_pool_retained_at_002ad4_part_at_002ad4 \
    field_ro_pool_retained_at_002ad8_part_at_002ad8 \
    field_ro_pool_retained_at_003338_part_at_003338 \
    field_ro_pool_retained_at_00333c_part_at_00333c \
    field_ro_pool_retained_at_00336c_part_at_00336c \
    field_ro_pool_retained_at_0026f8_part_at_0049b0 \
    field_ro_pool_retained_at_0026f8_part_at_006e60 \
    field_ro_pool_retained_at_006fe8_part_at_006fe8 \
    field_ro_pool_retained_at_006fec_part_at_006fec \
    field_ro_pool_retained_at_007784_part_at_007784 \
    field_ro_pool_retained_at_0026f8_part_at_007fe0 \
    field_ro_pool_retained_at_003338_part_at_008504 \
    field_ro_pool_retained_at_008da4_part_at_008da4 \
    field_ro_pool_retained_at_008da8_part_at_008da8 \
    field_ro_pool_retained_at_008da4_part_at_0097b8 \
    field_ro_pool_retained_at_008da8_part_at_0097bc \
    field_ro_pool_retained_at_009d20_part_at_009d20 \
    field_ro_pool_retained_at_00a324_part_at_00a324 \
    field_ro_pool_retained_at_00a328_part_at_00a328 \
    field_ro_pool_retained_at_00bc60_part_at_00bc60 \
    field_ro_pool_retained_at_002ad8_part_at_00c918 \
    field_ro_pool_retained_at_0026f8_part_at_00f068 \
    field_ro_pool_retained_at_00a328_part_at_00f55c \
    field_ro_pool_retained_at_0026f8_part_at_012080 \
    field_ro_pool_retained_at_00a328_part_at_0129bc \
    field_ro_pool_retained_at_012e50_part_at_012e50 \
    field_ro_pool_retained_at_014be8_part_at_014be8 \
    field_ro_pool_retained_at_009d20_part_at_019be4 \
    field_ro_pool_retained_at_019c40_part_at_019c40 \
    field_ro_pool_retained_at_019d20_part_at_019d20 \
    field_ro_pool_retained_at_019e7c_part_at_019e7c \
    field_ro_pool_retained_at_019e94_part_at_019e94 \
    field_ro_pool_retained_at_00336c_part_at_01ac38 \
    field_ro_pool_retained_at_00bc60_part_at_01d85c \
    field_ro_pool_retained_at_01d8f0_part_at_01d8f0 \
    field_ro_pool_retained_at_01fbdc_part_at_01fbdc \
    field_ro_pool_retained_at_020278_part_at_020278 \
    field_ro_pool_retained_at_0026f8_part_at_02027c \
    field_ro_pool_retained_at_020280_part_at_020280 \
    field_ro_pool_retained_at_020284_part_at_020284 \
    field_ro_pool_retained_at_020288_part_at_020288 \
    field_ro_pool_retained_at_0205d8_part_at_0205d8 \
    field_ro_pool_retained_at_02063c_part_at_02063c \
    field_ro_pool_retained_at_020640_part_at_020640 \
    field_ro_pool_retained_at_020644_part_at_020644 \
    field_ro_pool_retained_at_014be8_part_at_020a94 \
    field_ro_pool_retained_at_00333c_part_at_020c04 \
    field_ro_pool_retained_at_00333c_part_at_020d70 \
    field_ro_pool_retained_at_020f08_part_at_020f08 \
    field_ro_pool_retained_at_021030_part_at_021030 \
    field_ro_pool_retained_at_00a328_part_at_021184 \
    field_ro_pool_retained_at_00a324_part_at_0212e0 \
    field_ro_pool_retained_at_020f08_part_at_021490 \
    field_ro_pool_retained_at_0214dc_part_at_0214dc \
    field_ro_pool_retained_at_021584_part_at_021584 \
    field_ro_pool_retained_at_023160_part_at_023160 \
    field_ro_pool_retained_at_02316c_part_at_02316c \
    field_ro_pool_retained_at_023170_part_at_023170 \
    field_ro_pool_retained_at_023470_part_at_023470 \
    field_ro_pool_retained_at_0026f8_part_at_023608 \
    field_ro_pool_retained_at_0236c4_part_at_0236c4 \
    field_ro_pool_retained_at_00a328_part_at_023cc0 \
    field_ro_pool_retained_at_0026f8_part_at_0240b0 \
    field_ro_pool_retained_at_02a170_part_at_02a170 \
    field_ro_pool_retained_at_02a174_part_at_02a174 \
    field_ro_pool_retained_at_0026f8_part_at_02a180 \
    field_ro_pool_retained_at_02a250_part_at_02a250 \
    field_ro_pool_retained_at_02a31c_part_at_02a31c \
    field_ro_pool_retained_at_02a8ac_part_at_02a8ac \
    field_ro_pool_retained_at_0026f8_part_at_02b3e4 \
    field_ro_pool_retained_at_023160_part_at_02b9dc \
    field_ro_pool_retained_at_02b9e0_part_at_02b9e0 \
    field_ro_pool_retained_at_02c2a0_part_at_02c2a0 \
    field_ro_pool_retained_at_009d20_part_at_02c2a4 \
    field_ro_pool_retained_at_02c3b0_part_at_02c3b0 \
    field_ro_pool_retained_at_02c3d4_part_at_02c3d4 \
    field_ro_pool_retained_at_02c3d8_part_at_02c3d8 \
    field_ro_pool_retained_at_02c3dc_part_at_02c3dc \
    field_ro_pool_retained_at_02c5c0_part_at_02c5c0 \
    field_ro_pool_retained_at_02c640_part_at_02c640 \
    field_ro_pool_retained_at_02c644_part_at_02c644 \
    field_ro_pool_retained_at_0205d8_part_at_02e254 \
    field_ro_pool_retained_at_00a328_part_at_02e38c \
    field_ro_pool_retained_at_0026f8_part_at_02ee20 \
    field_ro_pool_retained_at_02ee28_part_at_02ee28 \
    field_ro_pool_retained_at_0026f8_part_at_02fd5c \
    field_ro_pool_retained_at_00a324_part_at_032028 \
    field_ro_pool_retained_at_0026f8_part_at_0327bc \
    field_ro_pool_retained_at_02a250_part_at_0327e8 \
    field_ro_pool_retained_at_0026f8_part_at_0339fc \
    field_ro_pool_retained_at_002ad8_part_at_033f24 \
    field_ro_pool_retained_at_0026f8_part_at_034760 \
    field_ro_pool_retained_at_00a324_part_at_034a38 \
    field_ro_pool_retained_at_034a3c_part_at_034a3c \
    field_ro_pool_retained_at_020f08_part_at_034a40 \
    field_ro_pool_retained_at_00a324_part_at_035b84 \
    field_ro_pool_retained_at_00a328_part_at_035e80 \
    field_ro_pool_retained_at_008da4_part_at_0361c0 \
    field_ro_pool_retained_at_036238_part_at_036238 \
    field_ro_pool_retained_at_012e50_part_at_036b84 \
    field_ro_pool_retained_at_00a324_part_at_037ec8 \
    field_ro_pool_retained_at_0381d4_part_at_0381d4 \
    field_ro_pool_retained_at_0026f8_part_at_038448 \
    field_ro_pool_retained_at_038528_part_at_038528 \
    field_ro_pool_retained_at_00bc60_part_at_0386dc \
    field_ro_pool_retained_at_02b9e0_part_at_038c10 \
    field_ro_pool_retained_at_038d10_part_at_038d10 \
    field_ro_pool_retained_at_03900c_part_at_03900c \
    field_ro_pool_retained_at_0026f8_part_at_039020 \
    field_ro_pool_retained_at_0026f8_part_at_03927c \
    field_ro_pool_retained_at_0026f8_part_at_0395b0 \
    field_ro_pool_retained_at_0026f8_part_at_039e40 \
    field_ro_pool_retained_at_03a838_part_at_03a838 \
    field_ro_pool_retained_at_00a328_part_at_03a8d0 \
    field_ro_pool_retained_at_020f08_part_at_03af04 \
    field_ro_pool_retained_at_00a324_part_at_03c5d0 \
    field_ro_pool_retained_at_012e50_part_at_03cc68 \
    field_ro_pool_retained_at_03cd74_part_at_03cd74 \
    field_ro_pool_retained_at_03cdf0_part_at_03cdf0 \
    field_ro_pool_retained_at_02a250_part_at_03ce24 \
    field_ro_pool_retained_at_03ce80_part_at_03ce80 \
    field_ro_pool_retained_at_03ce98_part_at_03ce98 \
    field_ro_pool_retained_at_003338_part_at_03e7c0 \
    field_ro_pool_retained_at_0026f8_part_at_03e808 \
    field_ro_pool_retained_at_03cd74_part_at_03e80c \
    field_ro_pool_retained_at_03e88c_part_at_03e88c \
    field_ro_pool_retained_at_03e8c0_part_at_03e8c0 \
    field_ro_pool_retained_at_03e918_part_at_03e918 \
    field_ro_pool_retained_at_03e930_part_at_03e930 \
    field_ro_pool_retained_at_00bc60_part_at_03ef2c \
    field_ro_pool_retained_at_03eff0_part_at_03eff0 \
    field_ro_pool_retained_at_036238_part_at_03eff4 \
    field_ro_pool_retained_at_03eff8_part_at_03eff8 \
    field_ro_pool_retained_at_00a324_part_at_03f8dc \
    field_ro_pool_retained_at_00333c_part_at_03fdb4 \
    field_ro_pool_retained_at_03fe98_part_at_03fe98 \
    field_ro_pool_retained_at_00333c_part_at_040080 \
    field_ro_pool_retained_at_03fe98_part_at_040164 \
    field_ro_pool_retained_at_040584_part_at_040584 \
    field_ro_pool_retained_at_0405c0_part_at_0405c0 \
    field_ro_pool_retained_at_03cd74_part_at_0417f4 \
    field_ro_pool_retained_at_0417f8_part_at_0417f8 \
    field_ro_pool_retained_at_041878_part_at_041878 \
    field_ro_pool_retained_at_0418ac_part_at_0418ac \
    field_ro_pool_retained_at_03ce80_part_at_041908 \
    field_ro_pool_retained_at_03ce98_part_at_041924 \
    field_ro_pool_retained_at_040584_part_at_041d84 \
    field_ro_pool_retained_at_0405c0_part_at_041dc0 \
    field_ro_pool_retained_at_0026f8_part_at_043f18 \
    field_ro_pool_retained_at_03cd74_part_at_044568 \
    field_ro_pool_retained_at_009d20_part_at_04456c \
    field_ro_pool_retained_at_03cdf0_part_at_0445ec \
    field_ro_pool_retained_at_02a250_part_at_044620 \
    field_ro_pool_retained_at_04467c_part_at_04467c \
    field_ro_pool_retained_at_044698_part_at_044698 \
    field_ro_pool_retained_at_0417f8_part_at_044df8 \
    field_ro_pool_retained_at_03cd74_part_at_044f44 \
    field_ro_pool_retained_at_041878_part_at_044fcc \
    field_ro_pool_retained_at_0418ac_part_at_045000 \
    field_ro_pool_retained_at_03ce80_part_at_045058 \
    field_ro_pool_retained_at_045074_part_at_045074 \
    field_ro_pool_retained_at_00a324_part_at_047ac0 \
    field_ro_pool_retained_at_003338_part_at_047fbc \
    field_ro_pool_retained_at_012e50_part_at_047fc0 \
    field_ro_pool_retained_at_0480a0_part_at_0480a0 \
    field_ro_pool_retained_at_040584_part_at_0486e4 \
    field_ro_pool_retained_at_0405c0_part_at_048720 \
    field_ro_pool_retained_at_00a324_part_at_049180 \
    field_ro_pool_retained_at_003338_part_at_04967c \
    field_ro_pool_retained_at_012e50_part_at_049680 \
    field_ro_pool_retained_at_0480a0_part_at_049760 \
    field_ro_pool_retained_at_00a324_part_at_049d80 \
    field_ro_pool_retained_at_003338_part_at_04a27c \
    field_ro_pool_retained_at_012e50_part_at_04a280 \
    field_ro_pool_retained_at_0480a0_part_at_04a360 \
    field_ro_pool_retained_at_00a324_part_at_04a980 \
    field_ro_pool_retained_at_003338_part_at_04ae7c \
    field_ro_pool_retained_at_012e50_part_at_04ae80 \
    field_ro_pool_retained_at_0480a0_part_at_04af60 \
    field_ro_pool_retained_at_03e918_part_at_04b744 \
    field_ro_pool_retained_at_04b774_part_at_04b774 \
    field_ro_pool_retained_at_03cd74_part_at_04ba5c \
    field_ro_pool_retained_at_0417f8_part_at_04ba60 \
    field_ro_pool_retained_at_041878_part_at_04badc \
    field_ro_pool_retained_at_0418ac_part_at_04bb10 \
    field_ro_pool_retained_at_03ce80_part_at_04bb6c \
    field_ro_pool_retained_at_03ce98_part_at_04bb88 \
    field_ro_pool_retained_at_04cbd4_part_at_04cbd4 \
    field_ro_pool_retained_at_0205d8_part_at_04cf0c \
    field_ro_pool_retained_at_04cfc8_part_at_04cfc8 \
    field_ro_pool_retained_at_0026f8_part_at_04d76c \
    field_ro_pool_retained_at_04e7a0_part_at_04e7a0 \
    field_ro_pool_retained_at_020f08_part_at_04ee20 \
    field_ro_pool_retained_at_04ee68_part_at_04ee68 \
    field_ro_pool_retained_at_04ef8c_part_at_04ef8c \
    field_ro_pool_retained_at_036238_part_at_04f030 \
    field_ro_pool_retained_at_002ad4_part_at_04f034 \
    field_ro_pool_retained_at_00336c_part_at_04f2b0 \
    field_ro_pool_retained_at_00a324_part_at_04fb84 \
    field_ro_pool_retained_at_0026f8_part_at_04fda4 \
    field_ro_pool_retained_at_0026f8_part_at_0503f4 \
    field_ro_pool_retained_at_0026f8_part_at_050898 \
    field_ro_pool_retained_at_00a324_part_at_050bb8 \
    field_ro_pool_retained_at_00bc60_part_at_0529cc \
    field_ro_pool_retained_at_00bc60_part_at_052d00 \
    field_ro_pool_retained_at_00bc60_part_at_052f64 \
    field_ro_pool_retained_at_00bc60_part_at_053120 \
    field_ro_pool_retained_at_03cd74_part_at_056a90 \
    field_ro_pool_retained_at_009d20_part_at_056a98 \
    field_ro_pool_retained_at_056b0c_part_at_056b0c \
    field_ro_pool_retained_at_056b40_part_at_056b40 \
    field_ro_pool_retained_at_040584_part_at_056b9c \
    field_ro_pool_retained_at_0405c0_part_at_056bb8 \
    field_ro_pool_retained_at_00a324_part_at_057014 \
    field_ro_pool_retained_at_009d20_part_at_0578c8 \
    field_ro_pool_retained_at_03cd74_part_at_05798c \
    field_ro_pool_retained_at_056b0c_part_at_057a04 \
    field_ro_pool_retained_at_056b40_part_at_057a38 \
    field_ro_pool_retained_at_057a90_part_at_057a90 \
    field_ro_pool_retained_at_045074_part_at_057aac \
    field_ro_pool_retained_at_009d20_part_at_057c78 \
    field_ro_pool_retained_at_03cd74_part_at_057d3c \
    field_ro_pool_retained_at_056b0c_part_at_057db4 \
    field_ro_pool_retained_at_056b40_part_at_057de8 \
    field_ro_pool_retained_at_057a90_part_at_057e40 \
    field_ro_pool_retained_at_045074_part_at_057e5c \
    field_ro_pool_retained_at_0026f8_part_at_0583a8 \
    field_ro_pool_retained_at_04467c_part_at_0585c0 \
    field_ro_pool_retained_at_0405c0_part_at_0585f0 \
    field_ro_pool_retained_at_0026f8_part_at_0594b0 \
    field_ro_pool_retained_at_0596e4_part_at_0596e4 \
    field_ro_pool_retained_at_0596e8_part_at_0596e8 \
    field_ro_pool_retained_at_0417f8_part_at_059740 \
    field_ro_pool_retained_at_02c3b0_part_at_05975c \
    field_ro_pool_retained_at_059a34_part_at_059a34 \
    field_ro_pool_retained_at_03e918_part_at_059b74 \
    field_ro_pool_retained_at_059b90_part_at_059b90 \
    field_ro_pool_retained_at_00a324_part_at_05a20c \
    field_ro_pool_retained_at_002ad4_part_at_05b300 \
    field_ro_pool_retained_at_002ad8_part_at_05b34c \
    field_ro_pool_retained_at_0026f8_part_at_05bcf8 \
    field_ro_pool_retained_at_002ad4_part_at_05c41c \
    field_ro_pool_retained_at_0026f8_part_at_05ca3c \
    field_ro_pool_retained_at_05d350_part_at_05d350 \
    field_ro_pool_retained_at_0026f8_part_at_05d9ac \
    field_ro_pool_retained_at_02ee28_part_at_05d9b4 \
    field_ro_pool_retained_at_020f08_part_at_061664 \
    field_ro_pool_retained_at_0026f8_part_at_064e98 \
    field_ro_pool_retained_at_00a324_part_at_065d08 \
    field_ro_pool_retained_at_067278_part_at_067278 \
    field_ro_pool_retained_at_00336c_part_at_068c5c \
    field_ro_pool_retained_at_068c60_part_at_068c60 \
    field_ro_pool_retained_at_068c64_part_at_068c64 \
    field_ro_pool_retained_at_003338_part_at_068c68 \
    field_ro_pool_retained_at_00a324_part_at_069708 \
    field_ro_pool_retained_at_0026f8_part_at_06a274 \
    field_ro_pool_retained_at_06a494_part_at_06a494 \
    field_ro_pool_retained_at_06a498_part_at_06a498 \
    field_ro_pool_retained_at_06a4a8_part_at_06a4a8 \
    field_ro_pool_retained_at_0026f8_part_at_06ad20 \
    field_ro_pool_retained_at_0026f8_part_at_06aec0 \
    field_ro_pool_retained_at_06b5ac_part_at_06b5ac \
    field_ro_pool_retained_at_0026f8_part_at_06d344 \
    field_ro_pool_retained_at_06d5c4_part_at_06d5c4 \
    field_ro_pool_retained_at_009d20_part_at_06d6a4 \
    field_ro_pool_retained_at_06d7a8_part_at_06d7a8 \
    field_ro_pool_retained_at_0214dc_part_at_06d7c8 \
    field_ro_pool_retained_at_023160_part_at_06d7d4 \
    field_ro_pool_retained_at_06e174_part_at_06e174 \
    field_ro_pool_retained_at_06e174_part_at_06e4c4 \
    field_ro_pool_retained_at_009d20_part_at_06ecd4 \
    field_ro_pool_retained_at_06eed4_part_at_06eed4 \
    field_ro_pool_retained_at_06eed8_part_at_06eed8 \
    field_ro_pool_retained_at_06eedc_part_at_06eedc \
    field_ro_pool_retained_at_06eee0_part_at_06eee0 \
    field_ro_pool_retained_at_06ef34_part_at_06ef34 \
    field_ro_pool_retained_at_0026f8_part_at_06ff70 \
    field_ro_pool_retained_at_06ff74_part_at_06ff74 \
    field_ro_pool_retained_at_020644_part_at_070144 \
    field_ro_pool_retained_at_0026f8_part_at_0702c8 \
    field_ro_pool_retained_at_020f08_part_at_070504 \
    field_ro_pool_retained_at_00333c_part_at_070594 \
    field_ro_pool_retained_at_00333c_part_at_070624 \
    field_ro_pool_retained_at_002ad8_part_at_070ea8 \
    field_ro_pool_retained_at_00bc60_part_at_0727f4 \
    field_ro_pool_retained_at_020f08_part_at_0727f8 \
    field_ro_pool_retained_at_0381d4_part_at_0727fc \
    field_ro_pool_retained_at_003338_part_at_072be8 \
    field_ro_pool_retained_at_074b6c_part_at_074b6c \
    field_ro_pool_retained_at_003338_part_at_074b70 \
    field_ro_pool_retained_at_074bb0_part_at_074bb0 \
    field_ro_pool_retained_at_00333c_part_at_0777e0 \
    field_ro_pool_retained_at_077a80_part_at_077a80 \
    field_ro_pool_retained_at_003338_part_at_07825c \
    field_ro_pool_retained_at_00333c_part_at_078284 \
    field_ro_pool_retained_at_077a80_part_at_078524 \
    field_ro_pool_retained_at_0026f8_part_at_079a80 \
    field_ro_pool_retained_at_07a60c_part_at_07a60c \
    field_ro_pool_retained_at_003338_part_at_07a61c \
    field_ro_pool_retained_at_07ebd4_part_at_07ebd4 \
    field_ro_pool_retained_at_07f46c_part_at_07f46c \
    field_ro_pool_retained_at_019d20_part_at_07f484 \
    field_ro_pool_retained_at_002ad8_part_at_07fcc0 \
    field_ro_pool_retained_at_0026f8_part_at_0800b4 \
    field_ro_pool_retained_at_002ad8_part_at_0812b0 \
    field_ro_pool_retained_at_0026f8_part_at_081574 \
    field_ro_pool_retained_at_0026fc_part_at_0818b0 \
    field_ro_pool_retained_at_0818b4_part_at_0818b4 \
    field_ro_pool_retained_at_002ad4_part_at_082738 \
    field_ro_pool_retained_at_020f08_part_at_08294c \
    field_ro_pool_retained_at_082968_part_at_082968 \
    field_ro_pool_retained_at_08296c_part_at_08296c \
    field_ro_pool_retained_at_023160_part_at_082e88 \
    field_ro_pool_retained_at_082e8c_part_at_082e8c \
    field_ro_pool_retained_at_02b9e0_part_at_082e90 \
    field_ro_pool_retained_at_0205d8_part_at_086a40 \
    field_ro_pool_retained_at_014be8_part_at_086c60 \
    field_ro_pool_retained_at_086c80_part_at_086c80 \
    field_ro_pool_retained_at_074bb0_part_at_086dec \
    field_ro_pool_retained_at_0026f8_part_at_086fec \
    field_ro_pool_retained_at_0026f8_part_at_087128 \
    field_ro_pool_retained_at_00a324_part_at_0872a0 \
    field_ro_pool_retained_at_00a328_part_at_0872a4 \
    field_ro_pool_retained_at_003338_part_at_0879d8 \
    field_ro_pool_retained_at_0882e4_part_at_0882e4 \
    field_ro_pool_retained_at_0205d8_part_at_088870 \
    field_ro_pool_retained_at_020640_part_at_0888e0 \
    field_ro_pool_retained_at_0888e4_part_at_0888e4 \
    field_ro_pool_retained_at_00a324_part_at_088e2c \
    field_ro_pool_retained_at_002ad8_part_at_088f10 \
    field_ro_pool_retained_at_0026f8_part_at_089348 \
    field_ro_pool_retained_at_00a324_part_at_08a288 \
    field_ro_pool_retained_at_0026f8_part_at_08bda8 \
    field_ro_pool_retained_at_012e50_part_at_08bf1c \
    field_ro_pool_retained_at_08c02c_part_at_08c02c \
    field_ro_pool_retained_at_003338_part_at_08c030 \
    field_ro_pool_retained_at_06b5ac_part_at_08c034 \
    field_ro_pool_retained_at_08c038_part_at_08c038 \
    field_ro_pool_retained_at_0026f8_part_at_08c510 \
    field_ro_pool_retained_at_08c77c_part_at_08c77c \
    field_ro_pool_retained_at_0026f8_part_at_08d054 \
    field_ro_pool_retained_at_00a328_part_at_0c95d8 \
    field_ro_pool_retained_at_04e7a0_part_at_0c976c \
    field_ro_pool_retained_at_04e7a0_part_at_0c98f0 \
    field_ro_pool_retained_at_07ebd4_part_at_0c9f44 \
    field_ro_pool_retained_at_0c9f54_part_at_0c9f54))

$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_record_constructors,armcc,field_ro_initialize_float_record))

$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_addresses_windows,armcc,field_ro_pool_addresses_at_002d5c_part_at_002d5c \
    field_ro_pool_addresses_at_002eac_part_at_002eac \
    field_ro_pool_addresses_at_003574_part_at_003574 \
    field_ro_pool_addresses_at_003574_part_at_0037dc \
    field_ro_pool_addresses_at_003a34_part_at_003a34 \
    field_ro_pool_addresses_at_003be8_part_at_003be8 \
    field_ro_pool_addresses_at_003fe8_part_at_003fe8 \
    field_ro_pool_addresses_at_004120_part_at_004120 \
    field_ro_pool_addresses_at_00441c_part_at_00441c \
    field_ro_pool_addresses_at_0048b0_part_at_0048b0 \
    field_ro_pool_addresses_at_0049a4_part_at_0049a4 \
    field_ro_pool_addresses_at_0049a4_part_at_004a18 \
    field_ro_pool_addresses_at_0049a4_part_at_004a84 \
    field_ro_pool_addresses_at_0049a4_part_at_004ac8 \
    field_ro_pool_addresses_at_0049a4_part_at_004b2c \
    field_ro_pool_addresses_at_005284_part_at_005284 \
    field_ro_pool_addresses_at_005bc8_part_at_005bc8 \
    field_ro_pool_addresses_at_005be8_part_at_005be8 \
    field_ro_pool_addresses_at_005da4_part_at_005da4 \
    field_ro_pool_addresses_at_006374_part_at_006374 \
    field_ro_pool_addresses_at_00666c_part_at_00666c \
    field_ro_pool_addresses_at_00678c_part_at_00678c \
    field_ro_pool_addresses_at_006b48_part_at_006b48 \
    field_ro_pool_addresses_at_006b84_part_at_006b84 \
    field_ro_pool_addresses_at_006fc4_part_at_006fc4 \
    field_ro_pool_addresses_at_0074f0_part_at_0074f0 \
    field_ro_pool_addresses_at_0074f0_part_at_0075a4 \
    field_ro_pool_addresses_at_007a6c_part_at_007a6c \
    field_ro_pool_addresses_at_007d40_part_at_007d40 \
    field_ro_pool_addresses_at_007fdc_part_at_007fdc \
    field_ro_pool_addresses_at_008964_part_at_008964 \
    field_ro_pool_addresses_at_009180_part_at_009180 \
    field_ro_pool_addresses_at_00a1f8_part_at_00a1f8 \
    field_ro_pool_addresses_at_00a218_part_at_00a218 \
    field_ro_pool_addresses_at_00b018_part_at_00b018 \
    field_ro_pool_addresses_at_00b048_part_at_00b048 \
    field_ro_pool_addresses_at_00b4d8_part_at_00b4d8 \
    field_ro_pool_addresses_at_00b4e4_part_at_00b4e4 \
    field_ro_pool_addresses_at_00c678_part_at_00c678 \
    field_ro_pool_addresses_at_00c904_part_at_00c904 \
    field_ro_pool_addresses_at_00d820_part_at_00d820 \
    field_ro_pool_addresses_at_00d95c_part_at_00d95c \
    field_ro_pool_addresses_at_00e22c_part_at_00e22c \
    field_ro_pool_addresses_at_00eeec_part_at_00eeec \
    field_ro_pool_addresses_at_00ef24_part_at_00ef24 \
    field_ro_pool_addresses_at_00f058_part_at_00f058 \
    field_ro_pool_addresses_at_00f138_part_at_00f138 \
    field_ro_pool_addresses_at_00f350_part_at_00f350 \
    field_ro_pool_addresses_at_010164_part_at_010164 \
    field_ro_pool_addresses_at_010458_part_at_010458 \
    field_ro_pool_addresses_at_011438_part_at_011438 \
    field_ro_pool_addresses_at_01147c_part_at_01147c \
    field_ro_pool_addresses_at_01150c_part_at_01150c \
    field_ro_pool_addresses_at_011afc_part_at_011afc \
    field_ro_pool_addresses_at_011bb8_part_at_011bb8 \
    field_ro_pool_addresses_at_011df0_part_at_011df0 \
    field_ro_pool_addresses_at_0123f4_part_at_0123f4 \
    field_ro_pool_addresses_at_012824_part_at_012824 \
    field_ro_pool_addresses_at_01299c_part_at_01299c \
    field_ro_pool_addresses_at_01299c_part_at_012a90 \
    field_ro_pool_addresses_at_012bb4_part_at_012bb4 \
    field_ro_pool_addresses_at_0132a4_part_at_0132a4 \
    field_ro_pool_addresses_at_0134e0_part_at_0134e0 \
    field_ro_pool_addresses_at_0136dc_part_at_0136dc \
    field_ro_pool_addresses_at_013dac_part_at_013dac \
    field_ro_pool_addresses_at_0140ec_part_at_0140ec \
    field_ro_pool_addresses_at_01451c_part_at_01451c \
    field_ro_pool_addresses_at_014554_part_at_014554 \
    field_ro_pool_addresses_at_014724_part_at_014724 \
    field_ro_pool_addresses_at_014898_part_at_014898 \
    field_ro_pool_addresses_at_014cc8_part_at_014cc8 \
    field_ro_pool_addresses_at_014cdc_part_at_014cdc \
    field_ro_pool_addresses_at_014ef8_part_at_014ef8 \
    field_ro_pool_addresses_at_014f3c_part_at_014f3c \
    field_ro_pool_addresses_at_014fe0_part_at_014fe0 \
    field_ro_pool_addresses_at_015648_part_at_015648 \
    field_ro_pool_addresses_at_015788_part_at_015788 \
    field_ro_pool_addresses_at_01727c_part_at_01727c \
    field_ro_pool_addresses_at_017574_part_at_017574 \
    field_ro_pool_addresses_at_0175d8_part_at_0175d8 \
    field_ro_pool_addresses_at_0176a4_part_at_0176a4 \
    field_ro_pool_addresses_at_0176c4_part_at_0176c4 \
    field_ro_pool_addresses_at_017b1c_part_at_017b1c \
    field_ro_pool_addresses_at_017bd0_part_at_017bd0 \
    field_ro_pool_addresses_at_017d90_part_at_017d90 \
    field_ro_pool_addresses_at_018604_part_at_018604 \
    field_ro_pool_addresses_at_0186fc_part_at_0186fc \
    field_ro_pool_addresses_at_018e94_part_at_018e94 \
    field_ro_pool_addresses_at_018e94_part_at_018ed4 \
    field_ro_pool_addresses_at_018eec_part_at_018eec \
    field_ro_pool_addresses_at_018f70_part_at_018f70 \
    field_ro_pool_addresses_at_01919c_part_at_01919c \
    field_ro_pool_addresses_at_019318_part_at_019318 \
    field_ro_pool_addresses_at_01945c_part_at_01945c \
    field_ro_pool_addresses_at_0195ac_part_at_0195ac \
    field_ro_pool_addresses_at_019664_part_at_019664 \
    field_ro_pool_addresses_at_019874_part_at_019874 \
    field_ro_pool_addresses_at_019a08_part_at_019a08 \
    field_ro_pool_addresses_at_019bd0_part_at_019bd0 \
    field_ro_pool_addresses_at_019bd0_part_at_019d08 \
    field_ro_pool_addresses_at_019bd0_part_at_019f3c \
    field_ro_pool_addresses_at_019bd0_part_at_01a174 \
    field_ro_pool_addresses_at_01a344_part_at_01a344 \
    field_ro_pool_addresses_at_01a4dc_part_at_01a4dc \
    field_ro_pool_addresses_at_01a938_part_at_01a938 \
    field_ro_pool_addresses_at_01aa1c_part_at_01aa1c \
    field_ro_pool_addresses_at_01aa44_part_at_01aa44 \
    field_ro_pool_addresses_at_01abe4_part_at_01abe4 \
    field_ro_pool_addresses_at_01aff0_part_at_01aff0 \
    field_ro_pool_addresses_at_01b244_part_at_01b244 \
    field_ro_pool_addresses_at_01b28c_part_at_01b28c \
    field_ro_pool_addresses_at_01b46c_part_at_01b46c \
    field_ro_pool_addresses_at_01b4ec_part_at_01b4ec \
    field_ro_pool_addresses_at_01b578_part_at_01b578 \
    field_ro_pool_addresses_at_01c144_part_at_01c144 \
    field_ro_pool_addresses_at_01c15c_part_at_01c15c \
    field_ro_pool_addresses_at_01c378_part_at_01c378 \
    field_ro_pool_addresses_at_01c5b8_part_at_01c5b8 \
    field_ro_pool_addresses_at_01c9cc_part_at_01c9cc \
    field_ro_pool_addresses_at_01cbb0_part_at_01cbb0 \
    field_ro_pool_addresses_at_01cf40_part_at_01cf40 \
    field_ro_pool_addresses_at_01de68_part_at_01de68 \
    field_ro_pool_addresses_at_01df10_part_at_01df10 \
    field_ro_pool_addresses_at_01e7ec_part_at_01e7ec \
    field_ro_pool_addresses_at_01e7ec_part_at_01e89c \
    field_ro_pool_addresses_at_01eae4_part_at_01eae4 \
    field_ro_pool_addresses_at_01eba8_part_at_01eba8 \
    field_ro_pool_addresses_at_01ec48_part_at_01ec48 \
    field_ro_pool_addresses_at_01ed40_part_at_01ed40 \
    field_ro_pool_addresses_at_01f288_part_at_01f288 \
    field_ro_pool_addresses_at_01f298_part_at_01f298 \
    field_ro_pool_addresses_at_01f5b8_part_at_01f5b8 \
    field_ro_pool_addresses_at_01f900_part_at_01f900 \
    field_ro_pool_addresses_at_01ff9c_part_at_01ff9c \
    field_ro_pool_addresses_at_01ff9c_part_at_020040 \
    field_ro_pool_addresses_at_021800_part_at_021800 \
    field_ro_pool_addresses_at_021850_part_at_021850 \
    field_ro_pool_addresses_at_021898_part_at_021898 \
    field_ro_pool_addresses_at_0218e0_part_at_0218e0 \
    field_ro_pool_addresses_at_021928_part_at_021928 \
    field_ro_pool_addresses_at_021970_part_at_021970 \
    field_ro_pool_addresses_at_0230f4_part_at_0230f4 \
    field_ro_pool_addresses_at_023774_part_at_023774 \
    field_ro_pool_addresses_at_023bd0_part_at_023bd0 \
    field_ro_pool_addresses_at_023d98_part_at_023d98 \
    field_ro_pool_addresses_at_023de8_part_at_023de8 \
    field_ro_pool_addresses_at_023e30_part_at_023e30 \
    field_ro_pool_addresses_at_023e78_part_at_023e78 \
    field_ro_pool_addresses_at_023ec0_part_at_023ec0 \
    field_ro_pool_addresses_at_023f08_part_at_023f08 \
    field_ro_pool_addresses_at_024070_part_at_024070 \
    field_ro_pool_addresses_at_0240a8_part_at_0240a8 \
    field_ro_pool_addresses_at_0243a4_part_at_0243a4 \
    field_ro_pool_addresses_at_0245d0_part_at_0245d0 \
    field_ro_pool_addresses_at_024ae8_part_at_024ae8 \
    field_ro_pool_addresses_at_024c9c_part_at_024c9c \
    field_ro_pool_addresses_at_02504c_part_at_02504c \
    field_ro_pool_addresses_at_0253a4_part_at_0253a4 \
    field_ro_pool_addresses_at_025660_part_at_025660 \
    field_ro_pool_addresses_at_02568c_part_at_02568c \
    field_ro_pool_addresses_at_0256c4_part_at_0256c4 \
    field_ro_pool_addresses_at_0256f4_part_at_0256f4 \
    field_ro_pool_addresses_at_025924_part_at_025924 \
    field_ro_pool_addresses_at_0259b4_part_at_0259b4 \
    field_ro_pool_addresses_at_0259d0_part_at_0259d0 \
    field_ro_pool_addresses_at_0259ec_part_at_0259ec \
    field_ro_pool_addresses_at_029bec_part_at_029bec \
    field_ro_pool_addresses_at_029c08_part_at_029c08 \
    field_ro_pool_addresses_at_029ec0_part_at_029ec0 \
    field_ro_pool_addresses_at_02a02c_part_at_02a02c \
    field_ro_pool_addresses_at_02a1d8_part_at_02a1d8 \
    field_ro_pool_addresses_at_02a1d8_part_at_02a2c8 \
    field_ro_pool_addresses_at_02a1d8_part_at_02a3cc \
    field_ro_pool_addresses_at_02a424_part_at_02a424 \
    field_ro_pool_addresses_at_02a1d8_part_at_02a794 \
    field_ro_pool_addresses_at_02b0cc_part_at_02b0cc \
    field_ro_pool_addresses_at_02b860_part_at_02b860 \
    field_ro_pool_addresses_at_02ccec_part_at_02ccec \
    field_ro_pool_addresses_at_02d06c_part_at_02d06c \
    field_ro_pool_addresses_at_02d09c_part_at_02d09c \
    field_ro_pool_addresses_at_02d0d4_part_at_02d0d4 \
    field_ro_pool_addresses_at_02d21c_part_at_02d21c \
    field_ro_pool_addresses_at_02d30c_part_at_02d30c \
    field_ro_pool_addresses_at_02d34c_part_at_02d34c \
    field_ro_pool_addresses_at_02d398_part_at_02d398 \
    field_ro_pool_addresses_at_02d694_part_at_02d694 \
    field_ro_pool_addresses_at_02d9f8_part_at_02d9f8 \
    field_ro_pool_addresses_at_02da48_part_at_02da48 \
    field_ro_pool_addresses_at_02da80_part_at_02da80 \
    field_ro_pool_addresses_at_02db18_part_at_02db18 \
    field_ro_pool_addresses_at_02e214_part_at_02e214 \
    field_ro_pool_addresses_at_02e228_part_at_02e228 \
    field_ro_pool_addresses_at_02e240_part_at_02e240 \
    field_ro_pool_addresses_at_02e214_part_at_02e2ac \
    field_ro_pool_addresses_at_02e228_part_at_02e2c0 \
    field_ro_pool_addresses_at_02e240_part_at_02e2d8 \
    field_ro_pool_addresses_at_02e214_part_at_02e3d4 \
    field_ro_pool_addresses_at_02e228_part_at_02e3e8 \
    field_ro_pool_addresses_at_02e214_part_at_02e414 \
    field_ro_pool_addresses_at_02e228_part_at_02e428 \
    field_ro_pool_addresses_at_02e214_part_at_02e454 \
    field_ro_pool_addresses_at_02e228_part_at_02e468 \
    field_ro_pool_addresses_at_02e488_part_at_02e488 \
    field_ro_pool_addresses_at_02e49c_part_at_02e49c \
    field_ro_pool_addresses_at_02e49c_part_at_02e4ac \
    field_ro_pool_addresses_at_02e240_part_at_02e4ec \
    field_ro_pool_addresses_at_02e7c4_part_at_02e7c4 \
    field_ro_pool_addresses_at_02e7c4_part_at_02e960 \
    field_ro_pool_addresses_at_02e9cc_part_at_02e9cc \
    field_ro_pool_addresses_at_02e9e4_part_at_02e9e4 \
    field_ro_pool_addresses_at_02e9f8_part_at_02e9f8 \
    field_ro_pool_addresses_at_02e9cc_part_at_02ea64 \
    field_ro_pool_addresses_at_02e9e4_part_at_02ea78 \
    field_ro_pool_addresses_at_02eaac_part_at_02eaac \
    field_ro_pool_addresses_at_02eab4_part_at_02eab4 \
    field_ro_pool_addresses_at_02ee10_part_at_02ee10 \
    field_ro_pool_addresses_at_02f390_part_at_02f390 \
    field_ro_pool_addresses_at_02f3b0_part_at_02f3b0 \
    field_ro_pool_addresses_at_02f61c_part_at_02f61c \
    field_ro_pool_addresses_at_030028_part_at_030028 \
    field_ro_pool_addresses_at_030fc8_part_at_030fc8 \
    field_ro_pool_addresses_at_0310d0_part_at_0310d0 \
    field_ro_pool_addresses_at_0311ec_part_at_0311ec \
    field_ro_pool_addresses_at_0312c4_part_at_0312c4 \
    field_ro_pool_addresses_at_0313dc_part_at_0313dc \
    field_ro_pool_addresses_at_0313fc_part_at_0313fc \
    field_ro_pool_addresses_at_031bb0_part_at_031bb0 \
    field_ro_pool_addresses_at_0323e0_part_at_0323e0 \
    field_ro_pool_addresses_at_032420_part_at_032420 \
    field_ro_pool_addresses_at_032fbc_part_at_032fbc \
    field_ro_pool_addresses_at_0331dc_part_at_0331dc \
    field_ro_pool_addresses_at_033484_part_at_033484 \
    field_ro_pool_addresses_at_033b64_part_at_033b64 \
    field_ro_pool_addresses_at_034068_part_at_034068 \
    field_ro_pool_addresses_at_03411c_part_at_03411c \
    field_ro_pool_addresses_at_034120_part_at_034120 \
    field_ro_pool_addresses_at_034148_part_at_034148 \
    field_ro_pool_addresses_at_0341d4_part_at_0341d4 \
    field_ro_pool_addresses_at_0347ec_part_at_0347ec \
    field_ro_pool_addresses_at_034bd4_part_at_034bd4 \
    field_ro_pool_addresses_at_034c28_part_at_034c28 \
    field_ro_pool_addresses_at_035484_part_at_035484 \
    field_ro_pool_addresses_at_035560_part_at_035560 \
    field_ro_pool_addresses_at_035720_part_at_035720 \
    field_ro_pool_addresses_at_035a40_part_at_035a40 \
    field_ro_pool_addresses_at_035aa0_part_at_035aa0 \
    field_ro_pool_addresses_at_035ae8_part_at_035ae8 \
    field_ro_pool_addresses_at_035bd4_part_at_035bd4 \
    field_ro_pool_addresses_at_035ca0_part_at_035ca0 \
    field_ro_pool_addresses_at_035d30_part_at_035d30 \
    field_ro_pool_addresses_at_035d9c_part_at_035d9c \
    field_ro_pool_addresses_at_036230_part_at_036230 \
    field_ro_pool_addresses_at_036358_part_at_036358 \
    field_ro_pool_addresses_at_036394_part_at_036394 \
    field_ro_pool_addresses_at_03640c_part_at_03640c \
    field_ro_pool_addresses_at_0367cc_part_at_0367cc \
    field_ro_pool_addresses_at_0369c8_part_at_0369c8 \
    field_ro_pool_addresses_at_036a48_part_at_036a48 \
    field_ro_pool_addresses_at_036bfc_part_at_036bfc \
    field_ro_pool_addresses_at_036fec_part_at_036fec \
    field_ro_pool_addresses_at_0372a8_part_at_0372a8 \
    field_ro_pool_addresses_at_037350_part_at_037350 \
    field_ro_pool_addresses_at_037620_part_at_037620 \
    field_ro_pool_addresses_at_037994_part_at_037994 \
    field_ro_pool_addresses_at_037a3c_part_at_037a3c \
    field_ro_pool_addresses_at_037a74_part_at_037a74 \
    field_ro_pool_addresses_at_037ae8_part_at_037ae8 \
    field_ro_pool_addresses_at_037c20_part_at_037c20 \
    field_ro_pool_addresses_at_037cb8_part_at_037cb8 \
    field_ro_pool_addresses_at_037d24_part_at_037d24 \
    field_ro_pool_addresses_at_038014_part_at_038014 \
    field_ro_pool_addresses_at_038430_part_at_038430 \
    field_ro_pool_addresses_at_038608_part_at_038608 \
    field_ro_pool_addresses_at_03866c_part_at_03866c \
    field_ro_pool_addresses_at_0386d4_part_at_0386d4 \
    field_ro_pool_addresses_at_038788_part_at_038788 \
    field_ro_pool_addresses_at_038a84_part_at_038a84 \
    field_ro_pool_addresses_at_038aac_part_at_038aac \
    field_ro_pool_addresses_at_038fa4_part_at_038fa4 \
    field_ro_pool_addresses_at_038fb8_part_at_038fb8 \
    field_ro_pool_addresses_at_039e38_part_at_039e38 \
    field_ro_pool_addresses_at_03a058_part_at_03a058 \
    field_ro_pool_addresses_at_03a12c_part_at_03a12c \
    field_ro_pool_addresses_at_03a454_part_at_03a454 \
    field_ro_pool_addresses_at_03a6a8_part_at_03a6a8 \
    field_ro_pool_addresses_at_03acbc_part_at_03acbc \
    field_ro_pool_addresses_at_03acd4_part_at_03acd4 \
    field_ro_pool_addresses_at_03adec_part_at_03adec \
    field_ro_pool_addresses_at_03af00_part_at_03af00 \
    field_ro_pool_addresses_at_03af00_part_at_03af18 \
    field_ro_pool_addresses_at_03af28_part_at_03af28 \
    field_ro_pool_addresses_at_03af00_part_at_03af5c \
    field_ro_pool_addresses_at_03af64_part_at_03af64 \
    field_ro_pool_addresses_at_03b294_part_at_03b294 \
    field_ro_pool_addresses_at_03b3b4_part_at_03b3b4 \
    field_ro_pool_addresses_at_03b4c8_part_at_03b4c8 \
    field_ro_pool_addresses_at_03b8c4_part_at_03b8c4 \
    field_ro_pool_addresses_at_03b8dc_part_at_03b8dc \
    field_ro_pool_addresses_at_03b9fc_part_at_03b9fc \
    field_ro_pool_addresses_at_03bdb8_part_at_03bdb8 \
    field_ro_pool_addresses_at_03c004_part_at_03c004 \
    field_ro_pool_addresses_at_03c004_part_at_03c01c \
    field_ro_pool_addresses_at_03c270_part_at_03c270 \
    field_ro_pool_addresses_at_03c294_part_at_03c294 \
    field_ro_pool_addresses_at_03c300_part_at_03c300 \
    field_ro_pool_addresses_at_03c46c_part_at_03c46c \
    field_ro_pool_addresses_at_03d320_part_at_03d320 \
    field_ro_pool_addresses_at_03d32c_part_at_03d32c \
    field_ro_pool_addresses_at_03d348_part_at_03d348 \
    field_ro_pool_addresses_at_03d378_part_at_03d378 \
    field_ro_pool_addresses_at_03d388_part_at_03d388 \
    field_ro_pool_addresses_at_03d3a4_part_at_03d3a4 \
    field_ro_pool_addresses_at_03d42c_part_at_03d42c \
    field_ro_pool_addresses_at_03e2b8_part_at_03e2b8 \
    field_ro_pool_addresses_at_03e6ec_part_at_03e6ec \
    field_ro_pool_addresses_at_03eb50_part_at_03eb50 \
    field_ro_pool_addresses_at_03ed50_part_at_03ed50 \
    field_ro_pool_addresses_at_03ee98_part_at_03ee98 \
    field_ro_pool_addresses_at_03ef50_part_at_03ef50 \
    field_ro_pool_addresses_at_03ef78_part_at_03ef78 \
    field_ro_pool_addresses_at_03f518_part_at_03f518 \
    field_ro_pool_addresses_at_03f528_part_at_03f528 \
    field_ro_pool_addresses_at_03f664_part_at_03f664 \
    field_ro_pool_addresses_at_03fbc4_part_at_03fbc4 \
    field_ro_pool_addresses_at_03fcd8_part_at_03fcd8 \
    field_ro_pool_addresses_at_03fdec_part_at_03fdec \
    field_ro_pool_addresses_at_03fdec_part_at_03fe58 \
    field_ro_pool_addresses_at_03fdec_part_at_03fec8 \
    field_ro_pool_addresses_at_0400b8_part_at_0400b8 \
    field_ro_pool_addresses_at_0400b8_part_at_040124 \
    field_ro_pool_addresses_at_0400b8_part_at_040194 \
    field_ro_pool_addresses_at_0403e4_part_at_0403e4 \
    field_ro_pool_addresses_at_0407ec_part_at_0407ec \
    field_ro_pool_addresses_at_04098c_part_at_04098c \
    field_ro_pool_addresses_at_0409f4_part_at_0409f4 \
    field_ro_pool_addresses_at_040b94_part_at_040b94 \
    field_ro_pool_addresses_at_040e44_part_at_040e44 \
    field_ro_pool_addresses_at_040f58_part_at_040f58 \
    field_ro_pool_addresses_at_041034_part_at_041034 \
    field_ro_pool_addresses_at_04123c_part_at_04123c \
    field_ro_pool_addresses_at_041504_part_at_041504 \
    field_ro_pool_addresses_at_041618_part_at_041618 \
    field_ro_pool_addresses_at_041c20_part_at_041c20 \
    field_ro_pool_addresses_at_042174_part_at_042174 \
    field_ro_pool_addresses_at_042288_part_at_042288 \
    field_ro_pool_addresses_at_042550_part_at_042550 \
    field_ro_pool_addresses_at_042a8c_part_at_042a8c \
    field_ro_pool_addresses_at_042bac_part_at_042bac \
    field_ro_pool_addresses_at_042e48_part_at_042e48 \
    field_ro_pool_addresses_at_042e60_part_at_042e60 \
    field_ro_pool_addresses_at_042f30_part_at_042f30 \
    field_ro_pool_addresses_at_0430d8_part_at_0430d8 \
    field_ro_pool_addresses_at_043210_part_at_043210 \
    field_ro_pool_addresses_at_043730_part_at_043730 \
    field_ro_pool_addresses_at_043748_part_at_043748 \
    field_ro_pool_addresses_at_043e08_part_at_043e08 \
    field_ro_pool_addresses_at_044128_part_at_044128 \
    field_ro_pool_addresses_at_044384_part_at_044384 \
    field_ro_pool_addresses_at_044acc_part_at_044acc \
    field_ro_pool_addresses_at_044be0_part_at_044be0 \
    field_ro_pool_addresses_at_044d4c_part_at_044d4c \
    field_ro_pool_addresses_at_0452fc_part_at_0452fc \
    field_ro_pool_addresses_at_045378_part_at_045378 \
    field_ro_pool_addresses_at_045390_part_at_045390 \
    field_ro_pool_addresses_at_04596c_part_at_04596c \
    field_ro_pool_addresses_at_045a64_part_at_045a64 \
    field_ro_pool_addresses_at_045ad4_part_at_045ad4 \
    field_ro_pool_addresses_at_045c7c_part_at_045c7c \
    field_ro_pool_addresses_at_045db4_part_at_045db4 \
    field_ro_pool_addresses_at_046020_part_at_046020 \
    field_ro_pool_addresses_at_046128_part_at_046128 \
    field_ro_pool_addresses_at_0463f0_part_at_0463f0 \
    field_ro_pool_addresses_at_047174_part_at_047174 \
    field_ro_pool_addresses_at_04758c_part_at_04758c \
    field_ro_pool_addresses_at_0476b8_part_at_0476b8 \
    field_ro_pool_addresses_at_047808_part_at_047808 \
    field_ro_pool_addresses_at_0478a0_part_at_0478a0 \
    field_ro_pool_addresses_at_047988_part_at_047988 \
    field_ro_pool_addresses_at_047da8_part_at_047da8 \
    field_ro_pool_addresses_at_047ebc_part_at_047ebc \
    field_ro_pool_addresses_at_047ff8_part_at_047ff8 \
    field_ro_pool_addresses_at_047ff8_part_at_048064 \
    field_ro_pool_addresses_at_047ff8_part_at_0480d4 \
    field_ro_pool_addresses_at_047ff8_part_at_048110 \
    field_ro_pool_addresses_at_047ff8_part_at_04817c \
    field_ro_pool_addresses_at_048530_part_at_048530 \
    field_ro_pool_addresses_at_048934_part_at_048934 \
    field_ro_pool_addresses_at_04894c_part_at_04894c \
    field_ro_pool_addresses_at_048c28_part_at_048c28 \
    field_ro_pool_addresses_at_048e1c_part_at_048e1c \
    field_ro_pool_addresses_at_049468_part_at_049468 \
    field_ro_pool_addresses_at_04957c_part_at_04957c \
    field_ro_pool_addresses_at_0496b8_part_at_0496b8 \
    field_ro_pool_addresses_at_0496b8_part_at_049724 \
    field_ro_pool_addresses_at_0496b8_part_at_049794 \
    field_ro_pool_addresses_at_0496b8_part_at_0497d0 \
    field_ro_pool_addresses_at_0496b8_part_at_04983c \
    field_ro_pool_addresses_at_049bf0_part_at_049bf0 \
    field_ro_pool_addresses_at_04a068_part_at_04a068 \
    field_ro_pool_addresses_at_04a17c_part_at_04a17c \
    field_ro_pool_addresses_at_04a2b8_part_at_04a2b8 \
    field_ro_pool_addresses_at_04a2b8_part_at_04a324 \
    field_ro_pool_addresses_at_04a2b8_part_at_04a394 \
    field_ro_pool_addresses_at_04a2b8_part_at_04a3d0 \
    field_ro_pool_addresses_at_04a2b8_part_at_04a43c \
    field_ro_pool_addresses_at_04a7f0_part_at_04a7f0 \
    field_ro_pool_addresses_at_04ac68_part_at_04ac68 \
    field_ro_pool_addresses_at_04ad7c_part_at_04ad7c \
    field_ro_pool_addresses_at_04aeb8_part_at_04aeb8 \
    field_ro_pool_addresses_at_04aeb8_part_at_04af24 \
    field_ro_pool_addresses_at_04aeb8_part_at_04af94 \
    field_ro_pool_addresses_at_04aeb8_part_at_04afd0 \
    field_ro_pool_addresses_at_04aeb8_part_at_04b03c \
    field_ro_pool_addresses_at_04b3f0_part_at_04b3f0 \
    field_ro_pool_addresses_at_04b9a8_part_at_04b9a8 \
    field_ro_pool_addresses_at_04be60_part_at_04be60 \
    field_ro_pool_addresses_at_04c100_part_at_04c100 \
    field_ro_pool_addresses_at_04c1c0_part_at_04c1c0 \
    field_ro_pool_addresses_at_04c4d0_part_at_04c4d0 \
    field_ro_pool_addresses_at_04c61c_part_at_04c61c \
    field_ro_pool_addresses_at_04c8b8_part_at_04c8b8 \
    field_ro_pool_addresses_at_04cd08_part_at_04cd08 \
    field_ro_pool_addresses_at_04ce64_part_at_04ce64 \
    field_ro_pool_addresses_at_04ce64_part_at_04cef4 \
    field_ro_pool_addresses_at_04d288_part_at_04d288 \
    field_ro_pool_addresses_at_04d29c_part_at_04d29c \
    field_ro_pool_addresses_at_04f0f4_part_at_04f0f4 \
    field_ro_pool_addresses_at_04f0f4_part_at_04f1a4 \
    field_ro_pool_addresses_at_04fd64_part_at_04fd64 \
    field_ro_pool_addresses_at_050480_part_at_050480 \
    field_ro_pool_addresses_at_050704_part_at_050704 \
    field_ro_pool_addresses_at_0507b8_part_at_0507b8 \
    field_ro_pool_addresses_at_05099c_part_at_05099c \
    field_ro_pool_addresses_at_0509a8_part_at_0509a8 \
    field_ro_pool_addresses_at_05100c_part_at_05100c \
    field_ro_pool_addresses_at_0511c4_part_at_0511c4 \
    field_ro_pool_addresses_at_051460_part_at_051460 \
    field_ro_pool_addresses_at_051484_part_at_051484 \
    field_ro_pool_addresses_at_0514cc_part_at_0514cc \
    field_ro_pool_addresses_at_051fd0_part_at_051fd0 \
    field_ro_pool_addresses_at_054260_part_at_054260 \
    field_ro_pool_addresses_at_054568_part_at_054568 \
    field_ro_pool_addresses_at_05495c_part_at_05495c \
    field_ro_pool_addresses_at_0550b4_part_at_0550b4 \
    field_ro_pool_addresses_at_0555c8_part_at_0555c8 \
    field_ro_pool_addresses_at_0563dc_part_at_0563dc \
    field_ro_pool_addresses_at_0567e4_part_at_0567e4 \
    field_ro_pool_addresses_at_0567e4_part_at_0567fc \
    field_ro_pool_addresses_at_05700c_part_at_05700c \
    field_ro_pool_addresses_at_05700c_part_at_057074 \
    field_ro_pool_addresses_at_0575d0_part_at_0575d0 \
    field_ro_pool_addresses_at_0576d8_part_at_0576d8 \
    field_ro_pool_addresses_at_05779c_part_at_05779c \
    field_ro_pool_addresses_at_058008_part_at_058008 \
    field_ro_pool_addresses_at_0583f4_part_at_0583f4 \
    field_ro_pool_addresses_at_058414_part_at_058414 \
    field_ro_pool_addresses_at_0587c0_part_at_0587c0 \
    field_ro_pool_addresses_at_058b48_part_at_058b48 \
    field_ro_pool_addresses_at_0594ac_part_at_0594ac \
    field_ro_pool_addresses_at_0594ac_part_at_059504 \
    field_ro_pool_addresses_at_059850_part_at_059850 \
    field_ro_pool_addresses_at_059e8c_part_at_059e8c \
    field_ro_pool_addresses_at_059fb4_part_at_059fb4 \
    field_ro_pool_addresses_at_05a1cc_part_at_05a1cc \
    field_ro_pool_addresses_at_05a564_part_at_05a564 \
    field_ro_pool_addresses_at_05b20c_part_at_05b20c \
    field_ro_pool_addresses_at_05bb84_part_at_05bb84 \
    field_ro_pool_addresses_at_05bce0_part_at_05bce0 \
    field_ro_pool_addresses_at_05be90_part_at_05be90 \
    field_ro_pool_addresses_at_05bf0c_part_at_05bf0c \
    field_ro_pool_addresses_at_05c188_part_at_05c188 \
    field_ro_pool_addresses_at_05c284_part_at_05c284 \
    field_ro_pool_addresses_at_05c6d8_part_at_05c6d8 \
    field_ro_pool_addresses_at_05c9e8_part_at_05c9e8 \
    field_ro_pool_addresses_at_05cd00_part_at_05cd00 \
    field_ro_pool_addresses_at_05d514_part_at_05d514 \
    field_ro_pool_addresses_at_05d99c_part_at_05d99c \
    field_ro_pool_addresses_at_05dd7c_part_at_05dd7c \
    field_ro_pool_addresses_at_05e2d8_part_at_05e2d8 \
    field_ro_pool_addresses_at_05e3d0_part_at_05e3d0 \
    field_ro_pool_addresses_at_05e560_part_at_05e560 \
    field_ro_pool_addresses_at_05e5d0_part_at_05e5d0 \
    field_ro_pool_addresses_at_05eb44_part_at_05eb44 \
    field_ro_pool_addresses_at_05ebc0_part_at_05ebc0 \
    field_ro_pool_addresses_at_05efb0_part_at_05efb0 \
    field_ro_pool_addresses_at_05f018_part_at_05f018 \
    field_ro_pool_addresses_at_05f52c_part_at_05f52c \
    field_ro_pool_addresses_at_05f5c0_part_at_05f5c0 \
    field_ro_pool_addresses_at_05fee8_part_at_05fee8 \
    field_ro_pool_addresses_at_060390_part_at_060390 \
    field_ro_pool_addresses_at_061658_part_at_061658 \
    field_ro_pool_addresses_at_0621ac_part_at_0621ac \
    field_ro_pool_addresses_at_0621ac_part_at_06223c \
    field_ro_pool_addresses_at_062718_part_at_062718 \
    field_ro_pool_addresses_at_06273c_part_at_06273c \
    field_ro_pool_addresses_at_062bf4_part_at_062bf4 \
    field_ro_pool_addresses_at_062bf4_part_at_062c0c \
    field_ro_pool_addresses_at_062cb4_part_at_062cb4 \
    field_ro_pool_addresses_at_062cc4_part_at_062cc4 \
    field_ro_pool_addresses_at_062ce0_part_at_062ce0 \
    field_ro_pool_addresses_at_062d3c_part_at_062d3c \
    field_ro_pool_addresses_at_06303c_part_at_06303c \
    field_ro_pool_addresses_at_06303c_part_at_063088 \
    field_ro_pool_addresses_at_0630fc_part_at_0630fc \
    field_ro_pool_addresses_at_0637ac_part_at_0637ac \
    field_ro_pool_addresses_at_0637dc_part_at_0637dc \
    field_ro_pool_addresses_at_06380c_part_at_06380c \
    field_ro_pool_addresses_at_063868_part_at_063868 \
    field_ro_pool_addresses_at_063a44_part_at_063a44 \
    field_ro_pool_addresses_at_063d74_part_at_063d74 \
    field_ro_pool_addresses_at_0645a0_part_at_0645a0 \
    field_ro_pool_addresses_at_064988_part_at_064988 \
    field_ro_pool_addresses_at_065884_part_at_065884 \
    field_ro_pool_addresses_at_0663e0_part_at_0663e0 \
    field_ro_pool_addresses_at_066448_part_at_066448 \
    field_ro_pool_addresses_at_0664bc_part_at_0664bc \
    field_ro_pool_addresses_at_06657c_part_at_06657c \
    field_ro_pool_addresses_at_066618_part_at_066618 \
    field_ro_pool_addresses_at_066628_part_at_066628 \
    field_ro_pool_addresses_at_06664c_part_at_06664c \
    field_ro_pool_addresses_at_066778_part_at_066778 \
    field_ro_pool_addresses_at_066794_part_at_066794 \
    field_ro_pool_addresses_at_0667a0_part_at_0667a0 \
    field_ro_pool_addresses_at_0667e4_part_at_0667e4 \
    field_ro_pool_addresses_at_0667f0_part_at_0667f0 \
    field_ro_pool_addresses_at_066e1c_part_at_066e1c \
    field_ro_pool_addresses_at_067d64_part_at_067d64 \
    field_ro_pool_addresses_at_067f28_part_at_067f28 \
    field_ro_pool_addresses_at_067fdc_part_at_067fdc \
    field_ro_pool_addresses_at_068408_part_at_068408 \
    field_ro_pool_addresses_at_0686cc_part_at_0686cc \
    field_ro_pool_addresses_at_06875c_part_at_06875c \
    field_ro_pool_addresses_at_068b7c_part_at_068b7c \
    field_ro_pool_addresses_at_0695c4_part_at_0695c4 \
    field_ro_pool_addresses_at_0698e4_part_at_0698e4 \
    field_ro_pool_addresses_at_069be0_part_at_069be0 \
    field_ro_pool_addresses_at_06ad18_part_at_06ad18 \
    field_ro_pool_addresses_at_06aeb8_part_at_06aeb8 \
    field_ro_pool_addresses_at_06c1ac_part_at_06c1ac \
    field_ro_pool_addresses_at_06c228_part_at_06c228 \
    field_ro_pool_addresses_at_06d18c_part_at_06d18c \
    field_ro_pool_addresses_at_06d5e0_part_at_06d5e0 \
    field_ro_pool_addresses_at_06d5e0_part_at_06d91c \
    field_ro_pool_addresses_at_06db70_part_at_06db70 \
    field_ro_pool_addresses_at_06e1e0_part_at_06e1e0 \
    field_ro_pool_addresses_at_06e324_part_at_06e324 \
    field_ro_pool_addresses_at_06e530_part_at_06e530 \
    field_ro_pool_addresses_at_06ed38_part_at_06ed38 \
    field_ro_pool_addresses_at_06ed38_part_at_06ee0c \
    field_ro_pool_addresses_at_06fec0_part_at_06fec0 \
    field_ro_pool_addresses_at_06ff6c_part_at_06ff6c \
    field_ro_pool_addresses_at_06ff6c_part_at_06ffe8 \
    field_ro_pool_addresses_at_0702d0_part_at_0702d0 \
    field_ro_pool_addresses_at_0703d4_part_at_0703d4 \
    field_ro_pool_addresses_at_0704f8_part_at_0704f8 \
    field_ro_pool_addresses_at_070588_part_at_070588 \
    field_ro_pool_addresses_at_070618_part_at_070618 \
    field_ro_pool_addresses_at_070c90_part_at_070c90 \
    field_ro_pool_addresses_at_070ce4_part_at_070ce4 \
    field_ro_pool_addresses_at_070ce4_part_at_070cf4 \
    field_ro_pool_addresses_at_070dc0_part_at_070dc0 \
    field_ro_pool_addresses_at_071224_part_at_071224 \
    field_ro_pool_addresses_at_0715e4_part_at_0715e4 \
    field_ro_pool_addresses_at_071738_part_at_071738 \
    field_ro_pool_addresses_at_071830_part_at_071830 \
    field_ro_pool_addresses_at_07199c_part_at_07199c \
    field_ro_pool_addresses_at_072824_part_at_072824 \
    field_ro_pool_addresses_at_07286c_part_at_07286c \
    field_ro_pool_addresses_at_072894_part_at_072894 \
    field_ro_pool_addresses_at_07308c_part_at_07308c \
    field_ro_pool_addresses_at_07335c_part_at_07335c \
    field_ro_pool_addresses_at_07354c_part_at_07354c \
    field_ro_pool_addresses_at_07354c_part_at_0736bc \
    field_ro_pool_addresses_at_073774_part_at_073774 \
    field_ro_pool_addresses_at_073784_part_at_073784 \
    field_ro_pool_addresses_at_0737bc_part_at_0737bc \
    field_ro_pool_addresses_at_0737e0_part_at_0737e0 \
    field_ro_pool_addresses_at_07354c_part_at_07390c \
    field_ro_pool_addresses_at_07354c_part_at_073a44 \
    field_ro_pool_addresses_at_07354c_part_at_073b6c \
    field_ro_pool_addresses_at_07354c_part_at_073cd8 \
    field_ro_pool_addresses_at_073e1c_part_at_073e1c \
    field_ro_pool_addresses_at_073e78_part_at_073e78 \
    field_ro_pool_addresses_at_0748e0_part_at_0748e0 \
    field_ro_pool_addresses_at_074da0_part_at_074da0 \
    field_ro_pool_addresses_at_075420_part_at_075420 \
    field_ro_pool_addresses_at_075c14_part_at_075c14 \
    field_ro_pool_addresses_at_075d88_part_at_075d88 \
    field_ro_pool_addresses_at_075de0_part_at_075de0 \
    field_ro_pool_addresses_at_075ff8_part_at_075ff8 \
    field_ro_pool_addresses_at_07603c_part_at_07603c \
    field_ro_pool_addresses_at_076d7c_part_at_076d7c \
    field_ro_pool_addresses_at_077c64_part_at_077c64 \
    field_ro_pool_addresses_at_077d50_part_at_077d50 \
    field_ro_pool_addresses_at_0786fc_part_at_0786fc \
    field_ro_pool_addresses_at_078784_part_at_078784 \
    field_ro_pool_addresses_at_078cbc_part_at_078cbc \
    field_ro_pool_addresses_at_078d14_part_at_078d14 \
    field_ro_pool_addresses_at_078e54_part_at_078e54 \
    field_ro_pool_addresses_at_078e80_part_at_078e80 \
    field_ro_pool_addresses_at_0799d4_part_at_0799d4 \
    field_ro_pool_addresses_at_0799d4_part_at_079a60 \
    field_ro_pool_addresses_at_0799d4_part_at_079ba0 \
    field_ro_pool_addresses_at_0799d4_part_at_079c64 \
    field_ro_pool_addresses_at_079eb4_part_at_079eb4 \
    field_ro_pool_addresses_at_079eb4_part_at_079f2c \
    field_ro_pool_addresses_at_07a134_part_at_07a134 \
    field_ro_pool_addresses_at_07a134_part_at_07a1f0 \
    field_ro_pool_addresses_at_07af24_part_at_07af24 \
    field_ro_pool_addresses_at_07b6dc_part_at_07b6dc \
    field_ro_pool_addresses_at_07b71c_part_at_07b71c \
    field_ro_pool_addresses_at_07b880_part_at_07b880 \
    field_ro_pool_addresses_at_07c704_part_at_07c704 \
    field_ro_pool_addresses_at_07d710_part_at_07d710 \
    field_ro_pool_addresses_at_07e49c_part_at_07e49c \
    field_ro_pool_addresses_at_07e50c_part_at_07e50c \
    field_ro_pool_addresses_at_07e544_part_at_07e544 \
    field_ro_pool_addresses_at_07e5d0_part_at_07e5d0 \
    field_ro_pool_addresses_at_07e628_part_at_07e628 \
    field_ro_pool_addresses_at_07e640_part_at_07e640 \
    field_ro_pool_addresses_at_07e664_part_at_07e664 \
    field_ro_pool_addresses_at_07e5d0_part_at_07e6bc \
    field_ro_pool_addresses_at_07e640_part_at_07e6f0 \
    field_ro_pool_addresses_at_07e720_part_at_07e720 \
    field_ro_pool_addresses_at_07e768_part_at_07e768 \
    field_ro_pool_addresses_at_07e774_part_at_07e774 \
    field_ro_pool_addresses_at_07e790_part_at_07e790 \
    field_ro_pool_addresses_at_07e7a4_part_at_07e7a4 \
    field_ro_pool_addresses_at_07e7a4_part_at_07e7b8 \
    field_ro_pool_addresses_at_07e7cc_part_at_07e7cc \
    field_ro_pool_addresses_at_07e7d4_part_at_07e7d4 \
    field_ro_pool_addresses_at_07e7a4_part_at_07e7dc \
    field_ro_pool_addresses_at_07e904_part_at_07e904 \
    field_ro_pool_addresses_at_07e978_part_at_07e978 \
    field_ro_pool_addresses_at_07ea6c_part_at_07ea6c \
    field_ro_pool_addresses_at_07ea7c_part_at_07ea7c \
    field_ro_pool_addresses_at_07eab4_part_at_07eab4 \
    field_ro_pool_addresses_at_07eae4_part_at_07eae4 \
    field_ro_pool_addresses_at_07ec70_part_at_07ec70 \
    field_ro_pool_addresses_at_07ec90_part_at_07ec90 \
    field_ro_pool_addresses_at_07ed4c_part_at_07ed4c \
    field_ro_pool_addresses_at_07ec90_part_at_07ed6c \
    field_ro_pool_addresses_at_07f0e0_part_at_07f0e0 \
    field_ro_pool_addresses_at_07f47c_part_at_07f47c \
    field_ro_pool_addresses_at_07f47c_part_at_07f4ec \
    field_ro_pool_addresses_at_07f47c_part_at_07f558 \
    field_ro_pool_addresses_at_07f47c_part_at_07f934 \
    field_ro_pool_addresses_at_07ff4c_part_at_07ff4c \
    field_ro_pool_addresses_at_080000_part_at_080000 \
    field_ro_pool_addresses_at_080018_part_at_080018 \
    field_ro_pool_addresses_at_080064_part_at_080064 \
    field_ro_pool_addresses_at_0800c8_part_at_0800c8 \
    field_ro_pool_addresses_at_08037c_part_at_08037c \
    field_ro_pool_addresses_at_0805cc_part_at_0805cc \
    field_ro_pool_addresses_at_080958_part_at_080958 \
    field_ro_pool_addresses_at_080b40_part_at_080b40 \
    field_ro_pool_addresses_at_080cb4_part_at_080cb4 \
    field_ro_pool_addresses_at_080f10_part_at_080f10 \
    field_ro_pool_addresses_at_0810c4_part_at_0810c4 \
    field_ro_pool_addresses_at_081474_part_at_081474 \
    field_ro_pool_addresses_at_08175c_part_at_08175c \
    field_ro_pool_addresses_at_081fc8_part_at_081fc8 \
    field_ro_pool_addresses_at_081fcc_part_at_081fcc \
    field_ro_pool_addresses_at_08275c_part_at_08275c \
    field_ro_pool_addresses_at_0829c0_part_at_0829c0 \
    field_ro_pool_addresses_at_08349c_part_at_08349c \
    field_ro_pool_addresses_at_08356c_part_at_08356c \
    field_ro_pool_addresses_at_083e14_part_at_083e14 \
    field_ro_pool_addresses_at_083e78_part_at_083e78 \
    field_ro_pool_addresses_at_084118_part_at_084118 \
    field_ro_pool_addresses_at_084688_part_at_084688 \
    field_ro_pool_addresses_at_084874_part_at_084874 \
    field_ro_pool_addresses_at_084a80_part_at_084a80 \
    field_ro_pool_addresses_at_085a9c_part_at_085a9c \
    field_ro_pool_addresses_at_086984_part_at_086984 \
    field_ro_pool_addresses_at_086c78_part_at_086c78 \
    field_ro_pool_addresses_at_086ca0_part_at_086ca0 \
    field_ro_pool_addresses_at_086d28_part_at_086d28 \
    field_ro_pool_addresses_at_086fc4_part_at_086fc4 \
    field_ro_pool_addresses_at_08704c_part_at_08704c \
    field_ro_pool_addresses_at_087220_part_at_087220 \
    field_ro_pool_addresses_at_0872bc_part_at_0872bc \
    field_ro_pool_addresses_at_087ef0_part_at_087ef0 \
    field_ro_pool_addresses_at_088134_part_at_088134 \
    field_ro_pool_addresses_at_088308_part_at_088308 \
    field_ro_pool_addresses_at_0889d0_part_at_0889d0 \
    field_ro_pool_addresses_at_0890f0_part_at_0890f0 \
    field_ro_pool_addresses_at_089130_part_at_089130 \
    field_ro_pool_addresses_at_0891e8_part_at_0891e8 \
    field_ro_pool_addresses_at_089278_part_at_089278 \
    field_ro_pool_addresses_at_089434_part_at_089434 \
    field_ro_pool_addresses_at_08a68c_part_at_08a68c \
    field_ro_pool_addresses_at_08a6f0_part_at_08a6f0 \
    field_ro_pool_addresses_at_08aa08_part_at_08aa08 \
    field_ro_pool_addresses_at_08ab00_part_at_08ab00 \
    field_ro_pool_addresses_at_08ab18_part_at_08ab18 \
    field_ro_pool_addresses_at_08ac08_part_at_08ac08 \
    field_ro_pool_addresses_at_08ac08_part_at_08ac90 \
    field_ro_pool_addresses_at_08b694_part_at_08b694 \
    field_ro_pool_addresses_at_08bd64_part_at_08bd64 \
    field_ro_pool_addresses_at_08c1d8_part_at_08c1d8 \
    field_ro_pool_addresses_at_08c62c_part_at_08c62c \
    field_ro_pool_addresses_at_08cf1c_part_at_08cf1c \
    field_ro_pool_addresses_at_08d758_part_at_08d758 \
    field_ro_pool_addresses_at_08e8c8_part_at_08e8c8 \
    field_ro_pool_addresses_at_08e94c_part_at_08e94c \
    field_ro_pool_addresses_at_08ea68_part_at_08ea68 \
    field_ro_pool_addresses_at_08eacc_part_at_08eacc \
    field_ro_pool_addresses_at_08eb30_part_at_08eb30 \
    field_ro_pool_addresses_at_08ebb0_part_at_08ebb0 \
    field_ro_pool_addresses_at_08ec6c_part_at_08ec6c \
    field_ro_pool_addresses_at_08ecd4_part_at_08ecd4 \
    field_ro_pool_addresses_at_08ed64_part_at_08ed64 \
    field_ro_pool_addresses_at_08edd8_part_at_08edd8 \
    field_ro_pool_addresses_at_08ee98_part_at_08ee98 \
    field_ro_pool_addresses_at_091eec_part_at_091eec \
    field_ro_pool_addresses_at_091eec_part_at_091f08 \
    field_ro_pool_addresses_at_091f18_part_at_091f18 \
    field_ro_pool_addresses_at_091f18_part_at_091f28 \
    field_ro_pool_addresses_at_091f38_part_at_091f38 \
    field_ro_pool_addresses_at_091f18_part_at_091f6c \
    field_ro_pool_addresses_at_091f74_part_at_091f74 \
    field_ro_pool_addresses_at_091f88_part_at_091f88 \
    field_ro_pool_addresses_at_091eec_part_at_091f94 \
    field_ro_pool_addresses_at_091f9c_part_at_091f9c \
    field_ro_pool_addresses_at_091f9c_part_at_091fac \
    field_ro_pool_addresses_at_091fe0_part_at_091fe0 \
    field_ro_pool_addresses_at_091fec_part_at_091fec \
    field_ro_pool_addresses_at_091f9c_part_at_091ff8 \
    field_ro_pool_addresses_at_092000_part_at_092000 \
    field_ro_pool_addresses_at_092000_part_at_092010 \
    field_ro_pool_addresses_at_092024_part_at_092024 \
    field_ro_pool_addresses_at_092024_part_at_092034 \
    field_ro_pool_addresses_at_092048_part_at_092048 \
    field_ro_pool_addresses_at_092024_part_at_09207c \
    field_ro_pool_addresses_at_092084_part_at_092084 \
    field_ro_pool_addresses_at_092088_part_at_092088 \
    field_ro_pool_addresses_at_092098_part_at_092098 \
    field_ro_pool_addresses_at_092000_part_at_0920a4 \
    field_ro_pool_addresses_at_0920ac_part_at_0920ac \
    field_ro_pool_addresses_at_0920ac_part_at_0920bc \
    field_ro_pool_addresses_at_0920d0_part_at_0920d0 \
    field_ro_pool_addresses_at_0920d0_part_at_0920e0 \
    field_ro_pool_addresses_at_0920f4_part_at_0920f4 \
    field_ro_pool_addresses_at_0920d0_part_at_092128 \
    field_ro_pool_addresses_at_092130_part_at_092130 \
    field_ro_pool_addresses_at_092134_part_at_092134 \
    field_ro_pool_addresses_at_092144_part_at_092144 \
    field_ro_pool_addresses_at_0920ac_part_at_092150 \
    field_ro_pool_addresses_at_092158_part_at_092158 \
    field_ro_pool_addresses_at_092158_part_at_092168 \
    field_ro_pool_addresses_at_09217c_part_at_09217c \
    field_ro_pool_addresses_at_09217c_part_at_09218c \
    field_ro_pool_addresses_at_0921a0_part_at_0921a0 \
    field_ro_pool_addresses_at_0921a4_part_at_0921a4 \
    field_ro_pool_addresses_at_09217c_part_at_0921e0 \
    field_ro_pool_addresses_at_0921e8_part_at_0921e8 \
    field_ro_pool_addresses_at_0921ec_part_at_0921ec \
    field_ro_pool_addresses_at_0921fc_part_at_0921fc \
    field_ro_pool_addresses_at_092158_part_at_092208 \
    field_ro_pool_addresses_at_092210_part_at_092210 \
    field_ro_pool_addresses_at_092210_part_at_092228 \
    field_ro_pool_addresses_at_09225c_part_at_09225c \
    field_ro_pool_addresses_at_09229c_part_at_09229c \
    field_ro_pool_addresses_at_0922a4_part_at_0922a4 \
    field_ro_pool_addresses_at_0922b4_part_at_0922b4 \
    field_ro_pool_addresses_at_092210_part_at_0922c0 \
    field_ro_pool_addresses_at_0922c8_part_at_0922c8 \
    field_ro_pool_addresses_at_0922c8_part_at_0923dc \
    field_ro_pool_addresses_at_09229c_part_at_0923fc \
    field_ro_pool_addresses_at_092410_part_at_092410 \
    field_ro_pool_addresses_at_09225c_part_at_092414 \
    field_ro_pool_addresses_at_09229c_part_at_092450 \
    field_ro_pool_addresses_at_092458_part_at_092458 \
    field_ro_pool_addresses_at_092468_part_at_092468 \
    field_ro_pool_addresses_at_0922c8_part_at_092478 \
    field_ro_pool_addresses_at_0bc528_part_at_0bc528 \
    field_ro_pool_addresses_at_0bc53c_part_at_0bc53c \
    field_ro_pool_addresses_at_0bc560_part_at_0bc560 \
    field_ro_pool_addresses_at_0bc560_part_at_0bc570 \
    field_ro_pool_addresses_at_0bc580_part_at_0bc580 \
    field_ro_pool_addresses_at_0bc580_part_at_0bc590 \
    field_ro_pool_addresses_at_0bc5a0_part_at_0bc5a0 \
    field_ro_pool_addresses_at_0bc580_part_at_0bc5d4 \
    field_ro_pool_addresses_at_0bc5dc_part_at_0bc5dc \
    field_ro_pool_addresses_at_0bc5f0_part_at_0bc5f0 \
    field_ro_pool_addresses_at_0bc560_part_at_0bc5fc \
    field_ro_pool_addresses_at_0bc604_part_at_0bc604 \
    field_ro_pool_addresses_at_0bc604_part_at_0bc614 \
    field_ro_pool_addresses_at_0bc648_part_at_0bc648 \
    field_ro_pool_addresses_at_0bc654_part_at_0bc654 \
    field_ro_pool_addresses_at_0bc604_part_at_0bc660 \
    field_ro_pool_addresses_at_0bc668_part_at_0bc668 \
    field_ro_pool_addresses_at_0bc668_part_at_0bc678 \
    field_ro_pool_addresses_at_0bc68c_part_at_0bc68c \
    field_ro_pool_addresses_at_0bc68c_part_at_0bc69c \
    field_ro_pool_addresses_at_0bc6b0_part_at_0bc6b0 \
    field_ro_pool_addresses_at_0bc68c_part_at_0bc6e4 \
    field_ro_pool_addresses_at_0bc6ec_part_at_0bc6ec \
    field_ro_pool_addresses_at_0bc6f0_part_at_0bc6f0 \
    field_ro_pool_addresses_at_0bc700_part_at_0bc700 \
    field_ro_pool_addresses_at_0bc668_part_at_0bc70c \
    field_ro_pool_addresses_at_0bc714_part_at_0bc714 \
    field_ro_pool_addresses_at_0bc714_part_at_0bc724 \
    field_ro_pool_addresses_at_0bc738_part_at_0bc738 \
    field_ro_pool_addresses_at_0bc738_part_at_0bc748 \
    field_ro_pool_addresses_at_0bc75c_part_at_0bc75c \
    field_ro_pool_addresses_at_0bc738_part_at_0bc790 \
    field_ro_pool_addresses_at_0bc798_part_at_0bc798 \
    field_ro_pool_addresses_at_0bc648_part_at_0bc79c \
    field_ro_pool_addresses_at_0bc7ac_part_at_0bc7ac \
    field_ro_pool_addresses_at_0bc714_part_at_0bc7b8 \
    field_ro_pool_addresses_at_0bc7c0_part_at_0bc7c0 \
    field_ro_pool_addresses_at_0bc7c0_part_at_0bc7d0 \
    field_ro_pool_addresses_at_0bc7e4_part_at_0bc7e4 \
    field_ro_pool_addresses_at_0bc7e4_part_at_0bc7f4 \
    field_ro_pool_addresses_at_0bc808_part_at_0bc808 \
    field_ro_pool_addresses_at_0bc7e4_part_at_0bc83c \
    field_ro_pool_addresses_at_0bc844_part_at_0bc844 \
    field_ro_pool_addresses_at_0bc848_part_at_0bc848 \
    field_ro_pool_addresses_at_0bc858_part_at_0bc858 \
    field_ro_pool_addresses_at_0bc7c0_part_at_0bc864 \
    field_ro_pool_addresses_at_0bc86c_part_at_0bc86c \
    field_ro_pool_addresses_at_0bc86c_part_at_0bc87c \
    field_ro_pool_addresses_at_0bc6f0_part_at_0bc8b0 \
    field_ro_pool_addresses_at_0bc8bc_part_at_0bc8bc \
    field_ro_pool_addresses_at_0bc86c_part_at_0bc8c8 \
    field_ro_pool_addresses_at_0bc8d0_part_at_0bc8d0 \
    field_ro_pool_addresses_at_0bc8d0_part_at_0bca28 \
    field_ro_pool_addresses_at_0bca5c_part_at_0bca5c \
    field_ro_pool_addresses_at_0bca68_part_at_0bca68 \
    field_ro_pool_addresses_at_0bc8d0_part_at_0bca74 \
    field_ro_pool_addresses_at_0bca7c_part_at_0bca7c \
    field_ro_pool_addresses_at_0bca7c_part_at_0bca8c \
    field_ro_pool_addresses_at_0bcac0_part_at_0bcac0 \
    field_ro_pool_addresses_at_0bcacc_part_at_0bcacc \
    field_ro_pool_addresses_at_0bca7c_part_at_0bcadc \
    field_ro_pool_addresses_at_0c9404_part_at_0c9404 \
    field_ro_pool_addresses_at_0c9498_part_at_0c9498 \
    field_ro_pool_addresses_at_0ca0e4_part_at_0ca0e4 \
    field_ro_pool_addresses_at_0ca164_part_at_0ca164))

$(BUILD_DIR)/cpp/field_ro_pool_components_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_components_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_components.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_components_windows,armcc,field_ro_pool_components_at_002550_part_at_002550 \
    field_ro_pool_components_at_002650_part_at_002650 \
    field_ro_pool_components_at_002434_part_at_002eb8 \
    field_ro_pool_components_at_002438_part_at_002ec4 \
    field_ro_pool_components_at_002434_part_at_0031dc \
    field_ro_pool_components_at_0038d4_part_at_0038d4 \
    field_ro_pool_components_at_002434_part_at_003b20 \
    field_ro_pool_components_at_002434_part_at_003d78 \
    field_ro_pool_components_at_003fc8_part_at_003fc8 \
    field_ro_pool_components_at_002434_part_at_0040c0 \
    field_ro_pool_components_at_002434_part_at_0041b0 \
    field_ro_pool_components_at_0044c8_part_at_0044c8 \
    field_ro_pool_components_at_004b90_part_at_004b90 \
    field_ro_pool_components_at_004bac_part_at_004bac \
    field_ro_pool_components_at_004fb4_part_at_004fb4 \
    field_ro_pool_components_at_0051c8_part_at_0051c8 \
    field_ro_pool_components_at_002438_part_at_005594 \
    field_ro_pool_components_at_002434_part_at_0055c4 \
    field_ro_pool_components_at_002434_part_at_005c00 \
    field_ro_pool_components_at_002434_part_at_0064d8 \
    field_ro_pool_components_at_002434_part_at_006674 \
    field_ro_pool_components_at_003fc8_part_at_0066d8 \
    field_ro_pool_components_at_002438_part_at_0066ec \
    field_ro_pool_components_at_002434_part_at_006854 \
    field_ro_pool_components_at_006af0_part_at_006af0 \
    field_ro_pool_components_at_006bdc_part_at_006bdc \
    field_ro_pool_components_at_006c80_part_at_006c80 \
    field_ro_pool_components_at_004b90_part_at_007260 \
    field_ro_pool_components_at_00732c_part_at_00732c \
    field_ro_pool_components_at_00733c_part_at_00733c \
    field_ro_pool_components_at_0073c4_part_at_0073c4 \
    field_ro_pool_components_at_004b90_part_at_007418 \
    field_ro_pool_components_at_0073c4_part_at_007478 \
    field_ro_pool_components_at_0074a4_part_at_0074a4 \
    field_ro_pool_components_at_0077a4_part_at_0077a4 \
    field_ro_pool_components_at_002550_part_at_0077b8 \
    field_ro_pool_components_at_007fd8_part_at_007fd8 \
    field_ro_pool_components_at_0082b8_part_at_0082b8 \
    field_ro_pool_components_at_002434_part_at_0082f4 \
    field_ro_pool_components_at_0084c8_part_at_0084c8 \
    field_ro_pool_components_at_00864c_part_at_00864c \
    field_ro_pool_components_at_008684_part_at_008684 \
    field_ro_pool_components_at_00868c_part_at_00868c \
    field_ro_pool_components_at_0086a4_part_at_0086a4 \
    field_ro_pool_components_at_0086a4_part_at_0086b8 \
    field_ro_pool_components_at_008708_part_at_008708 \
    field_ro_pool_components_at_008720_part_at_008720 \
    field_ro_pool_components_at_008748_part_at_008748 \
    field_ro_pool_components_at_002434_part_at_008968 \
    field_ro_pool_components_at_002434_part_at_0089c4 \
    field_ro_pool_components_at_006bdc_part_at_008d94 \
    field_ro_pool_components_at_007fd8_part_at_008e10 \
    field_ro_pool_components_at_002434_part_at_009184 \
    field_ro_pool_components_at_006bdc_part_at_009204 \
    field_ro_pool_components_at_006bdc_part_at_0097a8 \
    field_ro_pool_components_at_007fd8_part_at_009850 \
    field_ro_pool_components_at_0084c8_part_at_009d0c \
    field_ro_pool_components_at_009e74_part_at_009e74 \
    field_ro_pool_components_at_00868c_part_at_009ea4 \
    field_ro_pool_components_at_00733c_part_at_009ecc \
    field_ro_pool_components_at_009ee8_part_at_009ee8 \
    field_ro_pool_components_at_009ee8_part_at_009ef8 \
    field_ro_pool_components_at_009f40_part_at_009f40 \
    field_ro_pool_components_at_009f50_part_at_009f50 \
    field_ro_pool_components_at_009f7c_part_at_009f7c \
    field_ro_pool_components_at_002434_part_at_00a230 \
    field_ro_pool_components_at_00a2c8_part_at_00a2c8 \
    field_ro_pool_components_at_004fb4_part_at_00a320 \
    field_ro_pool_components_at_00a6cc_part_at_00a6cc \
    field_ro_pool_components_at_002434_part_at_00aafc \
    field_ro_pool_components_at_002434_part_at_00adb8 \
    field_ro_pool_components_at_002438_part_at_00adc0 \
    field_ro_pool_components_at_006af0_part_at_00b3b0 \
    field_ro_pool_components_at_003fc8_part_at_00baa8 \
    field_ro_pool_components_at_00bd80_part_at_00bd80 \
    field_ro_pool_components_at_00bd84_part_at_00bd84 \
    field_ro_pool_components_at_002434_part_at_00d250 \
    field_ro_pool_components_at_0084c8_part_at_00d2e4 \
    field_ro_pool_components_at_002434_part_at_00d4a8 \
    field_ro_pool_components_at_00d584_part_at_00d584 \
    field_ro_pool_components_at_00d588_part_at_00d588 \
    field_ro_pool_components_at_00d58c_part_at_00d58c \
    field_ro_pool_components_at_0051c8_part_at_00d5f0 \
    field_ro_pool_components_at_00d584_part_at_00de14 \
    field_ro_pool_components_at_00d588_part_at_00de18 \
    field_ro_pool_components_at_00d58c_part_at_00de1c \
    field_ro_pool_components_at_0051c8_part_at_00de80 \
    field_ro_pool_components_at_002434_part_at_00eeb8 \
    field_ro_pool_components_at_00bd80_part_at_00f130 \
    field_ro_pool_components_at_00bd84_part_at_00f134 \
    field_ro_pool_components_at_00f698_part_at_00f698 \
    field_ro_pool_components_at_004fb4_part_at_00f710 \
    field_ro_pool_components_at_002434_part_at_00f898 \
    field_ro_pool_components_at_002434_part_at_00f9a0 \
    field_ro_pool_components_at_010c9c_part_at_010c9c \
    field_ro_pool_components_at_010d04_part_at_010d04 \
    field_ro_pool_components_at_00bd80_part_at_010d4c \
    field_ro_pool_components_at_00bd84_part_at_010d50 \
    field_ro_pool_components_at_003fc8_part_at_011670 \
    field_ro_pool_components_at_002434_part_at_011770 \
    field_ro_pool_components_at_003fc8_part_at_011818 \
    field_ro_pool_components_at_012054_part_at_012054 \
    field_ro_pool_components_at_012058_part_at_012058 \
    field_ro_pool_components_at_0073c4_part_at_0121e0 \
    field_ro_pool_components_at_004bac_part_at_0121fc \
    field_ro_pool_components_at_0128c8_part_at_0128c8 \
    field_ro_pool_components_at_00a6cc_part_at_0128cc \
    field_ro_pool_components_at_012058_part_at_0128d0 \
    field_ro_pool_components_at_0086a4_part_at_012e74 \
    field_ro_pool_components_at_013000_part_at_013000 \
    field_ro_pool_components_at_013004_part_at_013004 \
    field_ro_pool_components_at_013008_part_at_013008 \
    field_ro_pool_components_at_013064_part_at_013064 \
    field_ro_pool_components_at_013068_part_at_013068 \
    field_ro_pool_components_at_0051c8_part_at_013aec \
    field_ro_pool_components_at_002434_part_at_0144b0 \
    field_ro_pool_components_at_002434_part_at_0151b0 \
    field_ro_pool_components_at_010c9c_part_at_01534c \
    field_ro_pool_components_at_006bdc_part_at_015534 \
    field_ro_pool_components_at_002434_part_at_0158a0 \
    field_ro_pool_components_at_0158a4_part_at_0158a4 \
    field_ro_pool_components_at_002434_part_at_0171c0 \
    field_ro_pool_components_at_006bdc_part_at_017fe0 \
    field_ro_pool_components_at_002434_part_at_018024 \
    field_ro_pool_components_at_002434_part_at_018cb4 \
    field_ro_pool_components_at_002434_part_at_01936c \
    field_ro_pool_components_at_006bdc_part_at_0195fc \
    field_ro_pool_components_at_006bdc_part_at_019804 \
    field_ro_pool_components_at_01a010_part_at_01a010 \
    field_ro_pool_components_at_008748_part_at_01a18c \
    field_ro_pool_components_at_01a70c_part_at_01a70c \
    field_ro_pool_components_at_006bdc_part_at_01a864 \
    field_ro_pool_components_at_01bd44_part_at_01bd44 \
    field_ro_pool_components_at_01c8d8_part_at_01c8d8 \
    field_ro_pool_components_at_002438_part_at_01cf94 \
    field_ro_pool_components_at_0038d4_part_at_01cfb4 \
    field_ro_pool_components_at_01d040_part_at_01d040 \
    field_ro_pool_components_at_0044c8_part_at_01d060 \
    field_ro_pool_components_at_01d104_part_at_01d104 \
    field_ro_pool_components_at_002434_part_at_01d7d4 \
    field_ro_pool_components_at_002434_part_at_01dba4 \
    field_ro_pool_components_at_002434_part_at_01def0 \
    field_ro_pool_components_at_002434_part_at_01df44 \
    field_ro_pool_components_at_002438_part_at_01df74 \
    field_ro_pool_components_at_01e214_part_at_01e214 \
    field_ro_pool_components_at_01e22c_part_at_01e22c \
    field_ro_pool_components_at_002434_part_at_01f3cc \
    field_ro_pool_components_at_020604_part_at_020604 \
    field_ro_pool_components_at_020638_part_at_020638 \
    field_ro_pool_components_at_0206b4_part_at_0206b4 \
    field_ro_pool_components_at_020728_part_at_020728 \
    field_ro_pool_components_at_006bdc_part_at_020738 \
    field_ro_pool_components_at_01a70c_part_at_02073c \
    field_ro_pool_components_at_021310_part_at_021310 \
    field_ro_pool_components_at_021364_part_at_021364 \
    field_ro_pool_components_at_021368_part_at_021368 \
    field_ro_pool_components_at_021388_part_at_021388 \
    field_ro_pool_components_at_002434_part_at_0214c0 \
    field_ro_pool_components_at_002434_part_at_0219d0 \
    field_ro_pool_components_at_002438_part_at_0219e8 \
    field_ro_pool_components_at_009f7c_part_at_02315c \
    field_ro_pool_components_at_01a70c_part_at_0236f0 \
    field_ro_pool_components_at_00bd80_part_at_02371c \
    field_ro_pool_components_at_00bd84_part_at_023720 \
    field_ro_pool_components_at_002434_part_at_024474 \
    field_ro_pool_components_at_002434_part_at_024aec \
    field_ro_pool_components_at_002438_part_at_024af0 \
    field_ro_pool_components_at_002434_part_at_024d10 \
    field_ro_pool_components_at_004b90_part_at_024e68 \
    field_ro_pool_components_at_002434_part_at_025054 \
    field_ro_pool_components_at_002438_part_at_025084 \
    field_ro_pool_components_at_006bdc_part_at_025ce0 \
    field_ro_pool_components_at_0077a4_part_at_02a4a4 \
    field_ro_pool_components_at_006bdc_part_at_02ae94 \
    field_ro_pool_components_at_006bdc_part_at_02b188 \
    field_ro_pool_components_at_02b3d0_part_at_02b3d0 \
    field_ro_pool_components_at_004b90_part_at_02b3ec \
    field_ro_pool_components_at_010c9c_part_at_02b43c \
    field_ro_pool_components_at_02c13c_part_at_02c13c \
    field_ro_pool_components_at_02c4d4_part_at_02c4d4 \
    field_ro_pool_components_at_02c4d4_part_at_02c548 \
    field_ro_pool_components_at_00bd80_part_at_02c860 \
    field_ro_pool_components_at_00bd84_part_at_02c864 \
    field_ro_pool_components_at_02c9e8_part_at_02c9e8 \
    field_ro_pool_components_at_02cab8_part_at_02cab8 \
    field_ro_pool_components_at_002434_part_at_02cd10 \
    field_ro_pool_components_at_002434_part_at_02dbf0 \
    field_ro_pool_components_at_002438_part_at_02dbfc \
    field_ro_pool_components_at_012054_part_at_02dc48 \
    field_ro_pool_components_at_002434_part_at_02de0c \
    field_ro_pool_components_at_004b90_part_at_02e338 \
    field_ro_pool_components_at_02e34c_part_at_02e34c \
    field_ro_pool_components_at_003fc8_part_at_02e390 \
    field_ro_pool_components_at_02e4a0_part_at_02e4a0 \
    field_ro_pool_components_at_02efa8_part_at_02efa8 \
    field_ro_pool_components_at_02efac_part_at_02efac \
    field_ro_pool_components_at_002434_part_at_02f0a0 \
    field_ro_pool_components_at_02f0a4_part_at_02f0a4 \
    field_ro_pool_components_at_02f0ac_part_at_02f0ac \
    field_ro_pool_components_at_02f0d0_part_at_02f0d0 \
    field_ro_pool_components_at_02f0d8_part_at_02f0d8 \
    field_ro_pool_components_at_02f0e4_part_at_02f0e4 \
    field_ro_pool_components_at_02f0f0_part_at_02f0f0 \
    field_ro_pool_components_at_002434_part_at_02f3c4 \
    field_ro_pool_components_at_0158a4_part_at_02f3e0 \
    field_ro_pool_components_at_02f4a8_part_at_02f4a8 \
    field_ro_pool_components_at_002434_part_at_02f5cc \
    field_ro_pool_components_at_02fee8_part_at_02fee8 \
    field_ro_pool_components_at_002434_part_at_03022c \
    field_ro_pool_components_at_002434_part_at_03043c \
    field_ro_pool_components_at_002434_part_at_030c4c \
    field_ro_pool_components_at_031478_part_at_031478 \
    field_ro_pool_components_at_02fee8_part_at_0315dc \
    field_ro_pool_components_at_002434_part_at_0315e0 \
    field_ro_pool_components_at_031cf4_part_at_031cf4 \
    field_ro_pool_components_at_006bdc_part_at_03228c \
    field_ro_pool_components_at_010c9c_part_at_0324d8 \
    field_ro_pool_components_at_012054_part_at_0324e8 \
    field_ro_pool_components_at_006bdc_part_at_0326f4 \
    field_ro_pool_components_at_002434_part_at_032afc \
    field_ro_pool_components_at_002438_part_at_032b08 \
    field_ro_pool_components_at_012054_part_at_032b18 \
    field_ro_pool_components_at_002434_part_at_032bf0 \
    field_ro_pool_components_at_002438_part_at_032bfc \
    field_ro_pool_components_at_012054_part_at_032c0c \
    field_ro_pool_components_at_002434_part_at_032ce8 \
    field_ro_pool_components_at_002438_part_at_032cf4 \
    field_ro_pool_components_at_012054_part_at_032d04 \
    field_ro_pool_components_at_002434_part_at_032fe4 \
    field_ro_pool_components_at_002434_part_at_033304 \
    field_ro_pool_components_at_002434_part_at_03349c \
    field_ro_pool_components_at_007fd8_part_at_0334a0 \
    field_ro_pool_components_at_002434_part_at_033b74 \
    field_ro_pool_components_at_033b78_part_at_033b78 \
    field_ro_pool_components_at_010c9c_part_at_033e78 \
    field_ro_pool_components_at_033f1c_part_at_033f1c \
    field_ro_pool_components_at_002434_part_at_034124 \
    field_ro_pool_components_at_006bdc_part_at_034270 \
    field_ro_pool_components_at_034400_part_at_034400 \
    field_ro_pool_components_at_034610_part_at_034610 \
    field_ro_pool_components_at_034620_part_at_034620 \
    field_ro_pool_components_at_03462c_part_at_03462c \
    field_ro_pool_components_at_034640_part_at_034640 \
    field_ro_pool_components_at_03464c_part_at_03464c \
    field_ro_pool_components_at_034928_part_at_034928 \
    field_ro_pool_components_at_0128c8_part_at_034930 \
    field_ro_pool_components_at_012058_part_at_034934 \
    field_ro_pool_components_at_0128c8_part_at_034acc \
    field_ro_pool_components_at_007fd8_part_at_034ad8 \
    field_ro_pool_components_at_034afc_part_at_034afc \
    field_ro_pool_components_at_03464c_part_at_034b08 \
    field_ro_pool_components_at_002438_part_at_034c6c \
    field_ro_pool_components_at_034c78_part_at_034c78 \
    field_ro_pool_components_at_008748_part_at_034c7c \
    field_ro_pool_components_at_034c88_part_at_034c88 \
    field_ro_pool_components_at_002434_part_at_034e14 \
    field_ro_pool_components_at_002434_part_at_03537c \
    field_ro_pool_components_at_002434_part_at_035468 \
    field_ro_pool_components_at_006bdc_part_at_0355b4 \
    field_ro_pool_components_at_010c9c_part_at_0355b8 \
    field_ro_pool_components_at_002434_part_at_035724 \
    field_ro_pool_components_at_006bdc_part_at_03576c \
    field_ro_pool_components_at_006bdc_part_at_035a48 \
    field_ro_pool_components_at_010c9c_part_at_035a64 \
    field_ro_pool_components_at_006bdc_part_at_035ca8 \
    field_ro_pool_components_at_010c9c_part_at_035cb4 \
    field_ro_pool_components_at_0051c8_part_at_0360bc \
    field_ro_pool_components_at_0360c0_part_at_0360c0 \
    field_ro_pool_components_at_034640_part_at_0360c4 \
    field_ro_pool_components_at_0360d4_part_at_0360d4 \
    field_ro_pool_components_at_034640_part_at_0361dc \
    field_ro_pool_components_at_0360d4_part_at_0361e4 \
    field_ro_pool_components_at_002434_part_at_036360 \
    field_ro_pool_components_at_0073c4_part_at_036c38 \
    field_ro_pool_components_at_004bac_part_at_036c70 \
    field_ro_pool_components_at_002434_part_at_036e64 \
    field_ro_pool_components_at_006bdc_part_at_03714c \
    field_ro_pool_components_at_002434_part_at_0371b0 \
    field_ro_pool_components_at_006bdc_part_at_0374a8 \
    field_ro_pool_components_at_002434_part_at_037510 \
    field_ro_pool_components_at_002434_part_at_037dc8 \
    field_ro_pool_components_at_006bdc_part_at_0381e4 \
    field_ro_pool_components_at_038318_part_at_038318 \
    field_ro_pool_components_at_002438_part_at_0388f4 \
    field_ro_pool_components_at_002434_part_at_0388f8 \
    field_ro_pool_components_at_006bdc_part_at_038ab4 \
    field_ro_pool_components_at_010c9c_part_at_038ac8 \
    field_ro_pool_components_at_038e54_part_at_038e54 \
    field_ro_pool_components_at_038e68_part_at_038e68 \
    field_ro_pool_components_at_038eac_part_at_038eac \
    field_ro_pool_components_at_002434_part_at_038fcc \
    field_ro_pool_components_at_0390c8_part_at_0390c8 \
    field_ro_pool_components_at_002434_part_at_0394c0 \
    field_ro_pool_components_at_010d04_part_at_0394c8 \
    field_ro_pool_components_at_002434_part_at_03a3ac \
    field_ro_pool_components_at_002434_part_at_03a470 \
    field_ro_pool_components_at_002438_part_at_03a47c \
    field_ro_pool_components_at_002434_part_at_03a568 \
    field_ro_pool_components_at_03a6a4_part_at_03a6a4 \
    field_ro_pool_components_at_03a934_part_at_03a934 \
    field_ro_pool_components_at_03a9e0_part_at_03a9e0 \
    field_ro_pool_components_at_002434_part_at_03ad20 \
    field_ro_pool_components_at_0084c8_part_at_03aff8 \
    field_ro_pool_components_at_002434_part_at_03b1c8 \
    field_ro_pool_components_at_03a6a4_part_at_03b4c4 \
    field_ro_pool_components_at_002434_part_at_03b63c \
    field_ro_pool_components_at_03b640_part_at_03b640 \
    field_ro_pool_components_at_006bdc_part_at_03b6e8 \
    field_ro_pool_components_at_002434_part_at_03b910 \
    field_ro_pool_components_at_002434_part_at_03bad4 \
    field_ro_pool_components_at_006bdc_part_at_03bb44 \
    field_ro_pool_components_at_03bf84_part_at_03bf84 \
    field_ro_pool_components_at_002434_part_at_03bf8c \
    field_ro_pool_components_at_03c140_part_at_03c140 \
    field_ro_pool_components_at_03c1b8_part_at_03c1b8 \
    field_ro_pool_components_at_03c1c8_part_at_03c1c8 \
    field_ro_pool_components_at_002434_part_at_03c314 \
    field_ro_pool_components_at_03c630_part_at_03c630 \
    field_ro_pool_components_at_004b90_part_at_03cd44 \
    field_ro_pool_components_at_038e54_part_at_03cddc \
    field_ro_pool_components_at_002434_part_at_03d134 \
    field_ro_pool_components_at_002434_part_at_03d53c \
    field_ro_pool_components_at_002434_part_at_03e574 \
    field_ro_pool_components_at_038e54_part_at_03e878 \
    field_ro_pool_components_at_002434_part_at_03eb68 \
    field_ro_pool_components_at_008720_part_at_03ec90 \
    field_ro_pool_components_at_002434_part_at_03ec94 \
    field_ro_pool_components_at_002438_part_at_03ec98 \
    field_ro_pool_components_at_0084c8_part_at_03ef40 \
    field_ro_pool_components_at_03f560_part_at_03f560 \
    field_ro_pool_components_at_002434_part_at_03f568 \
    field_ro_pool_components_at_002434_part_at_04040c \
    field_ro_pool_components_at_002438_part_at_040414 \
    field_ro_pool_components_at_002434_part_at_0408c4 \
    field_ro_pool_components_at_002434_part_at_0409a4 \
    field_ro_pool_components_at_002434_part_at_040acc \
    field_ro_pool_components_at_002434_part_at_040bac \
    field_ro_pool_components_at_040d18_part_at_040d18 \
    field_ro_pool_components_at_002434_part_at_041048 \
    field_ro_pool_components_at_002434_part_at_041384 \
    field_ro_pool_components_at_038e54_part_at_041864 \
    field_ro_pool_components_at_002434_part_at_041c38 \
    field_ro_pool_components_at_002438_part_at_041c50 \
    field_ro_pool_components_at_006bdc_part_at_042078 \
    field_ro_pool_components_at_002434_part_at_042c40 \
    field_ro_pool_components_at_03b640_part_at_042c44 \
    field_ro_pool_components_at_006bdc_part_at_042cec \
    field_ro_pool_components_at_002434_part_at_043744 \
    field_ro_pool_components_at_038e54_part_at_0445d8 \
    field_ro_pool_components_at_002434_part_at_0449e4 \
    field_ro_pool_components_at_038e54_part_at_044fb8 \
    field_ro_pool_components_at_002434_part_at_045304 \
    field_ro_pool_components_at_002434_part_at_04538c \
    field_ro_pool_components_at_002434_part_at_045a7c \
    field_ro_pool_components_at_002434_part_at_046140 \
    field_ro_pool_components_at_006bdc_part_at_046ec4 \
    field_ro_pool_components_at_004b90_part_at_0481e0 \
    field_ro_pool_components_at_004bac_part_at_0481fc \
    field_ro_pool_components_at_002434_part_at_048558 \
    field_ro_pool_components_at_002438_part_at_048560 \
    field_ro_pool_components_at_002434_part_at_048948 \
    field_ro_pool_components_at_002434_part_at_048c44 \
    field_ro_pool_components_at_048f1c_part_at_048f1c \
    field_ro_pool_components_at_004b90_part_at_0498a0 \
    field_ro_pool_components_at_004bac_part_at_0498bc \
    field_ro_pool_components_at_002434_part_at_049c18 \
    field_ro_pool_components_at_002438_part_at_049c20 \
    field_ro_pool_components_at_004b90_part_at_04a4a0 \
    field_ro_pool_components_at_004bac_part_at_04a4bc \
    field_ro_pool_components_at_002434_part_at_04a818 \
    field_ro_pool_components_at_002438_part_at_04a820 \
    field_ro_pool_components_at_004b90_part_at_04b0a0 \
    field_ro_pool_components_at_004bac_part_at_04b0bc \
    field_ro_pool_components_at_002434_part_at_04b418 \
    field_ro_pool_components_at_002438_part_at_04b420 \
    field_ro_pool_components_at_038e54_part_at_04bac8 \
    field_ro_pool_components_at_002434_part_at_04be74 \
    field_ro_pool_components_at_002438_part_at_04be80 \
    field_ro_pool_components_at_002434_part_at_04bfb4 \
    field_ro_pool_components_at_002434_part_at_04c134 \
    field_ro_pool_components_at_04c76c_part_at_04c76c \
    field_ro_pool_components_at_04c814_part_at_04c814 \
    field_ro_pool_components_at_010c9c_part_at_04c8bc \
    field_ro_pool_components_at_04c97c_part_at_04c97c \
    field_ro_pool_components_at_02e4a0_part_at_04cb08 \
    field_ro_pool_components_at_002434_part_at_04cb7c \
    field_ro_pool_components_at_002434_part_at_04cb9c \
    field_ro_pool_components_at_0077a4_part_at_04cc40 \
    field_ro_pool_components_at_004b90_part_at_04cf98 \
    field_ro_pool_components_at_0084c8_part_at_04cfc4 \
    field_ro_pool_components_at_04d05c_part_at_04d05c \
    field_ro_pool_components_at_04d0e8_part_at_04d0e8 \
    field_ro_pool_components_at_0086a4_part_at_04d0ec \
    field_ro_pool_components_at_002434_part_at_04d448 \
    field_ro_pool_components_at_002434_part_at_04d5dc \
    field_ro_pool_components_at_01a70c_part_at_04d91c \
    field_ro_pool_components_at_04d958_part_at_04d958 \
    field_ro_pool_components_at_013004_part_at_04d95c \
    field_ro_pool_components_at_04dc84_part_at_04dc84 \
    field_ro_pool_components_at_012054_part_at_04e834 \
    field_ro_pool_components_at_002434_part_at_04edfc \
    field_ro_pool_components_at_00bd80_part_at_04eeb0 \
    field_ro_pool_components_at_00bd84_part_at_04eeb4 \
    field_ro_pool_components_at_038eac_part_at_04f074 \
    field_ro_pool_components_at_034640_part_at_04f078 \
    field_ro_pool_components_at_0360c0_part_at_04f084 \
    field_ro_pool_components_at_0360d4_part_at_04f090 \
    field_ro_pool_components_at_00bd80_part_at_04f314 \
    field_ro_pool_components_at_00bd84_part_at_04f318 \
    field_ro_pool_components_at_04f7d8_part_at_04f7d8 \
    field_ro_pool_components_at_004b90_part_at_04f864 \
    field_ro_pool_components_at_04f930_part_at_04f930 \
    field_ro_pool_components_at_04f944_part_at_04f944 \
    field_ro_pool_components_at_04faf8_part_at_04faf8 \
    field_ro_pool_components_at_012054_part_at_04fbac \
    field_ro_pool_components_at_04fbb0_part_at_04fbb0 \
    field_ro_pool_components_at_04fbbc_part_at_04fbbc \
    field_ro_pool_components_at_04fbe4_part_at_04fbe4 \
    field_ro_pool_components_at_002438_part_at_04ff58 \
    field_ro_pool_components_at_008748_part_at_04ffb4 \
    field_ro_pool_components_at_002434_part_at_0500d4 \
    field_ro_pool_components_at_0051c8_part_at_050108 \
    field_ro_pool_components_at_034640_part_at_05013c \
    field_ro_pool_components_at_002434_part_at_050200 \
    field_ro_pool_components_at_009e74_part_at_0505bc \
    field_ro_pool_components_at_002434_part_at_050940 \
    field_ro_pool_components_at_0073c4_part_at_050994 \
    field_ro_pool_components_at_002434_part_at_050ce4 \
    field_ro_pool_components_at_050ce8_part_at_050ce8 \
    field_ro_pool_components_at_038318_part_at_050d20 \
    field_ro_pool_components_at_050d38_part_at_050d38 \
    field_ro_pool_components_at_0038d4_part_at_050f98 \
    field_ro_pool_components_at_050fec_part_at_050fec \
    field_ro_pool_components_at_002434_part_at_0510fc \
    field_ro_pool_components_at_002438_part_at_051100 \
    field_ro_pool_components_at_02efa8_part_at_051aec \
    field_ro_pool_components_at_02efac_part_at_051af0 \
    field_ro_pool_components_at_00868c_part_at_054320 \
    field_ro_pool_components_at_006bdc_part_at_05434c \
    field_ro_pool_components_at_002434_part_at_054364 \
    field_ro_pool_components_at_002434_part_at_0548e4 \
    field_ro_pool_components_at_002434_part_at_054ae8 \
    field_ro_pool_components_at_054c40_part_at_054c40 \
    field_ro_pool_components_at_004fb4_part_at_055ea8 \
    field_ro_pool_components_at_03c140_part_at_056920 \
    field_ro_pool_components_at_03c1b8_part_at_056998 \
    field_ro_pool_components_at_03c1c8_part_at_0569a8 \
    field_ro_pool_components_at_038e54_part_at_056af8 \
    field_ro_pool_components_at_002434_part_at_056e50 \
    field_ro_pool_components_at_006bdc_part_at_056fa4 \
    field_ro_pool_components_at_038e54_part_at_0579f0 \
    field_ro_pool_components_at_038e54_part_at_057da0 \
    field_ro_pool_components_at_002434_part_at_058030 \
    field_ro_pool_components_at_002434_part_at_058784 \
    field_ro_pool_components_at_002434_part_at_0587c8 \
    field_ro_pool_components_at_0044c8_part_at_058920 \
    field_ro_pool_components_at_058928_part_at_058928 \
    field_ro_pool_components_at_0073c4_part_at_05892c \
    field_ro_pool_components_at_01a010_part_at_058958 \
    field_ro_pool_components_at_0073c4_part_at_0599e8 \
    field_ro_pool_components_at_038e54_part_at_059aa0 \
    field_ro_pool_components_at_002438_part_at_05a47c \
    field_ro_pool_components_at_002434_part_at_05a480 \
    field_ro_pool_components_at_002434_part_at_05a508 \
    field_ro_pool_components_at_002434_part_at_05a638 \
    field_ro_pool_components_at_002434_part_at_05ac5c \
    field_ro_pool_components_at_002434_part_at_05b1ec \
    field_ro_pool_components_at_002438_part_at_05b1f0 \
    field_ro_pool_components_at_038eac_part_at_05bdc4 \
    field_ro_pool_components_at_010c9c_part_at_05be94 \
    field_ro_pool_components_at_010d04_part_at_05bf10 \
    field_ro_pool_components_at_0051c8_part_at_05bf14 \
    field_ro_pool_components_at_05c280_part_at_05c280 \
    field_ro_pool_components_at_05c288_part_at_05c288 \
    field_ro_pool_components_at_05c28c_part_at_05c28c \
    field_ro_pool_components_at_002438_part_at_05c3f0 \
    field_ro_pool_components_at_038e54_part_at_05c478 \
    field_ro_pool_components_at_038e68_part_at_05c488 \
    field_ro_pool_components_at_038eac_part_at_05c4c4 \
    field_ro_pool_components_at_010c9c_part_at_05c560 \
    field_ro_pool_components_at_002438_part_at_05c638 \
    field_ro_pool_components_at_0044c8_part_at_05c700 \
    field_ro_pool_components_at_058928_part_at_05c708 \
    field_ro_pool_components_at_004b90_part_at_05c70c \
    field_ro_pool_components_at_004bac_part_at_05c724 \
    field_ro_pool_components_at_0086a4_part_at_05ca20 \
    field_ro_pool_components_at_010c9c_part_at_05d484 \
    field_ro_pool_components_at_002434_part_at_05d8c4 \
    field_ro_pool_components_at_05d8c8_part_at_05d8c8 \
    field_ro_pool_components_at_05d8d0_part_at_05d8d0 \
    field_ro_pool_components_at_02f0d0_part_at_05d8f4 \
    field_ro_pool_components_at_05d8fc_part_at_05d8fc \
    field_ro_pool_components_at_05d908_part_at_05d908 \
    field_ro_pool_components_at_05d914_part_at_05d914 \
    field_ro_pool_components_at_002434_part_at_05db38 \
    field_ro_pool_components_at_058928_part_at_05dc78 \
    field_ro_pool_components_at_004b90_part_at_05dcb0 \
    field_ro_pool_components_at_002438_part_at_05e060 \
    field_ro_pool_components_at_01a70c_part_at_05e0e4 \
    field_ro_pool_components_at_004fb4_part_at_05e124 \
    field_ro_pool_components_at_048f1c_part_at_05eb00 \
    field_ro_pool_components_at_0051c8_part_at_05f3f0 \
    field_ro_pool_components_at_013000_part_at_05f468 \
    field_ro_pool_components_at_002434_part_at_05f8d8 \
    field_ro_pool_components_at_002438_part_at_05f8f8 \
    field_ro_pool_components_at_060f94_part_at_060f94 \
    field_ro_pool_components_at_058928_part_at_060f98 \
    field_ro_pool_components_at_002434_part_at_060f9c \
    field_ro_pool_components_at_002550_part_at_060fa0 \
    field_ro_pool_components_at_002434_part_at_06123c \
    field_ro_pool_components_at_002438_part_at_061250 \
    field_ro_pool_components_at_02b3d0_part_at_061620 \
    field_ro_pool_components_at_006bdc_part_at_061a50 \
    field_ro_pool_components_at_061f68_part_at_061f68 \
    field_ro_pool_components_at_002434_part_at_0621b4 \
    field_ro_pool_components_at_004b90_part_at_06237c \
    field_ro_pool_components_at_002434_part_at_063810 \
    field_ro_pool_components_at_002438_part_at_0639c0 \
    field_ro_pool_components_at_0639d0_part_at_0639d0 \
    field_ro_pool_components_at_002434_part_at_063ad0 \
    field_ro_pool_components_at_002434_part_at_063b38 \
    field_ro_pool_components_at_010d04_part_at_063b3c \
    field_ro_pool_components_at_063b50_part_at_063b50 \
    field_ro_pool_components_at_063c94_part_at_063c94 \
    field_ro_pool_components_at_002434_part_at_063d98 \
    field_ro_pool_components_at_002438_part_at_063d9c \
    field_ro_pool_components_at_006bdc_part_at_0649a4 \
    field_ro_pool_components_at_003fc8_part_at_064f3c \
    field_ro_pool_components_at_00bd80_part_at_064f6c \
    field_ro_pool_components_at_00bd84_part_at_064f70 \
    field_ro_pool_components_at_002434_part_at_06589c \
    field_ro_pool_components_at_006bdc_part_at_06592c \
    field_ro_pool_components_at_05d914_part_at_065d20 \
    field_ro_pool_components_at_065d78_part_at_065d78 \
    field_ro_pool_components_at_048f1c_part_at_065ec0 \
    field_ro_pool_components_at_065ec4_part_at_065ec4 \
    field_ro_pool_components_at_065ef0_part_at_065ef0 \
    field_ro_pool_components_at_002434_part_at_0660a0 \
    field_ro_pool_components_at_002434_part_at_0661a8 \
    field_ro_pool_components_at_002434_part_at_066df4 \
    field_ro_pool_components_at_002434_part_at_066e24 \
    field_ro_pool_components_at_002438_part_at_067068 \
    field_ro_pool_components_at_01a70c_part_at_06722c \
    field_ro_pool_components_at_010c9c_part_at_067334 \
    field_ro_pool_components_at_010c9c_part_at_06741c \
    field_ro_pool_components_at_00864c_part_at_067564 \
    field_ro_pool_components_at_0675a8_part_at_0675a8 \
    field_ro_pool_components_at_0675b4_part_at_0675b4 \
    field_ro_pool_components_at_00868c_part_at_0675b8 \
    field_ro_pool_components_at_0086a4_part_at_0675cc \
    field_ro_pool_components_at_067638_part_at_067638 \
    field_ro_pool_components_at_067654_part_at_067654 \
    field_ro_pool_components_at_008748_part_at_067674 \
    field_ro_pool_components_at_002434_part_at_067d94 \
    field_ro_pool_components_at_002438_part_at_067da8 \
    field_ro_pool_components_at_058928_part_at_067f88 \
    field_ro_pool_components_at_002434_part_at_068104 \
    field_ro_pool_components_at_002438_part_at_06810c \
    field_ro_pool_components_at_0695dc_part_at_0695dc \
    field_ro_pool_components_at_002434_part_at_069910 \
    field_ro_pool_components_at_060f94_part_at_06992c \
    field_ro_pool_components_at_069964_part_at_069964 \
    field_ro_pool_components_at_069cd8_part_at_069cd8 \
    field_ro_pool_components_at_03c1b8_part_at_069d48 \
    field_ro_pool_components_at_03c1c8_part_at_069d64 \
    field_ro_pool_components_at_060f94_part_at_069e80 \
    field_ro_pool_components_at_058928_part_at_069e84 \
    field_ro_pool_components_at_002434_part_at_069e88 \
    field_ro_pool_components_at_002550_part_at_069e8c \
    field_ro_pool_components_at_012054_part_at_06b0d4 \
    field_ro_pool_components_at_012058_part_at_06b0d8 \
    field_ro_pool_components_at_06b234_part_at_06b234 \
    field_ro_pool_components_at_006bdc_part_at_06b328 \
    field_ro_pool_components_at_06b624_part_at_06b624 \
    field_ro_pool_components_at_02f0d0_part_at_06b628 \
    field_ro_pool_components_at_010c9c_part_at_06b6a0 \
    field_ro_pool_components_at_002434_part_at_06bab0 \
    field_ro_pool_components_at_002434_part_at_06bb88 \
    field_ro_pool_components_at_002434_part_at_06bc48 \
    field_ro_pool_components_at_002434_part_at_06bcf8 \
    field_ro_pool_components_at_002434_part_at_06beac \
    field_ro_pool_components_at_002434_part_at_06bf34 \
    field_ro_pool_components_at_002434_part_at_06c130 \
    field_ro_pool_components_at_002434_part_at_06c2a8 \
    field_ro_pool_components_at_002434_part_at_06c34c \
    field_ro_pool_components_at_002434_part_at_06c3c4 \
    field_ro_pool_components_at_002434_part_at_06c43c \
    field_ro_pool_components_at_002434_part_at_06c4b4 \
    field_ro_pool_components_at_002434_part_at_06c52c \
    field_ro_pool_components_at_002434_part_at_06c5b0 \
    field_ro_pool_components_at_06c688_part_at_06c688 \
    field_ro_pool_components_at_002434_part_at_06c68c \
    field_ro_pool_components_at_002434_part_at_06c820 \
    field_ro_pool_components_at_002434_part_at_06c8b0 \
    field_ro_pool_components_at_002434_part_at_06c938 \
    field_ro_pool_components_at_006bdc_part_at_06c94c \
    field_ro_pool_components_at_002434_part_at_06c9f4 \
    field_ro_pool_components_at_006bdc_part_at_06ca08 \
    field_ro_pool_components_at_002434_part_at_06cab0 \
    field_ro_pool_components_at_002434_part_at_06cb40 \
    field_ro_pool_components_at_002434_part_at_06cbd0 \
    field_ro_pool_components_at_006bdc_part_at_06cbe4 \
    field_ro_pool_components_at_06cc10_part_at_06cc10 \
    field_ro_pool_components_at_002434_part_at_06cce4 \
    field_ro_pool_components_at_002434_part_at_06cd78 \
    field_ro_pool_components_at_002434_part_at_06ce08 \
    field_ro_pool_components_at_002434_part_at_06cea0 \
    field_ro_pool_components_at_002434_part_at_06cf38 \
    field_ro_pool_components_at_002434_part_at_06cfd0 \
    field_ro_pool_components_at_002434_part_at_06d068 \
    field_ro_pool_components_at_002434_part_at_06d0f8 \
    field_ro_pool_components_at_002434_part_at_06d198 \
    field_ro_pool_components_at_0051c8_part_at_06d42c \
    field_ro_pool_components_at_06d434_part_at_06d434 \
    field_ro_pool_components_at_013068_part_at_06d770 \
    field_ro_pool_components_at_002434_part_at_06de2c \
    field_ro_pool_components_at_002438_part_at_06de34 \
    field_ro_pool_components_at_04fbb0_part_at_06e154 \
    field_ro_pool_components_at_012054_part_at_06e164 \
    field_ro_pool_components_at_04fbbc_part_at_06e170 \
    field_ro_pool_components_at_006bdc_part_at_06e458 \
    field_ro_pool_components_at_04fbb0_part_at_06e4a4 \
    field_ro_pool_components_at_012054_part_at_06e4b4 \
    field_ro_pool_components_at_04fbbc_part_at_06e4c0 \
    field_ro_pool_components_at_010c9c_part_at_06eb3c \
    field_ro_pool_components_at_06eb40_part_at_06eb40 \
    field_ro_pool_components_at_006bdc_part_at_06eb84 \
    field_ro_pool_components_at_00d588_part_at_06ec28 \
    field_ro_pool_components_at_002434_part_at_06ec2c \
    field_ro_pool_components_at_06eb40_part_at_06ec30 \
    field_ro_pool_components_at_006bdc_part_at_06ec5c \
    field_ro_pool_components_at_020638_part_at_070140 \
    field_ro_pool_components_at_070150_part_at_070150 \
    field_ro_pool_components_at_04d958_part_at_070194 \
    field_ro_pool_components_at_070240_part_at_070240 \
    field_ro_pool_components_at_070248_part_at_070248 \
    field_ro_pool_components_at_07024c_part_at_07024c \
    field_ro_pool_components_at_03c630_part_at_070254 \
    field_ro_pool_components_at_070260_part_at_070260 \
    field_ro_pool_components_at_0702b4_part_at_0702b4 \
    field_ro_pool_components_at_048f1c_part_at_070728 \
    field_ro_pool_components_at_002438_part_at_070994 \
    field_ro_pool_components_at_010c9c_part_at_070a10 \
    field_ro_pool_components_at_008684_part_at_070ab8 \
    field_ro_pool_components_at_06b624_part_at_070ac0 \
    field_ro_pool_components_at_03c140_part_at_070b24 \
    field_ro_pool_components_at_002434_part_at_070cb4 \
    field_ro_pool_components_at_002438_part_at_070cd4 \
    field_ro_pool_components_at_002434_part_at_070da8 \
    field_ro_pool_components_at_0128c8_part_at_070e18 \
    field_ro_pool_components_at_012058_part_at_070e30 \
    field_ro_pool_components_at_004fb4_part_at_070ea0 \
    field_ro_pool_components_at_006bdc_part_at_072bec \
    field_ro_pool_components_at_0749e4_part_at_0749e4 \
    field_ro_pool_components_at_002434_part_at_075030 \
    field_ro_pool_components_at_010d04_part_at_07538c \
    field_ro_pool_components_at_0753cc_part_at_0753cc \
    field_ro_pool_components_at_002434_part_at_075db0 \
    field_ro_pool_components_at_002434_part_at_075e00 \
    field_ro_pool_components_at_01d040_part_at_075e74 \
    field_ro_pool_components_at_0084c8_part_at_0777bc \
    field_ro_pool_components_at_077820_part_at_077820 \
    field_ro_pool_components_at_077924_part_at_077924 \
    field_ro_pool_components_at_07792c_part_at_07792c \
    field_ro_pool_components_at_0084c8_part_at_077a4c \
    field_ro_pool_components_at_03c140_part_at_077a70 \
    field_ro_pool_components_at_069964_part_at_078098 \
    field_ro_pool_components_at_0780bc_part_at_0780bc \
    field_ro_pool_components_at_0084c8_part_at_078260 \
    field_ro_pool_components_at_077820_part_at_0782c4 \
    field_ro_pool_components_at_077924_part_at_0783c0 \
    field_ro_pool_components_at_07792c_part_at_0783cc \
    field_ro_pool_components_at_0084c8_part_at_0784f0 \
    field_ro_pool_components_at_03c140_part_at_078514 \
    field_ro_pool_components_at_002434_part_at_078724 \
    field_ro_pool_components_at_002434_part_at_078804 \
    field_ro_pool_components_at_010c9c_part_at_0788bc \
    field_ro_pool_components_at_0788dc_part_at_0788dc \
    field_ro_pool_components_at_004b90_part_at_0788e0 \
    field_ro_pool_components_at_002434_part_at_0789c4 \
    field_ro_pool_components_at_0789d8_part_at_0789d8 \
    field_ro_pool_components_at_002434_part_at_078ce0 \
    field_ro_pool_components_at_006bdc_part_at_079f4c \
    field_ro_pool_components_at_002434_part_at_07af28 \
    field_ro_pool_components_at_002434_part_at_07b514 \
    field_ro_pool_components_at_002438_part_at_07b630 \
    field_ro_pool_components_at_002434_part_at_07c790 \
    field_ro_pool_components_at_002434_part_at_07da68 \
    field_ro_pool_components_at_002434_part_at_07e030 \
    field_ro_pool_components_at_002438_part_at_07e034 \
    field_ro_pool_components_at_006bdc_part_at_07e898 \
    field_ro_pool_components_at_00bd80_part_at_07efcc \
    field_ro_pool_components_at_00bd84_part_at_07efd0 \
    field_ro_pool_components_at_006bdc_part_at_07f370 \
    field_ro_pool_components_at_00a6cc_part_at_07f434 \
    field_ro_pool_components_at_0073c4_part_at_07f5ec \
    field_ro_pool_components_at_004bac_part_at_07f608 \
    field_ro_pool_components_at_010c9c_part_at_07fce8 \
    field_ro_pool_components_at_0077a4_part_at_080144 \
    field_ro_pool_components_at_0639d0_part_at_080300 \
    field_ro_pool_components_at_006bdc_part_at_080ac0 \
    field_ro_pool_components_at_004b90_part_at_080c1c \
    field_ro_pool_components_at_006bdc_part_at_081048 \
    field_ro_pool_components_at_0811e8_part_at_0811e8 \
    field_ro_pool_components_at_010c9c_part_at_0812d4 \
    field_ro_pool_components_at_0815d0_part_at_0815d0 \
    field_ro_pool_components_at_04d958_part_at_081884 \
    field_ro_pool_components_at_013004_part_at_081888 \
    field_ro_pool_components_at_012058_part_at_081b5c \
    field_ro_pool_components_at_081b60_part_at_081b60 \
    field_ro_pool_components_at_006bdc_part_at_081c88 \
    field_ro_pool_components_at_004b90_part_at_082854 \
    field_ro_pool_components_at_002434_part_at_083e18 \
    field_ro_pool_components_at_002438_part_at_083e1c \
    field_ro_pool_components_at_083e4c_part_at_083e4c \
    field_ro_pool_components_at_002434_part_at_083e7c \
    field_ro_pool_components_at_002438_part_at_083e80 \
    field_ro_pool_components_at_083e4c_part_at_083eb8 \
    field_ro_pool_components_at_0842d8_part_at_0842d8 \
    field_ro_pool_components_at_0842dc_part_at_0842dc \
    field_ro_pool_components_at_0842e0_part_at_0842e0 \
    field_ro_pool_components_at_084510_part_at_084510 \
    field_ro_pool_components_at_010c9c_part_at_08451c \
    field_ro_pool_components_at_084540_part_at_084540 \
    field_ro_pool_components_at_069cd8_part_at_084548 \
    field_ro_pool_components_at_0077a4_part_at_084574 \
    field_ro_pool_components_at_084580_part_at_084580 \
    field_ro_pool_components_at_010c9c_part_at_085628 \
    field_ro_pool_components_at_063c94_part_at_085b58 \
    field_ro_pool_components_at_08646c_part_at_08646c \
    field_ro_pool_components_at_086474_part_at_086474 \
    field_ro_pool_components_at_002434_part_at_08647c \
    field_ro_pool_components_at_086484_part_at_086484 \
    field_ro_pool_components_at_086490_part_at_086490 \
    field_ro_pool_components_at_061f68_part_at_086838 \
    field_ro_pool_components_at_002434_part_at_086bc0 \
    field_ro_pool_components_at_086e44_part_at_086e44 \
    field_ro_pool_components_at_048f1c_part_at_087040 \
    field_ro_pool_components_at_002434_part_at_08715c \
    field_ro_pool_components_at_087298_part_at_087298 \
    field_ro_pool_components_at_0073c4_part_at_087318 \
    field_ro_pool_components_at_087324_part_at_087324 \
    field_ro_pool_components_at_010c9c_part_at_0875f4 \
    field_ro_pool_components_at_087614_part_at_087614 \
    field_ro_pool_components_at_08761c_part_at_08761c \
    field_ro_pool_components_at_069964_part_at_087aec \
    field_ro_pool_components_at_050fec_part_at_087ee4 \
    field_ro_pool_components_at_0880bc_part_at_0880bc \
    field_ro_pool_components_at_050d38_part_at_0880e4 \
    field_ro_pool_components_at_0360c0_part_at_088440 \
    field_ro_pool_components_at_013068_part_at_088444 \
    field_ro_pool_components_at_00bd80_part_at_0885e4 \
    field_ro_pool_components_at_00bd84_part_at_0885e8 \
    field_ro_pool_components_at_03462c_part_at_088d34 \
    field_ro_pool_components_at_0890ec_part_at_0890ec \
    field_ro_pool_components_at_08912c_part_at_08912c \
    field_ro_pool_components_at_08912c_part_at_0891e4 \
    field_ro_pool_components_at_0890ec_part_at_089274 \
    field_ro_pool_components_at_00bd80_part_at_089430 \
    field_ro_pool_components_at_089438_part_at_089438 \
    field_ro_pool_components_at_089440_part_at_089440 \
    field_ro_pool_components_at_0894d0_part_at_0894d0 \
    field_ro_pool_components_at_012058_part_at_0894e0 \
    field_ro_pool_components_at_0897c0_part_at_0897c0 \
    field_ro_pool_components_at_089d18_part_at_089d18 \
    field_ro_pool_components_at_089d20_part_at_089d20 \
    field_ro_pool_components_at_010c9c_part_at_089d60 \
    field_ro_pool_components_at_002438_part_at_089d70 \
    field_ro_pool_components_at_089d18_part_at_089dc0 \
    field_ro_pool_components_at_089d20_part_at_089dc8 \
    field_ro_pool_components_at_010c9c_part_at_089e10 \
    field_ro_pool_components_at_010c9c_part_at_089e38 \
    field_ro_pool_components_at_002434_part_at_089ef0 \
    field_ro_pool_components_at_0084c8_part_at_08a040 \
    field_ro_pool_components_at_08a0a8_part_at_08a0a8 \
    field_ro_pool_components_at_08a0d4_part_at_08a0d4 \
    field_ro_pool_components_at_089d20_part_at_08a0d8 \
    field_ro_pool_components_at_034640_part_at_08a11c \
    field_ro_pool_components_at_002434_part_at_08a128 \
    field_ro_pool_components_at_0360c0_part_at_08a12c \
    field_ro_pool_components_at_0360d4_part_at_08a148 \
    field_ro_pool_components_at_04faf8_part_at_08a1b0 \
    field_ro_pool_components_at_0084c8_part_at_08a22c \
    field_ro_pool_components_at_08a0a8_part_at_08a29c \
    field_ro_pool_components_at_08a0d4_part_at_08a2c8 \
    field_ro_pool_components_at_089d20_part_at_08a2cc \
    field_ro_pool_components_at_012054_part_at_08a31c \
    field_ro_pool_components_at_04fbb0_part_at_08a320 \
    field_ro_pool_components_at_04fbbc_part_at_08a338 \
    field_ro_pool_components_at_04faf8_part_at_08a3a0 \
    field_ro_pool_components_at_08aca8_part_at_08aca8 \
    field_ro_pool_components_at_004b90_part_at_08ad44 \
    field_ro_pool_components_at_010c9c_part_at_08ad64 \
    field_ro_pool_components_at_08ae80_part_at_08ae80 \
    field_ro_pool_components_at_08ae84_part_at_08ae84 \
    field_ro_pool_components_at_002434_part_at_08afac \
    field_ro_pool_components_at_002438_part_at_08afb0 \
    field_ro_pool_components_at_006bdc_part_at_08b050 \
    field_ro_pool_components_at_002434_part_at_08b13c \
    field_ro_pool_components_at_012058_part_at_08b550 \
    field_ro_pool_components_at_08b554_part_at_08b554 \
    field_ro_pool_components_at_006bdc_part_at_08bc94 \
    field_ro_pool_components_at_034640_part_at_08bd60 \
    field_ro_pool_components_at_010c9c_part_at_08bd6c \
    field_ro_pool_components_at_012054_part_at_08bd70 \
    field_ro_pool_components_at_0360d4_part_at_08bd7c \
    field_ro_pool_components_at_0084c8_part_at_08bf2c \
    field_ro_pool_components_at_006bdc_part_at_08c3c4 \
    field_ro_pool_components_at_002434_part_at_08c4ac \
    field_ro_pool_components_at_0086a4_part_at_08c69c \
    field_ro_pool_components_at_002438_part_at_08cbc4 \
    field_ro_pool_components_at_012058_part_at_08d608 \
    field_ro_pool_components_at_08b554_part_at_08d60c \
    field_ro_pool_components_at_08d770_part_at_08d770 \
    field_ro_pool_components_at_08d774_part_at_08d774 \
    field_ro_pool_components_at_08dbf0_part_at_08dbf0 \
    field_ro_pool_components_at_08de08_part_at_08de08 \
    field_ro_pool_components_at_002434_part_at_08dee8 \
    field_ro_pool_components_at_08de08_part_at_08e028 \
    field_ro_pool_components_at_002434_part_at_08e0f8 \
    field_ro_pool_components_at_002434_part_at_08e440 \
    field_ro_pool_components_at_002434_part_at_08e690 \
    field_ro_pool_components_at_0bc52c_part_at_0bc52c \
    field_ro_pool_components_at_002434_part_at_0bc540 \
    field_ro_pool_components_at_0bc544_part_at_0bc544 \
    field_ro_pool_components_at_0bc548_part_at_0bc548 \
    field_ro_pool_components_at_0bc558_part_at_0bc558 \
    field_ro_pool_components_at_012054_part_at_0c9530 \
    field_ro_pool_components_at_0c95a4_part_at_0c95a4 \
    field_ro_pool_components_at_0128c8_part_at_0c95a8 \
    field_ro_pool_components_at_002438_part_at_0c9620 \
    field_ro_pool_components_at_060f94_part_at_0c9664 \
    field_ro_pool_components_at_002438_part_at_0c9668 \
    field_ro_pool_components_at_002550_part_at_0c966c \
    field_ro_pool_components_at_0c9764_part_at_0c9764 \
    field_ro_pool_components_at_0038d4_part_at_0c9768 \
    field_ro_pool_components_at_008748_part_at_0c9770 \
    field_ro_pool_components_at_060f94_part_at_0c9820 \
    field_ro_pool_components_at_002550_part_at_0c9824 \
    field_ro_pool_components_at_002438_part_at_0c9844 \
    field_ro_pool_components_at_0c95a4_part_at_0c98e4 \
    field_ro_pool_components_at_0c98ec_part_at_0c98ec \
    field_ro_pool_components_at_060f94_part_at_0c9988 \
    field_ro_pool_components_at_004b90_part_at_0c998c \
    field_ro_pool_components_at_069cd8_part_at_0c99b0 \
    field_ro_pool_components_at_060f94_part_at_0c9a14 \
    field_ro_pool_components_at_002550_part_at_0c9a18 \
    field_ro_pool_components_at_002438_part_at_0c9a40 \
    field_ro_pool_components_at_002438_part_at_0c9a88 \
    field_ro_pool_components_at_002438_part_at_0c9b14 \
    field_ro_pool_components_at_0c9b2c_part_at_0c9b2c \
    field_ro_pool_components_at_0c9b30_part_at_0c9b30 \
    field_ro_pool_components_at_0c9b54_part_at_0c9b54 \
    field_ro_pool_components_at_0c9b58_part_at_0c9b58 \
    field_ro_pool_components_at_0c9b5c_part_at_0c9b5c \
    field_ro_pool_components_at_0c9b84_part_at_0c9b84 \
    field_ro_pool_components_at_0c9b88_part_at_0c9b88 \
    field_ro_pool_components_at_0c9b8c_part_at_0c9b8c \
    field_ro_pool_components_at_0c9ba4_part_at_0c9ba4 \
    field_ro_pool_components_at_0c9ba8_part_at_0c9ba8 \
    field_ro_pool_components_at_0c9bac_part_at_0c9bac \
    field_ro_pool_components_at_002438_part_at_0c9c04 \
    field_ro_pool_components_at_0c9b2c_part_at_0c9c20 \
    field_ro_pool_components_at_0c9b30_part_at_0c9c24 \
    field_ro_pool_components_at_0c9b54_part_at_0c9c48 \
    field_ro_pool_components_at_0c9b58_part_at_0c9c4c \
    field_ro_pool_components_at_0c9b5c_part_at_0c9c50 \
    field_ro_pool_components_at_0c9b84_part_at_0c9c78 \
    field_ro_pool_components_at_0c9b88_part_at_0c9c7c \
    field_ro_pool_components_at_0c9b8c_part_at_0c9c80 \
    field_ro_pool_components_at_0c9ba4_part_at_0c9c98 \
    field_ro_pool_components_at_0c9ba8_part_at_0c9c9c \
    field_ro_pool_components_at_0c9bac_part_at_0c9ca0 \
    field_ro_pool_components_at_0c9d0c_part_at_0c9d0c \
    field_ro_pool_components_at_0c9d10_part_at_0c9d10 \
    field_ro_pool_components_at_0c9d14_part_at_0c9d14 \
    field_ro_pool_components_at_0c9d18_part_at_0c9d18 \
    field_ro_pool_components_at_0c9b5c_part_at_0c9d1c \
    field_ro_pool_components_at_0c9d20_part_at_0c9d20 \
    field_ro_pool_components_at_0c9d24_part_at_0c9d24 \
    field_ro_pool_components_at_0c9d28_part_at_0c9d28 \
    field_ro_pool_components_at_0c9d2c_part_at_0c9d2c \
    field_ro_pool_components_at_0c9d30_part_at_0c9d30 \
    field_ro_pool_components_at_0c9d34_part_at_0c9d34 \
    field_ro_pool_components_at_0c9d38_part_at_0c9d38 \
    field_ro_pool_components_at_002550_part_at_0c9d3c \
    field_ro_pool_components_at_002438_part_at_0c9d4c \
    field_ro_pool_components_at_002438_part_at_0c9dc0 \
    field_ro_pool_components_at_069cd8_part_at_0c9e88 \
    field_ro_pool_components_at_0c9e8c_part_at_0c9e8c \
    field_ro_pool_components_at_031478_part_at_0c9e90 \
    field_ro_pool_components_at_021364_part_at_0c9eb4 \
    field_ro_pool_components_at_0c9e8c_part_at_0c9edc \
    field_ro_pool_components_at_031478_part_at_0c9ee0 \
    field_ro_pool_components_at_021364_part_at_0c9f08 \
    field_ro_pool_components_at_0c9f48_part_at_0c9f48 \
    field_ro_pool_components_at_06eb40_part_at_0c9f50 \
    field_ro_pool_components_at_002434_part_at_0ca1a4))

$(BUILD_DIR)/cpp/field_ro_pool_preserved_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_preserved_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_preserved.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_preserved_windows,armcc,field_ro_pool_preserved_at_0026f4_part_at_0026f4 \
    field_ro_pool_preserved_at_0026f4_part_at_0049ac \
    field_ro_pool_preserved_at_0026f4_part_at_0056a0 \
    field_ro_pool_preserved_at_0026f4_part_at_006358 \
    field_ro_pool_preserved_at_0026f4_part_at_006e5c \
    field_ro_pool_preserved_at_0026f4_part_at_007f90 \
    field_ro_pool_preserved_at_0026f4_part_at_008384 \
    field_ro_pool_preserved_at_0026f4_part_at_0088e4 \
    field_ro_pool_preserved_at_0026f4_part_at_008da0 \
    field_ro_pool_preserved_at_0026f4_part_at_0091cc \
    field_ro_pool_preserved_at_0026f4_part_at_0097b4 \
    field_ro_pool_preserved_at_0026f4_part_at_00a180 \
    field_ro_pool_preserved_at_0026f4_part_at_00c340 \
    field_ro_pool_preserved_at_0026f4_part_at_00c914 \
    field_ro_pool_preserved_at_0026f4_part_at_00f064 \
    field_ro_pool_preserved_at_0026f4_part_at_00f4d4 \
    field_ro_pool_preserved_at_0026f4_part_at_011ffc \
    field_ro_pool_preserved_at_0026f4_part_at_012998 \
    field_ro_pool_preserved_at_0026f4_part_at_012e3c \
    field_ro_pool_preserved_at_0026f4_part_at_0198cc \
    field_ro_pool_preserved_at_0026f4_part_at_019a60 \
    field_ro_pool_preserved_at_0026f4_part_at_01a57c \
    field_ro_pool_preserved_at_01aa98_part_at_01aa98 \
    field_ro_pool_preserved_at_0026f4_part_at_01ac3c \
    field_ro_pool_preserved_at_0026f4_part_at_01b70c \
    field_ro_pool_preserved_at_01bc60_part_at_01bc60 \
    field_ro_pool_preserved_at_0026f4_part_at_01c000 \
    field_ro_pool_preserved_at_0026f4_part_at_01d4d0 \
    field_ro_pool_preserved_at_0026f4_part_at_01e1bc \
    field_ro_pool_preserved_at_01f1a0_part_at_01f1a0 \
    field_ro_pool_preserved_at_01aa98_part_at_01f460 \
    field_ro_pool_preserved_at_0026f4_part_at_01fbd8 \
    field_ro_pool_preserved_at_0026f4_part_at_02028c \
    field_ro_pool_preserved_at_0026f4_part_at_020d6c \
    field_ro_pool_preserved_at_0026f4_part_at_020e98 \
    field_ro_pool_preserved_at_01aa98_part_at_0212d4 \
    field_ro_pool_preserved_at_0026f4_part_at_0230dc \
    field_ro_pool_preserved_at_0026f4_part_at_023604 \
    field_ro_pool_preserved_at_0026f4_part_at_023cac \
    field_ro_pool_preserved_at_0026f4_part_at_0240b4 \
    field_ro_pool_preserved_at_0026f4_part_at_026854 \
    field_ro_pool_preserved_at_0026f4_part_at_02a178 \
    field_ro_pool_preserved_at_0026f4_part_at_02b3e0 \
    field_ro_pool_preserved_at_02be4c_part_at_02be4c \
    field_ro_pool_preserved_at_02e324_part_at_02e324 \
    field_ro_pool_preserved_at_0026f4_part_at_02ea0c \
    field_ro_pool_preserved_at_0026f4_part_at_02ee24 \
    field_ro_pool_preserved_at_0026f4_part_at_02fd24 \
    field_ro_pool_preserved_at_0026f4_part_at_030fe0 \
    field_ro_pool_preserved_at_01aa98_part_at_0324e4 \
    field_ro_pool_preserved_at_0026f4_part_at_0327b8 \
    field_ro_pool_preserved_at_0026f4_part_at_033924 \
    field_ro_pool_preserved_at_0026f4_part_at_033f20 \
    field_ro_pool_preserved_at_0026f4_part_at_034220 \
    field_ro_pool_preserved_at_01aa98_part_at_0344f8 \
    field_ro_pool_preserved_at_0345fc_part_at_0345fc \
    field_ro_pool_preserved_at_0026f4_part_at_03475c \
    field_ro_pool_preserved_at_0349b4_part_at_0349b4 \
    field_ro_pool_preserved_at_0026f4_part_at_034be4 \
    field_ro_pool_preserved_at_0026f4_part_at_034ee0 \
    field_ro_pool_preserved_at_01aa98_part_at_035c28 \
    field_ro_pool_preserved_at_0026f4_part_at_035d04 \
    field_ro_pool_preserved_at_0026f4_part_at_0361bc \
    field_ro_pool_preserved_at_0026f4_part_at_036ad8 \
    field_ro_pool_preserved_at_0026f4_part_at_036f2c \
    field_ro_pool_preserved_at_0026f4_part_at_037250 \
    field_ro_pool_preserved_at_0026f4_part_at_0380b4 \
    field_ro_pool_preserved_at_0026f4_part_at_038454 \
    field_ro_pool_preserved_at_038e18_part_at_038e18 \
    field_ro_pool_preserved_at_0026f4_part_at_039010 \
    field_ro_pool_preserved_at_0026f4_part_at_039354 \
    field_ro_pool_preserved_at_0026f4_part_at_0395b4 \
    field_ro_pool_preserved_at_0026f4_part_at_039e4c \
    field_ro_pool_preserved_at_01aa98_part_at_03a690 \
    field_ro_pool_preserved_at_0026f4_part_at_03a834 \
    field_ro_pool_preserved_at_0026f4_part_at_03af08 \
    field_ro_pool_preserved_at_01aa98_part_at_03b4b0 \
    field_ro_pool_preserved_at_0026f4_part_at_03c018 \
    field_ro_pool_preserved_at_01aa98_part_at_03c5b4 \
    field_ro_pool_preserved_at_0026f4_part_at_03cc64 \
    field_ro_pool_preserved_at_0026f4_part_at_03de6c \
    field_ro_pool_preserved_at_01aa98_part_at_03f8d8 \
    field_ro_pool_preserved_at_0026f4_part_at_03fdb0 \
    field_ro_pool_preserved_at_0026f4_part_at_04007c \
    field_ro_pool_preserved_at_01aa98_part_at_0405ac \
    field_ro_pool_preserved_at_0026f4_part_at_0416b8 \
    field_ro_pool_preserved_at_01aa98_part_at_0417f0 \
    field_ro_pool_preserved_at_01aa98_part_at_041dac \
    field_ro_pool_preserved_at_0026f4_part_at_043f34 \
    field_ro_pool_preserved_at_01aa98_part_at_044560 \
    field_ro_pool_preserved_at_01aa98_part_at_044f40 \
    field_ro_pool_preserved_at_01aa98_part_at_047abc \
    field_ro_pool_preserved_at_01aa98_part_at_04870c \
    field_ro_pool_preserved_at_01aa98_part_at_04917c \
    field_ro_pool_preserved_at_01aa98_part_at_049d7c \
    field_ro_pool_preserved_at_01aa98_part_at_04a97c \
    field_ro_pool_preserved_at_01aa98_part_at_04b760 \
    field_ro_pool_preserved_at_01aa98_part_at_04ba58 \
    field_ro_pool_preserved_at_0026f4_part_at_04c1dc \
    field_ro_pool_preserved_at_0026f4_part_at_04c418 \
    field_ro_pool_preserved_at_0026f4_part_at_04c638 \
    field_ro_pool_preserved_at_0026f4_part_at_04cd10 \
    field_ro_pool_preserved_at_01aa98_part_at_04d240 \
    field_ro_pool_preserved_at_0026f4_part_at_04d768 \
    field_ro_pool_preserved_at_0026f4_part_at_04e830 \
    field_ro_pool_preserved_at_04ee24_part_at_04ee24 \
    field_ro_pool_preserved_at_0026f4_part_at_04fd6c \
    field_ro_pool_preserved_at_0026f4_part_at_0503f0 \
    field_ro_pool_preserved_at_0026f4_part_at_05088c \
    field_ro_pool_preserved_at_0026f4_part_at_0521f8 \
    field_ro_pool_preserved_at_0026f4_part_at_052304 \
    field_ro_pool_preserved_at_0026f4_part_at_052708 \
    field_ro_pool_preserved_at_0026f4_part_at_053b5c \
    field_ro_pool_preserved_at_0026f4_part_at_0547e0 \
    field_ro_pool_preserved_at_0026f4_part_at_05592c \
    field_ro_pool_preserved_at_0026f4_part_at_05648c \
    field_ro_pool_preserved_at_0026f4_part_at_0567f8 \
    field_ro_pool_preserved_at_01aa98_part_at_056a8c \
    field_ro_pool_preserved_at_01aa98_part_at_057010 \
    field_ro_pool_preserved_at_0026f4_part_at_057778 \
    field_ro_pool_preserved_at_01aa98_part_at_057988 \
    field_ro_pool_preserved_at_01aa98_part_at_057d38 \
    field_ro_pool_preserved_at_0583dc_part_at_0583dc \
    field_ro_pool_preserved_at_01aa98_part_at_0585dc \
    field_ro_pool_preserved_at_0026f4_part_at_0594bc \
    field_ro_pool_preserved_at_059ab4_part_at_059ab4 \
    field_ro_pool_preserved_at_059b18_part_at_059b18 \
    field_ro_pool_preserved_at_01aa98_part_at_05a210 \
    field_ro_pool_preserved_at_05a8fc_part_at_05a8fc \
    field_ro_pool_preserved_at_0026f4_part_at_05bcf4 \
    field_ro_pool_preserved_at_038e18_part_at_05c414 \
    field_ro_pool_preserved_at_0026f4_part_at_05c910 \
    field_ro_pool_preserved_at_0026f4_part_at_05c9ec \
    field_ro_pool_preserved_at_0026f4_part_at_05ce68 \
    field_ro_pool_preserved_at_0026f4_part_at_05d9b0 \
    field_ro_pool_preserved_at_0026f4_part_at_05dd4c \
    field_ro_pool_preserved_at_0026f4_part_at_05dfb4 \
    field_ro_pool_preserved_at_0026f4_part_at_05e220 \
    field_ro_pool_preserved_at_0026f4_part_at_061660 \
    field_ro_pool_preserved_at_0026f4_part_at_061a38 \
    field_ro_pool_preserved_at_01aa98_part_at_062220 \
    field_ro_pool_preserved_at_0026f4_part_at_062c08 \
    field_ro_pool_preserved_at_0026f4_part_at_0639b0 \
    field_ro_pool_preserved_at_0026f4_part_at_0645a8 \
    field_ro_pool_preserved_at_0026f4_part_at_064968 \
    field_ro_pool_preserved_at_0026f4_part_at_064de4 \
    field_ro_pool_preserved_at_0026f4_part_at_065bd4 \
    field_ro_pool_preserved_at_065ecc_part_at_065ecc \
    field_ro_pool_preserved_at_0026f4_part_at_0660d4 \
    field_ro_pool_preserved_at_0026f4_part_at_0663c4 \
    field_ro_pool_preserved_at_0026f4_part_at_06718c \
    field_ro_pool_preserved_at_0026f4_part_at_06727c \
    field_ro_pool_preserved_at_01aa98_part_at_067a54 \
    field_ro_pool_preserved_at_01aa98_part_at_068c58 \
    field_ro_pool_preserved_at_059ab4_part_at_069718 \
    field_ro_pool_preserved_at_059b18_part_at_06973c \
    field_ro_pool_preserved_at_0026f4_part_at_069bf4 \
    field_ro_pool_preserved_at_0026f4_part_at_06a270 \
    field_ro_pool_preserved_at_06a908_part_at_06a908 \
    field_ro_pool_preserved_at_0026f4_part_at_06ad24 \
    field_ro_pool_preserved_at_0026f4_part_at_06aec4 \
    field_ro_pool_preserved_at_0026f4_part_at_06b238 \
    field_ro_pool_preserved_at_0026f4_part_at_06b580 \
    field_ro_pool_preserved_at_0026f4_part_at_06d304 \
    field_ro_pool_preserved_at_0026f4_part_at_06e160 \
    field_ro_pool_preserved_at_0026f4_part_at_06e4b0 \
    field_ro_pool_preserved_at_0026f4_part_at_06f2c0 \
    field_ro_pool_preserved_at_0026f4_part_at_06ff78 \
    field_ro_pool_preserved_at_0026f4_part_at_0702c4 \
    field_ro_pool_preserved_at_0026f4_part_at_0703dc \
    field_ro_pool_preserved_at_0026f4_part_at_070500 \
    field_ro_pool_preserved_at_0026f4_part_at_070590 \
    field_ro_pool_preserved_at_0026f4_part_at_070620 \
    field_ro_pool_preserved_at_0026f4_part_at_070e40 \
    field_ro_pool_preserved_at_0026f4_part_at_073f88 \
    field_ro_pool_preserved_at_0026f4_part_at_074310 \
    field_ro_pool_preserved_at_0026f4_part_at_074608 \
    field_ro_pool_preserved_at_0026f4_part_at_075384 \
    field_ro_pool_preserved_at_0026f4_part_at_0777b8 \
    field_ro_pool_preserved_at_0026f4_part_at_077a48 \
    field_ro_pool_preserved_at_0026f4_part_at_077c7c \
    field_ro_pool_preserved_at_0026f4_part_at_0784ec \
    field_ro_pool_preserved_at_0026f4_part_at_078bf4 \
    field_ro_pool_preserved_at_0026f4_part_at_079990 \
    field_ro_pool_preserved_at_0026f4_part_at_079ec8 \
    field_ro_pool_preserved_at_07a3c8_part_at_07a3c8 \
    field_ro_pool_preserved_at_07a57c_part_at_07a57c \
    field_ro_pool_preserved_at_07ebd8_part_at_07ebd8 \
    field_ro_pool_preserved_at_0026f4_part_at_080078 \
    field_ro_pool_preserved_at_0026f4_part_at_0805b0 \
    field_ro_pool_preserved_at_0026f4_part_at_081548 \
    field_ro_pool_preserved_at_0026f4_part_at_081c84 \
    field_ro_pool_preserved_at_0026f4_part_at_084258 \
    field_ro_pool_preserved_at_084568_part_at_084568 \
    field_ro_pool_preserved_at_0026f4_part_at_085458 \
    field_ro_pool_preserved_at_0026f4_part_at_085ab0 \
    field_ro_pool_preserved_at_0026f4_part_at_088448 \
    field_ro_pool_preserved_at_088e1c_part_at_088e1c \
    field_ro_pool_preserved_at_0026f4_part_at_089344 \
    field_ro_pool_preserved_at_01aa98_part_at_08aa58 \
    field_ro_pool_preserved_at_01aa98_part_at_08acac \
    field_ro_pool_preserved_at_08ae28_part_at_08ae28 \
    field_ro_pool_preserved_at_01aa98_part_at_08b1ac \
    field_ro_pool_preserved_at_01aa98_part_at_08b994 \
    field_ro_pool_preserved_at_0026f4_part_at_08c640 \
    field_ro_pool_preserved_at_0026f4_part_at_08d050 \
    field_ro_pool_preserved_at_0026f4_part_at_08db18 \
    field_ro_pool_preserved_at_0026f4_part_at_08dfe4 \
    field_ro_pool_preserved_at_0026f4_part_at_08e190 \
    field_ro_pool_preserved_at_0026f4_part_at_08e4d8 \
    field_ro_pool_preserved_at_05a8fc_part_at_0c95ac \
    field_ro_pool_preserved_at_01aa98_part_at_0c9774 \
    field_ro_pool_preserved_at_01aa98_part_at_0c98e8 \
    field_ro_pool_preserved_at_01aa98_part_at_0c9ee8 \
    field_ro_pool_preserved_at_01aa98_part_at_0c9f4c))

$(BUILD_DIR)/cpp/field_ro_pool_saved_10_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_10_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_10.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_10_windows,armcc,field_ro_pool_saved_10_at_005374_part_at_005374 \
    field_ro_pool_saved_10_at_00ef28_part_at_00ef28 \
    field_ro_pool_saved_10_at_00f354_part_at_00f354 \
    field_ro_pool_saved_10_at_01e340_part_at_01e340 \
    field_ro_pool_saved_10_at_01e718_part_at_01e718 \
    field_ro_pool_saved_10_at_02fb3c_part_at_02fb3c \
    field_ro_pool_saved_10_at_0368a0_part_at_0368a0 \
    field_ro_pool_saved_10_at_037bb8_part_at_037bb8 \
    field_ro_pool_saved_10_at_0454c4_part_at_0454c4 \
    field_ro_pool_saved_10_at_046800_part_at_046800 \
    field_ro_pool_saved_10_at_046cd0_part_at_046cd0 \
    field_ro_pool_saved_10_at_051550_part_at_051550 \
    field_ro_pool_saved_10_at_051a30_part_at_051a30 \
    field_ro_pool_saved_10_at_054ce4_part_at_054ce4 \
    field_ro_pool_saved_10_at_05ce5c_part_at_05ce5c \
    field_ro_pool_saved_10_at_062ff8_part_at_062ff8 \
    field_ro_pool_saved_10_at_068c50_part_at_068c50 \
    field_ro_pool_saved_10_at_06fcac_part_at_06fcac \
    field_ro_pool_saved_10_at_073448_part_at_073448 \
    field_ro_pool_saved_10_at_074ba8_part_at_074ba8 \
    field_ro_pool_saved_10_at_076bb0_part_at_076bb0 \
    field_ro_pool_saved_10_at_07c234_part_at_07c234 \
    field_ro_pool_saved_10_at_07e7e4_part_at_07e7e4))

$(BUILD_DIR)/cpp/field_ro_pool_saved_11_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_11_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_11.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_11_windows,armcc,field_ro_pool_saved_11_at_002a08_part_at_002a08 \
    field_ro_pool_saved_11_at_01ca0c_part_at_01ca0c \
    field_ro_pool_saved_11_at_036688_part_at_036688 \
    field_ro_pool_saved_11_at_03689c_part_at_03689c \
    field_ro_pool_saved_11_at_045520_part_at_045520 \
    field_ro_pool_saved_11_at_0467a0_part_at_0467a0 \
    field_ro_pool_saved_11_at_046c70_part_at_046c70 \
    field_ro_pool_saved_11_at_051a38_part_at_051a38 \
    field_ro_pool_saved_11_at_054ce8_part_at_054ce8 \
    field_ro_pool_saved_11_at_056518_part_at_056518 \
    field_ro_pool_saved_11_at_059b94_part_at_059b94 \
    field_ro_pool_saved_11_at_05ce9c_part_at_05ce9c \
    field_ro_pool_saved_11_at_070ea4_part_at_070ea4 \
    field_ro_pool_saved_11_at_07344c_part_at_07344c \
    field_ro_pool_saved_11_at_07da9c_part_at_07da9c \
    field_ro_pool_saved_11_at_07e7f0_part_at_07e7f0 \
    field_ro_pool_saved_11_at_088738_part_at_088738))

$(BUILD_DIR)/cpp/field_ro_pool_saved_4_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_4_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_4.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_4_windows,armcc,field_ro_pool_saved_4_at_02e4b4_part_at_02e4b4 \
    field_ro_pool_saved_4_at_04ff5c_part_at_04ff5c \
    field_ro_pool_saved_4_at_05a7d4_part_at_05a7d4 \
    field_ro_pool_saved_4_at_063b1c_part_at_063b1c \
    field_ro_pool_saved_4_at_08b33c_part_at_08b33c \
    field_ro_pool_saved_4_at_08d254_part_at_08d254 \
    field_ro_pool_saved_4_at_091ef8_part_at_091ef8 \
    field_ro_pool_saved_4_at_091ef8_part_at_0bc54c))

$(BUILD_DIR)/cpp/field_ro_pool_saved_5_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_5_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_5.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_5_windows,armcc,field_ro_pool_saved_5_at_002c60_part_at_002c60 \
    field_ro_pool_saved_5_at_017658_part_at_017658 \
    field_ro_pool_saved_5_at_01e460_part_at_01e460 \
    field_ro_pool_saved_5_at_01f45c_part_at_01f45c \
    field_ro_pool_saved_5_at_02e650_part_at_02e650 \
    field_ro_pool_saved_5_at_02eb5c_part_at_02eb5c \
    field_ro_pool_saved_5_at_038d04_part_at_038d04 \
    field_ro_pool_saved_5_at_039270_part_at_039270 \
    field_ro_pool_saved_5_at_03ce9c_part_at_03ce9c \
    field_ro_pool_saved_5_at_03e934_part_at_03e934 \
    field_ro_pool_saved_5_at_0405c4_part_at_0405c4 \
    field_ro_pool_saved_5_at_041928_part_at_041928 \
    field_ro_pool_saved_5_at_041dc4_part_at_041dc4 \
    field_ro_pool_saved_5_at_04469c_part_at_04469c \
    field_ro_pool_saved_5_at_045078_part_at_045078 \
    field_ro_pool_saved_5_at_048724_part_at_048724 \
    field_ro_pool_saved_5_at_04b778_part_at_04b778 \
    field_ro_pool_saved_5_at_04bb8c_part_at_04bb8c \
    field_ro_pool_saved_5_at_056bbc_part_at_056bbc \
    field_ro_pool_saved_5_at_057ab0_part_at_057ab0 \
    field_ro_pool_saved_5_at_057e60_part_at_057e60 \
    field_ro_pool_saved_5_at_05ddd0_part_at_05ddd0 \
    field_ro_pool_saved_5_at_05ddd0_part_at_05de24 \
    field_ro_pool_saved_5_at_07a0d8_part_at_07a0d8 \
    field_ro_pool_saved_5_at_07e58c_part_at_07e58c \
    field_ro_pool_saved_5_at_07e724_part_at_07e724 \
    field_ro_pool_saved_5_at_08b620_part_at_08b620 \
    field_ro_pool_saved_5_at_08d6dc_part_at_08d6dc \
    field_ro_pool_saved_5_at_092218_part_at_092218))

$(BUILD_DIR)/cpp/field_ro_pool_saved_6_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_6_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_6.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_6_windows,armcc,field_ro_pool_saved_6_at_01c264_part_at_01c264 \
    field_ro_pool_saved_6_at_01e79c_part_at_01e79c \
    field_ro_pool_saved_6_at_022020_part_at_022020 \
    field_ro_pool_saved_6_at_02e654_part_at_02e654 \
    field_ro_pool_saved_6_at_0395a8_part_at_0395a8 \
    field_ro_pool_saved_6_at_05168c_part_at_05168c \
    field_ro_pool_saved_6_at_0585f4_part_at_0585f4 \
    field_ro_pool_saved_6_at_05a1fc_part_at_05a1fc \
    field_ro_pool_saved_6_at_022020_part_at_065060 \
    field_ro_pool_saved_6_at_022020_part_at_06e68c \
    field_ro_pool_saved_6_at_0728dc_part_at_0728dc \
    field_ro_pool_saved_6_at_0788a0_part_at_0788a0 \
    field_ro_pool_saved_6_at_07c238_part_at_07c238 \
    field_ro_pool_saved_6_at_08756c_part_at_08756c \
    field_ro_pool_saved_6_at_08a5fc_part_at_08a5fc \
    field_ro_pool_saved_6_at_08b778_part_at_08b778 \
    field_ro_pool_saved_6_at_08cc70_part_at_08cc70 \
    field_ro_pool_saved_6_at_08d894_part_at_08d894 \
    field_ro_pool_saved_6_at_092214_part_at_092214))

$(BUILD_DIR)/cpp/field_ro_pool_saved_7_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_7_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_7.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_7_windows,armcc,field_ro_pool_saved_7_at_00d850_part_at_00d850 \
    field_ro_pool_saved_7_at_0149b8_part_at_0149b8 \
    field_ro_pool_saved_7_at_014fe4_part_at_014fe4 \
    field_ro_pool_saved_7_at_01e45c_part_at_01e45c \
    field_ro_pool_saved_7_at_023a30_part_at_023a30 \
    field_ro_pool_saved_7_at_02ad90_part_at_02ad90 \
    field_ro_pool_saved_7_at_02b6c0_part_at_02b6c0 \
    field_ro_pool_saved_7_at_0314ec_part_at_0314ec \
    field_ro_pool_saved_7_at_0380c0_part_at_0380c0 \
    field_ro_pool_saved_7_at_03efec_part_at_03efec \
    field_ro_pool_saved_7_at_03fb58_part_at_03fb58 \
    field_ro_pool_saved_7_at_03fc6c_part_at_03fc6c \
    field_ro_pool_saved_7_at_040dd8_part_at_040dd8 \
    field_ro_pool_saved_7_at_040eec_part_at_040eec \
    field_ro_pool_saved_7_at_041498_part_at_041498 \
    field_ro_pool_saved_7_at_0415ac_part_at_0415ac \
    field_ro_pool_saved_7_at_042108_part_at_042108 \
    field_ro_pool_saved_7_at_04221c_part_at_04221c \
    field_ro_pool_saved_7_at_04306c_part_at_04306c \
    field_ro_pool_saved_7_at_0431a4_part_at_0431a4 \
    field_ro_pool_saved_7_at_044a60_part_at_044a60 \
    field_ro_pool_saved_7_at_044b74_part_at_044b74 \
    field_ro_pool_saved_7_at_044c68_part_at_044c68 \
    field_ro_pool_saved_7_at_045c10_part_at_045c10 \
    field_ro_pool_saved_7_at_045d48_part_at_045d48 \
    field_ro_pool_saved_7_at_046384_part_at_046384 \
    field_ro_pool_saved_7_at_0467a4_part_at_0467a4 \
    field_ro_pool_saved_7_at_046c74_part_at_046c74 \
    field_ro_pool_saved_7_at_04764c_part_at_04764c \
    field_ro_pool_saved_7_at_04779c_part_at_04779c \
    field_ro_pool_saved_7_at_047d3c_part_at_047d3c \
    field_ro_pool_saved_7_at_047e50_part_at_047e50 \
    field_ro_pool_saved_7_at_0493fc_part_at_0493fc \
    field_ro_pool_saved_7_at_049510_part_at_049510 \
    field_ro_pool_saved_7_at_049ffc_part_at_049ffc \
    field_ro_pool_saved_7_at_04a110_part_at_04a110 \
    field_ro_pool_saved_7_at_04abfc_part_at_04abfc \
    field_ro_pool_saved_7_at_04ad10_part_at_04ad10 \
    field_ro_pool_saved_7_at_05196c_part_at_05196c \
    field_ro_pool_saved_7_at_0572cc_part_at_0572cc \
    field_ro_pool_saved_7_at_057324_part_at_057324 \
    field_ro_pool_saved_7_at_0573b4_part_at_0573b4 \
    field_ro_pool_saved_7_at_057564_part_at_057564 \
    field_ro_pool_saved_7_at_05766c_part_at_05766c \
    field_ro_pool_saved_7_at_05a604_part_at_05a604 \
    field_ro_pool_saved_7_at_062cec_part_at_062cec \
    field_ro_pool_saved_7_at_066780_part_at_066780 \
    field_ro_pool_saved_7_at_07c37c_part_at_07c37c \
    field_ro_pool_saved_7_at_07c37c_part_at_07ca88 \
    field_ro_pool_saved_7_at_07e57c_part_at_07e57c \
    field_ro_pool_saved_7_at_07e728_part_at_07e728 \
    field_ro_pool_saved_7_at_07ea14_part_at_07ea14))

$(BUILD_DIR)/cpp/field_ro_pool_saved_8_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_8_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_8.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_8_windows,armcc,field_ro_pool_saved_8_at_0026e4_part_at_0026e4 \
    field_ro_pool_saved_8_at_002acc_part_at_002acc \
    field_ro_pool_saved_8_at_005378_part_at_005378 \
    field_ro_pool_saved_8_at_007ad8_part_at_007ad8 \
    field_ro_pool_saved_8_at_007ad8_part_at_007db8 \
    field_ro_pool_saved_8_at_00e8c4_part_at_00e8c4 \
    field_ro_pool_saved_8_at_00ed94_part_at_00ed94 \
    field_ro_pool_saved_8_at_019130_part_at_019130 \
    field_ro_pool_saved_8_at_01b1d8_part_at_01b1d8 \
    field_ro_pool_saved_8_at_01c180_part_at_01c180 \
    field_ro_pool_saved_8_at_01caa4_part_at_01caa4 \
    field_ro_pool_saved_8_at_023bc4_part_at_023bc4 \
    field_ro_pool_saved_8_at_023bc4_part_at_02b854 \
    field_ro_pool_saved_8_at_036690_part_at_036690 \
    field_ro_pool_saved_8_at_037690_part_at_037690 \
    field_ro_pool_saved_8_at_03b228_part_at_03b228 \
    field_ro_pool_saved_8_at_03b348_part_at_03b348 \
    field_ro_pool_saved_8_at_03c400_part_at_03c400 \
    field_ro_pool_saved_8_at_03e60c_part_at_03e60c \
    field_ro_pool_saved_8_at_03ece4_part_at_03ece4 \
    field_ro_pool_saved_8_at_03ee2c_part_at_03ee2c \
    field_ro_pool_saved_8_at_03f8c0_part_at_03f8c0 \
    field_ro_pool_saved_8_at_03f928_part_at_03f928 \
    field_ro_pool_saved_8_at_03fb5c_part_at_03fb5c \
    field_ro_pool_saved_8_at_03fc70_part_at_03fc70 \
    field_ro_pool_saved_8_at_040ddc_part_at_040ddc \
    field_ro_pool_saved_8_at_040ef0_part_at_040ef0 \
    field_ro_pool_saved_8_at_04149c_part_at_04149c \
    field_ro_pool_saved_8_at_0415b0_part_at_0415b0 \
    field_ro_pool_saved_8_at_04210c_part_at_04210c \
    field_ro_pool_saved_8_at_042220_part_at_042220 \
    field_ro_pool_saved_8_at_042a20_part_at_042a20 \
    field_ro_pool_saved_8_at_042b40_part_at_042b40 \
    field_ro_pool_saved_8_at_043070_part_at_043070 \
    field_ro_pool_saved_8_at_0431a8_part_at_0431a8 \
    field_ro_pool_saved_8_at_043d9c_part_at_043d9c \
    field_ro_pool_saved_8_at_044a64_part_at_044a64 \
    field_ro_pool_saved_8_at_044b78_part_at_044b78 \
    field_ro_pool_saved_8_at_045c14_part_at_045c14 \
    field_ro_pool_saved_8_at_045d4c_part_at_045d4c \
    field_ro_pool_saved_8_at_046388_part_at_046388 \
    field_ro_pool_saved_8_at_047650_part_at_047650 \
    field_ro_pool_saved_8_at_0477a0_part_at_0477a0 \
    field_ro_pool_saved_8_at_047aa4_part_at_047aa4 \
    field_ro_pool_saved_8_at_047b0c_part_at_047b0c \
    field_ro_pool_saved_8_at_047d40_part_at_047d40 \
    field_ro_pool_saved_8_at_047e54_part_at_047e54 \
    field_ro_pool_saved_8_at_049164_part_at_049164 \
    field_ro_pool_saved_8_at_0491cc_part_at_0491cc \
    field_ro_pool_saved_8_at_049400_part_at_049400 \
    field_ro_pool_saved_8_at_049514_part_at_049514 \
    field_ro_pool_saved_8_at_049d64_part_at_049d64 \
    field_ro_pool_saved_8_at_049dcc_part_at_049dcc \
    field_ro_pool_saved_8_at_04a000_part_at_04a000 \
    field_ro_pool_saved_8_at_04a114_part_at_04a114 \
    field_ro_pool_saved_8_at_04a964_part_at_04a964 \
    field_ro_pool_saved_8_at_04a9cc_part_at_04a9cc \
    field_ro_pool_saved_8_at_04ac00_part_at_04ac00 \
    field_ro_pool_saved_8_at_04ad14_part_at_04ad14 \
    field_ro_pool_saved_8_at_05466c_part_at_05466c \
    field_ro_pool_saved_8_at_054da8_part_at_054da8 \
    field_ro_pool_saved_8_at_054da8_part_at_055144 \
    field_ro_pool_saved_8_at_057568_part_at_057568 \
    field_ro_pool_saved_8_at_057670_part_at_057670 \
    field_ro_pool_saved_8_at_059e20_part_at_059e20 \
    field_ro_pool_saved_8_at_059f48_part_at_059f48 \
    field_ro_pool_saved_8_at_05b314_part_at_05b314 \
    field_ro_pool_saved_8_at_05e214_part_at_05e214 \
    field_ro_pool_saved_8_at_062cf0_part_at_062cf0 \
    field_ro_pool_saved_8_at_073ac0_part_at_073ac0 \
    field_ro_pool_saved_8_at_076bac_part_at_076bac \
    field_ro_pool_saved_8_at_07a0d4_part_at_07a0d4 \
    field_ro_pool_saved_8_at_07ea18_part_at_07ea18 \
    field_ro_pool_saved_8_at_086834_part_at_086834 \
    field_ro_pool_saved_8_at_08936c_part_at_08936c \
    field_ro_pool_saved_8_at_08cdc0_part_at_08cdc0 \
    field_ro_pool_saved_8_at_08ddb0_part_at_08ddb0))

$(BUILD_DIR)/cpp/field_ro_pool_saved_9_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_saved_9_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_saved_9.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_saved_9_windows,armcc,field_ro_pool_saved_9_at_0053d4_part_at_0053d4 \
    field_ro_pool_saved_9_at_00d640_part_at_00d640 \
    field_ro_pool_saved_9_at_00ded0_part_at_00ded0 \
    field_ro_pool_saved_9_at_018d7c_part_at_018d7c \
    field_ro_pool_saved_9_at_019134_part_at_019134 \
    field_ro_pool_saved_9_at_01b1e0_part_at_01b1e0 \
    field_ro_pool_saved_9_at_01ca10_part_at_01ca10 \
    field_ro_pool_saved_9_at_01e798_part_at_01e798 \
    field_ro_pool_saved_9_at_02eb58_part_at_02eb58 \
    field_ro_pool_saved_9_at_035e68_part_at_035e68 \
    field_ro_pool_saved_9_at_03668c_part_at_03668c \
    field_ro_pool_saved_9_at_0368a4_part_at_0368a4 \
    field_ro_pool_saved_9_at_037bb4_part_at_037bb4 \
    field_ro_pool_saved_9_at_03b22c_part_at_03b22c \
    field_ro_pool_saved_9_at_03b34c_part_at_03b34c \
    field_ro_pool_saved_9_at_03be6c_part_at_03be6c \
    field_ro_pool_saved_9_at_03c404_part_at_03c404 \
    field_ro_pool_saved_9_at_03ece8_part_at_03ece8 \
    field_ro_pool_saved_9_at_03ee30_part_at_03ee30 \
    field_ro_pool_saved_9_at_042a24_part_at_042a24 \
    field_ro_pool_saved_9_at_042b44_part_at_042b44 \
    field_ro_pool_saved_9_at_043da0_part_at_043da0 \
    field_ro_pool_saved_9_at_0454c0_part_at_0454c0 \
    field_ro_pool_saved_9_at_051970_part_at_051970 \
    field_ro_pool_saved_9_at_0521ec_part_at_0521ec \
    field_ro_pool_saved_9_at_059e24_part_at_059e24 \
    field_ro_pool_saved_9_at_059f4c_part_at_059f4c \
    field_ro_pool_saved_9_at_05b348_part_at_05b348 \
    field_ro_pool_saved_9_at_05e218_part_at_05e218 \
    field_ro_pool_saved_9_at_062d04_part_at_062d04 \
    field_ro_pool_saved_9_at_076ba8_part_at_076ba8 \
    field_ro_pool_saved_9_at_07d1b4_part_at_07d1b4))

$(BUILD_DIR)/cpp/field_ro_pool_words_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/field_ro_pool_words_windows.o: src/field_and_navigation/FieldRo/core/field_ro_pool_words.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,FieldRo,field_ro_pool_words_windows,armcc,field_ro_pool_words_at_005f0c_part_at_005f0c \
    field_ro_pool_words_at_00669c_part_at_00669c \
    field_ro_pool_words_at_007220_part_at_007220 \
    field_ro_pool_words_at_007290_part_at_007290 \
    field_ro_pool_words_at_00b82c_part_at_00b82c \
    field_ro_pool_words_at_00bd88_part_at_00bd88 \
    field_ro_pool_words_at_00ca2c_part_at_00ca2c \
    field_ro_pool_words_at_00d888_part_at_00d888 \
    field_ro_pool_words_at_00e324_part_at_00e324 \
    field_ro_pool_words_at_00e36c_part_at_00e36c \
    field_ro_pool_words_at_00669c_part_at_00edfc \
    field_ro_pool_words_at_00efc8_part_at_00efc8 \
    field_ro_pool_words_at_00f650_part_at_00f650 \
    field_ro_pool_words_at_00efc8_part_at_01129c \
    field_ro_pool_words_at_0162a4_part_at_0162a4 \
    field_ro_pool_words_at_016598_part_at_016598 \
    field_ro_pool_words_at_016730_part_at_016730 \
    field_ro_pool_words_at_016f68_part_at_016f68 \
    field_ro_pool_words_at_019dc8_part_at_019dc8 \
    field_ro_pool_words_at_00f650_part_at_020ab0 \
    field_ro_pool_words_at_00f650_part_at_021038 \
    field_ro_pool_words_at_00669c_part_at_0219b4 \
    field_ro_pool_words_at_022370_part_at_022370 \
    field_ro_pool_words_at_0223ac_part_at_0223ac \
    field_ro_pool_words_at_022410_part_at_022410 \
    field_ro_pool_words_at_022434_part_at_022434 \
    field_ro_pool_words_at_022458_part_at_022458 \
    field_ro_pool_words_at_0224e8_part_at_0224e8 \
    field_ro_pool_words_at_02276c_part_at_02276c \
    field_ro_pool_words_at_022a94_part_at_022a94 \
    field_ro_pool_words_at_022ac4_part_at_022ac4 \
    field_ro_pool_words_at_02380c_part_at_02380c \
    field_ro_pool_words_at_023bc8_part_at_023bc8 \
    field_ro_pool_words_at_023bdc_part_at_023bdc \
    field_ro_pool_words_at_023bf0_part_at_023bf0 \
    field_ro_pool_words_at_023bf4_part_at_023bf4 \
    field_ro_pool_words_at_023ca0_part_at_023ca0 \
    field_ro_pool_words_at_024c28_part_at_024c28 \
    field_ro_pool_words_at_026330_part_at_026330 \
    field_ro_pool_words_at_02a450_part_at_02a450 \
    field_ro_pool_words_at_02aa98_part_at_02aa98 \
    field_ro_pool_words_at_02ae80_part_at_02ae80 \
    field_ro_pool_words_at_02b28c_part_at_02b28c \
    field_ro_pool_words_at_023bc8_part_at_02b858 \
    field_ro_pool_words_at_023bdc_part_at_02b86c \
    field_ro_pool_words_at_023bf0_part_at_02b880 \
    field_ro_pool_words_at_023bf4_part_at_02b884 \
    field_ro_pool_words_at_02bab4_part_at_02bab4 \
    field_ro_pool_words_at_02bef8_part_at_02bef8 \
    field_ro_pool_words_at_02c00c_part_at_02c00c \
    field_ro_pool_words_at_02c0a0_part_at_02c0a0 \
    field_ro_pool_words_at_02c92c_part_at_02c92c \
    field_ro_pool_words_at_02c00c_part_at_02cb7c \
    field_ro_pool_words_at_02cb98_part_at_02cb98 \
    field_ro_pool_words_at_02fe14_part_at_02fe14 \
    field_ro_pool_words_at_031094_part_at_031094 \
    field_ro_pool_words_at_033b60_part_at_033b60 \
    field_ro_pool_words_at_038e80_part_at_038e80 \
    field_ro_pool_words_at_00f650_part_at_03cca8 \
    field_ro_pool_words_at_03cd78_part_at_03cd78 \
    field_ro_pool_words_at_03cdf8_part_at_03cdf8 \
    field_ro_pool_words_at_03d164_part_at_03d164 \
    field_ro_pool_words_at_03e2fc_part_at_03e2fc \
    field_ro_pool_words_at_03e5e0_part_at_03e5e0 \
    field_ro_pool_words_at_03cd78_part_at_03e818 \
    field_ro_pool_words_at_03cdf8_part_at_03e894 \
    field_ro_pool_words_at_03cd78_part_at_041800 \
    field_ro_pool_words_at_03cdf8_part_at_041880 \
    field_ro_pool_words_at_0441e8_part_at_0441e8 \
    field_ro_pool_words_at_0441fc_part_at_0441fc \
    field_ro_pool_words_at_044210_part_at_044210 \
    field_ro_pool_words_at_044230_part_at_044230 \
    field_ro_pool_words_at_03cd78_part_at_044574 \
    field_ro_pool_words_at_03cdf8_part_at_0445f4 \
    field_ro_pool_words_at_03cd78_part_at_044f4c \
    field_ro_pool_words_at_03cdf8_part_at_044fd4 \
    field_ro_pool_words_at_046ecc_part_at_046ecc \
    field_ro_pool_words_at_0489b0_part_at_0489b0 \
    field_ro_pool_words_at_03cd78_part_at_04ba68 \
    field_ro_pool_words_at_03cdf8_part_at_04bae4 \
    field_ro_pool_words_at_00f650_part_at_04c840 \
    field_ro_pool_words_at_04d7f0_part_at_04d7f0 \
    field_ro_pool_words_at_04dabc_part_at_04dabc \
    field_ro_pool_words_at_04e274_part_at_04e274 \
    field_ro_pool_words_at_04e2e0_part_at_04e2e0 \
    field_ro_pool_words_at_04e3f8_part_at_04e3f8 \
    field_ro_pool_words_at_04e424_part_at_04e424 \
    field_ro_pool_words_at_04e73c_part_at_04e73c \
    field_ro_pool_words_at_02a450_part_at_04edf4 \
    field_ro_pool_words_at_04f538_part_at_04f538 \
    field_ro_pool_words_at_02bab4_part_at_04fa18 \
    field_ro_pool_words_at_050104_part_at_050104 \
    field_ro_pool_words_at_050158_part_at_050158 \
    field_ro_pool_words_at_00ca2c_part_at_0501b4 \
    field_ro_pool_words_at_02fe14_part_at_05057c \
    field_ro_pool_words_at_054508_part_at_054508 \
    field_ro_pool_words_at_03cd78_part_at_056a94 \
    field_ro_pool_words_at_03cdf8_part_at_056b14 \
    field_ro_pool_words_at_03cd78_part_at_057990 \
    field_ro_pool_words_at_03cdf8_part_at_057a0c \
    field_ro_pool_words_at_03cd78_part_at_057d40 \
    field_ro_pool_words_at_03cdf8_part_at_057dbc \
    field_ro_pool_words_at_0581a8_part_at_0581a8 \
    field_ro_pool_words_at_058b50_part_at_058b50 \
    field_ro_pool_words_at_02fe14_part_at_0598d8 \
    field_ro_pool_words_at_03cd78_part_at_059a38 \
    field_ro_pool_words_at_03cdf8_part_at_059aec \
    field_ro_pool_words_at_05baf8_part_at_05baf8 \
    field_ro_pool_words_at_05bb24_part_at_05bb24 \
    field_ro_pool_words_at_03cd78_part_at_05c418 \
    field_ro_pool_words_at_03cdf8_part_at_05c4a0 \
    field_ro_pool_words_at_05c618_part_at_05c618 \
    field_ro_pool_words_at_02fe14_part_at_05e0b0 \
    field_ro_pool_words_at_05e550_part_at_05e550 \
    field_ro_pool_words_at_05eaf8_part_at_05eaf8 \
    field_ro_pool_words_at_05e550_part_at_05eb38 \
    field_ro_pool_words_at_05ee1c_part_at_05ee1c \
    field_ro_pool_words_at_05e550_part_at_05efa0 \
    field_ro_pool_words_at_05e550_part_at_05f514 \
    field_ro_pool_words_at_05f9f8_part_at_05f9f8 \
    field_ro_pool_words_at_05fa0c_part_at_05fa0c \
    field_ro_pool_words_at_05fa20_part_at_05fa20 \
    field_ro_pool_words_at_05fa34_part_at_05fa34 \
    field_ro_pool_words_at_05fa48_part_at_05fa48 \
    field_ro_pool_words_at_05fa5c_part_at_05fa5c \
    field_ro_pool_words_at_005f0c_part_at_062690 \
    field_ro_pool_words_at_00f650_part_at_063ce0 \
    field_ro_pool_words_at_064f74_part_at_064f74 \
    field_ro_pool_words_at_022410_part_at_068b5c \
    field_ro_pool_words_at_069288_part_at_069288 \
    field_ro_pool_words_at_019dc8_part_at_069660 \
    field_ro_pool_words_at_06bd44_part_at_06bd44 \
    field_ro_pool_words_at_06ce0c_part_at_06ce0c \
    field_ro_pool_words_at_06cea4_part_at_06cea4 \
    field_ro_pool_words_at_06cf3c_part_at_06cf3c \
    field_ro_pool_words_at_06cfd4_part_at_06cfd4 \
    field_ro_pool_words_at_06d458_part_at_06d458 \
    field_ro_pool_words_at_06d4b4_part_at_06d4b4 \
    field_ro_pool_words_at_06d6e8_part_at_06d6e8 \
    field_ro_pool_words_at_00ca2c_part_at_06da40 \
    field_ro_pool_words_at_06e788_part_at_06e788 \
    field_ro_pool_words_at_023ca0_part_at_06e9ac \
    field_ro_pool_words_at_070f34_part_at_070f34 \
    field_ro_pool_words_at_0711a8_part_at_0711a8 \
    field_ro_pool_words_at_0713a0_part_at_0713a0 \
    field_ro_pool_words_at_07145c_part_at_07145c \
    field_ro_pool_words_at_0711a8_part_at_0715a4 \
    field_ro_pool_words_at_0728ec_part_at_0728ec \
    field_ro_pool_words_at_00e324_part_at_074298 \
    field_ro_pool_words_at_054508_part_at_076704 \
    field_ro_pool_words_at_054508_part_at_076770 \
    field_ro_pool_words_at_076de8_part_at_076de8 \
    field_ro_pool_words_at_054508_part_at_077384 \
    field_ro_pool_words_at_078ff8_part_at_078ff8 \
    field_ro_pool_words_at_07931c_part_at_07931c \
    field_ro_pool_words_at_04e73c_part_at_07b240 \
    field_ro_pool_words_at_07b508_part_at_07b508 \
    field_ro_pool_words_at_07b974_part_at_07b974 \
    field_ro_pool_words_at_07c34c_part_at_07c34c \
    field_ro_pool_words_at_07c394_part_at_07c394 \
    field_ro_pool_words_at_07c430_part_at_07c430 \
    field_ro_pool_words_at_07c430_part_at_07c44c \
    field_ro_pool_words_at_07c34c_part_at_07ca5c \
    field_ro_pool_words_at_07c394_part_at_07caa0 \
    field_ro_pool_words_at_07c430_part_at_07cc5c \
    field_ro_pool_words_at_07c430_part_at_07cc7c \
    field_ro_pool_words_at_07c34c_part_at_07d14c \
    field_ro_pool_words_at_07d190_part_at_07d190 \
    field_ro_pool_words_at_07c430_part_at_07d2cc \
    field_ro_pool_words_at_07c430_part_at_07d2ec \
    field_ro_pool_words_at_07dfc0_part_at_07dfc0 \
    field_ro_pool_words_at_07f188_part_at_07f188 \
    field_ro_pool_words_at_02bab4_part_at_07fd50 \
    field_ro_pool_words_at_02a450_part_at_0800f0 \
    field_ro_pool_words_at_02bab4_part_at_08133c \
    field_ro_pool_words_at_02bab4_part_at_082f30 \
    field_ro_pool_words_at_026330_part_at_0837ac \
    field_ro_pool_words_at_00f650_part_at_084514 \
    field_ro_pool_words_at_00f650_part_at_085500 \
    field_ro_pool_words_at_085564_part_at_085564 \
    field_ro_pool_words_at_033b60_part_at_086bb4 \
    field_ro_pool_words_at_087a8c_part_at_087a8c \
    field_ro_pool_words_at_023ca0_part_at_087c90 \
    field_ro_pool_words_at_088880_part_at_088880 \
    field_ro_pool_words_at_088aa0_part_at_088aa0 \
    field_ro_pool_words_at_088d44_part_at_088d44 \
    field_ro_pool_words_at_02bab4_part_at_088f98 \
    field_ro_pool_words_at_089964_part_at_089964 \
    field_ro_pool_words_at_07f188_part_at_089bb8 \
    field_ro_pool_words_at_08b958_part_at_08b958 \
    field_ro_pool_words_at_08cc4c_part_at_08cc4c \
    field_ro_pool_words_at_08cc4c_part_at_08cefc \
    field_ro_pool_words_at_02fe14_part_at_08d094 \
    field_ro_pool_words_at_08d1e4_part_at_08d1e4 \
    field_ro_pool_words_at_08daa0_part_at_08daa0 \
    field_ro_pool_words_at_08dabc_part_at_08dabc \
    field_ro_pool_words_at_08dbec_part_at_08dbec \
    field_ro_pool_words_at_00f650_part_at_08df98 \
    field_ro_pool_words_at_091f48_part_at_091f48 \
    field_ro_pool_words_at_0728ec_part_at_091fc4 \
    field_ro_pool_words_at_091f48_part_at_092058 \
    field_ro_pool_words_at_091f48_part_at_092104 \
    field_ro_pool_words_at_091f48_part_at_0921bc \
    field_ro_pool_words_at_091f48_part_at_092278 \
    field_ro_pool_words_at_091f48_part_at_09242c \
    field_ro_pool_words_at_091f48_part_at_0bc5b0 \
    field_ro_pool_words_at_0728ec_part_at_0bc62c \
    field_ro_pool_words_at_091f48_part_at_0bc6c0 \
    field_ro_pool_words_at_0bc76c_part_at_0bc76c \
    field_ro_pool_words_at_091f48_part_at_0bc818 \
    field_ro_pool_words_at_0728ec_part_at_0bc894 \
    field_ro_pool_words_at_0728ec_part_at_0bca40 \
    field_ro_pool_words_at_091f48_part_at_0bcaa4 \
    field_ro_pool_words_at_0c9b18_part_at_0c9b18 \
    field_ro_pool_words_at_0c9b44_part_at_0c9b44 \
    field_ro_pool_words_at_0c9b74_part_at_0c9b74 \
    field_ro_pool_words_at_0c9b18_part_at_0c9c08 \
    field_ro_pool_words_at_0c9b44_part_at_0c9c38 \
    field_ro_pool_words_at_0c9b74_part_at_0c9c68 \
    field_ro_pool_words_at_0c9d00_part_at_0c9d00 \
    field_ro_pool_words_at_0c9b74_part_at_0c9d04))

# Zukan code with separately placed literal pools.

$(BUILD_DIR)/cpp/zukan_pool_addresses_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_addresses_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_addresses.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(BUILD_DIR)/cpp/zukan_node_names_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_node_names_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_node_names.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_node_names_windows,armcc,zukan_dag_node_name_part_at_027054 \
    zukan_resource_node_name_part_at_027100 \
    zukan_animation_resource_node_name_part_at_0271ac \
    zukan_dag_node_name_part_at_028ca4 \
    zukan_resource_node_name_part_at_028d50 \
    zukan_animation_resource_node_name_part_at_028dfc \
    zukan_dag_node_name_part_at_02b3e4 \
    zukan_resource_node_name_part_at_02b490 \
    zukan_animation_resource_node_name_part_at_02b53c \
    zukan_dag_node_name_part_at_02be14 \
    zukan_resource_node_name_part_at_02bec0 \
    zukan_animation_resource_node_name_part_at_02bf6c \
    zukan_dag_node_name_part_at_02c3d8 \
    zukan_resource_node_name_part_at_02c484 \
    zukan_animation_resource_node_name_part_at_02c530 \
    zukan_dag_node_name_part_at_02cd00 \
    zukan_resource_node_name_part_at_02cdac \
    zukan_animation_resource_node_name_part_at_02ce58 \
    zukan_dag_node_name_part_at_02d334 \
    zukan_resource_node_name_part_at_02d3e0 \
    zukan_animation_resource_node_name_part_at_02d48c \
    zukan_dag_node_name_part_at_02d66c \
    zukan_resource_node_name_part_at_02d718 \
    zukan_animation_resource_node_name_part_at_02d7c4 \
    zukan_dag_node_name_part_at_02e308 \
    zukan_resource_node_name_part_at_02e3b4 \
    zukan_animation_resource_node_name_part_at_02e460))

$(BUILD_DIR)/cpp/zukan_selected_pool_components_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_selected_pool_components_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_selected_pool_components.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_selected_pool_components_windows,armcc,zukan_component_from_pool_at_005788_part_at_005788 \
    zukan_component_from_pool_at_00ed00_part_at_00ed00 \
    zukan_component_from_pool_at_00f9a0_part_at_00f9a0 \
    zukan_component_from_pool_at_011cf4_part_at_011cf4 \
    zukan_component_from_pool_at_014884_part_at_014884 \
    zukan_component_from_pool_at_014fbc_part_at_014fbc \
    zukan_component_from_pool_at_01acd8_part_at_01acd8))

$(BUILD_DIR)/cpp/zukan_selected_pool_words_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_selected_pool_words_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_selected_pool_words.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_selected_pool_words_windows,armcc,zukan_word_from_pool_at_001378_part_at_001378 \
    zukan_word_from_pool_at_008668_part_at_008668 \
    zukan_word_from_pool_at_0086a8_part_at_0086a8 \
    zukan_word_from_pool_at_00a474_part_at_00a474 \
    zukan_word_from_pool_at_00b824_part_at_00b824 \
    zukan_word_from_pool_at_00d010_part_at_00d010 \
    zukan_word_from_pool_at_00de70_part_at_00de70 \
    zukan_word_from_pool_at_01033c_part_at_01033c \
    zukan_word_from_pool_at_0105d4_part_at_0105d4 \
    zukan_word_from_pool_at_010974_part_at_010974 \
    zukan_word_from_pool_at_011f00_part_at_011f00 \
    zukan_word_from_pool_at_012fd8_part_at_012fd8 \
    zukan_word_from_pool_at_014ae0_part_at_014ae0 \
    zukan_word_from_pool_at_015208_part_at_015208 \
    zukan_word_from_pool_at_0163ac_part_at_0163ac \
    zukan_word_from_pool_at_0163b0_part_at_0163b0 \
    zukan_word_from_pool_at_019870_part_at_019870 \
    zukan_word_from_pool_at_01ad70_part_at_01ad70 \
    zukan_word_from_pool_at_01b60c_part_at_01b60c \
    zukan_word_from_pool_at_01b610_part_at_01b610 \
    zukan_word_from_pool_at_01b6e0_part_at_01b6e0 \
    zukan_word_from_pool_at_01c724_part_at_01c724 \
    zukan_word_from_pool_at_01c958_part_at_01c958 \
    zukan_word_from_pool_at_01ce64_part_at_01ce64 \
    zukan_word_from_pool_at_01ce68_part_at_01ce68 \
    zukan_word_from_pool_at_020210_part_at_020210 \
    zukan_word_from_pool_at_0249d4_part_at_0249d4 \
    zukan_word_from_pool_at_025c70_part_at_025c70 \
    zukan_word_from_pool_at_02bc34_part_at_02bc34))

$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_addresses_windows,armcc,zukan_pool_addresses_at_001048_part_at_001048 \
    zukan_pool_addresses_at_00108c_part_at_00108c \
    zukan_pool_addresses_at_0010c8_part_at_0010c8 \
    zukan_pool_addresses_at_0011d8_part_at_0011d8 \
    zukan_pool_addresses_at_001234_part_at_001234 \
    zukan_pool_addresses_at_001474_part_at_001474 \
    zukan_pool_addresses_at_001c04_part_at_001c04 \
    zukan_pool_addresses_at_001c24_part_at_001c24 \
    zukan_pool_addresses_at_001d58_part_at_001d58 \
    zukan_pool_addresses_at_001d88_part_at_001d88 \
    zukan_pool_addresses_at_001db8_part_at_001db8 \
    zukan_pool_addresses_at_001e68_part_at_001e68 \
    zukan_pool_addresses_at_001eac_part_at_001eac \
    zukan_pool_addresses_at_001f38_part_at_001f38 \
    zukan_pool_addresses_at_002148_part_at_002148 \
    zukan_pool_addresses_at_0030a4_part_at_0030a4 \
    zukan_pool_addresses_at_003104_part_at_003104 \
    zukan_pool_addresses_at_00359c_part_at_00359c \
    zukan_pool_addresses_at_00359c_part_at_00363c \
    zukan_pool_addresses_at_003cfc_part_at_003cfc \
    zukan_pool_addresses_at_003d04_part_at_003d04 \
    zukan_pool_addresses_at_003f7c_part_at_003f7c \
    zukan_pool_addresses_at_004100_part_at_004100 \
    zukan_pool_addresses_at_004164_part_at_004164 \
    zukan_pool_addresses_at_004460_part_at_004460 \
    zukan_pool_addresses_at_0045bc_part_at_0045bc \
    zukan_pool_addresses_at_004634_part_at_004634 \
    zukan_pool_addresses_at_00466c_part_at_00466c \
    zukan_pool_addresses_at_0046a4_part_at_0046a4 \
    zukan_pool_addresses_at_004708_part_at_004708 \
    zukan_pool_addresses_at_0049bc_part_at_0049bc \
    zukan_pool_addresses_at_004a3c_part_at_004a3c \
    zukan_pool_addresses_at_005218_part_at_005218 \
    zukan_pool_addresses_at_0052d0_part_at_0052d0 \
    zukan_pool_addresses_at_00533c_part_at_00533c \
    zukan_pool_addresses_at_005408_part_at_005408 \
    zukan_pool_addresses_at_005460_part_at_005460 \
    zukan_pool_addresses_at_0055a8_part_at_0055a8 \
    zukan_pool_addresses_at_005698_part_at_005698 \
    zukan_pool_addresses_at_005808_part_at_005808 \
    zukan_pool_addresses_at_00580c_part_at_00580c \
    zukan_pool_addresses_at_005ae8_part_at_005ae8 \
    zukan_pool_addresses_at_0061b8_part_at_0061b8 \
    zukan_pool_addresses_at_006230_part_at_006230 \
    zukan_pool_addresses_at_0062e8_part_at_0062e8 \
    zukan_pool_addresses_at_00685c_part_at_00685c \
    zukan_pool_addresses_at_0068f4_part_at_0068f4 \
    zukan_pool_addresses_at_006930_part_at_006930 \
    zukan_pool_addresses_at_0072f4_part_at_0072f4 \
    zukan_pool_addresses_at_007310_part_at_007310 \
    zukan_pool_addresses_at_0076c0_part_at_0076c0 \
    zukan_pool_addresses_at_0076e0_part_at_0076e0 \
    zukan_pool_addresses_at_0077c4_part_at_0077c4 \
    zukan_pool_addresses_at_007838_part_at_007838 \
    zukan_pool_addresses_at_00787c_part_at_00787c \
    zukan_pool_addresses_at_0078f8_part_at_0078f8 \
    zukan_pool_addresses_at_007a10_part_at_007a10 \
    zukan_pool_addresses_at_007a70_part_at_007a70 \
    zukan_pool_addresses_at_007b10_part_at_007b10 \
    zukan_pool_addresses_at_007bc0_part_at_007bc0 \
    zukan_pool_addresses_at_007d30_part_at_007d30 \
    zukan_pool_addresses_at_007d64_part_at_007d64 \
    zukan_pool_addresses_at_007f14_part_at_007f14 \
    zukan_pool_addresses_at_007f68_part_at_007f68 \
    zukan_pool_addresses_at_007f84_part_at_007f84 \
    zukan_pool_addresses_at_00838c_part_at_00838c \
    zukan_pool_addresses_at_008568_part_at_008568 \
    zukan_pool_addresses_at_0085b4_part_at_0085b4 \
    zukan_pool_addresses_at_0085dc_part_at_0085dc \
    zukan_pool_addresses_at_008800_part_at_008800 \
    zukan_pool_addresses_at_008e20_part_at_008e20 \
    zukan_pool_addresses_at_008e34_part_at_008e34 \
    zukan_pool_addresses_at_009108_part_at_009108 \
    zukan_pool_addresses_at_00912c_part_at_00912c \
    zukan_pool_addresses_at_00912c_part_at_009144 \
    zukan_pool_addresses_at_0091dc_part_at_0091dc \
    zukan_pool_addresses_at_0091dc_part_at_0091f0 \
    zukan_pool_addresses_at_009328_part_at_009328 \
    zukan_pool_addresses_at_009378_part_at_009378 \
    zukan_pool_addresses_at_0096a4_part_at_0096a4 \
    zukan_pool_addresses_at_00a4a0_part_at_00a4a0 \
    zukan_pool_addresses_at_00a66c_part_at_00a66c \
    zukan_pool_addresses_at_00aa10_part_at_00aa10 \
    zukan_pool_addresses_at_00ac24_part_at_00ac24 \
    zukan_pool_addresses_at_00ac90_part_at_00ac90 \
    zukan_pool_addresses_at_00ad34_part_at_00ad34 \
    zukan_pool_addresses_at_00b070_part_at_00b070 \
    zukan_pool_addresses_at_00b074_part_at_00b074 \
    zukan_pool_addresses_at_00b198_part_at_00b198 \
    zukan_pool_addresses_at_00b1c0_part_at_00b1c0 \
    zukan_pool_addresses_at_00b64c_part_at_00b64c \
    zukan_pool_addresses_at_00b818_part_at_00b818 \
    zukan_pool_addresses_at_00b8b4_part_at_00b8b4 \
    zukan_pool_addresses_at_00bacc_part_at_00bacc \
    zukan_pool_addresses_at_00baec_part_at_00baec \
    zukan_pool_addresses_at_00baec_part_at_00bb04 \
    zukan_pool_addresses_at_00bbf4_part_at_00bbf4 \
    zukan_pool_addresses_at_00bcac_part_at_00bcac \
    zukan_pool_addresses_at_00be5c_part_at_00be5c \
    zukan_pool_addresses_at_00be78_part_at_00be78 \
    zukan_pool_addresses_at_00be9c_part_at_00be9c \
    zukan_pool_addresses_at_00bff8_part_at_00bff8 \
    zukan_pool_addresses_at_00c1f0_part_at_00c1f0 \
    zukan_pool_addresses_at_00c208_part_at_00c208 \
    zukan_pool_addresses_at_00c45c_part_at_00c45c \
    zukan_pool_addresses_at_00cb2c_part_at_00cb2c \
    zukan_pool_addresses_at_00cb80_part_at_00cb80 \
    zukan_pool_addresses_at_00cbbc_part_at_00cbbc \
    zukan_pool_addresses_at_00cbec_part_at_00cbec \
    zukan_pool_addresses_at_00cc30_part_at_00cc30 \
    zukan_pool_addresses_at_00ccbc_part_at_00ccbc \
    zukan_pool_addresses_at_00d978_part_at_00d978 \
    zukan_pool_addresses_at_00d994_part_at_00d994 \
    zukan_pool_addresses_at_00da1c_part_at_00da1c \
    zukan_pool_addresses_at_00da7c_part_at_00da7c \
    zukan_pool_addresses_at_00db14_part_at_00db14 \
    zukan_pool_addresses_at_00dc84_part_at_00dc84 \
    zukan_pool_addresses_at_00dcf4_part_at_00dcf4 \
    zukan_pool_addresses_at_00de10_part_at_00de10 \
    zukan_pool_addresses_at_00de34_part_at_00de34 \
    zukan_pool_addresses_at_00e6c0_part_at_00e6c0 \
    zukan_pool_addresses_at_00e794_part_at_00e794 \
    zukan_pool_addresses_at_00e82c_part_at_00e82c \
    zukan_pool_addresses_at_00e864_part_at_00e864 \
    zukan_pool_addresses_at_00e8d4_part_at_00e8d4 \
    zukan_pool_addresses_at_00e904_part_at_00e904 \
    zukan_pool_addresses_at_00ef68_part_at_00ef68 \
    zukan_pool_addresses_at_00f28c_part_at_00f28c \
    zukan_pool_addresses_at_00f408_part_at_00f408 \
    zukan_pool_addresses_at_00f408_part_at_00f534 \
    zukan_pool_addresses_at_00f5b0_part_at_00f5b0 \
    zukan_pool_addresses_at_00f5cc_part_at_00f5cc \
    zukan_pool_addresses_at_00f768_part_at_00f768 \
    zukan_pool_addresses_at_00f7b8_part_at_00f7b8 \
    zukan_pool_addresses_at_00f7e8_part_at_00f7e8 \
    zukan_pool_addresses_at_00f80c_part_at_00f80c \
    zukan_pool_addresses_at_00f81c_part_at_00f81c \
    zukan_pool_addresses_at_0102d4_part_at_0102d4 \
    zukan_pool_addresses_at_01063c_part_at_01063c \
    zukan_pool_addresses_at_010648_part_at_010648 \
    zukan_pool_addresses_at_010a70_part_at_010a70 \
    zukan_pool_addresses_at_010aec_part_at_010aec \
    zukan_pool_addresses_at_0113f0_part_at_0113f0 \
    zukan_pool_addresses_at_0114b4_part_at_0114b4 \
    zukan_pool_addresses_at_0114d0_part_at_0114d0 \
    zukan_pool_addresses_at_011634_part_at_011634 \
    zukan_pool_addresses_at_011664_part_at_011664 \
    zukan_pool_addresses_at_011694_part_at_011694 \
    zukan_pool_addresses_at_0116e8_part_at_0116e8 \
    zukan_pool_addresses_at_0117e4_part_at_0117e4 \
    zukan_pool_addresses_at_011928_part_at_011928 \
    zukan_pool_addresses_at_011a7c_part_at_011a7c \
    zukan_pool_addresses_at_011ef8_part_at_011ef8 \
    zukan_pool_addresses_at_012038_part_at_012038 \
    zukan_pool_addresses_at_0121ac_part_at_0121ac \
    zukan_pool_addresses_at_0123f4_part_at_0123f4 \
    zukan_pool_addresses_at_012458_part_at_012458 \
    zukan_pool_addresses_at_012500_part_at_012500 \
    zukan_pool_addresses_at_012560_part_at_012560 \
    zukan_pool_addresses_at_0129b8_part_at_0129b8 \
    zukan_pool_addresses_at_0129e8_part_at_0129e8 \
    zukan_pool_addresses_at_012a08_part_at_012a08 \
    zukan_pool_addresses_at_012a18_part_at_012a18 \
    zukan_pool_addresses_at_012afc_part_at_012afc \
    zukan_pool_addresses_at_0133c0_part_at_0133c0 \
    zukan_pool_addresses_at_013694_part_at_013694 \
    zukan_pool_addresses_at_01382c_part_at_01382c \
    zukan_pool_addresses_at_013a84_part_at_013a84 \
    zukan_pool_addresses_at_013a94_part_at_013a94 \
    zukan_pool_addresses_at_013f50_part_at_013f50 \
    zukan_pool_addresses_at_0141e4_part_at_0141e4 \
    zukan_pool_addresses_at_014414_part_at_014414 \
    zukan_pool_addresses_at_0144bc_part_at_0144bc \
    zukan_pool_addresses_at_01466c_part_at_01466c \
    zukan_pool_addresses_at_014c2c_part_at_014c2c \
    zukan_pool_addresses_at_014ca4_part_at_014ca4 \
    zukan_pool_addresses_at_014ec4_part_at_014ec4 \
    zukan_pool_addresses_at_0151f0_part_at_0151f0 \
    zukan_pool_addresses_at_0153f8_part_at_0153f8 \
    zukan_pool_addresses_at_0165e4_part_at_0165e4 \
    zukan_pool_addresses_at_01663c_part_at_01663c \
    zukan_pool_addresses_at_016780_part_at_016780 \
    zukan_pool_addresses_at_017424_part_at_017424 \
    zukan_pool_addresses_at_01752c_part_at_01752c \
    zukan_pool_addresses_at_0185e0_part_at_0185e0 \
    zukan_pool_addresses_at_018708_part_at_018708 \
    zukan_pool_addresses_at_0187f0_part_at_0187f0 \
    zukan_pool_addresses_at_0197f8_part_at_0197f8 \
    zukan_pool_addresses_at_019820_part_at_019820 \
    zukan_pool_addresses_at_019834_part_at_019834 \
    zukan_pool_addresses_at_01985c_part_at_01985c \
    zukan_pool_addresses_at_019904_part_at_019904 \
    zukan_pool_addresses_at_019e4c_part_at_019e4c \
    zukan_pool_addresses_at_019f88_part_at_019f88 \
    zukan_pool_addresses_at_019ffc_part_at_019ffc \
    zukan_pool_addresses_at_01a1a4_part_at_01a1a4 \
    zukan_pool_addresses_at_01a570_part_at_01a570 \
    zukan_pool_addresses_at_01a5e0_part_at_01a5e0 \
    zukan_pool_addresses_at_01a948_part_at_01a948 \
    zukan_pool_addresses_at_01ad64_part_at_01ad64 \
    zukan_pool_addresses_at_01b5d4_part_at_01b5d4 \
    zukan_pool_addresses_at_01b614_part_at_01b614 \
    zukan_pool_addresses_at_01b620_part_at_01b620 \
    zukan_pool_addresses_at_01b658_part_at_01b658 \
    zukan_pool_addresses_at_01c3f8_part_at_01c3f8 \
    zukan_pool_addresses_at_01c650_part_at_01c650 \
    zukan_pool_addresses_at_01c94c_part_at_01c94c \
    zukan_pool_addresses_at_01cc10_part_at_01cc10 \
    zukan_pool_addresses_at_01ce44_part_at_01ce44 \
    zukan_pool_addresses_at_01ce74_part_at_01ce74 \
    zukan_pool_addresses_at_01d068_part_at_01d068 \
    zukan_pool_addresses_at_01d0f4_part_at_01d0f4 \
    zukan_pool_addresses_at_01d11c_part_at_01d11c \
    zukan_pool_addresses_at_01d158_part_at_01d158 \
    zukan_pool_addresses_at_01e02c_part_at_01e02c \
    zukan_pool_addresses_at_01e0a0_part_at_01e0a0 \
    zukan_pool_addresses_at_01e258_part_at_01e258 \
    zukan_pool_addresses_at_01e274_part_at_01e274 \
    zukan_pool_addresses_at_01e2b0_part_at_01e2b0 \
    zukan_pool_addresses_at_01e274_part_at_01e2ec \
    zukan_pool_addresses_at_01e394_part_at_01e394 \
    zukan_pool_addresses_at_01e3e8_part_at_01e3e8 \
    zukan_pool_addresses_at_01ec78_part_at_01ec78 \
    zukan_pool_addresses_at_01ed9c_part_at_01ed9c \
    zukan_pool_addresses_at_01edcc_part_at_01edcc \
    zukan_pool_addresses_at_01ee18_part_at_01ee18 \
    zukan_pool_addresses_at_01f0d4_part_at_01f0d4 \
    zukan_pool_addresses_at_01f964_part_at_01f964 \
    zukan_pool_addresses_at_01fa60_part_at_01fa60 \
    zukan_pool_addresses_at_01faa8_part_at_01faa8 \
    zukan_pool_addresses_at_01fbb4_part_at_01fbb4 \
    zukan_pool_addresses_at_01fbf8_part_at_01fbf8 \
    zukan_pool_addresses_at_01fca8_part_at_01fca8 \
    zukan_pool_addresses_at_0200f4_part_at_0200f4 \
    zukan_pool_addresses_at_020180_part_at_020180 \
    zukan_pool_addresses_at_0201b8_part_at_0201b8 \
    zukan_pool_addresses_at_020234_part_at_020234 \
    zukan_pool_addresses_at_0204c8_part_at_0204c8 \
    zukan_pool_addresses_at_020998_part_at_020998 \
    zukan_pool_addresses_at_0209a4_part_at_0209a4 \
    zukan_pool_addresses_at_020a18_part_at_020a18 \
    zukan_pool_addresses_at_020a34_part_at_020a34 \
    zukan_pool_addresses_at_020b14_part_at_020b14 \
    zukan_pool_addresses_at_020b90_part_at_020b90 \
    zukan_pool_addresses_at_020c2c_part_at_020c2c \
    zukan_pool_addresses_at_021484_part_at_021484 \
    zukan_pool_addresses_at_02161c_part_at_02161c \
    zukan_pool_addresses_at_022618_part_at_022618 \
    zukan_pool_addresses_at_0226b4_part_at_0226b4 \
    zukan_pool_addresses_at_022d68_part_at_022d68 \
    zukan_pool_addresses_at_023080_part_at_023080 \
    zukan_pool_addresses_at_0233e4_part_at_0233e4 \
    zukan_pool_addresses_at_02341c_part_at_02341c \
    zukan_pool_addresses_at_023450_part_at_023450 \
    zukan_pool_addresses_at_023594_part_at_023594 \
    zukan_pool_addresses_at_0235f8_part_at_0235f8 \
    zukan_pool_addresses_at_0236f4_part_at_0236f4 \
    zukan_pool_addresses_at_023784_part_at_023784 \
    zukan_pool_addresses_at_023b38_part_at_023b38 \
    zukan_pool_addresses_at_023c58_part_at_023c58 \
    zukan_pool_addresses_at_023d6c_part_at_023d6c \
    zukan_pool_addresses_at_023f24_part_at_023f24 \
    zukan_pool_addresses_at_0240e4_part_at_0240e4 \
    zukan_pool_addresses_at_024964_part_at_024964 \
    zukan_pool_addresses_at_024bb0_part_at_024bb0 \
    zukan_pool_addresses_at_024c44_part_at_024c44 \
    zukan_pool_addresses_at_024c80_part_at_024c80 \
    zukan_pool_addresses_at_025814_part_at_025814 \
    zukan_pool_addresses_at_02581c_part_at_02581c \
    zukan_pool_addresses_at_025bd4_part_at_025bd4 \
    zukan_pool_addresses_at_02696c_part_at_02696c \
    zukan_pool_addresses_at_026984_part_at_026984 \
    zukan_pool_addresses_at_026e00_part_at_026e00 \
    zukan_pool_addresses_at_026e70_part_at_026e70 \
    zukan_pool_addresses_at_026ee0_part_at_026ee0 \
    zukan_pool_addresses_at_026f54_part_at_026f54 \
    zukan_pool_addresses_at_026fc4_part_at_026fc4 \
    zukan_pool_addresses_at_027010_part_at_027010 \
    zukan_pool_addresses_at_027010_part_at_027020 \
    zukan_pool_addresses_at_027030_part_at_027030 \
    zukan_pool_addresses_at_027030_part_at_027040 \
    zukan_pool_addresses_at_027050_part_at_027050 \
    zukan_pool_addresses_at_027030_part_at_027084 \
    zukan_pool_addresses_at_02708c_part_at_02708c \
    zukan_pool_addresses_at_0270a0_part_at_0270a0 \
    zukan_pool_addresses_at_027010_part_at_0270ac \
    zukan_pool_addresses_at_0270b4_part_at_0270b4 \
    zukan_pool_addresses_at_0270b4_part_at_0270c4 \
    zukan_pool_addresses_at_0270d8_part_at_0270d8 \
    zukan_pool_addresses_at_0270d8_part_at_0270e8 \
    zukan_pool_addresses_at_0270fc_part_at_0270fc \
    zukan_pool_addresses_at_0270d8_part_at_027130 \
    zukan_pool_addresses_at_027138_part_at_027138 \
    zukan_pool_addresses_at_02713c_part_at_02713c \
    zukan_pool_addresses_at_02714c_part_at_02714c \
    zukan_pool_addresses_at_0270b4_part_at_027158 \
    zukan_pool_addresses_at_027160_part_at_027160 \
    zukan_pool_addresses_at_027160_part_at_027170 \
    zukan_pool_addresses_at_027184_part_at_027184 \
    zukan_pool_addresses_at_027184_part_at_027194 \
    zukan_pool_addresses_at_0271a8_part_at_0271a8 \
    zukan_pool_addresses_at_027184_part_at_0271dc \
    zukan_pool_addresses_at_0271e4_part_at_0271e4 \
    zukan_pool_addresses_at_0271e8_part_at_0271e8 \
    zukan_pool_addresses_at_0271f8_part_at_0271f8 \
    zukan_pool_addresses_at_027160_part_at_027208 \
    zukan_pool_addresses_at_0272c8_part_at_0272c8 \
    zukan_pool_addresses_at_027304_part_at_027304 \
    zukan_pool_addresses_at_028940_part_at_028940 \
    zukan_pool_addresses_at_028c18_part_at_028c18 \
    zukan_pool_addresses_at_028c60_part_at_028c60 \
    zukan_pool_addresses_at_028c60_part_at_028c70 \
    zukan_pool_addresses_at_028c80_part_at_028c80 \
    zukan_pool_addresses_at_028c80_part_at_028c90 \
    zukan_pool_addresses_at_028ca0_part_at_028ca0 \
    zukan_pool_addresses_at_028c80_part_at_028cd4 \
    zukan_pool_addresses_at_028cdc_part_at_028cdc \
    zukan_pool_addresses_at_028cf0_part_at_028cf0 \
    zukan_pool_addresses_at_028c60_part_at_028cfc \
    zukan_pool_addresses_at_028d04_part_at_028d04 \
    zukan_pool_addresses_at_028d04_part_at_028d14 \
    zukan_pool_addresses_at_028d28_part_at_028d28 \
    zukan_pool_addresses_at_028d28_part_at_028d38 \
    zukan_pool_addresses_at_028d4c_part_at_028d4c \
    zukan_pool_addresses_at_028d28_part_at_028d80 \
    zukan_pool_addresses_at_028d88_part_at_028d88 \
    zukan_pool_addresses_at_028d8c_part_at_028d8c \
    zukan_pool_addresses_at_028d9c_part_at_028d9c \
    zukan_pool_addresses_at_028d04_part_at_028da8 \
    zukan_pool_addresses_at_028db0_part_at_028db0 \
    zukan_pool_addresses_at_028db0_part_at_028dc0 \
    zukan_pool_addresses_at_028dd4_part_at_028dd4 \
    zukan_pool_addresses_at_028dd4_part_at_028de4 \
    zukan_pool_addresses_at_028df8_part_at_028df8 \
    zukan_pool_addresses_at_028dd4_part_at_028e2c \
    zukan_pool_addresses_at_028e34_part_at_028e34 \
    zukan_pool_addresses_at_028e38_part_at_028e38 \
    zukan_pool_addresses_at_028e48_part_at_028e48 \
    zukan_pool_addresses_at_028db0_part_at_028e58 \
    zukan_pool_addresses_at_029498_part_at_029498 \
    zukan_pool_addresses_at_02b2f0_part_at_02b2f0 \
    zukan_pool_addresses_at_02b2f4_part_at_02b2f4 \
    zukan_pool_addresses_at_02b3a0_part_at_02b3a0 \
    zukan_pool_addresses_at_02b3a0_part_at_02b3b0 \
    zukan_pool_addresses_at_02b3c0_part_at_02b3c0 \
    zukan_pool_addresses_at_02b3c0_part_at_02b3d0 \
    zukan_pool_addresses_at_02b3e0_part_at_02b3e0 \
    zukan_pool_addresses_at_02b3c0_part_at_02b414 \
    zukan_pool_addresses_at_02b41c_part_at_02b41c \
    zukan_pool_addresses_at_02b430_part_at_02b430 \
    zukan_pool_addresses_at_02b3a0_part_at_02b43c \
    zukan_pool_addresses_at_02b444_part_at_02b444 \
    zukan_pool_addresses_at_02b444_part_at_02b454 \
    zukan_pool_addresses_at_02b468_part_at_02b468 \
    zukan_pool_addresses_at_02b468_part_at_02b478 \
    zukan_pool_addresses_at_02b48c_part_at_02b48c \
    zukan_pool_addresses_at_02b468_part_at_02b4c0 \
    zukan_pool_addresses_at_02b4c8_part_at_02b4c8 \
    zukan_pool_addresses_at_02b4cc_part_at_02b4cc \
    zukan_pool_addresses_at_02b4dc_part_at_02b4dc \
    zukan_pool_addresses_at_02b444_part_at_02b4e8 \
    zukan_pool_addresses_at_02b4f0_part_at_02b4f0 \
    zukan_pool_addresses_at_02b4f0_part_at_02b500 \
    zukan_pool_addresses_at_02b514_part_at_02b514 \
    zukan_pool_addresses_at_02b514_part_at_02b524 \
    zukan_pool_addresses_at_02b538_part_at_02b538 \
    zukan_pool_addresses_at_02b514_part_at_02b56c \
    zukan_pool_addresses_at_02b574_part_at_02b574 \
    zukan_pool_addresses_at_02b578_part_at_02b578 \
    zukan_pool_addresses_at_02b588_part_at_02b588 \
    zukan_pool_addresses_at_02b4f0_part_at_02b598 \
    zukan_pool_addresses_at_02b64c_part_at_02b64c \
    zukan_pool_addresses_at_02b924_part_at_02b924 \
    zukan_pool_addresses_at_02bbfc_part_at_02bbfc \
    zukan_pool_addresses_at_02bc00_part_at_02bc00 \
    zukan_pool_addresses_at_02bdd0_part_at_02bdd0 \
    zukan_pool_addresses_at_02bdd0_part_at_02bde0 \
    zukan_pool_addresses_at_02bdf0_part_at_02bdf0 \
    zukan_pool_addresses_at_02bdf0_part_at_02be00 \
    zukan_pool_addresses_at_02be10_part_at_02be10 \
    zukan_pool_addresses_at_02bdf0_part_at_02be44 \
    zukan_pool_addresses_at_02be4c_part_at_02be4c \
    zukan_pool_addresses_at_02be60_part_at_02be60 \
    zukan_pool_addresses_at_02bdd0_part_at_02be6c \
    zukan_pool_addresses_at_02be74_part_at_02be74 \
    zukan_pool_addresses_at_02be74_part_at_02be84 \
    zukan_pool_addresses_at_02be98_part_at_02be98 \
    zukan_pool_addresses_at_02be98_part_at_02bea8 \
    zukan_pool_addresses_at_02bebc_part_at_02bebc \
    zukan_pool_addresses_at_02be98_part_at_02bef0 \
    zukan_pool_addresses_at_02bef8_part_at_02bef8 \
    zukan_pool_addresses_at_02befc_part_at_02befc \
    zukan_pool_addresses_at_02bf0c_part_at_02bf0c \
    zukan_pool_addresses_at_02be74_part_at_02bf18 \
    zukan_pool_addresses_at_02bf20_part_at_02bf20 \
    zukan_pool_addresses_at_02bf20_part_at_02bf30 \
    zukan_pool_addresses_at_02bf44_part_at_02bf44 \
    zukan_pool_addresses_at_02bf44_part_at_02bf54 \
    zukan_pool_addresses_at_02bf68_part_at_02bf68 \
    zukan_pool_addresses_at_02bf44_part_at_02bf9c \
    zukan_pool_addresses_at_02bfa4_part_at_02bfa4 \
    zukan_pool_addresses_at_02bfa8_part_at_02bfa8 \
    zukan_pool_addresses_at_02c05c_part_at_02c05c \
    zukan_pool_addresses_at_02bf20_part_at_02c06c \
    zukan_pool_addresses_at_02c344_part_at_02c344 \
    zukan_pool_addresses_at_02c348_part_at_02c348 \
    zukan_pool_addresses_at_02c394_part_at_02c394 \
    zukan_pool_addresses_at_02c394_part_at_02c3a4 \
    zukan_pool_addresses_at_02c3b4_part_at_02c3b4 \
    zukan_pool_addresses_at_02c3b4_part_at_02c3c4 \
    zukan_pool_addresses_at_02c3d4_part_at_02c3d4 \
    zukan_pool_addresses_at_02c3b4_part_at_02c408 \
    zukan_pool_addresses_at_02c410_part_at_02c410 \
    zukan_pool_addresses_at_02c424_part_at_02c424 \
    zukan_pool_addresses_at_02c394_part_at_02c430 \
    zukan_pool_addresses_at_02c438_part_at_02c438 \
    zukan_pool_addresses_at_02c438_part_at_02c448 \
    zukan_pool_addresses_at_02c45c_part_at_02c45c \
    zukan_pool_addresses_at_02c45c_part_at_02c46c \
    zukan_pool_addresses_at_02c480_part_at_02c480 \
    zukan_pool_addresses_at_02c45c_part_at_02c4b4 \
    zukan_pool_addresses_at_02c4bc_part_at_02c4bc \
    zukan_pool_addresses_at_02c4c0_part_at_02c4c0 \
    zukan_pool_addresses_at_02c4d0_part_at_02c4d0 \
    zukan_pool_addresses_at_02c438_part_at_02c4dc \
    zukan_pool_addresses_at_02c4e4_part_at_02c4e4 \
    zukan_pool_addresses_at_02c4e4_part_at_02c4f4 \
    zukan_pool_addresses_at_02c508_part_at_02c508 \
    zukan_pool_addresses_at_02c508_part_at_02c518 \
    zukan_pool_addresses_at_02c52c_part_at_02c52c \
    zukan_pool_addresses_at_02c508_part_at_02c560 \
    zukan_pool_addresses_at_02c568_part_at_02c568 \
    zukan_pool_addresses_at_02c56c_part_at_02c56c \
    zukan_pool_addresses_at_02c57c_part_at_02c57c \
    zukan_pool_addresses_at_02c4e4_part_at_02c58c \
    zukan_pool_addresses_at_02cbc0_part_at_02cbc0 \
    zukan_pool_addresses_at_02cbc4_part_at_02cbc4 \
    zukan_pool_addresses_at_02ccbc_part_at_02ccbc \
    zukan_pool_addresses_at_02ccbc_part_at_02cccc \
    zukan_pool_addresses_at_02ccdc_part_at_02ccdc \
    zukan_pool_addresses_at_02ccdc_part_at_02ccec \
    zukan_pool_addresses_at_02ccfc_part_at_02ccfc \
    zukan_pool_addresses_at_02ccdc_part_at_02cd30 \
    zukan_pool_addresses_at_02cd38_part_at_02cd38 \
    zukan_pool_addresses_at_02cd4c_part_at_02cd4c \
    zukan_pool_addresses_at_02ccbc_part_at_02cd58 \
    zukan_pool_addresses_at_02cd60_part_at_02cd60 \
    zukan_pool_addresses_at_02cd60_part_at_02cd70 \
    zukan_pool_addresses_at_02cd84_part_at_02cd84 \
    zukan_pool_addresses_at_02cd84_part_at_02cd94 \
    zukan_pool_addresses_at_02cda8_part_at_02cda8 \
    zukan_pool_addresses_at_02cd84_part_at_02cddc \
    zukan_pool_addresses_at_02cde4_part_at_02cde4 \
    zukan_pool_addresses_at_02cde8_part_at_02cde8 \
    zukan_pool_addresses_at_02cdf8_part_at_02cdf8 \
    zukan_pool_addresses_at_02cd60_part_at_02ce04 \
    zukan_pool_addresses_at_02ce0c_part_at_02ce0c \
    zukan_pool_addresses_at_02ce0c_part_at_02ce1c \
    zukan_pool_addresses_at_02ce30_part_at_02ce30 \
    zukan_pool_addresses_at_02ce30_part_at_02ce40 \
    zukan_pool_addresses_at_02ce54_part_at_02ce54 \
    zukan_pool_addresses_at_02ce30_part_at_02ce88 \
    zukan_pool_addresses_at_02ce90_part_at_02ce90 \
    zukan_pool_addresses_at_02ce94_part_at_02ce94 \
    zukan_pool_addresses_at_02cea4_part_at_02cea4 \
    zukan_pool_addresses_at_02ce0c_part_at_02ceb4 \
    zukan_pool_addresses_at_02d228_part_at_02d228 \
    zukan_pool_addresses_at_02d22c_part_at_02d22c \
    zukan_pool_addresses_at_02d2f0_part_at_02d2f0 \
    zukan_pool_addresses_at_02d2f0_part_at_02d300 \
    zukan_pool_addresses_at_02d310_part_at_02d310 \
    zukan_pool_addresses_at_02d310_part_at_02d320 \
    zukan_pool_addresses_at_02d330_part_at_02d330 \
    zukan_pool_addresses_at_02d310_part_at_02d364 \
    zukan_pool_addresses_at_02d36c_part_at_02d36c \
    zukan_pool_addresses_at_02d380_part_at_02d380 \
    zukan_pool_addresses_at_02d2f0_part_at_02d38c \
    zukan_pool_addresses_at_02d394_part_at_02d394 \
    zukan_pool_addresses_at_02d394_part_at_02d3a4 \
    zukan_pool_addresses_at_02d3b8_part_at_02d3b8 \
    zukan_pool_addresses_at_02d3b8_part_at_02d3c8 \
    zukan_pool_addresses_at_02d3dc_part_at_02d3dc \
    zukan_pool_addresses_at_02d3b8_part_at_02d410 \
    zukan_pool_addresses_at_02d418_part_at_02d418 \
    zukan_pool_addresses_at_02d41c_part_at_02d41c \
    zukan_pool_addresses_at_02d42c_part_at_02d42c \
    zukan_pool_addresses_at_02d394_part_at_02d438 \
    zukan_pool_addresses_at_02d440_part_at_02d440 \
    zukan_pool_addresses_at_02d440_part_at_02d450 \
    zukan_pool_addresses_at_02d464_part_at_02d464 \
    zukan_pool_addresses_at_02d464_part_at_02d474 \
    zukan_pool_addresses_at_02d488_part_at_02d488 \
    zukan_pool_addresses_at_02d464_part_at_02d4bc \
    zukan_pool_addresses_at_02d4c4_part_at_02d4c4 \
    zukan_pool_addresses_at_02d4c8_part_at_02d4c8 \
    zukan_pool_addresses_at_02d4d8_part_at_02d4d8 \
    zukan_pool_addresses_at_02d440_part_at_02d4e8 \
    zukan_pool_addresses_at_02d59c_part_at_02d59c \
    zukan_pool_addresses_at_02d5a0_part_at_02d5a0 \
    zukan_pool_addresses_at_02d5ec_part_at_02d5ec \
    zukan_pool_addresses_at_02d628_part_at_02d628 \
    zukan_pool_addresses_at_02d628_part_at_02d638 \
    zukan_pool_addresses_at_02d648_part_at_02d648 \
    zukan_pool_addresses_at_02d648_part_at_02d658 \
    zukan_pool_addresses_at_02d668_part_at_02d668 \
    zukan_pool_addresses_at_02d648_part_at_02d69c \
    zukan_pool_addresses_at_02d6a4_part_at_02d6a4 \
    zukan_pool_addresses_at_02d6b8_part_at_02d6b8 \
    zukan_pool_addresses_at_02d628_part_at_02d6c4 \
    zukan_pool_addresses_at_02d6cc_part_at_02d6cc \
    zukan_pool_addresses_at_02d6cc_part_at_02d6dc \
    zukan_pool_addresses_at_02d6f0_part_at_02d6f0 \
    zukan_pool_addresses_at_02d6f0_part_at_02d700 \
    zukan_pool_addresses_at_02d714_part_at_02d714 \
    zukan_pool_addresses_at_02d6f0_part_at_02d748 \
    zukan_pool_addresses_at_02d750_part_at_02d750 \
    zukan_pool_addresses_at_02d754_part_at_02d754 \
    zukan_pool_addresses_at_02d764_part_at_02d764 \
    zukan_pool_addresses_at_02d6cc_part_at_02d770 \
    zukan_pool_addresses_at_02d778_part_at_02d778 \
    zukan_pool_addresses_at_02d778_part_at_02d788 \
    zukan_pool_addresses_at_02d79c_part_at_02d79c \
    zukan_pool_addresses_at_02d79c_part_at_02d7ac \
    zukan_pool_addresses_at_02d7c0_part_at_02d7c0 \
    zukan_pool_addresses_at_02d79c_part_at_02d7f4 \
    zukan_pool_addresses_at_02d7fc_part_at_02d7fc \
    zukan_pool_addresses_at_02d800_part_at_02d800 \
    zukan_pool_addresses_at_02d810_part_at_02d810 \
    zukan_pool_addresses_at_02d778_part_at_02d820 \
    zukan_pool_addresses_at_02d8d8_part_at_02d8d8 \
    zukan_pool_addresses_at_02d8dc_part_at_02d8dc \
    zukan_pool_addresses_at_02d8f4_part_at_02d8f4 \
    zukan_pool_addresses_at_02dd84_part_at_02dd84 \
    zukan_pool_addresses_at_02e270_part_at_02e270 \
    zukan_pool_addresses_at_02e2c4_part_at_02e2c4 \
    zukan_pool_addresses_at_02e2c4_part_at_02e2d4 \
    zukan_pool_addresses_at_02e2e4_part_at_02e2e4 \
    zukan_pool_addresses_at_02e2e4_part_at_02e2f4 \
    zukan_pool_addresses_at_02e304_part_at_02e304 \
    zukan_pool_addresses_at_02e2e4_part_at_02e338 \
    zukan_pool_addresses_at_02e340_part_at_02e340 \
    zukan_pool_addresses_at_02e354_part_at_02e354 \
    zukan_pool_addresses_at_02e2c4_part_at_02e360 \
    zukan_pool_addresses_at_02e368_part_at_02e368 \
    zukan_pool_addresses_at_02e368_part_at_02e378 \
    zukan_pool_addresses_at_02e38c_part_at_02e38c \
    zukan_pool_addresses_at_02e38c_part_at_02e39c \
    zukan_pool_addresses_at_02e3b0_part_at_02e3b0 \
    zukan_pool_addresses_at_02e38c_part_at_02e3e4 \
    zukan_pool_addresses_at_02e3ec_part_at_02e3ec \
    zukan_pool_addresses_at_02e3f0_part_at_02e3f0 \
    zukan_pool_addresses_at_02e400_part_at_02e400 \
    zukan_pool_addresses_at_02e368_part_at_02e40c \
    zukan_pool_addresses_at_02e414_part_at_02e414 \
    zukan_pool_addresses_at_02e414_part_at_02e424 \
    zukan_pool_addresses_at_02e438_part_at_02e438 \
    zukan_pool_addresses_at_02e438_part_at_02e448 \
    zukan_pool_addresses_at_02e45c_part_at_02e45c \
    zukan_pool_addresses_at_02e438_part_at_02e490 \
    zukan_pool_addresses_at_02e498_part_at_02e498 \
    zukan_pool_addresses_at_02e49c_part_at_02e49c \
    zukan_pool_addresses_at_02e4ac_part_at_02e4ac \
    zukan_pool_addresses_at_02e414_part_at_02e4bc \
    zukan_pool_addresses_at_02f06c_part_at_02f06c))

$(BUILD_DIR)/cpp/zukan_pool_components_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_components_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_components.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_components_windows,armcc,zukan_pool_components_at_0013cc_part_at_0013cc \
    zukan_pool_components_at_00156c_part_at_00156c \
    zukan_pool_components_at_0013cc_part_at_005778 \
    zukan_pool_components_at_005798_part_at_005798 \
    zukan_pool_components_at_005810_part_at_005810 \
    zukan_pool_components_at_005814_part_at_005814 \
    zukan_pool_components_at_005934_part_at_005934 \
    zukan_pool_components_at_005938_part_at_005938 \
    zukan_pool_components_at_0013cc_part_at_0060f8 \
    zukan_pool_components_at_0013cc_part_at_0061dc \
    zukan_pool_components_at_0063fc_part_at_0063fc \
    zukan_pool_components_at_0063fc_part_at_0064ac \
    zukan_pool_components_at_0013cc_part_at_00915c \
    zukan_pool_components_at_00b890_part_at_00b890 \
    zukan_pool_components_at_0013cc_part_at_00b904 \
    zukan_pool_components_at_00e1b4_part_at_00e1b4 \
    zukan_pool_components_at_00e1bc_part_at_00e1bc \
    zukan_pool_components_at_00e1c0_part_at_00e1c0 \
    zukan_pool_components_at_00e1c4_part_at_00e1c4 \
    zukan_pool_components_at_00e1c8_part_at_00e1c8 \
    zukan_pool_components_at_00e1cc_part_at_00e1cc \
    zukan_pool_components_at_00e2cc_part_at_00e2cc \
    zukan_pool_components_at_0013cc_part_at_00e7e8 \
    zukan_pool_components_at_00156c_part_at_00f9dc \
    zukan_pool_components_at_00fa70_part_at_00fa70 \
    zukan_pool_components_at_00fa70_part_at_00fad8 \
    zukan_pool_components_at_012130_part_at_012130 \
    zukan_pool_components_at_012e14_part_at_012e14 \
    zukan_pool_components_at_0013cc_part_at_012e18 \
    zukan_pool_components_at_0013cc_part_at_01325c \
    zukan_pool_components_at_012130_part_at_01367c \
    zukan_pool_components_at_00156c_part_at_013680 \
    zukan_pool_components_at_0013cc_part_at_0138d8 \
    zukan_pool_components_at_014878_part_at_014878 \
    zukan_pool_components_at_00fa70_part_at_014fc0 \
    zukan_pool_components_at_0150e4_part_at_0150e4 \
    zukan_pool_components_at_0013cc_part_at_015118 \
    zukan_pool_components_at_0013cc_part_at_015278 \
    zukan_pool_components_at_00156c_part_at_01636c \
    zukan_pool_components_at_012130_part_at_016374 \
    zukan_pool_components_at_01638c_part_at_01638c \
    zukan_pool_components_at_01788c_part_at_01788c \
    zukan_pool_components_at_005810_part_at_017f1c \
    zukan_pool_components_at_0063fc_part_at_0180fc \
    zukan_pool_components_at_0013cc_part_at_018630 \
    zukan_pool_components_at_00fa70_part_at_018644 \
    zukan_pool_components_at_01638c_part_at_0192b8 \
    zukan_pool_components_at_00156c_part_at_019350 \
    zukan_pool_components_at_019638_part_at_019638 \
    zukan_pool_components_at_01a04c_part_at_01a04c \
    zukan_pool_components_at_01a050_part_at_01a050 \
    zukan_pool_components_at_01a0b4_part_at_01a0b4 \
    zukan_pool_components_at_01a388_part_at_01a388 \
    zukan_pool_components_at_01a3a8_part_at_01a3a8 \
    zukan_pool_components_at_0013cc_part_at_01a3c0 \
    zukan_pool_components_at_01a0b4_part_at_01ad14 \
    zukan_pool_components_at_0013cc_part_at_01b9b8 \
    zukan_pool_components_at_0013cc_part_at_022da8 \
    zukan_pool_components_at_022db8_part_at_022db8 \
    zukan_pool_components_at_00156c_part_at_023fbc \
    zukan_pool_components_at_023fcc_part_at_023fcc \
    zukan_pool_components_at_023fd0_part_at_023fd0 \
    zukan_pool_components_at_0013cc_part_at_024b38 \
    zukan_pool_components_at_012130_part_at_024b50 \
    zukan_pool_components_at_025820_part_at_025820 \
    zukan_pool_components_at_025824_part_at_025824 \
    zukan_pool_components_at_026970_part_at_026970 \
    zukan_pool_components_at_026970_part_at_026988 \
    zukan_pool_components_at_012130_part_at_02699c \
    zukan_pool_components_at_0269a0_part_at_0269a0 \
    zukan_pool_components_at_0269ac_part_at_0269ac \
    zukan_pool_components_at_0269b0_part_at_0269b0 \
    zukan_pool_components_at_0269b4_part_at_0269b4 \
    zukan_pool_components_at_0269b8_part_at_0269b8 \
    zukan_pool_components_at_0269bc_part_at_0269bc \
    zukan_pool_components_at_0269c0_part_at_0269c0 \
    zukan_pool_components_at_00156c_part_at_0269cc \
    zukan_pool_components_at_026a68_part_at_026a68 \
    zukan_pool_components_at_026ab4_part_at_026ab4 \
    zukan_pool_components_at_026ad0_part_at_026ad0 \
    zukan_pool_components_at_026aec_part_at_026aec \
    zukan_pool_components_at_026b08_part_at_026b08 \
    zukan_pool_components_at_026b24_part_at_026b24 \
    zukan_pool_components_at_026b40_part_at_026b40 \
    zukan_pool_components_at_026ba4_part_at_026ba4 \
    zukan_pool_components_at_026bf0_part_at_026bf0 \
    zukan_pool_components_at_026c0c_part_at_026c0c \
    zukan_pool_components_at_026c28_part_at_026c28 \
    zukan_pool_components_at_026c74_part_at_026c74 \
    zukan_pool_components_at_026c90_part_at_026c90 \
    zukan_pool_components_at_026cb0_part_at_026cb0 \
    zukan_pool_components_at_026cf8_part_at_026cf8 \
    zukan_pool_components_at_026d44_part_at_026d44 \
    zukan_pool_components_at_026d60_part_at_026d60 \
    zukan_pool_components_at_026fe4_part_at_026fe4 \
    zukan_pool_components_at_026970_part_at_0272cc \
    zukan_pool_components_at_0013cc_part_at_0272f0 \
    zukan_pool_components_at_026970_part_at_028944 \
    zukan_pool_components_at_026970_part_at_028c1c \
    zukan_pool_components_at_028c30_part_at_028c30 \
    zukan_pool_components_at_028c34_part_at_028c34 \
    zukan_pool_components_at_028c44_part_at_028c44 \
    zukan_pool_components_at_028c50_part_at_028c50 \
    zukan_pool_components_at_026970_part_at_02949c \
    zukan_pool_components_at_026970_part_at_02b2f8 \
    zukan_pool_components_at_026970_part_at_02b650 \
    zukan_pool_components_at_026970_part_at_02b928 \
    zukan_pool_components_at_026970_part_at_02bc08 \
    zukan_pool_components_at_026970_part_at_02c34c \
    zukan_pool_components_at_026970_part_at_02cbd0 \
    zukan_pool_components_at_026970_part_at_02d230 \
    zukan_pool_components_at_026970_part_at_02d5a4 \
    zukan_pool_components_at_026970_part_at_02d8e0 \
    zukan_pool_components_at_026970_part_at_02f070))

$(BUILD_DIR)/cpp/zukan_pool_preserved_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_preserved_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_preserved.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_preserved_windows,armcc,zukan_pool_preserved_at_0067f8_part_at_0067f8 \
    zukan_pool_preserved_at_0067f8_part_at_006ac0 \
    zukan_pool_preserved_at_0067f8_part_at_00d40c \
    zukan_pool_preserved_at_00e2ec_part_at_00e2ec \
    zukan_pool_preserved_at_0067f8_part_at_013070 \
    zukan_pool_preserved_at_0067f8_part_at_014880 \
    zukan_pool_preserved_at_0067f8_part_at_015d90 \
    zukan_pool_preserved_at_0067f8_part_at_019054 \
    zukan_pool_preserved_at_0067f8_part_at_0195e8 \
    zukan_pool_preserved_at_0067f8_part_at_01ac54))

$(BUILD_DIR)/cpp/zukan_pool_saved_10_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_10_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_10.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_10_windows,armcc,zukan_pool_saved_10_at_003358_part_at_003358 \
    zukan_pool_saved_10_at_004284_part_at_004284 \
    zukan_pool_saved_10_at_00b3e8_part_at_00b3e8 \
    zukan_pool_saved_10_at_00e2e8_part_at_00e2e8 \
    zukan_pool_saved_10_at_012be4_part_at_012be4 \
    zukan_pool_saved_10_at_013068_part_at_013068 \
    zukan_pool_saved_10_at_01f094_part_at_01f094))

$(BUILD_DIR)/cpp/zukan_pool_saved_11_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_11_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_11.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_11_windows,armcc,zukan_pool_saved_11_at_002fa0_part_at_002fa0 \
    zukan_pool_saved_11_at_00335c_part_at_00335c \
    zukan_pool_saved_11_at_0067f4_part_at_0067f4 \
    zukan_pool_saved_11_at_00ffc4_part_at_00ffc4 \
    zukan_pool_saved_11_at_010b08_part_at_010b08 \
    zukan_pool_saved_11_at_015354_part_at_015354 \
    zukan_pool_saved_11_at_01b2ec_part_at_01b2ec))

$(BUILD_DIR)/cpp/zukan_pool_saved_4_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_4_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_4.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_4_windows,armcc,zukan_pool_saved_4_at_005400_part_at_005400 \
    zukan_pool_saved_4_at_00b854_part_at_00b854 \
    zukan_pool_saved_4_at_00b854_part_at_00b8cc \
    zukan_pool_saved_4_at_019e50_part_at_019e50 \
    zukan_pool_saved_4_at_019fa8_part_at_019fa8 \
    zukan_pool_saved_4_at_01a528_part_at_01a528 \
    zukan_pool_saved_4_at_025af8_part_at_025af8 \
    zukan_pool_saved_4_at_025b24_part_at_025b24 \
    zukan_pool_saved_4_at_025b34_part_at_025b34 \
    zukan_pool_saved_4_at_025b44_part_at_025b44 \
    zukan_pool_saved_4_at_025b54_part_at_025b54 \
    zukan_pool_saved_4_at_026f10_part_at_026f10 \
    zukan_pool_saved_4_at_026f10_part_at_028c38 \
    zukan_pool_saved_4_at_026f10_part_at_02b310 \
    zukan_pool_saved_4_at_026f10_part_at_02bc40 \
    zukan_pool_saved_4_at_026f10_part_at_02c364 \
    zukan_pool_saved_4_at_026f10_part_at_02cbfc \
    zukan_pool_saved_4_at_026f10_part_at_02d250 \
    zukan_pool_saved_4_at_026f10_part_at_02d5bc \
    zukan_pool_saved_4_at_026f10_part_at_02e268))

$(BUILD_DIR)/cpp/zukan_pool_saved_5_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_5_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_5.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_5_windows,armcc,zukan_pool_saved_5_at_003580_part_at_003580 \
    zukan_pool_saved_5_at_0086ac_part_at_0086ac \
    zukan_pool_saved_5_at_00b124_part_at_00b124 \
    zukan_pool_saved_5_at_00b14c_part_at_00b14c \
    zukan_pool_saved_5_at_0227c4_part_at_0227c4))

$(BUILD_DIR)/cpp/zukan_pool_saved_6_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_6_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_6.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_6_windows,armcc,zukan_pool_saved_6_at_00171c_part_at_00171c \
    zukan_pool_saved_6_at_0053d0_part_at_0053d0 \
    zukan_pool_saved_6_at_0069d0_part_at_0069d0 \
    zukan_pool_saved_6_at_00b128_part_at_00b128 \
    zukan_pool_saved_6_at_00b150_part_at_00b150 \
    zukan_pool_saved_6_at_00b66c_part_at_00b66c \
    zukan_pool_saved_6_at_00b6d4_part_at_00b6d4 \
    zukan_pool_saved_6_at_012d8c_part_at_012d8c \
    zukan_pool_saved_6_at_0180d8_part_at_0180d8 \
    zukan_pool_saved_6_at_0231f4_part_at_0231f4))

$(BUILD_DIR)/cpp/zukan_pool_saved_7_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_7_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_7.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_7_windows,armcc,zukan_pool_saved_7_at_002324_part_at_002324 \
    zukan_pool_saved_7_at_003744_part_at_003744 \
    zukan_pool_saved_7_at_003810_part_at_003810 \
    zukan_pool_saved_7_at_00b134_part_at_00b134 \
    zukan_pool_saved_7_at_00b154_part_at_00b154 \
    zukan_pool_saved_7_at_012d54_part_at_012d54 \
    zukan_pool_saved_7_at_01453c_part_at_01453c \
    zukan_pool_saved_7_at_014b84_part_at_014b84 \
    zukan_pool_saved_7_at_01f18c_part_at_01f18c))

$(BUILD_DIR)/cpp/zukan_pool_saved_8_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_8_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_8.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_8_windows,armcc,zukan_pool_saved_8_at_0026b8_part_at_0026b8 \
    zukan_pool_saved_8_at_00361c_part_at_00361c \
    zukan_pool_saved_8_at_003740_part_at_003740 \
    zukan_pool_saved_8_at_003740_part_at_00380c \
    zukan_pool_saved_8_at_003914_part_at_003914 \
    zukan_pool_saved_8_at_0065b4_part_at_0065b4 \
    zukan_pool_saved_8_at_006970_part_at_006970 \
    zukan_pool_saved_8_at_008844_part_at_008844 \
    zukan_pool_saved_8_at_012a84_part_at_012a84 \
    zukan_pool_saved_8_at_0182d8_part_at_0182d8 \
    zukan_pool_saved_8_at_02415c_part_at_02415c))

$(BUILD_DIR)/cpp/zukan_pool_saved_9_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_saved_9_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_saved_9.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_saved_9_windows,armcc,zukan_pool_saved_9_at_00224c_part_at_00224c \
    zukan_pool_saved_9_at_003934_part_at_003934 \
    zukan_pool_saved_9_at_005484_part_at_005484 \
    zukan_pool_saved_9_at_008840_part_at_008840 \
    zukan_pool_saved_9_at_00ae9c_part_at_00ae9c \
    zukan_pool_saved_9_at_0103cc_part_at_0103cc \
    zukan_pool_saved_9_at_01084c_part_at_01084c \
    zukan_pool_saved_9_at_013938_part_at_013938 \
    zukan_pool_saved_9_at_01a6b0_part_at_01a6b0 \
    zukan_pool_saved_9_at_01b1d4_part_at_01b1d4 \
    zukan_pool_saved_9_at_01f350_part_at_01f350))

$(BUILD_DIR)/cpp/zukan_pool_words_windows.o: private CRO_ARMCC_CXX_FLAGS += -DNON_MATCHING
$(BUILD_DIR)/cpp/zukan_pool_words_windows.o: src/encyclopedia_and_party/Zukan/core/zukan_pool_words.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)
$(eval $(call register_cpp_shared_literals,Zukan,zukan_pool_words_windows,armcc,zukan_pool_words_at_001414_part_at_001414 \
    zukan_pool_words_at_001928_part_at_001928 \
    zukan_pool_words_at_001c80_part_at_001c80 \
    zukan_pool_words_at_00242c_part_at_00242c \
    zukan_pool_words_at_001c80_part_at_0025cc \
    zukan_pool_words_at_002918_part_at_002918 \
    zukan_pool_words_at_00302c_part_at_00302c \
    zukan_pool_words_at_0031c8_part_at_0031c8 \
    zukan_pool_words_at_0031d8_part_at_0031d8 \
    zukan_pool_words_at_003208_part_at_003208 \
    zukan_pool_words_at_003218_part_at_003218 \
    zukan_pool_words_at_003228_part_at_003228 \
    zukan_pool_words_at_0036a4_part_at_0036a4 \
    zukan_pool_words_at_001c80_part_at_004048 \
    zukan_pool_words_at_0063e4_part_at_0063e4 \
    zukan_pool_words_at_0063e4_part_at_006494 \
    zukan_pool_words_at_006658_part_at_006658 \
    zukan_pool_words_at_006ea8_part_at_006ea8 \
    zukan_pool_words_at_0070c0_part_at_0070c0 \
    zukan_pool_words_at_0070d4_part_at_0070d4 \
    zukan_pool_words_at_007700_part_at_007700 \
    zukan_pool_words_at_0036a4_part_at_00923c \
    zukan_pool_words_at_00242c_part_at_0092bc \
    zukan_pool_words_at_0098a4_part_at_0098a4 \
    zukan_pool_words_at_009a04_part_at_009a04 \
    zukan_pool_words_at_009db4_part_at_009db4 \
    zukan_pool_words_at_00a9b4_part_at_00a9b4 \
    zukan_pool_words_at_00ae1c_part_at_00ae1c \
    zukan_pool_words_at_00b8a0_part_at_00b8a0 \
    zukan_pool_words_at_00b918_part_at_00b918 \
    zukan_pool_words_at_007700_part_at_00bb7c \
    zukan_pool_words_at_00c1a0_part_at_00c1a0 \
    zukan_pool_words_at_00c1d0_part_at_00c1d0 \
    zukan_pool_words_at_00c26c_part_at_00c26c \
    zukan_pool_words_at_00c280_part_at_00c280 \
    zukan_pool_words_at_00d7cc_part_at_00d7cc \
    zukan_pool_words_at_001c80_part_at_00d9c8 \
    zukan_pool_words_at_00d7cc_part_at_00dba0 \
    zukan_pool_words_at_00e1d0_part_at_00e1d0 \
    zukan_pool_words_at_00f92c_part_at_00f92c \
    zukan_pool_words_at_00f968_part_at_00f968 \
    zukan_pool_words_at_00f9a4_part_at_00f9a4 \
    zukan_pool_words_at_00fb7c_part_at_00fb7c \
    zukan_pool_words_at_00fbb0_part_at_00fbb0 \
    zukan_pool_words_at_00fe30_part_at_00fe30 \
    zukan_pool_words_at_00fe5c_part_at_00fe5c \
    zukan_pool_words_at_00fe88_part_at_00fe88 \
    zukan_pool_words_at_00feb4_part_at_00feb4 \
    zukan_pool_words_at_00fee0_part_at_00fee0 \
    zukan_pool_words_at_001c80_part_at_010328 \
    zukan_pool_words_at_0103f8_part_at_0103f8 \
    zukan_pool_words_at_010414_part_at_010414 \
    zukan_pool_words_at_010430_part_at_010430 \
    zukan_pool_words_at_010624_part_at_010624 \
    zukan_pool_words_at_00fbb0_part_at_010674 \
    zukan_pool_words_at_01076c_part_at_01076c \
    zukan_pool_words_at_010788_part_at_010788 \
    zukan_pool_words_at_010e68_part_at_010e68 \
    zukan_pool_words_at_010e68_part_at_010fac \
    zukan_pool_words_at_010e68_part_at_0111b8 \
    zukan_pool_words_at_001c80_part_at_011520 \
    zukan_pool_words_at_012908_part_at_012908 \
    zukan_pool_words_at_012ebc_part_at_012ebc \
    zukan_pool_words_at_013c14_part_at_013c14 \
    zukan_pool_words_at_014234_part_at_014234 \
    zukan_pool_words_at_001928_part_at_014bdc \
    zukan_pool_words_at_001928_part_at_014eb4 \
    zukan_pool_words_at_014fd8_part_at_014fd8 \
    zukan_pool_words_at_014ff4_part_at_014ff4 \
    zukan_pool_words_at_01503c_part_at_01503c \
    zukan_pool_words_at_014fd8_part_at_0150bc \
    zukan_pool_words_at_0150e8_part_at_0150e8 \
    zukan_pool_words_at_006ea8_part_at_0157a0 \
    zukan_pool_words_at_010624_part_at_015930 \
    zukan_pool_words_at_010e68_part_at_016300 \
    zukan_pool_words_at_010e68_part_at_01658c \
    zukan_pool_words_at_017114_part_at_017114 \
    zukan_pool_words_at_0178e0_part_at_0178e0 \
    zukan_pool_words_at_001c80_part_at_01854c \
    zukan_pool_words_at_00b8a0_part_at_01977c \
    zukan_pool_words_at_019a68_part_at_019a68 \
    zukan_pool_words_at_019a90_part_at_019a90 \
    zukan_pool_words_at_019aa4_part_at_019aa4 \
    zukan_pool_words_at_010e68_part_at_019c2c \
    zukan_pool_words_at_01a668_part_at_01a668 \
    zukan_pool_words_at_007700_part_at_01c1c0 \
    zukan_pool_words_at_0036a4_part_at_01c2e8 \
    zukan_pool_words_at_01cd7c_part_at_01cd7c \
    zukan_pool_words_at_007700_part_at_01eda0 \
    zukan_pool_words_at_006ea8_part_at_01f7c0 \
    zukan_pool_words_at_0202f4_part_at_0202f4 \
    zukan_pool_words_at_0178e0_part_at_0206f4 \
    zukan_pool_words_at_014fd8_part_at_0209cc \
    zukan_pool_words_at_020ae4_part_at_020ae4 \
    zukan_pool_words_at_022598_part_at_022598 \
    zukan_pool_words_at_022e54_part_at_022e54 \
    zukan_pool_words_at_022eb8_part_at_022eb8 \
    zukan_pool_words_at_022ef0_part_at_022ef0 \
    zukan_pool_words_at_022ef4_part_at_022ef4 \
    zukan_pool_words_at_022f14_part_at_022f14 \
    zukan_pool_words_at_022f40_part_at_022f40 \
    zukan_pool_words_at_022fc0_part_at_022fc0 \
    zukan_pool_words_at_022fd4_part_at_022fd4 \
    zukan_pool_words_at_023014_part_at_023014 \
    zukan_pool_words_at_023234_part_at_023234 \
    zukan_pool_words_at_023264_part_at_023264 \
    zukan_pool_words_at_023298_part_at_023298 \
    zukan_pool_words_at_023334_part_at_023334 \
    zukan_pool_words_at_023368_part_at_023368 \
    zukan_pool_words_at_023a84_part_at_023a84 \
    zukan_pool_words_at_025384_part_at_025384 \
    zukan_pool_words_at_025ccc_part_at_025ccc \
    zukan_pool_words_at_027060_part_at_027060 \
    zukan_pool_words_at_027060_part_at_02710c \
    zukan_pool_words_at_027060_part_at_0271b8 \
    zukan_pool_words_at_027060_part_at_028cb0 \
    zukan_pool_words_at_027060_part_at_028d5c \
    zukan_pool_words_at_027060_part_at_028e08 \
    zukan_pool_words_at_027060_part_at_02b3f0 \
    zukan_pool_words_at_027060_part_at_02b49c \
    zukan_pool_words_at_027060_part_at_02b548 \
    zukan_pool_words_at_027060_part_at_02be20 \
    zukan_pool_words_at_027060_part_at_02becc \
    zukan_pool_words_at_027060_part_at_02bf78 \
    zukan_pool_words_at_027060_part_at_02c3e4 \
    zukan_pool_words_at_027060_part_at_02c490 \
    zukan_pool_words_at_027060_part_at_02c53c \
    zukan_pool_words_at_027060_part_at_02cd0c \
    zukan_pool_words_at_027060_part_at_02cdb8 \
    zukan_pool_words_at_027060_part_at_02ce64 \
    zukan_pool_words_at_027060_part_at_02d340 \
    zukan_pool_words_at_027060_part_at_02d3ec \
    zukan_pool_words_at_027060_part_at_02d498 \
    zukan_pool_words_at_027060_part_at_02d678 \
    zukan_pool_words_at_027060_part_at_02d724 \
    zukan_pool_words_at_027060_part_at_02d7d0 \
    zukan_pool_words_at_027060_part_at_02e314 \
    zukan_pool_words_at_02e3c0_part_at_02e3c0 \
    zukan_pool_words_at_027060_part_at_02e46c \
    zukan_pool_words_at_02f548_part_at_02f548 \
    zukan_pool_words_at_02f990_part_at_02f990))
