# Battle symbol map

[Source inventory](SOURCE_MAP.tsv) lists every path at ec32fa0 and its destination. The folder supplies the Battle namespace. Add `battle_` to a .cpp stem to recover its provider ID, except for `battle.cpp` itself. Compiler profiles and placement IDs stay with those IDs.

Offsets are hexadecimal file offsets in Battle.cro. Each row scopes the old → new names to one translation unit. Helper offsets identify the containing emitted range. Public C names, import targets, section keys and register assignments remain stable. See [branch sites](../../cpp_branch_sites.tsv) for the mapping from placement names to sections.

| Offsets | Source and role | Identifier changes |
|---|---|---|
| 0x40b00 | [Camera projection from viewport dimensions](camera/camera_live_display_width_vfp_armcc.cpp) | `use_display_width` → `set_projection_from_display_size`, `DisplayProjectionValues` → `DisplayProjectionInputs`, `fov` → `field_of_view`, `width_float` → `width_pixels`, `live` → `projection_inputs` |
| 0x4ef08 | [Axis-angle rotation matrix](math/presentation_live_normalized_axis_vfp_armcc.cpp) | `inverse_rotation_axis_length` → `reciprocal_axis_length`, `Matrix3` → `AxisRotationMatrix`, `values` → `elements`, `Axis` → `RotationAxis`, `AxisDefaults` → `RotationAxisDefaults`, `Trig` → `AngleSinCos`, `complement` → `one_minus_cosine`, `reciprocal` → `inverse_axis_length`, `xx` → `x_squared`, `yy` → `y_squared`, `zz` → `z_squared` |
| 0xdc94c | [Euler angles to matrix rows](math/euler_live_final_terms_armcc.cpp) | `x` → `angle_x`, `y` → `angle_y`, `z` → `angle_z`, `empty` → `translation_zero`, `output` → `matrix_storage` |
| 0x363b8 | [Guarded camera primary position](camera/camera_live_primary_position_static_vfp_armcc.cpp) | `index` → `preset_index`, `table` → `primary_position_presets` |
| 0x3648c | [Guarded camera primary rotation](camera/camera_live_primary_rotation_static_vfp_armcc.cpp) | `index` → `preset_index`, `table` → `primary_rotation_presets` |
| 0x365fc | [Guarded camera alternate rotation](camera/camera_live_alternate_rotation_static_vfp_armcc.cpp) | `index` → `preset_index`, `table` → `alternate_rotation_presets` |
| 0x71970 | [Perspective matrix scale and depth](camera/projection_live_aspect_late_armcc.cpp) | `calculate_projection_terms` → `compute_perspective_terms`, `store_projection_terms` → `write_perspective_matrix_terms`, `fov` → `field_of_view`, `range` → `inverse_depth_range`, `aspect` → `aspect_ratio`, `vertical` → `vertical_scale`, `horizontal` → `horizontal_scale`, `depth` → `depth_scale`, `translation` → `depth_translation` |
| 0x4e848 | [Orthographic matrix row 3](camera/orthographic_projection_fields_armcc.cpp) | `component` → `row3_col0`, `next` → `row3_col1`, `final_component` → `row3_col2` |
| 0x36324, 0x36340, 0x36394 | [Guarded mode zero position and rotation arrays](camera/camera_live_preset_guarded_components_armcc.cpp) | `finish_mode_zero_presets` → `populate_mode_zero_camera_presets`, `p` → `position_presets`, `r` → `rotation_presets`, `mask` → `initialization_mask`, `distance` → `distance_output` |
| 0x4ef1c | [Axis-angle Y diagonal](math/presentation_live_axis_trig_vfp_armcc.cpp) | `Matrix3` → `AxisRotationMatrix`, `values` → `elements`, `Axis` → `RotationAxis`, `AxisDefaults` → `RotationAxisDefaults`, `Trig` → `AngleSinCos`, `complement` → `one_minus_cosine`, `reciprocal` → `inverse_axis_length`, `xx` → `x_squared`, `yy` → `y_squared`, `zz` → `z_squared`, `length` → `axis_length` |
| 0xdc914 | [Euler angle products](math/euler_live_rotation_staged_armcc.cpp) | `x` → `angle_x`, `y` → `angle_y`, `z` → `angle_z`, `empty` → `translation_zero`, `output` → `matrix_storage` |
| 0xdc954 | [Euler angle products](math/euler_live_rotation_volatile_armcc.cpp) | `x` → `angle_x`, `y` → `angle_y`, `z` → `angle_z`, `empty` → `translation_zero`, `output` → `matrix_storage` |
| 0x2c63c, 0x2c640 | [Signed capture rounding and shake tests](capture/capture_live_rounding_constants_vfp_armcc.cpp) | `capture_fixed_with_constants` → `capture_q12_to_double`, `capture_round_with_constants` → `round_capture_q12`, `integral` → `integer_part`, `fraction` → `fraction_bits`, `fractional` → `fractional_part`, `maximum` → `three_times_max_hp`, `health` → `current_hp`, `hpFactor` → `hp_numerator`, `ballFactor` → `ball_multiplier_q12`, `captureRate` → `capture_rate_q12`, `caught` → `caught_count`, `normalRate` → `capture_rate`, `fixedPower` → `power_q12`, `normalPower` → `power_value`, `rolls` → `roll_count`, `i` → `roll_index` |
| 0x89134 | [Participant presence and care eligibility](participants/care_live_manager_selection_armcc.cpp) | `index` → `participant_index`, `subject` → `participant`, `selected` → `manager_for_present_participant`, `enabled` → `care_enabled` |
| 0x20c2c | [Queued move transfer and return value](moves/move_live_queue_result_armcc.cpp) | `QueuedMoveWords` → `QueuedMovePayload`, `scratch` → `queue_destination`, `retained` → `last_word`, `selected` → `queue_result`, `words` → `payload` |
| 0xde520 | [Command damage multiplier](damage/command_live_damage_scale_armcc.cpp) | `scale` → `damage_scale` |
| 0x79b8c | [Damage call arguments](damage/scene_live_damage_scale_vfp_armcc.cpp) | `ScalePair` → `DamageScaleFlags`, `DamageArgs` → `DamageCallArgs`, `scale_fixed` → `fixed_damage_scale`, `damage` → `damage_result`, `args` → `damage_args` |
| 0x91c64, 0x91db0, 0xdf478, 0xdf43c, 0xdf440 | [Notification lookup and latest sequence](notifications/notification_record_scan_armcc.cpp) | `first` → `initial_sequence`, `second` → `reloaded_sequence`, `selected` → `latest_index`, `current` → `record_sequence`, `records` → `record_array` |
| 0xd1c0, 0xd1cc | [Notification payload dispatch by slot](notifications/notification_live_argument_records_armcc.cpp) | `NotificationFrame` → `NotificationPayloadFrame`, `values` → `arguments`, `cursor` → `read_cursor`, `length` → `remaining_arguments`, `input` → `next_argument`, `value` → `argument`, `index` → `argument_index` |
| 0x20a84 | [Queued move initial slot](moves/move_live_queue_initial_armcc.cpp) | `QueuedMoveWords` → `QueuedMovePayload`, `scratch` → `queue_destination`, `retained` → `last_word`, `words` → `payload`, `result` → `previous_queue_index` |
| 0x237ec | [Damage modifier and protection](damage/effect_live_damage_call_group_armcc.cpp) | `DamageArgs` → `EffectDamageArgs`, `blocked` → `protected_flag`, `args` → `damage_args`, `move` → `move_id` |
| 0xba48, 0xbac0, 0xbb28 | [Status animation fallback](damage/status_live_animation_handler_armcc.cpp) | `handler` → `animation_handler`, `finished_handler` → `finished_animation_handler` |
| 0xcc2c, 0xd164, 0xd348, 0xc370 | [Notification selection and scheduling](notifications/notification_record_refine_armcc.cpp) | `beforeEntries` → `before_entries`, `noticeOwner` → `notice_owner`, `beforeSelection` → `before_selection`, `selectedSlot` → `selected_slot`, `selectionMode` → `selection_mode`, `reservedSelection` → `reserved_selection`, `selectedMode` → `participant_mode`, `values` → `arguments`, `counts` → `argument_counts`, `cursor` → `read_cursor`, `length` → `remaining_arguments`, `input` → `next_argument`, `earliest` → `earliest_time` |
| 0x2c55c, 0x2c560 | [Capture reciprocal and threshold division](capture/capture_live_reciprocal_constants_armcc.cpp) | `convert_capture_reciprocal` → `compute_capture_reciprocal_q12`, `round_capture_division` → `round_capture_ratio_q12`, `rate` → `capture_rate_q12`, `first_numerator` → `rate_numerator`, `final_numerator` → `threshold_numerator`, `fixed` → `denominator_q12`, `fraction` → `fraction_bits` |
| 0x2c5a4 | [Shake probability exponent and rounding](capture/capture_live_power_scale_constant_armcc.cpp) | `retain_power_inputs` → `save_capture_power_inputs`, `fraction` → `fraction_unit`, `scale` → `q12_scale`, `reciprocal` → `reciprocal_q12`, `amount` → `power_base` |
| 0x2c5e8, 0x2c5ec | [Shake probability exponent and rounding](capture/capture_live_saved_float_round_armcc.cpp) | `retain_power_inputs` → `save_capture_power_inputs`, `fraction` → `fraction_unit`, `scale` → `q12_scale`, `reciprocal` → `reciprocal_q12`, `amount` → `power_base` |
| 0x2c574, 0x2c594, 0x2c598, 0x2c620, 0x2c644 | [Capture threshold conversion](capture/capture_live_saved_rounding_armcc.cpp) | `capture_quotient` → `compute_capture_quotient`, `capture_terms` → `split_capture_denominator`, `retain_round_values` → `save_capture_rounding_constants`, `rate` → `input_q12`, `scale` → `q12_scale`, `first_numerator` → `rate_numerator`, `last_numerator` → `threshold_numerator` |
| 0x2c374, 0x2c408, 0x2c384, 0x2c390, 0x2c4d4, 0x2c4d8 | [Capture multiplier and rate clamp](capture/capture_live_fixed_product_words_armcc.cpp) | `CaptureProduct` → `CaptureProductWords`, `SpeciesArgs` → `SpeciesFormArgs`, `factor` → `capture_factor_q12`, `ball_factor` → `ball_multiplier_q12` |
| 0x2c260 | [Capture HP, ball and status modifiers](capture/capture_effects_armcc.cpp) | `maximum` → `three_times_max_hp`, `health` → `current_hp`, `hpFactor` → `hp_numerator`, `ballFactor` → `ball_multiplier_q12`, `captureRate` → `capture_rate_q12`, `caught` → `caught_count`, `normalRate` → `capture_rate`, `fixedPower` → `power_q12`, `normalPower` → `power_value`, `rolls` → `roll_count` |
| 0x2c260 | [Capture HP, ball and status modifiers](capture/capture_effects_layout_refine_armcc.cpp) | `maximum` → `three_times_max_hp`, `health` → `current_hp`, `hpFactor` → `hp_numerator`, `ballFactor` → `ball_multiplier_q12`, `captureRate` → `capture_rate_q12`, `caught` → `caught_count`, `normalRate` → `capture_rate`, `fixedPower` → `power_q12`, `normalPower` → `power_value`, `rolls` → `roll_count` |
| 0x2c260, 0xde628, 0xde648 | [Capture HP, ball and status modifiers](capture/capture_product_order_fields_armcc.cpp) | `maximum` → `three_times_max_hp`, `health` → `current_hp`, `hpFactor` → `hp_numerator`, `ballFactor` → `ball_multiplier_q12`, `captureRate` → `capture_rate_q12`, `caught` → `caught_count`, `normalRate` → `capture_rate`, `fixedPower` → `power_q12`, `normalPower` → `power_value`, `rolls` → `roll_count` |
| 0x2c3d0, 0x2c4e0, 0x2c538 | [Capture HP, ball and status modifiers](capture/capture_shake_rounding_armcc.cpp) | `maximum` → `three_times_max_hp`, `health` → `current_hp`, `hpFactor` → `hp_numerator`, `ballFactor` → `ball_multiplier_q12`, `captureRate` → `capture_rate_q12`, `caught` → `caught_count`, `normalRate` → `capture_rate`, `fixedPower` → `power_q12`, `normalPower` → `power_value`, `rolls` → `roll_count` |
| 0x89108 | [Group care eligibility](effects/stage_updates_armcc.cpp) | `index` → `participant_index`, `subject` → `participant`, `enabled` → `care_enabled` |

