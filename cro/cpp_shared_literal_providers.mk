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
