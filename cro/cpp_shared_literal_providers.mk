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
    battle_start_record_search_at_050054 \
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