## Shared naming conventions

[Identifier index](IDENTIFIERS.tsv) lists the local names and members used across providers. The same spelling applies in declarations, callers and included implementations. `q12` indicates 12 fractional bits. Terms such as source and target describe call roles. Slot and index names distinguish gameplay positions from traversal counters where the code establishes the difference.

The following file-local helpers often inline into multiple ranges. Each link gives one caller and an original file offset for tracing. For additional placements, follow its provider through the site manifests.

| Caller offset | Subsystem | Helper |
|---|---|---|
| 0x4a214 | [participants](participants/live_stack_actor_position_records_armcc.cpp) | `actorPosition` → `get_actor_position` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `addCameraVector` → `add_camera_vector` |
| 0x12558 | [records](records/shared_branch_paths_armcc.cpp) | `branchField` → `branch_field` |
| 0x71d24 | [camera](camera/frustum_stack_refine_armcc.cpp) | `buildFrustumPlane` → `build_frustum_plane` |
| 0x33be8 | [core](core/conditional_constructor_sequences_armcc.cpp) | `captureField` → `capture_field` |
| 0xb0880 | [moves](moves/move_choice_animation_ids_armcc.cpp) | `choiceMethod` → `move_choice_method` |
| 0xb25b4 | [moves](moves/move_choice_constructor_tail_groups_armcc.cpp) | `choiceSceneQuery` → `query_move_choice_scene` |
| 0x9ffac | [participants](participants/actor_draw_continuation_armcc.cpp) | `copyActorDraw` → `copy_actor_draw_parameters` |
| 0x9fae8 | [participants](participants/actor_panel_scratch_armcc.cpp) | `copyActorDrawStaged` → `copy_actor_draw_parameters_staged` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `copyCameraMatrix` → `copy_camera_matrix` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `copyCameraQuaternion` → `copy_camera_quaternion` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `copyCameraVector` → `copy_camera_vector` |
| 0x6f840 | [interface](interface/skill_view_draw_frame_armcc.cpp) | `copySkillDrawRecord` → `copy_skill_draw_record` |
| 0x71ab4 | [camera](camera/frustum_box_scratch_armcc.cpp) | `frustumDistance` → `frustum_plane_distance` |
| 0x71ab4 | [camera](camera/frustum_box_scratch_armcc.cpp) | `frustumRadius` → `projected_box_radius` |
| 0x45fc | [presentation](presentation/guarded_resource_calls_armcc.cpp) | `guardField` → `guard_field` |
| 0x93f0 | [commands](commands/command_selection_armcc.cpp) | `hasGroupRecord` → `has_group_record` |
| 0x4a2c0 | [interface](interface/interpolation_call_layout_armcc.cpp) | `interpolationField` → `interpolation_field` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `multiplyCameraVector` → `multiply_camera_vector` |
| 0x22ddc | [damage](damage/damage_result_homes_armcc.cpp) | `resolveResultRow` → `damage_result_row` |
| 0x90794 | [commands](commands/checked_command_actor_paths_prior_refine_armcc.cpp) | `selectedActor0` → `read_selected_actor_with_fallback` |
| 0x3d5b8 | [camera](camera/camera_float_refine_armcc.cpp) | `subtractCameraVector` → `subtract_camera_vector` |
