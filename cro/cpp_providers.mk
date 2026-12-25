# Matching overlay, C++ source basename, and compiled function sections.

$(eval $(call register_cpp,AppDemo,app_demo,armcc, \
    app_demo_get_sequence_selection \
    app_demo_get_default_heap_profile \
    app_demo_is_state_four \
    app_demo_get_sequence_selection_from_secondary_base \
    app_demo_empty_callback_at_000374 \
    app_demo_request_sequence_stop \
    app_demo_return_1_at_001270 \
    app_demo_get_gift_heap_profile \
    app_demo_get_congrats_heap_profile \
    app_demo_request_sequence_stop_from_secondary_base))

$(eval $(call register_cpp,Background,background,armcc, \
    background_get_part_load_flag \
    background_reset_teardown_state))

$(eval $(call register_cpp,Bag,bag,armcc, \
    bag_set_byte_1c9_and_byte_1ca \
    bag_set_halfword_ea_at_004838 \
    bag_set_halfword_ea_at_004844 \
    bag_set_byte_d5 \
    bag_set_byte_164 \
    bag_get_signed_byte_191 \
    bag_get_signed_byte_12a \
    bag_and_halfword_ea \
    bag_get_signed_halfword_1c6 \
    bag_test_word_1cc \
    bag_test_byte_d4 \
    bag_clear_fields_at_01452c \
    bag_return_1_at_000d68 \
    bag_empty_callback_at_000d80))

$(eval $(call register_cpp,Battle,battle,armcc, \
    battle_clear_fields_at_00204c \
    battle_clear_fields_at_00206c \
    battle_set_byte_a7e \
    battle_test_word_c \
    battle_get_optional_word_c_via_c \
    battle_test_word_30c \
    battle_set_word_88 \
    battle_test_byte_10 \
    battle_clear_six_slot_record_list \
    battle_test_byte_1e6 \
    battle_initialize_fields_at_08d610 \
    battle_get_optional_word_9ec_via_4 \
    battle_set_word_4_at_001f80 \
    battle_return_1_at_001fdc \
    battle_empty_callback_at_001ffc \
    battle_return_25_at_00cea4 \
    battle_set_byte_a85_at_010dd0 \
    battle_set_byte_e38_and_byte_e3d_at_015afc \
    battle_set_byte_e38_at_01a71c \
    battle_set_byte_5_at_02814c \
    battle_set_byte_9d8_at_02ab90 \
    battle_set_byte_9da_and_byte_9db_at_02ab9c \
    battle_clear_fields_at_02ad74 \
    battle_copy_words_at_031198 \
    battle_get_word_ac_at_03152c \
    battle_get_word_10_at_0333f4 \
    battle_get_indexed_word_20_at_0333fc \
    battle_get_word_18_at_033408 \
    battle_get_word_60_at_033494 \
    battle_return_0_at_03349c \
    battle_add_word_4_at_0359b0 \
    battle_get_indexed_word_30_at_0359bc \
    battle_get_indexed_word_4c_at_0359c8 \
    battle_get_word_1c_at_035c68 \
    battle_get_word_5c_at_035c70 \
    battle_get_word_44_at_036844 \
    battle_get_word_54_at_0369d8 \
    battle_get_word_40_at_038540 \
    battle_get_signed_byte_316_at_0387c4 \
    battle_set_byte_316_at_0387e4 \
    battle_set_byte_314_at_039470 \
    battle_get_indirect_signed_byte_4_via_304_at_03af58 \
    battle_set_byte_19_at_043424 \
    battle_set_word_14_and_byte_18_at_043484 \
    battle_set_byte_5_at_045a40 \
    battle_set_byte_50_at_0472f4 \
    battle_initialize_fields_at_048e1c \
    battle_get_word_6c_at_049e88 \
    battle_set_word_4_at_049ea4 \
    battle_set_byte_e4_at_049fe8 \
    battle_get_word_c_at_04b978 \
    battle_add_constant_at_04d78c \
    battle_set_byte_c_at_050470 \
    battle_initialize_fields_at_05047c \
    battle_clear_fields_at_050498 \
    battle_set_word_c_at_05e648 \
    battle_get_signed_byte_24a_at_05f290 \
    battle_set_indirect_byte_4_via_dbc_at_05f2c8 \
    battle_get_halfword_24c_at_05f620 \
    battle_set_byte_10_at_05fb08 \
    battle_test_word_e30_at_05fb14 \
    battle_get_halfword_244_at_05fbf4 \
    battle_test_word_14_at_070c58 \
    battle_clear_fields_at_074f10 \
    battle_test_word_30c_at_075530 \
    battle_test_word_1d0_at_077324 \
    battle_test_byte_bc_at_077338 \
    battle_set_byte_1cc_at_0778f4 \
    battle_set_byte_bd_at_077900 \
    battle_set_word_0_and_word_4_at_07934c \
    battle_test_byte_1fa_at_07ab1c \
    battle_clear_fields_at_07c088 \
    battle_get_indexed_word_74_at_07c28c \
    battle_get_indirect_byte_12_via_c_at_07e7b0 \
    battle_set_word_0_at_080124 \
    battle_get_halfword_236_at_082d9c \
    battle_set_byte_2e_at_085b8c \
    battle_set_byte_1d1_and_byte_1d2_at_085fbc \
    battle_clear_fields_at_0872e8 \
    battle_add_word_c_at_087bf4 \
    battle_compare_word_at_088150 \
    battle_set_word_0_and_halfword_4_at_0899d4 \
    battle_set_halfword_14_at_08b064 \
    battle_set_byte_6_at_08c080 \
    battle_set_word_8_and_byte_c_at_08cbcc \
    battle_copy_words_at_08cbdc \
    battle_get_halfword_248_at_08dad8 \
    battle_get_signed_byte_a86_at_08e448 \
    battle_set_word_4_and_word_0_at_08e670 \
    battle_get_halfword_a78_at_08f140 \
    battle_get_halfword_a76_at_08f14c \
    battle_get_halfword_a7a_at_08f158 \
    battle_get_indirect_byte_64_via_c_at_0900dc \
    battle_set_word_0_and_byte_4_at_090684 \
    battle_and_word_0_at_0909e8 \
    battle_get_indirect_byte_0_via_c_at_091738 \
    battle_and_halfword_a_at_091c1c \
    battle_and_halfword_6_at_091c28 \
    battle_and_halfword_2_at_0964c8 \
    battle_clear_fields_at_09f410 \
    battle_set_halfword_0_and_byte_2_at_0ab34c \
    battle_clear_fields_at_0ab574 \
    battle_select_word_at_0acac0 \
    battle_set_byte_338_at_0b3910 \
    battle_clear_fields_at_0dc1b4 \
    battle_get_signed_byte_a4_at_0dcb50 \
    battle_get_signed_byte_294_at_0dcb58 \
    battle_get_signed_byte_b1_at_0dcb70 \
    battle_set_byte_4f_at_0dcbb4 \
    battle_set_byte_4e_at_0dcbbc \
    battle_set_byte_4d_at_0dcbc4 \
    battle_add_constant_at_0dcc74 \
    battle_add_constant_at_0dcd1c \
    battle_set_byte_4c_at_0dcd60 \
    battle_set_byte_4d_at_0dcd70 \
    battle_set_byte_50_at_0dce50 \
    battle_get_word_4_at_0dced8 \
    battle_get_signed_byte_aa2_at_0dd018 \
    battle_get_indirect_word_38_via_c_at_0dd318 \
    battle_add_word_c_at_0dd750 \
    battle_get_indirect_byte_31d_via_c_at_0dd8d8 \
    battle_add_word_c_at_0ddb58 \
    battle_get_indirect_word_330_via_c_at_0ddbf0 \
    battle_get_halfword_1fec_at_0ddc60 \
    battle_get_signed_byte_1fee_at_0ddc80 \
    battle_get_signed_byte_38_at_0ddcf8 \
    battle_get_signed_byte_ba_at_0ddd20 \
    battle_get_word_0_at_0dde68 \
    battle_get_halfword_2f2_at_0de090 \
    battle_get_halfword_1b4_at_0de170 \
    battle_test_byte_2f6_at_0de2b8 \
    battle_get_signed_byte_9d8_at_0de50c \
    battle_test_byte_1b_at_0de684 \
    battle_get_byte_d4_at_0de77c \
    battle_get_signed_byte_314_at_0de980 \
    battle_get_signed_byte_315_at_0dea34 \
    battle_get_signed_byte_67c_at_0df330 \
    battle_get_signed_byte_34_at_0df3c0 \
    battle_get_signed_byte_125_at_0dfb98 \
    battle_add_halfword_8_at_0e0628 \
    battle_get_byte_18_at_0e0634 \
    battle_add_constant_at_0e0784 \
    battle_get_float_20_at_0e078c \
    battle_get_signed_byte_4f_at_0e0794 \
    battle_add_constant_at_0e079c \
    battle_get_byte_4c_at_0e07a4 \
    battle_add_constant_at_0e07ac \
    battle_get_signed_byte_4e_at_0e07b4 \
    battle_get_signed_byte_4d_at_0e07bc \
    battle_get_signed_byte_50_at_0e07c4 \
    battle_add_constant_at_0e07cc \
    battle_add_constant_at_0e07d4 \
    battle_add_constant_at_0e07e4 \
    battle_sub_constant_at_0e1230 \
    battle_clear_fields_at_0f7a4c \
    battle_clear_fields_at_0f7a64 \
    battle_add_constant_at_0f7aac \
    battle_add_constant_at_0f7ac4 \
    battle_add_constant_at_0f7ad4))

$(eval $(call register_cpp,BattleRoyalResult,battle_royal_result,armcc, \
    battle_royal_result_return_constant \
    battle_royal_result_get_word_4 \
    battle_royal_result_empty_callback_at_0015f4 \
    battle_royal_result_return_1_at_001ba4 \
    battle_royal_result_return_0_at_001bac \
    battle_royal_result_return_2_at_001bb4 \
    battle_royal_result_return_minus_1_at_00215c))

$(eval $(call register_cpp,BattleSpot,battle_spot,armcc, \
    battle_spot_return_constant \
    battle_spot_get_word_4 \
    battle_spot_get_word_8_at_003a18 \
    battle_spot_set_word_44_at_004638 \
    battle_spot_set_word_44_at_004700 \
    battle_spot_set_word_40 \
    battle_spot_set_word_34 \
    battle_spot_clear_fields_at_014420 \
    battle_spot_get_word_c \
    battle_spot_get_word_8_at_014560 \
    battle_spot_empty_callback_at_000ce4 \
    battle_spot_return_1_at_000d28 \
    battle_spot_set_indirect_word_b0_via_3c_at_001230 \
    battle_spot_return_4_at_003a00 \
    battle_spot_return_7_at_003a20 \
    battle_spot_return_2_at_003c6c \
    battle_spot_return_d_at_003c74 \
    battle_spot_return_3_at_003c7c \
    battle_spot_return_5_at_003c84 \
    battle_spot_return_6_at_003c94 \
    battle_spot_return_8_at_003c9c \
    battle_spot_return_a_at_003cac \
    battle_spot_return_9_at_003cb4 \
    battle_spot_return_c_at_003cbc \
    battle_spot_return_b_at_003cc4 \
    battle_spot_return_e_at_003ccc \
    battle_spot_return_0_at_003cd4 \
    battle_spot_return_minus_1_at_003cdc \
    battle_spot_set_indirect_word_b0_via_38_at_003fcc \
    battle_spot_set_indirect_word_b0_via_40_at_004498 \
    battle_spot_set_word_34_at_0069d8 \
    battle_spot_set_indirect_word_b0_via_48_at_006e4c \
    battle_spot_set_word_50_at_0072a0 \
    battle_spot_set_word_50_at_0073a8 \
    battle_spot_set_word_50_at_0073b4 \
    battle_spot_set_indirect_word_1a0_via_48_at_0080a0 \
    battle_spot_set_word_48_at_009420 \
    battle_spot_set_word_74_at_0094c4 \
    battle_spot_set_word_74_at_0094d0 \
    battle_spot_set_word_74_at_00e7ec \
    battle_spot_set_word_7c4_at_010768 \
    battle_spot_set_indirect_word_1a0_via_4c_at_0113e0 \
    battle_spot_set_word_7b8_at_011898 \
    battle_spot_set_word_38_at_012600 \
    battle_spot_set_word_10_at_014d74 \
    battle_spot_set_word_1c_at_0150a8 \
    battle_spot_set_word_18_at_0151c4 \
    battle_spot_set_word_28_at_01536c \
    battle_spot_set_word_20_at_0154ac \
    battle_spot_set_word_24_at_015a08 \
    battle_spot_set_word_24_at_015a14 \
    battle_spot_set_word_44_at_016384 \
    battle_spot_set_word_794_at_0163a4 \
    battle_spot_set_word_788_at_0164cc \
    battle_spot_set_word_40_at_016708 \
    battle_spot_set_word_40_at_016714))

$(eval $(call register_cpp,BattleTree,battle_tree,armcc, \
    battle_tree_return_constant \
    battle_tree_get_word_4 \
    battle_tree_empty_callback_at_00217c \
    battle_tree_return_d_at_002944 \
    battle_tree_return_1_at_002954 \
    battle_tree_return_0_at_00295c \
    battle_tree_return_2_at_002964 \
    battle_tree_return_minus_1_at_002b7c))

$(eval $(call register_cpp,BattleVideoPlayer,battle_video_player,armcc, \
    battle_video_player_return_constant \
    battle_video_player_set_byte_54 \
    battle_video_player_get_indirect_word_9c_via_44 \
    battle_video_player_clear_fields_at_002d50 \
    battle_video_player_clear_fields_at_003924 \
    battle_video_player_test_byte_54 \
    battle_video_player_set_byte_20 \
    battle_video_player_clear_fields_at_008b48 \
    battle_video_player_sub_constant_at_00b3dc \
    battle_video_player_set_byte_8 \
    battle_video_player_sub_constant_at_00b3f4 \
    battle_video_player_return_1_at_0008f0 \
    battle_video_player_empty_callback_at_000900 \
    battle_video_player_return_0_at_00a088))

$(eval $(call register_cpp,BattleVideoRecording,battle_video_recording,armcc, \
    battle_video_recording_return_constant \
    battle_video_recording_set_byte_25 \
    battle_video_recording_set_byte_d \
    battle_video_recording_sub_constant \
    battle_video_recording_return_1_at_000468 \
    battle_video_recording_empty_callback_at_000478 \
    battle_video_recording_return_2_at_001278 \
    battle_video_recording_return_0_at_0024b8))

$(eval $(call register_cpp,Box,box,armcc, \
    box_set_word_4_at_0010cc \
    box_set_word_4_at_0010f8 \
    box_set_word_4_at_008f44 \
    box_set_indirect_word_bc_via_4 \
    box_set_indirect_word_64_via_4 \
    box_set_indirect_word_70_via_4 \
    box_set_indirect_word_b0_via_4 \
    box_clear_fields_at_010d1c \
    box_set_byte_137_and_word_f4 \
    box_set_word_9c \
    box_clear_fields_at_0233a8 \
    box_set_word_0_and_halfword_4 \
    box_return_0_at_00100c \
    box_empty_callback_at_001014 \
    box_return_1_at_001018 \
    box_return_2_at_0010f0 \
    box_set_indirect_word_40_via_4_at_001f28 \
    box_set_indirect_word_40_via_4_at_007310 \
    box_set_indirect_word_4_via_4_at_009568 \
    box_set_indirect_word_a4_via_4_at_009c44 \
    box_set_indirect_word_c8_via_4_at_009cb4 \
    box_set_indirect_word_98_via_4_at_009d0c \
    box_set_indirect_word_8c_via_4_at_009d20 \
    box_set_indirect_word_40_via_4_at_00d558 \
    box_set_indirect_word_5c_via_4_at_00d834 \
    box_get_signed_byte_125_at_018298 \
    box_set_word_4_at_01c490 \
    box_get_indexed_word_1c_at_01e72c \
    box_set_indirect_word_40_via_4_at_01ed14 \
    box_set_indirect_word_40_via_4_at_01fa10 \
    box_set_word_4_at_022ddc \
    box_set_word_40_at_025ea4))

$(eval $(call register_cpp,BoxSearch,box_search,armcc, \
    box_search_set_indirect_byte_17_via_80 \
    box_search_set_word_4 \
    box_search_set_word_34 \
    box_search_conditionally_set_word_38 \
    box_search_return_constant \
    box_search_get_indexed_word_24_at_004438 \
    box_search_get_indexed_word_24_at_004444 \
    box_search_get_indexed_word_24_at_00449c \
    box_search_get_indirect_word_8_via_4 \
    box_search_clear_fields_at_006b54 \
    box_search_set_indirect_byte_17_via_68 \
    box_search_set_word_0_and_halfword_4 \
    box_search_empty_callback_at_00165c \
    box_search_return_1_at_006a6c \
    box_search_return_0_at_006b4c))

$(eval $(call register_cpp,CaptureTutorial,capture_tutorial,armcc, \
    capture_tutorial_add_constant_at_001480 \
    capture_tutorial_add_constant_at_001504 \
    capture_tutorial_set_word_8_at_002454 \
    capture_tutorial_set_word_8_at_002584 \
    capture_tutorial_get_word_ac \
    capture_tutorial_get_indexed_word_20 \
    capture_tutorial_get_indexed_word_30 \
    capture_tutorial_get_indexed_word_4c \
    capture_tutorial_get_signed_byte_316 \
    capture_tutorial_set_byte_316 \
    capture_tutorial_get_signed_byte_314 \
    capture_tutorial_get_signed_byte_315 \
    capture_tutorial_empty_callback_at_0005a8 \
    capture_tutorial_return_0_at_000fdc \
    capture_tutorial_get_word_10_at_003ee0 \
    capture_tutorial_get_word_18_at_003ef4 \
    capture_tutorial_get_word_60_at_003efc \
    capture_tutorial_get_word_1c_at_003f1c \
    capture_tutorial_get_word_5c_at_003f24 \
    capture_tutorial_get_word_44_at_003f2c \
    capture_tutorial_get_word_54_at_003f34 \
    capture_tutorial_get_word_40_at_003f3c \
    capture_tutorial_return_1_at_003fdc \
    capture_tutorial_get_word_884_at_00401c \
    capture_tutorial_get_byte_340_at_004024 \
    capture_tutorial_return_4_at_004064 \
    capture_tutorial_get_word_328_at_00409c \
    capture_tutorial_get_word_32c_at_0040d8 \
    capture_tutorial_get_word_880_at_004124 \
    capture_tutorial_get_byte_d4_at_004134))

$(eval $(call register_cpp,Config,config,armcc, \
    config_return_constant \
    config_set_byte_48 \
    config_set_byte_2c \
    config_sub_constant \
    config_return_1_at_0005b0 \
    config_empty_callback_at_0005c0 \
    config_return_0_at_0041b0))

$(eval $(call register_cpp,Connection,connection,armcc, \
    connection_return_constant \
    connection_set_word_20_at_000884 \
    connection_set_word_20_at_000a90 \
    connection_set_word_34 \
    connection_set_word_4 \
    connection_get_word_4 \
    connection_return_1_at_0004d0 \
    connection_empty_callback_at_0004d8 \
    connection_set_word_4_at_001db0 \
    connection_set_byte_70_at_0020b4 \
    connection_return_2_at_0022d0 \
    connection_return_3_at_0022d8 \
    connection_return_4_at_0022e0 \
    connection_return_0_at_002328 \
    connection_set_byte_40_at_003020))

$(eval $(call register_cpp,DendouDemo,dendou_demo,armcc, \
    dendou_demo_test_word_58 \
    dendou_demo_test_word_40 \
    dendou_demo_return_constant \
    dendou_demo_return_2_at_0036b0 \
    dendou_demo_empty_callback_at_003708 \
    dendou_demo_return_0_at_00445c \
    dendou_demo_return_1_at_004504))

$(eval $(call register_cpp,EggHatching,egg_hatching,armcc, \
    egg_hatching_return_constant \
    egg_hatching_get_word_4 \
    egg_hatching_get_word_8 \
    egg_hatching_empty_callback_at_0003a0 \
    egg_hatching_return_5_at_000f78 \
    egg_hatching_return_0_at_0014bc \
    egg_hatching_return_1_at_0014e4))

$(eval $(call register_cpp,EndRoll,end_roll,armcc, \
    end_roll_return_constant \
    end_roll_get_builder_work \
    end_roll_empty_callback_at_0008b0 \
    end_roll_return_0_at_000c50 \
    end_roll_return_2_at_000c58 \
    end_roll_return_minus_1_at_00109c \
    end_roll_return_1_at_00161c))

$(eval $(call register_cpp,Evolution,evolution,armcc, \
    evolution_return_constant \
    evolution_get_word_4 \
    evolution_get_word_8 \
    evolution_empty_callback_at_000480 \
    evolution_return_5_at_001344 \
    evolution_return_1_at_0014bc \
    evolution_return_2_at_0018a8 \
    evolution_return_3_at_0018b0 \
    evolution_return_minus_1_at_002088 \
    evolution_return_0_at_0023a0))

$(eval $(call register_cpp,FieldBag,field_bag,armcc, \
    field_bag_get_word_98 \
    field_bag_get_word_94 \
    field_bag_set_word_20 \
    field_bag_return_1_at_0004c0 \
    field_bag_empty_callback_at_0004d8 \
    field_bag_get_byte_9c_at_001f7c))

$(eval $(call register_cpp,FieldBattleInstEvent,field_battle_inst_event,armcc, \
    field_battle_inst_event_return_constant \
    field_battle_inst_event_return_1_at_000b14 \
    field_battle_inst_event_empty_callback_at_000b1c))

$(eval $(call register_cpp,FieldDebug,field_debug,armcc, \
    field_debug_init_value))

$(eval $(call register_cpp,FieldDemo,field_demo,armcc, \
    field_demo_reset_render_path_iteration \
    field_demo_return_constant \
    field_demo_empty_callback_at_0002ec \
    field_demo_return_1_at_0007c8))

$(eval $(call register_cpp,FieldGimmickBattleInst,field_gimmick_battle_inst,armcc, \
    field_gimmick_battle_inst_return_constant \
    field_gimmick_battle_inst_get_word_24 \
    field_gimmick_battle_inst_get_word_28 \
    field_gimmick_battle_inst_empty_callback_at_000c28 \
    field_gimmick_battle_inst_return_0_at_000c48 \
    field_gimmick_battle_inst_return_1_at_000c5c))

$(eval $(call register_cpp,FieldGimmickJoinFesta,field_gimmick_join_festa,armcc, \
    field_gimmick_join_festa_return_constant \
    field_gimmick_join_festa_is_setup_complete \
    field_gimmick_join_festa_empty_callback_at_0002d0 \
    field_gimmick_join_festa_return_0_at_0002f0 \
    field_gimmick_join_festa_return_1_at_000304))

$(eval $(call register_cpp,FieldGimmickJoinFestaRoom,field_gimmick_join_festa_room,armcc, \
    field_gimmick_join_festa_room_return_constant \
    field_gimmick_join_festa_room_is_setup_complete \
    field_gimmick_join_festa_room_empty_callback_at_0002a0 \
    field_gimmick_join_festa_room_return_0_at_0002c0 \
    field_gimmick_join_festa_room_return_1_at_0002d4))

$(eval $(call register_cpp,FieldGimmickLift,field_gimmick_lift,armcc, \
    field_gimmick_lift_return_constant \
    field_gimmick_lift_empty_callback_at_000220 \
    field_gimmick_lift_return_0_at_000240 \
    field_gimmick_lift_return_1_at_000254))

$(eval $(call register_cpp,FieldGimmickPokecen,field_gimmick_pokecen,armcc, \
    field_gimmick_pokecen_return_constant \
    field_gimmick_pokecen_empty_callback_at_0003e0 \
    field_gimmick_pokecen_return_0_at_000400 \
    field_gimmick_pokecen_return_1_at_000414))

$(eval $(call register_cpp,FieldMenu,field_menu,armcc, \
    field_menu_get_signed_byte_81 \
    field_menu_get_byte_74 \
    field_menu_set_word_8c \
    field_menu_set_byte_e8_at_000fe4 \
    field_menu_get_signed_byte_82_at_002de0 \
    field_menu_empty_callback_at_004f14 \
    field_menu_get_signed_byte_55_at_00549c \
    field_menu_return_1_at_0054d0 \
    field_menu_return_0_at_00f70c \
    field_menu_add_constant_at_00f758 \
    field_menu_set_byte_64_at_00fd60))

$(eval $(call register_cpp,FieldMenu,field_menu_armcc,armcc, \
    field_menu_test_byte_e8_at_001e94 \
    field_menu_set_byte_49_at_002de8 \
    field_menu_and_halfword_b6_at_00847c \
    field_menu_set_byte_cc_at_00bd5c \
    field_menu_clear_fields_at_00f6dc))

FIELD_TEXT_CONSTANTS := \
    field_ro_float_at_00245c \
    field_ro_float_at_002460 \
    field_ro_float_at_0026d0 \
    field_ro_float_at_0026d4 \
    field_ro_float_at_0036dc \
    field_ro_float_at_004cb8 \
    field_ro_word_at_00566c \
    field_ro_word_at_005fe8 \
    field_ro_string_waist \
    field_ro_word_at_006780 \
    field_ro_float_at_006b0c \
    field_ro_float_at_006cfc \
    field_ro_float_at_007244 \
    field_ro_float_at_007248 \
    field_ro_string_origin \
    field_ro_word_at_007254 \
    field_ro_word_at_007640 \
    field_ro_float_at_007648 \
    field_ro_float_at_0079a4 \
    field_ro_float_at_0079a8 \
    field_ro_float_at_00816c \
    field_ro_float_at_008328 \
    field_ro_float_at_008808 \
    field_ro_float_at_008814 \
    field_ro_float_at_008fc4 \
    field_ro_float_at_008fc8 \
    field_ro_word_at_00b6a0 \
    field_ro_word_at_00b8c4 \
    field_ro_float_at_00bf68 \
    field_ro_float_at_00bf6c \
    field_ro_word_at_00bf70 \
    field_ro_string_cam_tgt_head \
    field_ro_word_at_00cab0 \
    field_ro_float_at_00cab4 \
    field_ro_word_at_00d8a0 \
    field_ro_word_at_00d8a4 \
    field_ro_word_at_00e3ac \
    field_ro_word_at_00ecb0 \
    field_ro_word_at_00f194 \
    field_ro_float_at_00f7d0 \
    field_ro_float_at_01318c \
    field_ro_float_at_0131a0 \
    field_ro_float_at_0131a4 \
    field_ro_word_at_015094 \
    field_ro_float_at_01591c \
    field_ro_word_at_0162bc \
    field_ro_word_at_0165cc \
    field_ro_word_at_01675c \
    field_ro_word_at_017190 \
    field_ro_word_at_019fcc \
    field_ro_float_at_019fd0 \
    field_ro_float_at_01c030 \
    field_ro_float_at_01c918 \
    field_ro_float_at_01d1d0 \
    field_ro_float_at_01e278 \
    field_ro_string_capture \
    field_ro_float_at_01f284 \
    field_ro_float_at_01fd98 \
    field_ro_float_at_0204c0 \
    field_ro_float_at_0204c8 \
    field_ro_float_at_0204d0 \
    field_ro_float_at_020958 \
    field_ro_float_at_02095c \
    field_ro_float_at_020960 \
    field_ro_float_at_020968 \
    field_ro_float_at_02096c \
    field_ro_float_at_020970 \
    field_ro_word_at_0225b4 \
    field_ro_word_at_0225b8 \
    field_ro_word_at_0225bc \
    field_ro_word_at_0225c0 \
    field_ro_word_at_0225c4 \
    field_ro_word_at_0225c8 \
    field_ro_word_at_0225cc \
    field_ro_word_at_0225d0 \
    field_ro_word_at_022784 \
    field_ro_word_at_022cb4 \
    field_ro_word_at_022cb8 \
    field_ro_float_at_0233dc \
    field_ro_float_at_0237b8 \
    field_ro_word_at_023928 \
    field_ro_word_at_023c40 \
    field_ro_word_at_023c44 \
    field_ro_word_at_023c48 \
    field_ro_word_at_023c4c \
    field_ro_word_at_023c50 \
    field_ro_word_at_024c50 \
    field_ro_word_at_026358 \
    field_ro_word_at_0273d0 \
    field_ro_word_at_02a570 \
    field_ro_word_at_02ab2c \
    field_ro_word_at_02ac94 \
    field_ro_word_at_02af34 \
    field_ro_word_at_02b328 \
    field_ro_float_at_02b430 \
    field_ro_word_at_02bd08 \
    field_ro_float_at_02c18c \
    field_ro_word_at_02c190 \
    field_ro_word_at_02c194 \
    field_ro_word_at_02c198 \
    field_ro_float_at_02c61c \
    field_ro_float_at_02c620 \
    field_ro_float_at_02c624 \
    field_ro_float_at_02c62c \
    field_ro_float_at_02c9c0 \
    field_ro_word_at_02c9d0 \
    field_ro_float_at_02cc08 \
    field_ro_word_at_02cc10 \
    field_ro_float_at_02d620 \
    field_ro_word_at_02d6d4 \
    field_ro_float_at_02e608 \
    field_ro_float_at_02e610 \
    field_ro_float_at_02e620 \
    field_ro_float_at_02ee6c \
    field_ro_float_at_02f014 \
    field_ro_float_at_02f018 \
    field_ro_float_at_02f160 \
    field_ro_float_at_02f164 \
    field_ro_float_at_02f168 \
    field_ro_float_at_02f16c \
    field_ro_float_at_02f170 \
    field_ro_string_pivot_pos \
    field_ro_float_at_02ff40 \
    field_ro_word_at_0311a8 \
    field_ro_float_at_0314bc \
    field_ro_float_at_033d34 \
    field_ro_float_at_034110 \
    field_ro_float_at_0346f0 \
    field_ro_float_at_034704 \
    field_ro_float_at_034964 \
    field_ro_float_at_034d34 \
    field_ro_float_at_034d3c \
    field_ro_float_at_038404 \
    field_ro_float_at_038f34 \
    field_ro_word_at_038f3c \
    field_ro_float_at_039198 \
    field_ro_float_at_03a7c0 \
    field_ro_float_at_03ab08 \
    field_ro_float_at_03ab10 \
    field_ro_string_loc_head \
    field_ro_float_at_03c21c \
    field_ro_float_at_03c220 \
    field_ro_float_at_03c67c \
    field_ro_float_at_03d010 \
    field_ro_word_at_03d174 \
    field_ro_word_at_03e368 \
    field_ro_word_at_03e5f8 \
    field_ro_word_at_03f23c \
    field_ro_float_at_03f240 \
    field_ro_float_at_03f594 \
    field_ro_word_at_044248 \
    field_ro_word_at_04424c \
    field_ro_word_at_044250 \
    field_ro_word_at_044254 \
    field_ro_string_loc_mouth \
    field_ro_word_at_046ef4 \
    field_ro_word_at_0489d4 \
    field_ro_float_at_04c87c \
    field_ro_float_at_04cb14 \
    field_ro_float_at_04d210 \
    field_ro_word_at_04db24 \
    field_ro_word_at_04db34 \
    field_ro_float_at_04dff4 \
    field_ro_word_at_04e75c \
    field_ro_word_at_04e760 \
    field_ro_word_at_04e764 \
    field_ro_word_at_04e768 \
    field_ro_word_at_04e76c \
    field_ro_float_at_04ef20 \
    field_ro_float_at_04fab8 \
    field_ro_float_at_04fac4 \
    field_ro_float_at_04fac8 \
    field_ro_float_at_04fc68 \
    field_ro_word_at_0501ec \
    field_ro_word_at_0501f8 \
    field_ro_float_at_050e58 \
    field_ro_word_at_051844 \
    field_ro_string_field_gimmick_join_festa_cro \
    field_ro_string_field_gimmick_join_festa_room_cro \
    field_ro_string_field_gimmick_pokecen_cro \
    field_ro_string_field_gimmick_lift_cro \
    field_ro_string_field_gimmick_battle_inst_cro \
    field_ro_word_at_054544 \
    field_ro_float_at_054b88 \
    field_ro_string_head \
    field_ro_word_at_058278 \
    field_ro_float_at_05848c \
    field_ro_word_at_058b68 \
    field_ro_float_at_059ac0 \
    field_ro_word_at_05bbf0 \
    field_ro_word_at_05bbf4 \
    field_ro_string_env_camera1 \
    field_ro_float_at_05c3b4 \
    field_ro_float_at_05c3bc \
    field_ro_float_at_05d984 \
    field_ro_float_at_05d988 \
    field_ro_float_at_05d990 \
    field_ro_float_at_05d994 \
    field_ro_word_at_05e9d0 \
    field_ro_word_at_05ee38 \
    field_ro_word_at_05ee4c \
    field_ro_word_at_05facc \
    field_ro_word_at_05fad0 \
    field_ro_word_at_05fad4 \
    field_ro_word_at_05fad8 \
    field_ro_word_at_05fadc \
    field_ro_word_at_05fae0 \
    field_ro_float_at_063a88 \
    field_ro_word_at_064fd4 \
    field_ro_float_at_065de4 \
    field_ro_float_at_066064 \
    field_ro_float_at_067314 \
    field_ro_word_at_0692e4 \
    field_ro_float_at_06a61c \
    field_ro_float_at_06a624 \
    field_ro_float_at_06c9c0 \
    field_ro_float_at_06cd40 \
    field_ro_word_at_06d17c \
    field_ro_word_at_06d180 \
    field_ro_word_at_06d184 \
    field_ro_word_at_06d188 \
    field_ro_string_loc_eye \
    field_ro_string_cam_tgt_bust \
    field_ro_string_cam_tgt_body \
    field_ro_string_cam_tgt_foot \
    field_ro_word_at_06e7f0 \
    field_ro_float_at_0702a0 \
    field_ro_float_at_0702a8 \
    field_ro_float_at_0702ac \
    field_ro_word_at_070fdc \
    field_ro_word_at_070fe4 \
    field_ro_word_at_0713e0 \
    field_ro_word_at_0713e8 \
    field_ro_word_at_07150c \
    field_ro_word_at_072b78 \
    field_ro_float_at_074d0c \
    field_ro_float_at_075728 \
    field_ro_word_at_076eb0 \
    field_ro_float_at_0779ec \
    field_ro_float_at_0779f0 \
    field_ro_float_at_0779f4 \
    field_ro_word_at_0789a0 \
    field_ro_word_at_079014 \
    field_ro_word_at_0794e0 \
    field_ro_word_at_0794e8 \
    field_ro_word_at_079d28 \
    field_ro_float_at_07a6e0 \
    field_ro_float_at_07a6e4 \
    field_ro_float_at_07a6e8 \
    field_ro_word_at_07b6ac \
    field_ro_word_at_07bac4 \
    field_ro_word_at_07cb14 \
    field_ro_word_at_07cb18 \
    field_ro_word_at_07cb1c \
    field_ro_word_at_07cb20 \
    field_ro_word_at_07da18 \
    field_ro_word_at_07dfd8 \
    field_ro_word_at_07f1cc \
    field_ro_float_at_081288 \
    field_ro_float_at_081b9c \
    field_ro_float_at_084328 \
    field_ro_float_at_08432c \
    field_ro_float_at_084330 \
    field_ro_float_at_0845ac \
    field_ro_float_at_0864b0 \
    field_ro_float_at_0864b8 \
    field_ro_float_at_0864bc \
    field_ro_float_at_0873cc \
    field_ro_float_at_0876c0 \
    field_ro_float_at_0876c4 \
    field_ro_float_at_088114 \
    field_ro_word_at_088198 \
    field_ro_word_at_088bd0 \
    field_ro_word_at_088be0 \
    field_ro_word_at_088dd0 \
    field_ro_float_at_089124 \
    field_ro_word_at_0895cc \
    field_ro_float_at_08a024 \
    field_ro_float_at_08a028 \
    field_ro_float_at_08a204 \
    field_ro_word_at_08a648 \
    field_ro_word_at_08b380 \
    field_ro_float_at_08b5f8 \
    field_ro_word_at_08b6e0 \
    field_ro_word_at_08b848 \
    field_ro_float_at_08c7d4 \
    field_ro_word_at_08cd28 \
    field_ro_word_at_08cd2c \
    field_ro_word_at_08d210 \
    field_ro_word_at_08d2a0 \
    field_ro_word_at_08d7f4 \
    field_ro_float_at_08d804 \
    field_ro_float_at_08d808 \
    field_ro_word_at_08d990 \
    field_ro_word_at_08dac8 \
    field_ro_float_at_08dd5c \
    field_ro_word_at_08dd60 \
    field_ro_float_at_08f5bc \
    field_ro_string_dag_node \
    field_ro_string_instance_node \
    field_ro_string_transform_node \
    field_ro_string_resource_node \
    field_ro_string_animation_resource_node \
    field_ro_string_field_node \
    field_ro_string_field3dobject_node \
    field_ro_string_field_transform_node \
    field_ro_string_gf_mdl_resource_node \
    field_ro_string_culling_object_node \
    field_ro_string_array_resource_node \
    field_ro_string_resource_top_node \
    field_ro_float_at_0abe18 \
    field_ro_float_at_0bb120 \
    field_ro_float_at_0bc8e4 \
    field_ro_float_at_0c45a4 \
    field_ro_float_at_0c64bc \
    field_ro_word_at_0c9bcc \
    field_ro_float_at_0c9bd0 \
    field_ro_float_at_0c9bd4 \
    field_ro_word_at_0c9bd8 \
    field_ro_float_at_0c9bdc \
    field_ro_float_at_0c9be0 \
    field_ro_float_at_0c9be4 \
    field_ro_word_at_0c9be8 \
    field_ro_float_at_0c9bec \
    field_ro_float_at_0c9bf0 \
    field_ro_float_at_0c9bf4 \
    field_ro_float_at_0c9bf8 \
    field_ro_float_at_0c9bfc \
    field_ro_float_at_0c9c00 \
    field_ro_float_at_0c9ec8

$(BUILD_DIR)/cpp/field_ro_text_constants.o: src/FieldRo/metadata/text_constants.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_text_constants,armcc,$(FIELD_TEXT_CONSTANTS)))
$(FIELD_TEXT_CONSTANTS:%=$(BUILD_DIR)/cpp/%.bin): private CRO_CPP_SECTION_PREFIX := .rodata.

FIELD_RECORD_SECTIONS := field_ro_read_only_data field_ro_module_records field_ro_import_patches \
                         field_ro_import_records field_ro_internal_patches field_ro_initialized_data
FIELD_RECORD_BINS := $(FIELD_RECORD_SECTIONS:%=$(BUILD_DIR)/cpp/%.bin)
$(BUILD_DIR)/cpp/field_ro_loader_word.o $(FIELD_RECORD_SECTIONS:%=$(BUILD_DIR)/cpp/%.o): $(BUILD_DIR)/cpp/field_ro_%.o: src/FieldRo/metadata/%.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(foreach section,$(FIELD_RECORD_SECTIONS),$(eval $(call register_cpp,FieldRo,$(section),armcc,$(section),FieldRo.cro)))
$(eval $(call register_cpp,FieldRo,field_ro_loader_word,armcc,field_ro_loader_word))
$(BUILD_DIR)/cpp/field_ro_loader_word.bin $(FIELD_RECORD_BINS): private CRO_CPP_SECTION_PREFIX := .rodata.

$(BUILD_DIR)/cpp/field_ro_accessors.o: src/field_and_navigation/FieldRo/core/field_ro_accessors.cpp $(wildcard src/*.hpp) Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_accessors,armcc, \
    field_ro_write_first \
    field_ro_write_second \
    field_ro_read_if_enabled \
    field_ro_missing_20_30 \
    field_ro_missing_cc_34 \
    field_ro_missing_cc_38 \
    field_ro_missing_20_2c \
    field_ro_three_values \
    field_ro_set_mask_e4 \
    field_ro_set_bit_2f \
    field_ro_test_10_30 \
    field_ro_test_ac \
    field_ro_read_if_clear \
    field_ro_test_4 \
    field_ro_read_fc \
    field_ro_copy_3_floats_via_20 \
    field_ro_copy_3_floats_via_4c \
    field_ro_copy_4_floats_via_20 \
    field_ro_copy_4_floats_via_4c \
    field_ro_copy_78))

$(eval $(call register_cpp,FieldRo,field_ro_selectors,armcc,field_ro_advance_indexed_member))

$(BUILD_DIR)/cpp/field_ro_records.o: src/field_and_navigation/FieldRo/core/field_ro_records.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_selectors.o: src/field_and_navigation/FieldRo/core/field_ro_selectors.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_cleanup,armcc,field_ro_clear_objects_184_32 \
    field_ro_clear_objects_312_24 \
    field_ro_clear_objects_800_16 \
    field_ro_clear_objects_604_24 \
    field_ro_clear_objects_540_16))

$(BUILD_DIR)/cpp/field_ro_cleanup.o: src/field_and_navigation/FieldRo/core/field_ro_cleanup.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_models.o: src/field_and_navigation/FieldRo/core/field_ro_models.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scene_release.o: src/field_and_navigation/FieldRo/core/field_ro_scene_release.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_groups,armcc,field_ro_disable_group_1060 \
    field_ro_disable_group_604))

$(BUILD_DIR)/cpp/field_ro_groups.o: src/field_and_navigation/FieldRo/core/field_ro_groups.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_model_commands.o: src/field_and_navigation/FieldRo/core/field_ro_model_commands.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_scale_b1049,armcc,field_ro_scale_selected_value))

$(eval $(call register_cpp,FieldRo,field_ro_small_queries,armcc,field_ro_background_enabled \
    field_ro_background_visible \
    field_ro_notify_owner \
    field_ro_copy_three_word_vector \
    field_ro_script_flag_clear \
    field_ro_reset_pair \
    field_ro_bounded_item_16 \
    field_ro_activate_vector_60 \
    field_ro_call_with_zero \
    field_ro_activate_vector_40 \
    field_ro_relative_field_52 \
    field_ro_bounded_item_4 \
    field_ro_select_three \
    field_ro_flag_or_value \
    field_ro_is_type_114 \
    field_ro_relative_field_72 \
    field_ro_relative_field_76 \
    field_ro_relative_field_80))

$(BUILD_DIR)/cpp/field_ro_move_work.o: src/field_and_navigation/FieldRo/core/field_ro_move_work.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scale_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_scale_b1049.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_small_queries.o: src/field_and_navigation/FieldRo/core/field_ro_small_queries.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_stack_calls.o: src/field_and_navigation/FieldRo/core/field_ro_stack_calls.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_action_commands,armcc,field_ro_dispatch_action))

$(eval $(call register_cpp,FieldRo,field_ro_clear_children_b1049,armcc,field_ro_clear_children_28 \
    field_ro_clear_children_32))

$(BUILD_DIR)/cpp/field_ro_action_commands.o: src/field_and_navigation/FieldRo/core/field_ro_action_commands.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_callbacks.o: src/field_and_navigation/FieldRo/core/field_ro_callbacks.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_clear_children_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_clear_children_b1049.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

# The VFP allocation profile is scoped to the units in field_ro_profiles.tsv.
FIELD_RO_VFP_UNITS := field_ro_attach_list_b1049 field_ro_clear_children_b1049 \
                      field_ro_grid_modes_b1049 field_ro_record_owner_b1049 \
                      field_ro_scout_query_b1049 field_ro_slot_cleanup_b1049
$(FIELD_RO_VFP_UNITS:%=$(BUILD_DIR)/cpp/%.o): private CRO_ARMCC_CXX_FLAGS := $(filter-out --no_allow_fpreg_for_nonfpdata,$(CRO_ARMCC_CXX_FLAGS)) --allow_fpreg_for_nonfpdata

$(BUILD_DIR)/cpp/field_ro_type_checks.o: src/field_and_navigation/FieldRo/core/field_ro_type_checks.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_object_lifetimes.o: src/field_and_navigation/FieldRo/core/field_ro_object_lifetimes.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_child_links,armcc,field_ro_release_pair_025f24 \
    field_ro_activate_child_0279f8 \
    field_ro_activate_child_0285cc \
    field_ro_deactivate_child_02862c \
    field_ro_deactivate_child_028d28 \
    field_ro_release_pair_02b32c))

$(BUILD_DIR)/cpp/field_ro_attach_list_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_attach_list_b1049.cpp src/field_and_navigation/FieldRo/core/field_ro_child_list.hpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_child_links.o: src/field_and_navigation/FieldRo/core/field_ro_child_links.cpp src/field_and_navigation/FieldRo/core/field_ro_child_list.hpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_queries.o: src/field_and_navigation/FieldRo/core/field_ro_script_queries.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_slot_visits,armcc,field_ro_deactivate_tail_026c80 \
    field_ro_deactivate_tail_026e70 \
    field_ro_visit_group_028eec \
    field_ro_visit_group_0290f0 \
    field_ro_visit_list_082528 \
    field_ro_visit_list_082568))

$(BUILD_DIR)/cpp/field_ro_slot_visits.o: src/field_and_navigation/FieldRo/core/field_ro_slot_visits.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_record_access.o: src/field_and_navigation/FieldRo/core/field_ro_record_access.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_scene_forwards,armcc,field_ro_first_or_zero \
    field_ro_activate_scene \
    field_ro_deactivate_actor_and_notify \
    field_ro_has_nested_flag))

$(BUILD_DIR)/cpp/field_ro_scene_forwards.o: src/field_and_navigation/FieldRo/core/field_ro_scene_forwards.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_services.o: src/field_and_navigation/FieldRo/core/field_ro_script_services.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_action_tables.o: src/field_and_navigation/FieldRo/core/field_ro_action_tables.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scout_query_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_scout_query_b1049.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_operands.o: src/field_and_navigation/FieldRo/core/field_ro_script_operands.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_indexed_records,armcc,field_ro_get_move_model_record_or_null \
    field_ro_get_record_stride_56 \
    field_ro_get_record_stride_64 \
    field_ro_get_record_stride_28 \
    field_ro_get_record_stride_60))

$(eval $(call register_cpp,FieldRo,field_ro_member_operations,armcc,field_ro_notify_enabled_member \
    field_ro_swap_command_pair \
    field_ro_advance_pending_state \
    field_ro_has_both_flags \
    field_ro_select_active_mode \
    field_ro_reset_pair_cursor))

$(BUILD_DIR)/cpp/field_ro_indexed_records.o: src/field_and_navigation/FieldRo/core/field_ro_indexed_records.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_member_operations.o: src/field_and_navigation/FieldRo/core/field_ro_member_operations.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_model_transforms.o: src/field_and_navigation/FieldRo/core/field_ro_model_transforms.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_bounded_records,armcc,field_ro_optional_record_stride_20 \
    field_ro_get_record_stride_84 \
    field_ro_has_indexed_flag \
    field_ro_optional_record_stride_24 \
    field_ro_get_record_stride_76 \
    field_ro_read_record_word_80 \
    field_ro_read_record_word_76 \
    field_ro_get_record_stride_88 \
    field_ro_optional_record_stride_32 \
    field_ro_optional_record_stride_120))

$(BUILD_DIR)/cpp/field_ro_bounded_records.o: src/field_and_navigation/FieldRo/core/field_ro_bounded_records.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_scene_slot_groups,armcc,field_ro_remove_first_slot_match \
    field_ro_slots_clear \
    field_ro_find_record_in_three_slots \
    field_ro_find_enabled_slot_at_540 \
    field_ro_find_enabled_slot_at_408 \
    field_ro_has_slot_key \
    field_ro_notify_first_enabled_slot \
    field_ro_find_enabled_slot_at_864 \
    field_ro_notify_all_enabled_slots \
    field_ro_notify_enabled_group \
    field_ro_notify_disabled_slots_by_key \
    field_ro_notify_enabled_slots_by_key \
    field_ro_find_slot_by_word_40 \
    field_ro_notify_attached_slots \
    field_ro_find_enabled_slot_at_1060 \
    field_ro_find_enabled_slot_at_312 \
    field_ro_find_enabled_slot_at_604))

$(BUILD_DIR)/cpp/field_ro_scene_slot_groups.o: src/field_and_navigation/FieldRo/core/field_ro_scene_slot_groups.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_scene_slot_dispatch,armcc,field_ro_notify_unflagged_pairs))

$(eval $(call register_cpp,FieldRo,field_ro_slot_cleanup_b1049,armcc,field_ro_clear_slots_at_1140 \
    field_ro_clear_paired_slots \
    field_ro_clear_fixed_1152 \
    field_ro_clear_fixed_1168 \
    field_ro_clear_slots_at_1060))

$(BUILD_DIR)/cpp/field_ro_scene_slot_dispatch.o: src/field_and_navigation/FieldRo/core/field_ro_scene_slot_dispatch.cpp src/field_and_navigation/FieldRo/core/field_ro_slot_owner.hpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_slot_cleanup_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_slot_cleanup_b1049.cpp src/field_and_navigation/FieldRo/core/field_ro_slot_owner.hpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_field_operations,armcc,field_ro_read_nested_position \
    field_ro_set_active_pair \
    field_ro_release_optional_actor \
    field_ro_move_pending_flag \
    field_ro_refresh_state_code \
    field_ro_forward_ready_method_4 \
    field_ro_reset_mode_fields \
    field_ro_stop_field_object \
    field_ro_forward_ready_method_7 \
    field_ro_get_active_group \
    field_ro_copy_position_with_height \
    field_ro_get_nonempty_index))

$(BUILD_DIR)/cpp/field_ro_field_operations.o: src/field_and_navigation/FieldRo/core/field_ro_field_operations.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_resource_lifetimes,armcc,field_ro_visit_used_effect_slots))

$(BUILD_DIR)/cpp/field_ro_resource_lifetimes.o: src/field_and_navigation/FieldRo/core/field_ro_resource_lifetimes.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_resource_commands.o: src/field_and_navigation/FieldRo/core/field_ro_script_resource_commands.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_object_transitions,armcc,field_ro_release_three_members \
    field_ro_set_callback_active \
    field_ro_reset_ui_resource_fields))

$(BUILD_DIR)/cpp/field_ro_object_transitions.o: src/field_and_navigation/FieldRo/core/field_ro_object_transitions.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_model_service_calls,armcc,field_ro_is_special_model_id))

$(BUILD_DIR)/cpp/field_ro_grid_modes_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_grid_modes_b1049.cpp src/field_and_navigation/FieldRo/core/field_ro_grid_state.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_group_lifetimes.o: src/field_and_navigation/FieldRo/core/field_ro_group_lifetimes.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/field_and_navigation/FieldRo/core/field_ro_grid_state.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_model_service_calls.o: src/field_and_navigation/FieldRo/core/field_ro_model_service_calls.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_model_lifetime_tables.o: src/field_and_navigation/FieldRo/core/field_ro_model_lifetime_tables.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_field_parameter_copies.o: src/field_and_navigation/FieldRo/core/field_ro_field_parameter_copies.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_member_table_setup.o: src/field_and_navigation/FieldRo/core/field_ro_member_table_setup.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_method_table_members.o: src/field_and_navigation/FieldRo/core/field_ro_method_table_members.cpp src/field_and_navigation/FieldRo/core/field_ro_cleanup.hpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_wait_commands.o: src/field_and_navigation/FieldRo/core/field_ro_script_wait_commands.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_single_object_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_single_object_b1049.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_model_list_insert.o: src/field_and_navigation/FieldRo/core/field_ro_model_list_insert.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scene_setup_dispatch.o: src/field_and_navigation/FieldRo/core/field_ro_scene_setup_dispatch.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scene_state_machine.o: src/field_and_navigation/FieldRo/core/field_ro_scene_state_machine.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_state_switches.o: src/field_and_navigation/FieldRo/core/field_ro_script_state_switches.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_scene_operations.o: src/field_and_navigation/FieldRo/core/field_ro_scene_operations.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_actor_helpers.o: src/field_and_navigation/FieldRo/core/field_ro_actor_helpers.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_animation_modes.o: src/field_and_navigation/FieldRo/core/field_ro_animation_modes.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_matrix_core.o: src/field_and_navigation/FieldRo/core/field_ro_matrix_core.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_matrix_operations.o: src/field_and_navigation/FieldRo/core/field_ro_matrix_operations.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_matrix_operations,armcc,field_ro_read_position_xz))

$(BUILD_DIR)/cpp/field_ro_resource_initialization.o: src/field_and_navigation/FieldRo/core/field_ro_resource_initialization.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_script_transitions.o: src/field_and_navigation/FieldRo/core/field_ro_script_transitions.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_member_completion.o: src/field_and_navigation/FieldRo/core/field_ro_member_completion.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_member_completion,armcc,field_ro_pending_member_update))

$(BUILD_DIR)/cpp/field_ro_resource_controls.o: src/field_and_navigation/FieldRo/core/field_ro_resource_controls.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_resource_parameters.o: src/field_and_navigation/FieldRo/core/field_ro_resource_parameters.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_resource_lifecycle.o: src/field_and_navigation/FieldRo/core/field_ro_resource_lifecycle.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_resource_lifecycle,armcc,field_ro_resource_is_available))

$(BUILD_DIR)/cpp/field_ro_easing.o: src/field_and_navigation/FieldRo/core/field_ro_easing.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_resource_queries.o: src/field_and_navigation/FieldRo/core/field_ro_resource_queries.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_easing,armcc,field_ro_ease_quintic_in_out \
    field_ro_ease_quartic_out \
    field_ro_ease_circle_out))

$(eval $(call register_cpp,FieldRo,field_ro_resource_queries,armcc,field_ro_forward_member_request))

$(BUILD_DIR)/cpp/field_ro_record_owner_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_record_owner_b1049.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_record_constructors.o: src/field_and_navigation/FieldRo/core/field_ro_record_constructors.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_record_comparison.o: src/field_and_navigation/FieldRo/core/field_ro_record_comparison.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_record_comparison,armcc,field_ro_matches_five_values))

$(BUILD_DIR)/cpp/field_ro_scalar_defaults.o: src/field_and_navigation/FieldRo/core/field_ro_scalar_defaults.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_scalar_defaults,armcc,field_ro_member_or_one))

$(BUILD_DIR)/cpp/field_ro_selected_slot_b1049.o: src/field_and_navigation/FieldRo/core/field_ro_selected_slot_b1049.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_state_byte.o: src/field_and_navigation/FieldRo/core/field_ro_state_byte.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_selected_slot_b1049,armcc,field_ro_selected_slot))

$(eval $(call register_cpp,FieldRo,field_ro_state_byte,armcc,field_ro_set_state_byte))

$(BUILD_DIR)/cpp/field_ro_component_defaults.o: src/field_and_navigation/FieldRo/core/field_ro_component_defaults.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_component_defaults,armcc,field_ro_initialize_counts \
    field_ro_reset_point \
    field_ro_reset_components \
    field_ro_reset_offset_components))

$(BUILD_DIR)/cpp/field_ro_reset_record_point.o: src/field_and_navigation/FieldRo/core/field_ro_reset_record_point.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_reset_record_point,armcc,field_ro_reset_record_point))

$(BUILD_DIR)/cpp/field_ro_forward_resource_values.o: src/field_and_navigation/FieldRo/core/field_ro_forward_resource_values.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/field_ro_selected_slots.o: src/field_and_navigation/FieldRo/core/field_ro_selected_slots.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_selected_slots,armcc,field_ro_selection_has_value))

$(BUILD_DIR)/cpp/field_ro_members.o: src/field_and_navigation/FieldRo/core/field_ro_members.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_members,armcc,field_ro_advance_member))

$(BUILD_DIR)/cpp/field_ro_leaves.o: src/field_and_navigation/FieldRo/core/field_ro_leaves.cpp $(wildcard src/*.hpp) Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,FieldRo,field_ro_leaves,armcc, \
    field_ro_store_pair_20 \
    field_ro_store_pair_4_with_14 \
    field_ro_copy_pair_24 \
    field_ro_store_pair_1e0 \
    field_ro_is_not_ff \
    field_ro_at_least_eight))

$(eval $(call register_cpp,FieldRo,field_ro,armcc, \
    field_ro_test_byte_ec \
    field_ro_conditionally_set_word_60 \
    field_ro_test_word_20 \
    field_ro_set_word_80 \
    field_ro_test_word_d0_at_02e154 \
    field_ro_test_word_d0_at_030a0c \
    field_ro_conditionally_set_word_8 \
    field_ro_get_optional_word_0_via_0 \
    field_ro_clear_fields_at_0ca0cc \
    field_ro_clear_fields_at_0ca120 \
    field_ro_clear_fields_at_0ca144 \
    field_ro_clear_fields_at_0ca1c4 \
    field_ro_empty_callback_at_00233c \
    field_ro_return_0_at_002dd4 \
    field_ro_set_word_4_at_0048d0 \
    field_ro_get_word_50_at_006164 \
    field_ro_set_byte_ec_at_0061e4 \
    field_ro_get_word_58_at_00664c \
    field_ro_return_1_at_00f41c \
    field_ro_set_word_4_at_01c940 \
    field_ro_set_word_100_and_byte_108_at_01da30 \
    field_ro_get_signed_byte_40_at_01e60c \
    field_ro_add_constant_at_01f440 \
    field_ro_clear_fields_at_021760 \
    field_ro_add_constant_at_0239b4 \
    field_ro_set_word_20_at_024ce4 \
    field_ro_set_word_0_at_025fb4 \
    field_ro_set_word_0_at_025fcc \
    field_ro_set_word_3c_and_word_40_at_026c70 \
    field_ro_add_constant_at_02b274 \
    field_ro_set_word_1c_at_02ee74 \
    field_ro_return_2_at_02f814 \
    field_ro_test_word_d0_at_030f30 \
    field_ro_set_word_c_at_0311b0 \
    field_ro_test_word_50_at_032324 \
    field_ro_return_3e_at_032abc \
    field_ro_return_41_at_032b7c \
    field_ro_return_40_at_032bb0 \
    field_ro_get_indirect_word_fc_via_6c_at_032c70 \
    field_ro_set_word_18_at_033148 \
    field_ro_set_word_e4_at_0338a8 \
    field_ro_set_word_8_at_035a34 \
    field_ro_set_word_2c_and_word_4_at_035b50 \
    field_ro_test_word_3c_at_03a370 \
    field_ro_set_byte_8c_at_03bc90 \
    field_ro_set_byte_30_and_word_2c_at_050e64 \
    field_ro_test_byte_8_at_058498 \
    field_ro_test_byte_4_at_05bc14 \
    field_ro_set_word_4_and_word_8_at_061608 \
    field_ro_get_optional_word_0_via_0_at_06200c \
    field_ro_get_move_model_record_count \
    field_ro_get_indirect_word_0_via_0_at_062448 \
    field_ro_get_indirect_word_58_via_6c_at_0657e0 \
    field_ro_get_optional_word_e0_via_24_at_067154 \
    field_ro_test_word_110_at_067eb8 \
    field_ro_set_word_0_and_word_4_at_068ac0 \
    field_ro_get_indirect_word_4_via_8_at_06a13c \
    field_ro_copy_words_at_070e0c \
    field_ro_set_word_30_at_075350 \
    field_ro_set_byte_1c_at_0779f8 \
    field_ro_set_byte_100_at_07d654 \
    field_ro_return_7_at_07f240 \
    field_ro_return_3_at_07f248 \
    field_ro_return_5_at_07fe3c \
    field_ro_return_6_at_080740 \
    field_ro_return_8_at_0824c4 \
    field_ro_return_4_at_0830b8 \
    field_ro_test_word_4_at_08420c \
    field_ro_get_word_4_at_08421c \
    field_ro_get_word_204_at_084238 \
    field_ro_get_indirect_word_4_via_20_at_084368 \
    field_ro_add_constant_at_084408 \
    field_ro_get_word_b0_at_084438 \
    field_ro_get_byte_b8_at_084440 \
    field_ro_get_indirect_word_2c_via_20_at_084f34 \
    field_ro_return_9_at_084f68 \
    field_ro_get_word_20_at_08525c \
    field_ro_return_f_at_085388 \
    field_ro_return_e_at_0856e8 \
    field_ro_get_byte_0_at_0858d8 \
    field_ro_get_word_68_at_0858e0 \
    field_ro_return_10_at_0858e8 \
    field_ro_get_indirect_word_2c_via_4c_at_085bd4 \
    field_ro_return_11_at_085c40 \
    field_ro_get_optional_word_0_via_4_at_085e38 \
    field_ro_return_12_at_086040 \
    field_ro_get_word_e8_at_0860a4 \
    field_ro_get_word_d0_at_0860ac \
    field_ro_get_word_e4_at_0860b4 \
    field_ro_return_b_at_0860bc \
    field_ro_get_word_ec_at_0862e8 \
    field_ro_return_d_at_086300 \
    field_ro_return_c_at_086320 \
    field_ro_add_constant_at_086340 \
    field_ro_add_constant_at_08637c \
    field_ro_get_word_64_at_0863d0 \
    field_ro_return_a_at_0863d8 \
    field_ro_get_optional_word_dc_via_24_at_086400 \
    field_ro_test_byte_18_at_086fa4 \
    field_ro_get_word_38_at_08752c \
    field_ro_get_word_1c_at_08e874 \
    field_ro_get_word_18_at_08e884 \
    field_ro_clear_fields_at_0ca1dc))

$(eval $(call register_cpp,Finder,finder,armcc, \
    finder_return_constant \
    finder_set_indirect_byte_19_via_54 \
    finder_set_byte_6c \
    finder_get_signed_byte_849 \
    finder_get_signed_byte_848 \
    finder_get_indirect_word_8_via_4 \
    finder_initialize_fields_at_008454 \
    finder_test_byte_a8 \
    finder_test_byte_9c \
    finder_add_constant \
    finder_set_indirect_byte_19_via_3c \
    finder_return_0_at_0008ec \
    finder_empty_callback_at_0008f4 \
    finder_return_1_at_0038a4))

$(eval $(call register_cpp,FinderMenu,finder_menu,armcc, \
    finder_menu_set_indirect_byte_1c_via_38 \
    finder_menu_get_indirect_word_8_via_4 \
    finder_menu_set_word_3c \
    finder_menu_conditionally_set_word_38 \
    finder_menu_return_constant \
    finder_menu_set_indirect_byte_1c_via_20 \
    finder_menu_empty_callback_at_0015a4 \
    finder_menu_return_1_at_00664c \
    finder_menu_return_0_at_00673c))

$(eval $(call register_cpp,GTS,gts,armcc, \
    gts_return_constant \
    gts_set_byte_88_at_003ad8 \
    gts_set_byte_88_at_003af4 \
    gts_set_byte_88_at_003b00 \
    gts_set_byte_88_at_003e0c \
    gts_get_word_4 \
    gts_get_word_8_at_00d0ec \
    gts_get_word_c \
    gts_get_word_8_at_01971c \
    gts_sub_constant \
    gts_clear_fields_at_024320 \
    gts_empty_callback_at_000d6c \
    gts_return_1_at_00188c \
    gts_return_a_at_001b54 \
    gts_return_14_at_001b5c \
    gts_return_1e_at_001b64 \
    gts_return_28_at_001b6c \
    gts_return_32_at_001b74 \
    gts_return_3c_at_001b7c \
    gts_return_46_at_001b84 \
    gts_return_50_at_001b8c \
    gts_return_5a_at_001b94 \
    gts_set_byte_88_at_003e18 \
    gts_set_byte_b1_at_005cf8 \
    gts_set_byte_b1_at_005d04 \
    gts_set_word_130_at_007970 \
    gts_set_word_1c_at_007ee0 \
    gts_set_word_48_at_008838 \
    gts_set_word_174_at_00978c \
    gts_set_word_1c_at_00a044 \
    gts_set_word_50_at_00a388 \
    gts_set_word_54_at_00c330 \
    gts_set_word_1c_at_00c858 \
    gts_return_5_at_00d0dc \
    gts_return_2_at_00d14c \
    gts_set_byte_98_at_00efd4 \
    gts_set_byte_98_at_00efe0 \
    gts_set_byte_98_at_00efec \
    gts_set_byte_98_at_00f01c \
    gts_set_byte_98_at_00f028 \
    gts_set_byte_68_at_01454c \
    gts_return_0_at_019640 \
    gts_set_byte_34_at_01ae88 \
    gts_set_byte_50_at_01af44 \
    gts_set_byte_50_at_01af50 \
    gts_set_byte_79_at_01aff8 \
    gts_set_byte_79_at_01b004 \
    gts_set_byte_60_at_01b010 \
    gts_set_byte_60_at_01b01c \
    gts_set_byte_4c_at_01b028 \
    gts_set_byte_4c_at_01b034 \
    gts_set_byte_4c_at_01b040 \
    gts_set_byte_5c_at_01b04c \
    gts_set_byte_5c_at_01b058 \
    gts_set_byte_58_at_01b064 \
    gts_set_word_128_at_01b080 \
    gts_set_word_40_at_01b0f8 \
    gts_set_word_16c_at_01b120 \
    gts_set_word_4c_at_01b3a4))

$(eval $(call register_cpp,GameClearSave,game_clear_save,armcc, \
    game_clear_save_get_member_date \
    game_clear_save_return_constant \
    game_clear_save_empty_callback_at_000620))

$(eval $(call register_cpp,GameOver,game_over,armcc, \
    game_over_return_constant \
    game_over_advance_shutdown_state \
    game_over_is_shutdown_complete \
    game_over_return_1_at_000360 \
    game_over_empty_callback_at_000370 \
    game_over_return_0_at_001550))

$(eval $(call register_cpp,GameSync,game_sync,armcc, \
    game_sync_return_constant \
    game_sync_get_word_4 \
    game_sync_return_1_at_000460 \
    game_sync_empty_callback_at_000470 \
    game_sync_return_0_at_002644 \
    game_sync_return_3_at_00264c))

$(eval $(call register_cpp,HeroSelect,hero_select,armcc, \
    hero_select_set_word_4 \
    hero_select_set_word_4c \
    hero_select_return_constant \
    hero_select_get_indirect_word_8_via_4 \
    hero_select_empty_callback_at_001164 \
    hero_select_return_1_at_002b14 \
    hero_select_return_0_at_002bf0))

$(eval $(call register_cpp,JoinFesta,join_festa,armcc, \
    join_festa_get_indirect_word_10_via_400 \
    join_festa_get_indirect_word_30_via_c \
    join_festa_get_indirect_byte_0_via_c \
    join_festa_get_indirect_word_2c_via_c \
    join_festa_set_byte_14_at_00dbf8 \
    join_festa_set_byte_14_at_00dc04 \
    join_festa_add_word_c \
    join_festa_get_word_24 \
    join_festa_get_word_28 \
    join_festa_add_constant \
    join_festa_clear_fields_at_014544 \
    join_festa_clear_fields_at_01455c \
    join_festa_empty_callback_at_0092ec \
    join_festa_return_1_at_00973c \
    join_festa_return_3_at_00d1ac \
    join_festa_return_2_at_00d1bc \
    join_festa_return_4_at_00d1c4 \
    join_festa_return_6_at_00d1cc \
    join_festa_return_5_at_00d1d4 \
    join_festa_return_a_at_00d244 \
    join_festa_return_8_at_00d24c \
    join_festa_return_9_at_00d254 \
    join_festa_return_7_at_00d25c \
    join_festa_return_b_at_00d264 \
    join_festa_return_d_at_00d26c \
    join_festa_return_c_at_00d274 \
    join_festa_get_indirect_byte_3_via_c_at_00dfc0 \
    join_festa_get_indirect_byte_1_via_c_at_00e0a8 \
    join_festa_get_indirect_byte_26_via_c_at_00e0b4 \
    join_festa_get_indirect_byte_27_via_c_at_00e0c0))

$(eval $(call register_cpp,JoinFestaAttractionListSelect,join_festa_attraction_list_select,armcc, \
    join_festa_attraction_list_select_get_word_4 \
    join_festa_attraction_list_select_return_constant \
    join_festa_attraction_list_select_set_word_bc_and_word_c0 \
    join_festa_attraction_list_select_empty_callback_at_000448 \
    join_festa_attraction_list_select_return_1_at_001b4c \
    join_festa_attraction_list_select_return_0_at_001b54 \
    join_festa_attraction_list_select_return_4_at_001b5c))

$(eval $(call register_cpp,JoinFestaAttractionResult,join_festa_attraction_result,armcc, \
    join_festa_attraction_result_get_word_4 \
    join_festa_attraction_result_return_constant \
    join_festa_attraction_result_empty_callback_at_0003e0 \
    join_festa_attraction_result_return_1_at_001a5c \
    join_festa_attraction_result_return_0_at_001a64 \
    join_festa_attraction_result_return_4_at_001a6c \
    join_festa_attraction_result_return_minus_1_at_002208))

$(eval $(call register_cpp,JoinFestaBeacon,join_festa_beacon,armcc, \
    join_festa_beacon_return_constant \
    join_festa_beacon_set_word_18_at_000954 \
    join_festa_beacon_set_word_18_at_00156c \
    join_festa_beacon_set_word_2c_at_00263c \
    join_festa_beacon_set_word_2c_at_002648 \
    join_festa_beacon_get_word_4 \
    join_festa_beacon_return_1_at_000598 \
    join_festa_beacon_empty_callback_at_0005a8 \
    join_festa_beacon_copy_words_at_000960 \
    join_festa_beacon_set_word_2c_at_002684 \
    join_festa_beacon_set_word_2c_at_003038 \
    join_festa_beacon_set_word_2c_at_003044 \
    join_festa_beacon_set_word_2c_at_003050 \
    join_festa_beacon_set_word_2c_at_00305c \
    join_festa_beacon_return_3_at_003240 \
    join_festa_beacon_return_0_at_0032e8 \
    join_festa_beacon_return_minus_1_at_003498 \
    join_festa_beacon_set_word_8_at_003a34 \
    join_festa_beacon_set_word_8_at_003a40 \
    join_festa_beacon_set_word_8_at_003a7c \
    join_festa_beacon_set_word_8_at_003aa4 \
    join_festa_beacon_set_word_8_at_003ab0))

$(eval $(call register_cpp,JoinFestaGlobalAttraction,join_festa_global_attraction,armcc, \
    join_festa_global_attraction_return_constant \
    join_festa_global_attraction_set_word_24 \
    join_festa_global_attraction_set_word_1c_at_000994 \
    join_festa_global_attraction_set_word_1c_at_000a5c \
    join_festa_global_attraction_get_word_4 \
    join_festa_global_attraction_set_word_1c_at_004be8 \
    join_festa_global_attraction_sub_constant \
    join_festa_global_attraction_return_1_at_0005a0 \
    join_festa_global_attraction_empty_callback_at_0005b0 \
    join_festa_global_attraction_return_f3_at_002d0c \
    join_festa_global_attraction_return_f4_at_002d14 \
    join_festa_global_attraction_return_f5_at_002d1c \
    join_festa_global_attraction_return_f6_at_002d24 \
    join_festa_global_attraction_return_f7_at_002d2c \
    join_festa_global_attraction_return_f8_at_002d34 \
    join_festa_global_attraction_return_f9_at_002d3c \
    join_festa_global_attraction_return_fa_at_002d44 \
    join_festa_global_attraction_return_fb_at_002d4c \
    join_festa_global_attraction_return_fc_at_002d54 \
    join_festa_global_attraction_return_fd_at_002d5c \
    join_festa_global_attraction_return_0_at_002e3c \
    join_festa_global_attraction_return_3_at_002e68 \
    join_festa_global_attraction_return_e7_at_003e1c \
    join_festa_global_attraction_return_e8_at_003e24 \
    join_festa_global_attraction_return_e9_at_003e2c \
    join_festa_global_attraction_return_ea_at_003e34 \
    join_festa_global_attraction_return_eb_at_003e3c \
    join_festa_global_attraction_return_ec_at_003e44 \
    join_festa_global_attraction_return_ed_at_003e4c \
    join_festa_global_attraction_return_ee_at_003e54 \
    join_festa_global_attraction_return_ef_at_003e5c \
    join_festa_global_attraction_return_f0_at_003e64 \
    join_festa_global_attraction_return_f1_at_003e6c \
    join_festa_global_attraction_return_minus_1_at_0040c4))

$(eval $(call register_cpp,JoinFestaOpenList,join_festa_open_list,armcc, \
    join_festa_open_list_return_constant \
    join_festa_open_list_get_word_4 \
    join_festa_open_list_empty_callback_at_0003e0 \
    join_festa_open_list_return_1_at_001248 \
    join_festa_open_list_return_0_at_001258 \
    join_festa_open_list_return_4_at_001260))

$(eval $(call register_cpp,JoinFestaPlayerDetail,join_festa_player_detail,armcc, \
    join_festa_player_detail_return_constant \
    join_festa_player_detail_get_word_4 \
    join_festa_player_detail_empty_callback_at_000368 \
    join_festa_player_detail_return_1_at_000e34 \
    join_festa_player_detail_return_0_at_000e3c \
    join_festa_player_detail_return_4_at_000e44 \
    join_festa_player_detail_return_minus_1_at_0014dc))

$(eval $(call register_cpp,JoinFestaPlayerListSelect,join_festa_player_list_select,armcc, \
    join_festa_player_list_select_return_constant \
    join_festa_player_list_select_get_word_4 \
    join_festa_player_list_select_empty_callback_at_000360 \
    join_festa_player_list_select_return_1_at_000d7c \
    join_festa_player_list_select_return_0_at_000d8c \
    join_festa_player_list_select_return_3_at_000d94 \
    join_festa_player_list_select_return_minus_1_at_0013e0))

$(eval $(call register_cpp,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script,armcc, \
    join_festa_player_list_select_for_script_return_constant \
    join_festa_player_list_select_for_script_get_word_4 \
    join_festa_player_list_select_for_script_empty_callback_at_000388 \
    join_festa_player_list_select_for_script_return_1_at_001188 \
    join_festa_player_list_select_for_script_return_0_at_001198 \
    join_festa_player_list_select_for_script_return_4_at_0011a0))

$(eval $(call register_cpp,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi,armcc, \
    join_festa_player_list_select_multi_return_constant \
    join_festa_player_list_select_multi_get_word_4 \
    join_festa_player_list_select_multi_return_1_at_0003e0 \
    join_festa_player_list_select_multi_empty_callback_at_0003f0 \
    join_festa_player_list_select_multi_return_0_at_0015a8 \
    join_festa_player_list_select_multi_return_3_at_0015b0 \
    join_festa_player_list_select_multi_return_minus_1_at_001bec))

$(eval $(call register_cpp,JoinFestaPlayerListShow,join_festa_player_list_show,armcc, \
    join_festa_player_list_show_return_constant \
    join_festa_player_list_show_get_word_4 \
    join_festa_player_list_show_empty_callback_at_000480 \
    join_festa_player_list_show_return_1_at_00182c \
    join_festa_player_list_show_return_4_at_00187c \
    join_festa_player_list_show_return_0_at_0018c4))

$(eval $(call register_cpp,JoinFestaProfile,join_festa_profile,armcc, \
    join_festa_profile_return_constant \
    join_festa_profile_get_word_4 \
    join_festa_profile_return_1_at_000558 \
    join_festa_profile_empty_callback_at_000568 \
    join_festa_profile_return_5_at_002b14 \
    join_festa_profile_return_0_at_003668))

$(eval $(call register_cpp,JoinFestaSelectWord,join_festa_select_word,armcc, \
    join_festa_select_word_return_constant \
    join_festa_select_word_get_word_4 \
    join_festa_select_word_return_1_at_0004f0 \
    join_festa_select_word_empty_callback_at_000500 \
    join_festa_select_word_return_6_at_001f18 \
    join_festa_select_word_return_0_at_002810))

$(eval $(call register_cpp,JoinFestaSubScreen,join_festa_sub_screen,armcc, \
    join_festa_sub_screen_return_constant \
    join_festa_sub_screen_set_byte_3c \
    join_festa_sub_screen_get_word_4 \
    join_festa_sub_screen_set_word_58_and_byte_5c \
    join_festa_sub_screen_return_1_at_000688 \
    join_festa_sub_screen_empty_callback_at_0006a0 \
    join_festa_sub_screen_return_3_at_000834 \
    join_festa_sub_screen_return_2_at_000da4 \
    join_festa_sub_screen_return_0_at_0064fc))

$(eval $(call register_cpp,Kawaigari,kawaigari,armcc, \
    kawaigari_set_word_4 \
    kawaigari_get_signed_byte_78e \
    kawaigari_get_signed_byte_264 \
    kawaigari_set_byte_89_and_byte_88 \
    kawaigari_set_byte_81c \
    kawaigari_test_word_4 \
    kawaigari_set_word_50 \
    kawaigari_set_word_88 \
    kawaigari_get_signed_byte_294 \
    kawaigari_set_byte_4d \
    kawaigari_set_word_0_and_byte_4 \
    kawaigari_clear_fields_at_026d28 \
    kawaigari_empty_callback_at_003b90 \
    kawaigari_return_0_at_00ecdc \
    kawaigari_return_3_at_00ece4 \
    kawaigari_return_7_at_00ecec \
    kawaigari_return_9_at_00ecf4 \
    kawaigari_return_8_at_00ed1c \
    kawaigari_return_5_at_00ed34 \
    kawaigari_return_2_at_017274 \
    kawaigari_return_4_at_0179ec \
    kawaigari_return_1_at_017a2c \
    kawaigari_return_6_at_0185fc \
    kawaigari_get_word_6c_at_019fec \
    kawaigari_get_word_c_at_01a008 \
    kawaigari_return_minus_1_at_01a0cc \
    kawaigari_get_word_68_at_01e0b4 \
    kawaigari_add_constant_at_01e0bc \
    kawaigari_get_word_a4_at_01f030 \
    kawaigari_get_word_1ec_at_01f75c \
    kawaigari_add_constant_at_01fa1c \
    kawaigari_get_word_21c_at_01fb80 \
    kawaigari_set_indirect_byte_6c_via_4_at_0213b0 \
    kawaigari_get_signed_byte_b1_at_0219b8 \
    kawaigari_set_byte_4e_at_0219f0 \
    kawaigari_set_byte_4d_at_0219f8 \
    kawaigari_add_constant_at_021aa8 \
    kawaigari_add_constant_at_021b50 \
    kawaigari_set_byte_4c_at_021b94 \
    kawaigari_set_byte_50_at_021c84 \
    kawaigari_get_word_4_at_021d0c \
    kawaigari_get_float_20_at_022008 \
    kawaigari_get_signed_byte_4f_at_022010 \
    kawaigari_add_constant_at_022018 \
    kawaigari_get_byte_4c_at_022020 \
    kawaigari_add_constant_at_022028 \
    kawaigari_get_signed_byte_4e_at_022030 \
    kawaigari_get_signed_byte_4d_at_022038 \
    kawaigari_get_signed_byte_50_at_022040 \
    kawaigari_add_constant_at_022048 \
    kawaigari_add_constant_at_022050 \
    kawaigari_get_word_16c_at_022060 \
    kawaigari_add_constant_at_022068 \
    kawaigari_get_word_19c_at_022070))

$(eval $(call register_cpp,Kisekae,kisekae,armcc, \
    kisekae_return_constant \
    kisekae_set_byte_3c \
    kisekae_set_byte_34_at_003d78 \
    kisekae_set_byte_34_at_00458c \
    kisekae_set_byte_665 \
    kisekae_get_signed_halfword_e_at_007804 \
    kisekae_get_signed_halfword_e_at_007ba0 \
    kisekae_get_word_18 \
    kisekae_get_word_4 \
    kisekae_set_byte_18 \
    kisekae_empty_callback_at_001640 \
    kisekae_return_1_at_002aec \
    kisekae_return_0_at_007b24 \
    kisekae_return_minus_1_at_0083a8 \
    kisekae_return_5_at_008ff4 \
    kisekae_set_byte_10_at_00a054))

$(eval $(call register_cpp,KisekaeData,kisekae_data,armcc, \
    kisekae_data_lookup kisekae_short_entry_count kisekae_group_entry kisekae_group_entry_count \
    kisekae_category_entry kisekae_category_count))

$(eval $(call register_cpp,LangSelect,lang_select,armcc, \
    lang_select_set_byte_4d \
    lang_select_set_word_4 \
    lang_select_set_byte_4c \
    lang_select_set_byte_90 \
    lang_select_test_byte_90 \
    lang_select_test_byte_98 \
    lang_select_set_word_3c \
    lang_select_conditionally_set_word_38 \
    lang_select_return_constant \
    lang_select_set_byte_35 \
    lang_select_set_byte_34 \
    lang_select_empty_callback_at_001544 \
    lang_select_return_1_at_003c28 \
    lang_select_return_0_at_003d14))

$(eval $(call register_cpp,Live,live,armcc, \
    live_return_constant \
    live_get_word_4 \
    live_get_word_8 \
    live_clear_fields_at_008280 \
    live_empty_callback_at_0007c8 \
    live_return_1_at_0007d4 \
    live_set_indirect_word_154_via_3c_at_0008b4 \
    live_return_4_at_000a54 \
    live_return_5_at_000a6c \
    live_return_0_at_000aa8 \
    live_set_indirect_word_154_via_48_at_002e10 \
    live_return_2_at_004068 \
    live_return_7_at_004070 \
    live_return_6_at_004080 \
    live_return_3_at_004098 \
    live_return_minus_1_at_0040a0))

$(eval $(call register_cpp,MiracleTrade,miracle_trade,armcc, \
    miracle_trade_return_constant \
    miracle_trade_set_word_20_at_000f40 \
    miracle_trade_set_word_20_at_0012d0 \
    miracle_trade_get_word_4 \
    miracle_trade_get_word_8 \
    miracle_trade_return_1_at_000750 \
    miracle_trade_empty_callback_at_000768 \
    miracle_trade_return_8_at_001dd8 \
    miracle_trade_return_minus_1_at_002228 \
    miracle_trade_return_0_at_00404c))

$(eval $(call register_cpp,MovieLib,movie_lib,armcc, \
    movie_lib_get_word_2c \
    movie_lib_set_word_2c \
    movie_lib_get_indexed_word_28 \
    movie_lib_get_indexed_word_1c \
    movie_lib_get_indexed_word_10 \
    movie_lib_return_constant \
    movie_lib_get_indexed_word_47c \
    movie_lib_set_word_10 \
    movie_lib_test_byte_84d \
    movie_lib_get_word_144 \
    movie_lib_set_word_140 \
    movie_lib_empty_callback_at_000788 \
    movie_lib_return_2_at_00589c \
    movie_lib_return_1_at_006aa0 \
    movie_lib_return_0_at_008798))

$(eval $(call register_cpp,MysteryGift,mystery_gift,armcc, \
    mystery_gift_get_word_4 \
    mystery_gift_get_word_8 \
    mystery_gift_get_word_58_at_002478 \
    mystery_gift_get_word_58_at_003820 \
    mystery_gift_set_word_1c_at_0057a8 \
    mystery_gift_set_word_1c_at_0057dc \
    mystery_gift_set_word_18 \
    mystery_gift_set_byte_45_and_byte_46_at_007874 \
    mystery_gift_set_byte_45_and_byte_46_at_007888 \
    mystery_gift_set_byte_1ac \
    mystery_gift_set_byte_55_and_byte_56_at_00d44c \
    mystery_gift_set_byte_55_and_byte_56_at_00d460 \
    mystery_gift_empty_callback_at_000bc0 \
    mystery_gift_return_1_at_000bc4 \
    mystery_gift_set_indirect_word_188_via_3c_at_000cc0 \
    mystery_gift_return_8_at_001700 \
    mystery_gift_return_0_at_002470 \
    mystery_gift_get_word_1a8_at_00463c \
    mystery_gift_set_word_18_at_0057b0 \
    mystery_gift_set_word_20_at_0057d4 \
    mystery_gift_set_indirect_word_2b4_via_3c_at_005a80 \
    mystery_gift_return_3_at_006c44 \
    mystery_gift_return_4_at_006c54 \
    mystery_gift_return_5_at_006c5c \
    mystery_gift_return_6_at_006c64 \
    mystery_gift_return_2_at_006c6c \
    mystery_gift_return_7_at_006c74 \
    mystery_gift_return_minus_1_at_006c84 \
    mystery_gift_get_word_40_at_00786c \
    mystery_gift_get_word_204_at_007ba4 \
    mystery_gift_get_word_50_at_00d444 \
    mystery_gift_set_indirect_word_148_via_38_at_00df24 \
    mystery_gift_get_word_68_at_00f7d0 \
    mystery_gift_get_word_88_at_00ffd8 \
    mystery_gift_set_byte_1d_and_byte_1e_at_010368 \
    mystery_gift_get_word_28_at_01048c \
    mystery_gift_get_word_2c_at_010548 \
    mystery_gift_get_word_14_at_0105d0 \
    mystery_gift_set_byte_29_and_byte_2a_at_010650 \
    mystery_gift_get_word_24_at_010898))

$(eval $(call register_cpp,NBR,nbr,armcc, \
    nbr_return_constant \
    nbr_get_word_8 \
    nbr_set_word_148_at_001ebc \
    nbr_set_word_148_at_002d30 \
    nbr_set_word_148_at_0072dc \
    nbr_test_byte_54 \
    nbr_set_word_148_at_007898 \
    nbr_get_signed_byte_1fc \
    nbr_return_1_at_0006d8 \
    nbr_empty_callback_at_0006f0 \
    nbr_return_4_at_0007b0 \
    nbr_return_5_at_0007fc \
    nbr_return_6_at_000804 \
    nbr_return_d_at_00080c \
    nbr_return_0_at_000870))

$(eval $(call register_cpp,NumberInput,number_input,armcc, \
    number_input_return_constant \
    number_input_clear_digit_group))

$(eval $(call register_cpp,Object,object,armcc, \
    object_get_signed_byte_a4 \
    object_get_signed_byte_294_at_0018bc \
    object_get_indirect_word_4_via_a4 \
    object_get_signed_byte_294_at_0032c8 \
    object_get_signed_byte_12c \
    object_set_word_250 \
    object_set_byte_4f \
    object_set_byte_4e \
    object_set_byte_4d_at_00ab5c \
    object_set_byte_4d_at_00b454 \
    object_clear_fields_at_00ed5c \
    object_clear_fields_at_00ed74 \
    object_empty_callback_at_000600 \
    object_get_word_a4_at_00300c \
    object_get_signed_byte_94_at_003ddc \
    object_get_signed_byte_b1_at_004be0 \
    object_return_0_at_00ac28 \
    object_add_constant_at_00acb4 \
    object_add_constant_at_00ad5c \
    object_set_byte_4c_at_00ae20 \
    object_set_byte_50_at_00b534 \
    object_add_constant_at_00b5c0 \
    object_get_float_20_at_00b5c8 \
    object_get_signed_byte_4f_at_00b5d0 \
    object_add_constant_at_00b5d8 \
    object_get_byte_4c_at_00b5e0 \
    object_add_constant_at_00b5e8 \
    object_get_signed_byte_4e_at_00b5f0 \
    object_get_signed_byte_4d_at_00b5f8 \
    object_get_signed_byte_50_at_00b600 \
    object_add_constant_at_00b608 \
    object_add_constant_at_00b610 \
    object_add_constant_at_00eda4 \
    object_add_constant_at_00edbc \
    object_add_constant_at_00edcc))

$(eval $(call register_cpp,P2PTrade,p2_p_trade,armcc, \
    p2_p_trade_return_constant \
    p2_p_trade_set_word_28 \
    p2_p_trade_set_word_34 \
    p2_p_trade_get_word_4 \
    p2_p_trade_return_1_at_0003b8 \
    p2_p_trade_empty_callback_at_0003c8 \
    p2_p_trade_return_2_at_0016b0 \
    p2_p_trade_return_minus_1_at_001c24 \
    p2_p_trade_return_0_at_001ed0))

$(eval $(call register_cpp,ParurePokeList,parure_poke_list,armcc, \
    parure_poke_list_return_constant \
    parure_poke_list_empty_callback_at_002168 \
    parure_poke_list_return_1_at_00216c \
    parure_poke_list_return_0_at_002258))

$(eval $(call register_cpp,QRReader,qr_reader,armcc, \
    qr_reader_return_constant \
    qr_reader_set_byte_0_and_byte_1 \
    qr_reader_get_word_4c \
    qr_reader_get_word_50 \
    qr_reader_get_word_4 \
    qr_reader_get_word_8 \
    qr_reader_add_constant \
    qr_reader_empty_callback_at_000860 \
    qr_reader_return_1_at_00086c \
    qr_reader_set_indirect_word_b4_via_3c_at_002230 \
    qr_reader_return_6_at_0043d4 \
    qr_reader_return_a_at_007018 \
    qr_reader_return_b_at_007020 \
    qr_reader_return_c_at_007028 \
    qr_reader_return_4f_at_007030 \
    qr_reader_return_50_at_007038 \
    qr_reader_return_9_at_007040 \
    qr_reader_get_word_4c_at_007e2c \
    qr_reader_get_word_50_at_007e34 \
    qr_reader_return_0_at_008f64 \
    qr_reader_get_word_28_at_009534 \
    qr_reader_get_word_2c_at_00953c))

$(eval $(call register_cpp,QuickMatch,quick_match,armcc, \
    quick_match_return_constant \
    quick_match_get_word_4 \
    quick_match_return_1_at_0004c0 \
    quick_match_empty_callback_at_0004d0 \
    quick_match_return_2_at_003038 \
    quick_match_return_0_at_003074))

$(eval $(call register_cpp,RaderChart,rader_chart,armcc, \
    rader_chart_get_render_path_matrix \
    rader_chart_get_drawable_node_override \
    rader_chart_return_constant \
    rader_chart_is_state_two \
    rader_chart_empty_callback_at_000a98))

$(eval $(call register_cpp,RegulationSelect,regulation_select,armcc, \
    regulation_select_return_constant \
    regulation_select_set_word_24 \
    regulation_select_set_word_1c_at_000c80 \
    regulation_select_get_word_4 \
    regulation_select_set_word_1c_at_007e08 \
    regulation_select_sub_constant \
    regulation_select_clear_fields_at_00c390 \
    regulation_select_clear_fields_at_00c3a8 \
    regulation_select_clear_fields_at_00c3c0 \
    regulation_select_clear_fields_at_00c3d8 \
    regulation_select_return_1_at_000778 \
    regulation_select_empty_callback_at_000798 \
    regulation_select_return_0_at_0012f8 \
    regulation_select_return_2_at_001300 \
    regulation_select_return_6_at_001308 \
    regulation_select_set_indirect_byte_94_via_24_at_003484))

$(eval $(call register_cpp,Resort,resort,armcc, \
    resort_test_byte_e7 \
    resort_set_byte_e6 \
    resort_test_byte_e8 \
    resort_conditionally_set_byte_4c \
    resort_get_indirect_word_8_via_4 \
    resort_get_indirect_word_4_via_4 \
    resort_set_byte_a8 \
    resort_set_byte_d30 \
    resort_test_word_438 \
    resort_set_byte_b8 \
    resort_clear_fields_at_021ef8 \
    resort_add_constant \
    resort_empty_callback_at_001384 \
    resort_return_1_at_0079d0 \
    resort_clear_fields_at_00ae90 \
    resort_set_byte_b8_at_01dd04 \
    resort_return_0_at_021eac \
    resort_set_byte_c6_at_0227f8))

$(eval $(call register_cpp,SeqEditor,seq_editor,armcc, \
    seq_editor_clear_fields_at_000c78 seq_editor_reset_cursor_after_header))

$(eval $(call register_cpp,SequencePlayer,sequence_player,armcc, \
    sequence_player_set_word_4 \
    sequence_player_get_signed_byte_294_at_000ff0 \
    sequence_player_get_signed_byte_294_at_000ffc \
    sequence_player_get_signed_byte_12c \
    sequence_player_set_byte_4d \
    sequence_player_set_word_5e4 \
    sequence_player_is_state_four \
    sequence_player_set_byte_164 \
    sequence_player_get_optional_word_c_via_8 \
    sequence_player_set_word_88 \
    sequence_player_set_word_0_and_halfword_4 \
    sequence_player_clear_fields_at_01cc44 \
    sequence_player_empty_callback_at_000e64 \
    sequence_player_return_0_at_000ebc \
    sequence_player_get_word_68_at_000fc8 \
    sequence_player_return_1_at_000fd8 \
    sequence_player_get_signed_byte_a4_at_000fe8 \
    sequence_player_get_signed_byte_94_at_001008 \
    sequence_player_get_signed_byte_b1_at_001010 \
    sequence_player_set_byte_4f_at_00103c \
    sequence_player_set_byte_4e_at_001048 \
    sequence_player_set_byte_4d_at_001050 \
    sequence_player_add_constant_at_001100 \
    sequence_player_add_constant_at_0011a8 \
    sequence_player_set_byte_4c_at_0011ec \
    sequence_player_set_byte_50_at_0012dc \
    sequence_player_get_word_b0_at_00169c \
    sequence_player_get_word_a4_at_0016a4 \
    sequence_player_get_word_a0_at_0016ac \
    sequence_player_get_word_ac_at_003a6c \
    sequence_player_get_word_a8_at_003a74 \
    sequence_player_get_word_6c_at_009240 \
    sequence_player_get_word_c_at_00bf6c \
    sequence_player_get_word_1f4_at_012654 \
    sequence_player_add_constant_at_012984 \
    sequence_player_set_indirect_byte_5be_via_4_at_014ff8 \
    sequence_player_get_word_4_at_01a624 \
    sequence_player_add_constant_at_01a62c \
    sequence_player_get_float_20_at_01a634 \
    sequence_player_get_signed_byte_4f_at_01a63c \
    sequence_player_add_constant_at_01a644 \
    sequence_player_get_byte_4c_at_01a64c \
    sequence_player_add_constant_at_01a654 \
    sequence_player_get_signed_byte_4e_at_01a65c \
    sequence_player_get_signed_byte_4d_at_01a664 \
    sequence_player_get_signed_byte_50_at_01a66c \
    sequence_player_add_constant_at_01a674 \
    sequence_player_add_constant_at_01a67c \
    sequence_player_get_word_174_at_01a684 \
    sequence_player_add_constant_at_01a68c \
    sequence_player_add_constant_at_01d0dc \
    sequence_player_add_constant_at_01d0f4 \
    sequence_player_add_constant_at_01d104))

$(eval $(call register_cpp,Shop,shop,armcc, \
    shop_return_constant \
    shop_empty_callback_at_003df0 \
    shop_return_1_at_003dfc \
    shop_return_0_at_003e34))

$(eval $(call register_cpp,Staffroll,staffroll,armcc, \
    staffroll_set_bytes_29_28 \
    staffroll_empty_callback_at_000a60 \
    staffroll_get_word_4_at_002e1c \
    staffroll_return_1_at_002e24 \
    staffroll_return_0_at_002e2c \
    staffroll_return_6_at_002e34 \
    staffroll_return_minus_1_at_0034f8))

$(eval $(call register_cpp,Staffroll,staffroll_armcc,armcc, \
    staffroll_set_indirect_byte_45_via_a4_at_002ea0))

$(eval $(call register_cpp,Status,status,armcc, \
    status_get_byte_b5 \
    status_get_byte_b4 \
    status_set_byte_b4 \
    status_set_byte_bd \
    status_set_word_4 \
    status_get_indirect_word_8_via_4 \
    status_set_word_44 \
    status_conditionally_set_word_40 \
    status_test_byte_98_at_00ac48 \
    status_test_byte_98_at_00ac5c \
    status_get_signed_byte_47c \
    status_get_byte_9d \
    status_empty_callback_at_002eec \
    status_return_0_at_008e98 \
    status_return_1_at_00aacc \
    status_get_byte_9c_at_00b0b8 \
    status_set_byte_9c_at_00b260 \
    status_set_byte_a5_at_00b3e0))

$(eval $(call register_cpp,StatusUpper,status_upper,armcc, \
    status_upper_reset_values \
    status_upper_empty_callback_at_001984))

$(eval $(call register_cpp,StrInput,str_input,armcc, \
    str_input_conditionally_set_word_3c \
    str_input_return_constant \
    str_input_empty_callback_at_004220 \
    str_input_return_0_at_007b88 \
    str_input_return_1_at_007b90))

$(eval $(call register_cpp,SuperTraining,super_training,armcc, \
    super_training_set_byte_28 \
    super_training_get_word_4 \
    super_training_return_constant \
    super_training_set_byte_4 \
    super_training_empty_callback_at_000a04 \
    super_training_return_1_at_002b78 \
    super_training_return_0_at_002b80 \
    super_training_return_5_at_002b88 \
    super_training_return_minus_1_at_002d28))

$(eval $(call register_cpp,TeamSelect,team_select,armcc, \
    team_select_return_constant \
    team_select_set_word_1c \
    team_select_set_byte_10 \
    team_select_sub_constant \
    team_select_empty_callback_at_0007f0 \
    team_select_return_1_at_00080c \
    team_select_return_2_at_002f38 \
    team_select_return_0_at_00377c \
    team_select_clear_fields_at_004334 \
    team_select_set_indirect_byte_18_via_4_at_007f78 \
    team_select_set_indirect_byte_18_via_4_at_007fbc \
    team_select_set_indirect_byte_18_via_4_at_007fcc))

$(eval $(call register_cpp,Title,title,armcc, \
    title_return_constant \
    title_return_1_at_000410 \
    title_empty_callback_at_000420 \
    title_return_0_at_002118))

$(eval $(call register_cpp,TitleMenu,title_menu,armcc, \
    title_menu_set_indirect_byte_1_via_4c \
    title_menu_set_word_4 \
    title_menu_get_indirect_word_8_via_4 \
    title_menu_set_word_38 \
    title_menu_conditionally_set_word_3c \
    title_menu_return_constant \
    title_menu_set_indirect_byte_1_via_34 \
    title_menu_empty_callback_at_001410 \
    title_menu_return_1_at_003418 \
    title_menu_return_0_at_0034f4))

$(eval $(call register_cpp,TownMap,town_map,armcc, \
    town_map_return_constant \
    town_map_empty_callback_at_00236c \
    town_map_return_1_at_002378 \
    town_map_return_0_at_00245c))

$(eval $(call register_cpp,TownMapParts,town_map_parts,armcc, \
    town_map_parts_set_event_receiver \
    town_map_parts_get_word_b8 \
    town_map_parts_get_map_selection_index \
    town_map_parts_return_constant \
    town_map_parts_return_1_at_004528 \
    town_map_parts_empty_callback_at_004530))

$(eval $(call register_cpp,TrainerPass,trainer_pass,armcc, \
    trainer_pass_set_word_20 \
    trainer_pass_return_one \
    trainer_pass_empty_callback_at_002950 \
    trainer_pass_return_1_at_002954 \
    trainer_pass_return_0_at_002a30))

$(eval $(call register_cpp,TrainerPhoto,trainer_photo,armcc, \
    trainer_photo_return_constant \
    trainer_photo_return_1_at_000668 \
    trainer_photo_empty_callback_at_000678 \
    trainer_photo_return_0_at_003f00))

$(eval $(call register_cpp,WazaOmoidasi,waza_omoidasi,armcc, \
    waza_omoidasi_set_word_20 \
    waza_omoidasi_return_constant \
    waza_omoidasi_empty_callback_at_001764 \
    waza_omoidasi_return_1_at_00401c \
    waza_omoidasi_return_0_at_004118))

$(eval $(call register_cpp,WazaOshie,waza_oshie,armcc, \
    waza_oshie_set_word_4 \
    waza_oshie_get_indirect_word_8_via_4 \
    waza_oshie_set_word_38 \
    waza_oshie_conditionally_set_word_34 \
    waza_oshie_return_constant \
    waza_oshie_set_word_0_and_word_4 \
    waza_oshie_empty_callback_at_0011f0 \
    waza_oshie_return_1_at_0047ac \
    waza_oshie_return_0_at_004888))

$(BUILD_DIR)/cpp/zukan_defaults.o: src/encyclopedia_and_party/Zukan/core/zukan_defaults.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,Zukan,zukan_defaults,armcc,zukan_initialize_defaults))

$(BUILD_DIR)/cpp/zukan_accessors.o: src/encyclopedia_and_party/Zukan/core/zukan_accessors.cpp src/leaf_fields.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,Zukan,zukan_accessors,armcc, \
    zukan_previous_index \
    zukan_optional_word_0c \
    zukan_state_two_word_18 \
    zukan_test_index_bit \
    zukan_lookup_row_word \
    zukan_has_middle_bits \
    zukan_state_two_and_clear \
    zukan_word_at_least_3 \
    zukan_state_two_word_24 \
    zukan_word_at_least_63))

ZUKAN_TEXT_CONSTANTS := zukan_loader_word \
    zukan_literal_00003fff \
    zukan_zero_word \
    zukan_literal_3f800000 \
    zukan_literal_00050006 \
    zukan_literal_0000ffff \
    zukan_literal_00000322 \
    zukan_literal_00000c88 \
    zukan_literal_00000321 \
    zukan_literal_fffffe1c \
    zukan_literal_0000011b \
    zukan_literal_00000117 \
    zukan_literal_00000112 \
    zukan_literal_00000115 \
    zukan_literal_0000011e \
    zukan_literal_38e38e39 \
    zukan_literal_3e2ab368 \
    zukan_literal_3c23d70a \
    zukan_literal_3d088889 \
    zukan_literal_43b40000 \
    zukan_literal_3eaaaaab \
    zukan_literal_000001df \
    zukan_literal_3ecccccd \
    zukan_literal_cccccccd \
    zukan_literal_51eb851f \
    zukan_literal_0005000e \
    zukan_literal_0005006f \
    zukan_literal_00050072 \
    zukan_literal_0000043e \
    zukan_literal_0000011a \
    zukan_literal_0000046d \
    zukan_literal_003ff000 \
    zukan_literal_00000149 \
    zukan_literal_0000015d \
    zukan_literal_40400000 \
    zukan_literal_00050019 \
    zukan_literal_00000187 \
    zukan_literal_00000189 \
    zukan_literal_0000014a \
    zukan_literal_00000159 \
    zukan_literal_00000323 \
    zukan_literal_00050057 \
    zukan_literal_55555556 \
    zukan_literal_41e48f5c \
    zukan_literal_3dcccccd \
    zukan_literal_3eab020c \
    zukan_literal_40000000 \
    zukan_literal_3f333333 \
    zukan_literal_3e99999a \
    zukan_literal_3f000000 \
    zukan_literal_43700000 \
    zukan_literal_000017b8 \
    zukan_literal_0005004f \
    zukan_literal_00001750 \
    zukan_literal_000017c4 \
    zukan_literal_00001748 \
    zukan_literal_00001758 \
    zukan_literal_0000175c \
    zukan_literal_00001760 \
    zukan_literal_00001764 \
    zukan_literal_00001768 \
    zukan_literal_0000015f \
    zukan_literal_00001754 \
    zukan_literal_00050005 \
    zukan_literal_77359400 \
    zukan_literal_00020300 \
    zukan_literal_00002710 \
    zukan_literal_c28c0000 \
    zukan_literal_000010ec \
    zukan_literal_0000aaab \
    zukan_literal_42200000 \
    zukan_literal_43fa0000 \
    zukan_literal_0000010d \
    zukan_literal_00000c54 \
    zukan_literal_41a7ffcc \
    zukan_literal_c1a7ffcc \
    zukan_literal_41a80000 \
    zukan_literal_88888889 \
    zukan_literal_00050074 \
    zukan_literal_00050075 \
    zukan_literal_40c00000 \
    zukan_literal_4ec4ec4f \
    zukan_literal_00000c5f \
    zukan_literal_00000c61 \
    zukan_literal_00000c62 \
    zukan_literal_3f360b61 \
    zukan_literal_437f0000 \
    zukan_literal_be000000 \
    zukan_literal_bd800000 \
    zukan_literal_00000286 \
    zukan_literal_000017c8 \
    zukan_literal_0000013f \
    zukan_literal_00000954 \
    zukan_literal_00000d54 \
    zukan_literal_006eff00 \
    zukan_literal_0004cf00 \
    zukan_literal_00828000 \
    zukan_literal_0001ff00 \
    zukan_literal_00200f00 \
    zukan_literal_00992400 \
    zukan_literal_00047700 \
    zukan_literal_002f8c00 \
    zukan_literal_0051cb00 \
    zukan_literal_00067f00 \
    zukan_literal_014db700 \
    zukan_literal_01463600 \
    zukan_literal_004d0300 \
    zukan_literal_019b2b00 \
    zukan_literal_0193aa00 \
    zukan_literal_00050007 \
    zukan_literal_3fb33333 \
    zukan_literal_3b360b61 \
    zukan_literal_3f32b8c3 \
    zukan_literal_42100000 \
    zukan_literal_41500000 \
    zukan_literal_41e00000 \
    zukan_literal_41d00000 \
    zukan_literal_41e80000 \
    zukan_literal_41600000 \
    zukan_literal_41880000 \
    zukan_literal_42180000 \
    zukan_literal_41980000 \
    zukan_literal_41c80000 \
    zukan_literal_41900000 \
    zukan_literal_42000000 \
    zukan_literal_41c00000 \
    zukan_literal_41400000 \
    zukan_literal_41300000 \
    zukan_literal_41d80000 \
    zukan_literal_421c0000 \
    zukan_literal_420c0000 \
    zukan_literal_41b00000 \
    zukan_literal_42340000 \
    zukan_literal_c1600000 \
    zukan_literal_42280000 \
    zukan_literal_c0c00000 \
    zukan_literal_c1d80000 \
    zukan_literal_01000193 \
    zukan_node_dagnode \
    zukan_node_dagnode_resourcenode \
    zukan_node_dagnode_resourcenode_animationresourcenode \
    zukan_literal_c3500000 \
    zukan_literal_42c00000 \
    zukan_literal_42800000 \
    zukan_literal_000010c8 \
    zukan_literal_00000948

$(BUILD_DIR)/cpp/zukan_text_constants.o: src/Zukan/metadata/text_constants.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(eval $(call register_cpp,Zukan,zukan_text_constants,armcc,$(ZUKAN_TEXT_CONSTANTS)))
$(ZUKAN_TEXT_CONSTANTS:%=$(BUILD_DIR)/cpp/%.bin): private CRO_CPP_SECTION_PREFIX := .rodata.

ZUKAN_RECORD_SECTIONS := zukan_read_only_data zukan_module_records zukan_import_patches \
                         zukan_import_records zukan_internal_patches zukan_initialized_data
ZUKAN_RECORD_BINS := $(ZUKAN_RECORD_SECTIONS:%=$(BUILD_DIR)/cpp/%.bin)
$(ZUKAN_RECORD_SECTIONS:%=$(BUILD_DIR)/cpp/%.o): $(BUILD_DIR)/cpp/zukan_%.o: src/Zukan/metadata/%.cpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(foreach section,$(ZUKAN_RECORD_SECTIONS),$(eval $(call register_cpp,Zukan,$(section),armcc,$(section),Zukan.cro)))
$(ZUKAN_RECORD_BINS): private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Zukan,zukan,armcc, \
    zukan_set_word_0 \
    zukan_clear_fields_at_000f34 \
    zukan_clear_fields_at_00611c \
    zukan_set_byte_4 \
    zukan_set_byte_8 \
    zukan_get_indexed_word_14 \
    zukan_set_byte_ce0_and_byte_ce1 \
    zukan_conditionally_set_byte_ce0 \
    zukan_clear_fields_at_020694 \
    zukan_test_byte_e \
    zukan_test_byte_4c_at_025c48 \
    zukan_test_byte_4c_at_025c5c \
    zukan_return_1_at_000f54 \
    zukan_empty_callback_at_000f7c \
    zukan_set_byte_39_at_0123d0 \
    zukan_set_word_0_and_word_4_at_01292c \
    zukan_return_2_at_01ed78 \
    zukan_set_byte_ce0_and_byte_ce1_at_02066c \
    zukan_clear_fields_at_0247ec \
    zukan_return_0_at_024ca8))


# Direct and indirect call wrappers.

$(eval $(call register_cpp,Bag,bag_calls_armcc,armcc, \
    bag_indirect_dispatch_value_at_001710 \
    bag_indirect_dispatch_value_at_002b98 \
    bag_indirect_dispatch_value_at_013df0 \
    bag_indirect_dispatch_value_at_013ff4))

$(eval $(call register_cpp,Battle,battle_calls_armcc,armcc, \
    battle_indirect_dispatch_value_at_02dd94 \
    battle_indirect_dispatch_value_at_0431c0 \
    battle_indirect_dispatch_value_at_0487b0 \
    battle_indirect_dispatch_value_at_049b00 \
    battle_indirect_dispatch_value_at_062d74 \
    battle_indirect_dispatch_value_at_06b6f4 \
    battle_indirect_dispatch_value_at_06d88c \
    battle_indirect_dispatch_value_at_06e494 \
    battle_indirect_dispatch_value_at_06e564 \
    battle_indirect_dispatch_value_at_06e914 \
    battle_indirect_dispatch_value_at_06e924 \
    battle_indirect_dispatch_value_at_099994 \
    battle_indirect_dispatch_value_at_099dcc \
    battle_indirect_dispatch_value_at_09e6b4 \
    battle_indirect_dispatch_value_at_0a36cc \
    battle_indirect_dispatch_value_at_0a36e8 \
    battle_indirect_dispatch_value_at_0a3704 \
    battle_indirect_dispatch_value_at_0a3720 \
    battle_indirect_dispatch_value_at_0a373c \
    battle_indirect_dispatch_value_at_0a3758 \
    battle_indirect_dispatch_value_at_0a3854 \
    battle_indirect_dispatch_value_at_0a3874 \
    battle_indirect_dispatch_value_at_0a38d0 \
    battle_indirect_dispatch_value_at_0a54f4 \
    battle_indirect_dispatch_value_at_0dabc4 \
    battle_indirect_dispatch_value_at_0dc614 \
    battle_indirect_dispatch_value_at_0de784 \
    battle_indirect_dispatch_value_at_0dead0 \
    battle_indirect_dispatch_value_at_0dfc00))

$(eval $(call register_cpp,BattleRoyalResult,battle_royal_result_calls_armcc,armcc, \
    battle_royal_result_indirect_dispatch_value_at_0003c8 \
    battle_royal_result_indirect_dispatch_value_at_0003e8 \
    battle_royal_result_indirect_dispatch_value_at_000460))

$(eval $(call register_cpp,BattleSpot,battle_spot_calls_armcc,armcc, \
    battle_spot_indirect_dispatch_value_at_001490 \
    battle_spot_indirect_dispatch_value_at_001508 \
    battle_spot_indirect_dispatch_value_at_00ae70))

$(eval $(call register_cpp,BattleTree,battle_tree_calls_armcc,armcc, \
    battle_tree_indirect_dispatch_value_at_0004e8 \
    battle_tree_indirect_dispatch_value_at_000508 \
    battle_tree_indirect_dispatch_value_at_000580))

$(eval $(call register_cpp,Box,box_calls_armcc,armcc, \
    box_indirect_dispatch_value_at_00aa08 \
    box_indirect_dispatch_value_at_011050 \
    box_indirect_dispatch_value_at_01cf2c \
    box_indirect_dispatch_value_at_025d28 \
    box_indirect_dispatch_value_at_025d6c \
    box_indirect_dispatch_value_at_025d94 \
    box_indirect_dispatch_value_at_025db4 \
    box_indirect_dispatch_value_at_025dc8 \
    box_indirect_dispatch_value_at_027674 \
    box_indirect_dispatch_value_at_027838 \
    box_indirect_dispatch_value_at_02784c))

$(eval $(call register_cpp,BoxSearch,box_search_calls_armcc,armcc, \
    box_search_indirect_dispatch_value_at_001b2c \
    box_search_indirect_dispatch_value_at_001b40 \
    box_search_indirect_dispatch_value_at_001cb4 \
    box_search_indirect_dispatch_value_at_001ea0 \
    box_search_indirect_dispatch_value_at_00205c \
    box_search_indirect_dispatch_value_at_002070 \
    box_search_indirect_dispatch_value_at_002084 \
    box_search_indirect_dispatch_value_at_002250))

$(eval $(call register_cpp,CaptureTutorial,capture_tutorial_calls_armcc,armcc, \
    capture_tutorial_indirect_dispatch_value_at_000654 \
    capture_tutorial_indirect_dispatch_value_at_0006a4 \
    capture_tutorial_indirect_dispatch_value_at_000a0c))

$(eval $(call register_cpp,Connection,connection_calls_armcc,armcc, \
    connection_indirect_dispatch_value_at_000598 \
    connection_indirect_dispatch_value_at_0005b8 \
    connection_indirect_dispatch_value_at_00064c \
    connection_indirect_dispatch_value_at_000a84))

$(eval $(call register_cpp,DendouDemo,dendou_demo_calls_armcc,armcc, \
    dendou_demo_indirect_dispatch_value_at_003690))

$(eval $(call register_cpp,EggHatching,egg_hatching_calls_armcc,armcc, \
    egg_hatching_indirect_dispatch_value_at_000ac8 \
    egg_hatching_indirect_dispatch_value_at_000b40))

$(eval $(call register_cpp,EndRoll,end_roll_calls_armcc,armcc, \
    end_roll_update_application_system \
    end_roll_prepare_application_system_for_draw \
    end_roll_draw_application_system))

$(eval $(call register_cpp,Evolution,evolution_calls_armcc,armcc, \
    evolution_indirect_dispatch_value_at_000638 \
    evolution_indirect_dispatch_value_at_0006b0))

$(eval $(call register_cpp,FieldBattleInstEvent,field_battle_inst_event_calls_armcc,armcc, \
    field_battle_inst_event_release_connect_event_member))

$(eval $(call register_cpp,FieldRo,field_ro_calls_armcc,armcc, \
    field_ro_indirect_dispatch_value_at_004930 \
    field_ro_indirect_dispatch_value_at_006830 \
    field_ro_indirect_dispatch_value_at_00d738 \
    field_ro_indirect_dispatch_value_at_0244f4 \
    field_ro_indirect_dispatch_value_at_02b578 \
    field_ro_indirect_dispatch_value_at_02e12c \
    field_ro_indirect_dispatch_value_at_02f01c \
    field_ro_indirect_dispatch_value_at_02f22c \
    field_ro_indirect_dispatch_value_at_030868 \
    field_ro_indirect_dispatch_value_at_030f00 \
    field_ro_indirect_dispatch_value_at_0320e0 \
    field_ro_indirect_dispatch_value_at_047964 \
    field_ro_indirect_dispatch_value_at_047978 \
    field_ro_indirect_dispatch_value_at_05443c \
    field_ro_indirect_dispatch_value_at_05445c \
    field_ro_indirect_dispatch_value_at_061b80 \
    field_ro_indirect_dispatch_value_at_0642f8 \
    field_ro_indirect_dispatch_value_at_0683f0 \
    field_ro_indirect_dispatch_value_at_06a110 \
    field_ro_indirect_dispatch_value_at_06ec8c \
    field_ro_indirect_dispatch_value_at_078a58 \
    field_ro_indirect_dispatch_value_at_084338 \
    field_ro_indirect_dispatch_value_at_08437c \
    field_ro_indirect_dispatch_value_at_085c98 \
    field_ro_indirect_dispatch_value_at_086348 \
    field_ro_indirect_dispatch_value_at_0876c8))

$(eval $(call register_cpp,GTS,gts_calls_armcc,armcc, \
    gts_indirect_dispatch_value_at_000d70 \
    gts_indirect_dispatch_value_at_003ae4 \
    gts_indirect_dispatch_value_at_003b6c \
    gts_indirect_dispatch_value_at_003b7c \
    gts_indirect_dispatch_value_at_003e24 \
    gts_indirect_dispatch_value_at_003e34 \
    gts_indirect_dispatch_value_at_008e40 \
    gts_indirect_dispatch_value_at_018938 \
    gts_indirect_dispatch_value_at_018958 \
    gts_indirect_dispatch_value_at_0189b8 \
    gts_indirect_dispatch_value_at_01ab28 \
    gts_indirect_dispatch_value_at_01ab98 \
    gts_indirect_dispatch_value_at_01aba8 \
    gts_indirect_dispatch_value_at_01abf8 \
    gts_indirect_dispatch_value_at_01af5c))

$(eval $(call register_cpp,GameSync,game_sync_calls_armcc,armcc, \
    game_sync_indirect_dispatch_value_at_000534 \
    game_sync_indirect_dispatch_value_at_000554 \
    game_sync_indirect_dispatch_value_at_0005cc \
    game_sync_indirect_dispatch_value_at_002374 \
    game_sync_indirect_dispatch_value_at_002384 \
    game_sync_indirect_dispatch_value_at_004068))

$(eval $(call register_cpp,JoinFestaAttractionListSelect,join_festa_attraction_list_select_calls_armcc,armcc, \
    join_festa_attraction_list_select_indirect_dispatch_value_at_0004d8 \
    join_festa_attraction_list_select_indirect_dispatch_value_at_0004f8 \
    join_festa_attraction_list_select_indirect_dispatch_value_at_000594 \
    join_festa_attraction_list_select_indirect_dispatch_value_at_0018b0 \
    join_festa_attraction_list_select_indirect_dispatch_value_at_0018c4 \
    join_festa_attraction_list_select_indirect_dispatch_value_at_0028ac))

$(eval $(call register_cpp,JoinFestaAttractionResult,join_festa_attraction_result_calls_armcc,armcc, \
    join_festa_attraction_result_indirect_dispatch_value_at_00046c \
    join_festa_attraction_result_indirect_dispatch_value_at_00048c \
    join_festa_attraction_result_indirect_dispatch_value_at_000504))

$(eval $(call register_cpp,JoinFestaBeacon,join_festa_beacon_calls_armcc,armcc, \
    join_festa_beacon_indirect_dispatch_value_at_000668 \
    join_festa_beacon_indirect_dispatch_value_at_000688 \
    join_festa_beacon_indirect_dispatch_value_at_000700))

$(eval $(call register_cpp,JoinFestaGlobalAttraction,join_festa_global_attraction_calls_armcc,armcc, \
    join_festa_global_attraction_indirect_dispatch_value_at_000bec \
    join_festa_global_attraction_indirect_dispatch_value_at_000c0c \
    join_festa_global_attraction_indirect_dispatch_value_at_000c84 \
    join_festa_global_attraction_indirect_dispatch_value_at_002664 \
    join_festa_global_attraction_indirect_dispatch_value_at_0028ec \
    join_festa_global_attraction_indirect_dispatch_value_at_004a28 \
    join_festa_global_attraction_indirect_dispatch_value_at_004a38))

$(eval $(call register_cpp,JoinFestaOpenList,join_festa_open_list_calls_armcc,armcc, \
    join_festa_open_list_indirect_dispatch_value_at_0004a0 \
    join_festa_open_list_indirect_dispatch_value_at_0004c0 \
    join_festa_open_list_indirect_dispatch_value_at_00055c \
    join_festa_open_list_indirect_dispatch_value_at_000fbc \
    join_festa_open_list_indirect_dispatch_value_at_000fcc \
    join_festa_open_list_indirect_dispatch_value_at_002064))

$(eval $(call register_cpp,JoinFestaPlayerDetail,join_festa_player_detail_calls_armcc,armcc, \
    join_festa_player_detail_indirect_dispatch_value_at_000424 \
    join_festa_player_detail_indirect_dispatch_value_at_000444 \
    join_festa_player_detail_indirect_dispatch_value_at_0004bc))

$(eval $(call register_cpp,JoinFestaPlayerListSelect,join_festa_player_list_select_calls_armcc,armcc, \
    join_festa_player_list_select_indirect_dispatch_value_at_00041c \
    join_festa_player_list_select_indirect_dispatch_value_at_00043c \
    join_festa_player_list_select_indirect_dispatch_value_at_0004f8))

$(eval $(call register_cpp,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_calls_armcc,armcc, \
    join_festa_player_list_select_for_script_indirect_dispatch_value_at_000444 \
    join_festa_player_list_select_for_script_indirect_dispatch_value_at_000464 \
    join_festa_player_list_select_for_script_indirect_dispatch_value_at_000534))

$(eval $(call register_cpp,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_calls_armcc,armcc, \
    join_festa_player_list_select_multi_indirect_dispatch_value_at_0004cc \
    join_festa_player_list_select_multi_indirect_dispatch_value_at_0004ec \
    join_festa_player_list_select_multi_indirect_dispatch_value_at_000608))

$(eval $(call register_cpp,JoinFestaPlayerListShow,join_festa_player_list_show_calls_armcc,armcc, \
    join_festa_player_list_show_indirect_dispatch_value_at_000540 \
    join_festa_player_list_show_indirect_dispatch_value_at_000560 \
    join_festa_player_list_show_indirect_dispatch_value_at_0005d8 \
    join_festa_player_list_show_indirect_dispatch_value_at_001498 \
    join_festa_player_list_show_indirect_dispatch_value_at_0014a8 \
    join_festa_player_list_show_indirect_dispatch_value_at_0029e4))

$(eval $(call register_cpp,JoinFestaProfile,join_festa_profile_calls_armcc,armcc, \
    join_festa_profile_indirect_dispatch_value_at_000604 \
    join_festa_profile_indirect_dispatch_value_at_000624 \
    join_festa_profile_indirect_dispatch_value_at_000684 \
    join_festa_profile_indirect_dispatch_value_at_002348 \
    join_festa_profile_indirect_dispatch_value_at_002358 \
    join_festa_profile_indirect_dispatch_value_at_003f64))

$(eval $(call register_cpp,JoinFestaSelectWord,join_festa_select_word_calls_armcc,armcc, \
    join_festa_select_word_indirect_dispatch_value_at_00059c \
    join_festa_select_word_indirect_dispatch_value_at_0005bc \
    join_festa_select_word_indirect_dispatch_value_at_000634 \
    join_festa_select_word_indirect_dispatch_value_at_001c04 \
    join_festa_select_word_indirect_dispatch_value_at_001c14 \
    join_festa_select_word_indirect_dispatch_value_at_003264))

$(eval $(call register_cpp,JoinFestaSubScreen,join_festa_sub_screen_calls_armcc,armcc, \
    join_festa_sub_screen_indirect_dispatch_value_at_000d94 \
    join_festa_sub_screen_indirect_dispatch_value_at_000dac \
    join_festa_sub_screen_indirect_dispatch_value_at_000e4c \
    join_festa_sub_screen_indirect_dispatch_value_at_004028 \
    join_festa_sub_screen_indirect_dispatch_value_at_0045f0 \
    join_festa_sub_screen_indirect_dispatch_value_at_004720 \
    join_festa_sub_screen_indirect_dispatch_value_at_00487c \
    join_festa_sub_screen_indirect_dispatch_value_at_004ffc \
    join_festa_sub_screen_indirect_dispatch_value_at_00612c \
    join_festa_sub_screen_indirect_dispatch_value_at_006738 \
    join_festa_sub_screen_indirect_dispatch_value_at_006994 \
    join_festa_sub_screen_indirect_dispatch_value_at_0069c0 \
    join_festa_sub_screen_indirect_dispatch_value_at_006a18 \
    join_festa_sub_screen_indirect_dispatch_value_at_006b68 \
    join_festa_sub_screen_indirect_dispatch_value_at_006e98))

$(eval $(call register_cpp,Kawaigari,kawaigari_calls_armcc,armcc, \
    kawaigari_indirect_dispatch_value_at_0218a0))

$(eval $(call register_cpp,Kisekae,kisekae_calls_armcc,armcc, \
    kisekae_indirect_dispatch_value_at_000858 \
    kisekae_indirect_dispatch_value_at_000878 \
    kisekae_indirect_dispatch_value_at_0008f0))

$(eval $(call register_cpp,Live,live_calls_armcc,armcc, \
    live_indirect_dispatch_value_at_007d68 \
    live_indirect_dispatch_value_at_007de0))

$(eval $(call register_cpp,MiracleTrade,miracle_trade_calls_armcc,armcc, \
    miracle_trade_indirect_dispatch_value_at_00084c \
    miracle_trade_indirect_dispatch_value_at_000868 \
    miracle_trade_indirect_dispatch_value_at_001be0 \
    miracle_trade_indirect_dispatch_value_at_001c00 \
    miracle_trade_indirect_dispatch_value_at_001c60 \
    miracle_trade_indirect_dispatch_value_at_002fec \
    miracle_trade_indirect_dispatch_value_at_002ffc \
    miracle_trade_indirect_dispatch_value_at_0044f8 \
    miracle_trade_indirect_dispatch_value_at_004514 \
    miracle_trade_indirect_dispatch_value_at_004544 \
    miracle_trade_indirect_dispatch_value_at_004554))

$(eval $(call register_cpp,MovieLib,movie_lib_calls_armcc,armcc, \
    movie_lib_indirect_dispatch_value_at_001b70 \
    movie_lib_indirect_dispatch_value_at_001bac \
    movie_lib_indirect_dispatch_value_at_005b1c \
    movie_lib_indirect_dispatch_value_at_007b98 \
    movie_lib_indirect_dispatch_value_at_0091d4 \
    movie_lib_indirect_dispatch_value_at_0091e0 \
    movie_lib_indirect_dispatch_value_at_0091ec \
    movie_lib_indirect_dispatch_value_at_0091f8 \
    movie_lib_indirect_dispatch_value_at_009214 \
    movie_lib_indirect_dispatch_value_at_009230 \
    movie_lib_indirect_dispatch_value_at_0092e0 \
    movie_lib_indirect_dispatch_value_at_0092fc))

$(eval $(call register_cpp,MysteryGift,mystery_gift_calls_armcc,armcc, \
    mystery_gift_indirect_dispatch_value_at_001988 \
    mystery_gift_indirect_dispatch_value_at_0019c0 \
    mystery_gift_indirect_dispatch_value_at_001af8 \
    mystery_gift_indirect_dispatch_value_at_001b08 \
    mystery_gift_indirect_dispatch_value_at_005088 \
    mystery_gift_indirect_dispatch_value_at_0050a4 \
    mystery_gift_indirect_dispatch_value_at_0057b8 \
    mystery_gift_indirect_dispatch_value_at_0057f4 \
    mystery_gift_indirect_dispatch_value_at_0091b0 \
    mystery_gift_indirect_dispatch_value_at_0091c0 \
    mystery_gift_indirect_dispatch_value_at_0091d0 \
    mystery_gift_indirect_dispatch_value_at_00b2f8 \
    mystery_gift_indirect_dispatch_value_at_00cccc \
    mystery_gift_indirect_dispatch_value_at_00ccec \
    mystery_gift_indirect_dispatch_value_at_00e258 \
    mystery_gift_indirect_dispatch_value_at_00ea30 \
    mystery_gift_indirect_dispatch_value_at_00eaac \
    mystery_gift_indirect_dispatch_value_at_00f0e4 \
    mystery_gift_indirect_dispatch_value_at_00f100 \
    mystery_gift_indirect_dispatch_value_at_00f23c \
    mystery_gift_indirect_dispatch_value_at_00ffc4 \
    mystery_gift_indirect_dispatch_value_at_010a5c \
    mystery_gift_indirect_dispatch_value_at_010a78))

$(eval $(call register_cpp,NBR,nbr_calls_armcc,armcc, \
    nbr_indirect_dispatch_value_at_009638 \
    nbr_indirect_dispatch_value_at_009658 \
    nbr_indirect_dispatch_value_at_0096d0))

$(eval $(call register_cpp,Object,object_calls_armcc,armcc, \
    object_apply_and_cache_poke_model_flag \
    object_apply_and_cache_gfmdl_flag \
    object_indirect_dispatch_value_at_003934 \
    object_indirect_dispatch_value_at_003e4c))

$(eval $(call register_cpp,P2PTrade,p2_p_trade_calls_armcc,armcc, \
    p2_p_trade_indirect_dispatch_value_at_0004a8 \
    p2_p_trade_indirect_dispatch_value_at_0005c4))

$(eval $(call register_cpp,QRReader,qr_reader_calls_armcc,armcc, \
    qr_reader_indirect_dispatch_value_at_001f30 \
    qr_reader_indirect_dispatch_value_at_001fa8 \
    qr_reader_indirect_dispatch_value_at_00775c \
    qr_reader_indirect_dispatch_value_at_009050 \
    qr_reader_indirect_dispatch_value_at_0091ac))

$(eval $(call register_cpp,QuickMatch,quick_match_calls_armcc,armcc, \
    quick_match_indirect_dispatch_value_at_000590 \
    quick_match_indirect_dispatch_value_at_0005b0 \
    quick_match_indirect_dispatch_value_at_000628 \
    quick_match_indirect_dispatch_value_at_0023c8))

$(eval $(call register_cpp,RaderChart,rader_chart_calls_armcc,armcc, \
    rader_chart_forward_render_path_execution))

$(eval $(call register_cpp,RegulationSelect,regulation_select_calls_armcc,armcc, \
    regulation_select_indirect_dispatch_value_at_001ca0 \
    regulation_select_indirect_dispatch_value_at_001cc0 \
    regulation_select_indirect_dispatch_value_at_001d8c \
    regulation_select_indirect_dispatch_value_at_003474 \
    regulation_select_indirect_dispatch_value_at_005364))

$(eval $(call register_cpp,Resort,resort_calls_armcc,armcc, \
    resort_indirect_dispatch_value_at_00138c \
    resort_indirect_dispatch_value_at_0013a8 \
    resort_indirect_dispatch_value_at_001508 \
    resort_indirect_dispatch_value_at_001524 \
    resort_indirect_dispatch_value_at_0019d8 \
    resort_indirect_dispatch_value_at_0019f4 \
    resort_indirect_dispatch_value_at_001a10 \
    resort_indirect_dispatch_value_at_001a2c \
    resort_indirect_dispatch_value_at_002488 \
    resort_indirect_dispatch_value_at_0024a4 \
    resort_indirect_dispatch_value_at_002be0 \
    resort_indirect_dispatch_value_at_002e48 \
    resort_indirect_dispatch_value_at_003c54 \
    resort_indirect_dispatch_value_at_003e44 \
    resort_indirect_dispatch_value_at_00dc94 \
    resort_indirect_dispatch_value_at_00fca4 \
    resort_indirect_dispatch_value_at_00fd08 \
    resort_indirect_dispatch_value_at_01001c \
    resort_indirect_dispatch_value_at_015a4c \
    resort_indirect_dispatch_value_at_015e08 \
    resort_indirect_dispatch_value_at_016920 \
    resort_indirect_dispatch_value_at_01692c \
    resort_indirect_dispatch_value_at_01693c \
    resort_indirect_dispatch_value_at_01694c \
    resort_indirect_dispatch_value_at_016958 \
    resort_indirect_dispatch_value_at_016964 \
    resort_indirect_dispatch_value_at_016970 \
    resort_indirect_dispatch_value_at_0194ac \
    resort_indirect_dispatch_value_at_01a060 \
    resort_indirect_dispatch_value_at_01a6c8 \
    resort_indirect_dispatch_value_at_01a9f8 \
    resort_indirect_dispatch_value_at_01b108 \
    resort_indirect_dispatch_value_at_01b2b0 \
    resort_indirect_dispatch_value_at_01b4e4))

$(eval $(call register_cpp,SequencePlayer,sequence_player_calls_armcc,armcc, \
    sequence_player_indirect_dispatch_value_at_000eac \
    sequence_player_indirect_dispatch_value_at_003a50))

$(eval $(call register_cpp,Shop,shop_calls_armcc,armcc, \
    shop_indirect_dispatch_value_at_000d10))

$(eval $(call register_cpp,Staffroll,staffroll_calls_armcc,armcc, \
    staffroll_indirect_dispatch_value_at_000424 \
    staffroll_indirect_dispatch_value_at_000444 \
    staffroll_indirect_dispatch_value_at_0004bc))

$(eval $(call register_cpp,Status,status_calls_armcc,armcc, \
    status_indirect_dispatch_value_at_000db8 \
    status_indirect_dispatch_value_at_004bf4 \
    status_indirect_dispatch_value_at_0050d8 \
    status_indirect_dispatch_value_at_005e88 \
    status_indirect_dispatch_value_at_006ff8 \
    status_indirect_dispatch_value_at_007078 \
    status_indirect_dispatch_value_at_00a948 \
    status_indirect_dispatch_value_at_00af5c \
    status_indirect_dispatch_value_at_00af78))

$(eval $(call register_cpp,StrInput,str_input_calls_armcc,armcc, \
    str_input_indirect_dispatch_value_at_0056d8))

$(eval $(call register_cpp,SuperTraining,super_training_calls_armcc,armcc, \
    super_training_indirect_dispatch_value_at_0004b0 \
    super_training_indirect_dispatch_value_at_0004d0 \
    super_training_indirect_dispatch_value_at_000548))

$(eval $(call register_cpp,Zukan,zukan_calls_armcc,armcc, \
    zukan_indirect_dispatch_value_at_02170c \
    zukan_indirect_dispatch_value_at_0238e8 \
    zukan_indirect_dispatch_value_at_023b94 \
    zukan_indirect_dispatch_value_at_023d94 \
    zukan_indirect_dispatch_value_at_023ef0))


# Field operations, call sequences, and adjacent literal pools.

$(eval $(call register_cpp,AppDemo,app_demo_routines_armcc,armcc, \
    app_demo_configure_second_intro_sequence \
    app_demo_configure_second_intro_sequence_from_secondary_base))

$(eval $(call register_cpp,Bag,bag_routines_armcc,armcc, \
    bag_field_access_at_0012d4_uint32 \
    bag_field_access_at_0071f4_uint32 \
    bag_field_access_at_007a8c_uint32))

$(eval $(call register_cpp,Battle,battle_routines_armcc,armcc, \
    battle_field_access_at_00b230_uint32 \
    battle_field_access_at_00b6a0_uint32 \
    battle_field_access_at_017084_uint32 \
    battle_field_access_at_01cbbc_uint32 \
    battle_field_access_at_0276d0_uint32 \
    battle_field_access_at_02ab78_void \
    battle_field_access_at_02dfd4_uint32 \
    battle_field_access_at_036830_uint32 \
    battle_field_access_at_0414e8_uint32 \
    battle_field_access_at_043460_uint32 \
    battle_field_access_at_0435bc_uint32 \
    battle_field_access_at_045a74_uint32 \
    battle_field_access_at_045a80_uint32 \
    battle_field_access_at_0474c8_uint32 \
    battle_field_access_at_047580_void \
    battle_field_access_at_0582f0_uint32 \
    battle_field_access_at_05f4d4_uint32 \
    battle_field_access_at_05f4e4_uint32 \
    battle_field_access_at_0604cc_void \
    battle_field_access_at_067f5c_uint32 \
    battle_field_access_at_070c48_uint32 \
    battle_field_access_at_071600_uint32 \
    battle_field_access_at_07ab2c_uint32 \
    battle_field_access_at_07b378_uint32 \
    battle_field_access_at_07c408_uint32 \
    battle_field_access_at_07d61c_uint32 \
    battle_field_access_at_07d70c_void \
    battle_field_access_at_07fca0_uint32 \
    battle_field_access_at_080574_uint32 \
    battle_field_access_at_081ea8_uint32 \
    battle_field_access_at_082004_uint32 \
    battle_field_access_at_082390_uint32 \
    battle_field_access_at_082d58_uint32 \
    battle_field_access_at_084380_uint32 \
    battle_field_access_at_084424_uint32 \
    battle_field_access_at_085e9c_uint32 \
    battle_field_access_at_08605c_uint32 \
    battle_field_access_at_0872d8_uint32 \
    battle_field_access_at_08883c_uint32 \
    battle_field_access_at_088934_uint32 \
    battle_field_access_at_08a288_uint32 \
    battle_field_access_at_08bc88_void \
    battle_field_access_at_08bfac_uint32 \
    battle_field_access_at_08bfd0_uint32 \
    battle_field_access_at_08c630_uint32 \
    battle_field_access_at_08c934_uint32 \
    battle_field_access_at_08cc38_uint32 \
    battle_field_access_at_08da30_uint32 \
    battle_field_access_at_08db74_uint32 \
    battle_field_access_at_08dd60_uint32 \
    battle_field_access_at_08e194_uint32 \
    battle_field_access_at_08e454_uint32 \
    battle_field_access_at_08e780_uint32 \
    battle_field_access_at_090130_uint32 \
    battle_field_access_at_090634_uint32 \
    battle_field_access_at_090750_uint32 \
    battle_field_access_at_0908f8_uint32 \
    battle_field_access_at_09090c_uint32 \
    battle_field_access_at_091690_uint32 \
    battle_field_access_at_0932d8_uint32 \
    battle_field_access_at_098af0_uint32 \
    battle_field_access_at_098b00_uint32 \
    battle_field_access_at_09a330_uint32 \
    battle_field_access_at_09a3e0_void \
    battle_field_access_at_09ceac_uint32 \
    battle_field_access_at_0a0dfc_uint32 \
    battle_field_access_at_0a441c_uint32 \
    battle_indirect_dispatch_at_0a54e0_uint32 \
    battle_field_access_at_0ab2e0_uint32 \
    battle_field_access_at_0acc20_uint32 \
    battle_field_access_at_0b2ee4_uint32 \
    battle_field_access_at_0cec00_uint32 \
    battle_field_access_at_0d5200_uint32 \
    battle_float_fields_at_0dbd04_uint32 \
    battle_float_fields_at_0dc9ac_uint32 \
    battle_field_access_at_0dcf30_uint32 \
    battle_field_access_at_0dd30c_uint32 \
    battle_field_access_at_0dd8c4_uint32 \
    battle_field_access_at_0dd914_uint32 \
    battle_field_access_at_0ddc6c_uint32 \
    battle_field_access_at_0ddc8c_uint32 \
    battle_field_access_at_0ddd00_uint32 \
    battle_field_access_at_0dde70_uint32 \
    battle_field_access_at_0de1b4_uint32 \
    battle_field_access_at_0de658_uint32 \
    battle_field_access_at_0de66c_uint32 \
    battle_field_access_at_0de8a0_uint32 \
    battle_field_access_at_0de9f0_uint32 \
    battle_field_access_at_0dea84_uint32 \
    battle_field_access_at_0df3ac_uint32 \
    battle_field_access_at_0df538_uint32 \
    battle_field_access_at_0dfbd8_uint32 \
    battle_field_access_at_0e06d0_uint32 \
    battle_field_access_at_0e06e0_uint32))

$(eval $(call register_cpp,Battle,battle_routines_gcc,armcc, \
    battle_field_access_at_07e0cc_uint32 \
    battle_copy_word_pair_at_089ac4 \
    battle_field_access_at_0a09b4_uint32))

$(eval $(call register_cpp,BattleRoyalResult,battle_royal_result_routines_armcc,armcc, \
    battle_royal_result_field_access_at_002664_uint32))

$(eval $(call register_cpp,BattleSpot,battle_spot_routines_armcc,armcc, \
    battle_spot_field_access_at_001b2c_uint32 \
    battle_spot_field_access_at_001b44_uint32 \
    battle_spot_field_access_at_001b5c_uint32 \
    battle_spot_field_access_at_001b74_uint32 \
    battle_spot_field_access_at_001b8c_uint32 \
    battle_spot_field_access_at_00bb28_uint32 \
    battle_spot_field_access_at_016adc_void))

$(eval $(call register_cpp,BattleTree,battle_tree_routines_armcc,armcc, \
    battle_tree_field_access_at_002d00_uint32 \
    battle_tree_field_access_at_002d14_uint32))

$(eval $(call register_cpp,BattleVideoRecording,battle_video_recording_routines_armcc,armcc, \
    battle_video_recording_field_access_at_00186c_uint32))

$(eval $(call register_cpp,Box,box_routines_armcc,armcc, \
    box_field_access_at_008f7c_uint32 \
    box_field_access_at_009d2c_void \
    box_field_access_at_01a584_uint32 \
    box_field_access_at_01d86c_uint32 \
    box_field_access_at_01dadc_uint32 \
    box_float_fields_at_0275b8_float))

$(eval $(call register_cpp,Box,box_routines_gcc,armcc, \
    box_field_access_at_01e124_uint32 \
    box_field_access_at_01f0f8_uint32))

$(eval $(call register_cpp,BoxSearch,box_search_routines_armcc,armcc, \
    box_search_field_access_at_001940_uint32 \
    box_search_field_access_at_001f6c_uint32 \
    box_search_field_access_at_002240_uint32 \
    box_search_field_access_at_002844_uint32 \
    box_search_field_access_at_004450_uint32 \
    box_search_field_access_at_0044a8_uint32 \
    box_search_float_fields_at_005ce4_uint32 \
    box_search_field_access_at_006d6c_void))

$(eval $(call register_cpp,BoxSearch,box_search_routines_gcc,armcc, \
    box_search_field_access_at_006a60_void))

$(eval $(call register_cpp,CaptureTutorial,capture_tutorial_routines_armcc,armcc, \
    capture_tutorial_field_access_at_00131c_uint32 \
    capture_tutorial_field_access_at_004044_uint32 \
    capture_tutorial_field_access_at_00404c_uint32 \
    capture_tutorial_field_access_at_004054_uint32 \
    capture_tutorial_field_access_at_004074_uint32))

$(eval $(call register_cpp,Connection,connection_routines_armcc,armcc, \
    connection_field_access_at_001308_void \
    connection_field_access_at_0014fc_void \
    connection_field_access_at_0017a0_void \
    connection_field_access_at_00205c_void \
    connection_field_access_at_003694_void \
    connection_field_access_at_0036a0_void))

$(eval $(call register_cpp,DendouDemo,dendou_demo_routines_armcc,armcc, \
    dendou_demo_field_access_at_002e18_uint32 \
    dendou_demo_float_fields_at_0038f0_uint32))

$(eval $(call register_cpp,Evolution,evolution_routines_armcc,armcc, \
    evolution_field_access_at_0014a0_uint32 \
    evolution_field_access_at_00209c_uint32))

$(eval $(call register_cpp,FieldBattleInstEvent,field_battle_inst_event_routines_armcc,armcc, \
    field_battle_inst_event_bind_disconnect_context))

$(eval $(call register_cpp,FieldBag,field_bag_routines_armcc,armcc, field_bag_is_byte_9d_clear))

$(eval $(call register_cpp,FieldGimmickLift,field_gimmick_lift_routines_armcc,armcc, \
    field_gimmick_lift_float_fields_at_000208_uint32))

$(eval $(call register_cpp,FieldMenu,field_menu_routines_armcc,armcc, \
    field_menu_field_access_at_009330_uint32 \
    field_menu_field_access_at_00bf40_uint32))

$(eval $(call register_cpp,FieldRo,field_ro_routines_armcc,armcc, \
    field_ro_float_fields_at_005238_uint32 \
    field_ro_field_access_at_0069f8_uint32 \
    field_ro_field_access_at_008178_uint32 \
    field_ro_field_access_at_00c2e0_uint32 \
    field_ro_field_access_at_014808_uint32 \
    field_ro_field_access_at_01614c_uint32 \
    field_ro_field_access_at_016324_uint32 \
    field_ro_field_access_at_016480_uint32 \
    field_ro_field_access_at_0164b0_uint32 \
    field_ro_field_access_at_016548_uint32 \
    field_ro_field_access_at_01664c_uint32 \
    field_ro_field_access_at_016684_uint32 \
    field_ro_field_access_at_0166ec_uint32 \
    field_ro_field_access_at_016760_uint32 \
    field_ro_field_access_at_01686c_uint32 \
    field_ro_field_access_at_01dda4_uint32 \
    field_ro_field_access_at_01edc8_uint32 \
    field_ro_field_access_at_023960_uint32 \
    field_ro_field_access_at_026d24_uint32 \
    field_ro_field_access_at_032ac4_uint32 \
    field_ro_field_access_at_032bb8_uint32 \
    field_ro_field_access_at_032cb0_uint32 \
    field_ro_field_access_at_040908_uint32 \
    field_ro_field_access_at_040b10_uint32 \
    field_ro_field_access_at_041aa4_uint32 \
    field_ro_field_access_at_0436d0_uint32 \
    field_ro_field_access_at_0459e0_uint32 \
    field_ro_float_fields_at_05a79c_uint32 \
    field_ro_field_access_at_05bde8_uint32 \
    field_ro_float_fields_at_05d080_uint32 \
    field_ro_field_access_at_05d260_uint32 \
    field_ro_field_access_at_05d2a4_uint32 \
    field_ro_field_access_at_05d550_uint32 \
    field_ro_field_access_at_05d56c_uint32 \
    field_ro_field_access_at_05d588_uint32 \
    field_ro_field_access_at_05d5a4_uint32 \
    field_ro_field_access_at_05db7c_uint32 \
    field_ro_field_access_at_05db8c_uint32 \
    field_ro_field_access_at_062524_uint32 \
    field_ro_field_access_at_0657d0_uint32 \
    field_ro_float_fields_at_065c64_uint32 \
    field_ro_field_access_at_067d50_uint32 \
    field_ro_field_access_at_06ab88_uint32 \
    field_ro_field_access_at_06afb4_uint32 \
    field_ro_field_access_at_06e40c_uint32 \
    field_ro_field_access_at_06f1ac_uint32 \
    field_ro_field_access_at_070be8_uint32 \
    field_ro_field_access_at_077084_void \
    field_ro_field_access_at_084358_uint32 \
    field_ro_field_access_at_08508c_uint32 \
    field_ro_float_fields_at_0850b0_uint32 \
    field_ro_float_fields_at_0850c8_uint32 \
    field_ro_field_access_at_085348_uint32 \
    field_ro_field_access_at_08535c_uint32 \
    field_ro_field_access_at_0853a0_uint32 \
    field_ro_field_access_at_0853e8_uint32 \
    field_ro_field_access_at_085430_uint32 \
    field_ro_field_access_at_0856f0_uint32 \
    field_ro_field_access_at_085768_uint32 \
    field_ro_field_access_at_0857dc_uint32 \
    field_ro_field_access_at_085834_uint32 \
    field_ro_field_access_at_085940_uint32 \
    field_ro_field_access_at_085c88_uint32 \
    field_ro_field_access_at_085ccc_uint32 \
    field_ro_field_access_at_085e48_uint32 \
    field_ro_field_access_at_085e68_uint32 \
    field_ro_field_access_at_085e88_uint32 \
    field_ro_field_access_at_085ea8_uint32 \
    field_ro_field_access_at_085ec8_uint32 \
    field_ro_field_access_at_085f18_uint32 \
    field_ro_field_access_at_085f28_uint32 \
    field_ro_field_access_at_086084_uint32 \
    field_ro_field_access_at_086094_uint32 \
    field_ro_field_access_at_087534_uint32 \
    field_ro_float_fields_at_08ef00_uint32 \
    field_ro_float_fields_at_0c97fc_float \
    field_ro_float_fields_at_0c9804_float \
    field_ro_float_fields_at_0c995c_float \
    field_ro_float_fields_at_0c9968_float \
    field_ro_float_fields_at_0c99e0_float \
    field_ro_float_fields_at_0c9a74_float))

$(eval $(call register_cpp,Finder,finder_routines_armcc,armcc, \
    finder_float_fields_at_003b70_uint32 \
    finder_float_fields_at_003b84_uint32 \
    finder_float_fields_at_003cd4_uint32 \
    finder_float_fields_at_003d04_uint32 \
    finder_float_fields_at_003d24_uint32))

$(eval $(call register_cpp,FinderMenu,finder_menu_routines_armcc,armcc, \
    finder_menu_field_access_at_000e30_uint32))

$(eval $(call register_cpp,GTS,gts_routines_armcc,armcc, \
    gts_field_access_at_011b9c_uint32))

$(eval $(call register_cpp,HeroSelect,hero_select_routines_armcc,armcc, \
    hero_select_field_access_at_001db8_uint32 \
    hero_select_field_access_at_002c18_void))

$(eval $(call register_cpp,JoinFesta,join_festa_routines_armcc,armcc, \
    join_festa_field_access_at_00b094_uint32 \
    join_festa_field_access_at_00b204_uint32 \
    join_festa_field_access_at_00b720_uint32 \
    join_festa_field_access_at_00b78c_uint32 \
    join_festa_field_access_at_00d028_uint32 \
    join_festa_field_access_at_00dc10_uint32))

$(eval $(call register_cpp,JoinFestaAttractionResult,join_festa_attraction_result_routines_armcc,armcc, \
    join_festa_attraction_result_field_access_at_0010f0_uint32))

$(eval $(call register_cpp,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_routines_armcc,armcc, \
    join_festa_player_list_select_for_script_field_access_at_000adc_uint32))

$(eval $(call register_cpp,JoinFestaProfile,join_festa_profile_routines_armcc,armcc, \
    join_festa_profile_field_access_at_0025a8_uint32))

$(eval $(call register_cpp,JoinFestaSelectWord,join_festa_select_word_routines_armcc,armcc, \
    join_festa_select_word_field_access_at_001810_uint32))

$(eval $(call register_cpp,JoinFestaSubScreen,join_festa_sub_screen_routines_armcc,armcc, \
    join_festa_sub_screen_field_access_at_000afc_uint32))

$(eval $(call register_cpp,Kawaigari,kawaigari_routines_armcc,armcc, \
    kawaigari_field_access_at_004d44_uint32 \
    kawaigari_field_access_at_00a3c8_uint32 \
    kawaigari_field_access_at_00c104_uint32 \
    kawaigari_field_access_at_00c114_uint32 \
    kawaigari_field_access_at_00c124_uint32 \
    kawaigari_field_access_at_00c134_uint32 \
    kawaigari_field_access_at_00c144_uint32 \
    kawaigari_field_access_at_00c154_uint32 \
    kawaigari_field_access_at_00c160_uint32 \
    kawaigari_field_access_at_00c170_uint32 \
    kawaigari_field_access_at_00c180_uint32 \
    kawaigari_field_access_at_00c190_uint32 \
    kawaigari_field_access_at_00c1a0_uint32 \
    kawaigari_field_access_at_00c1b0_uint32 \
    kawaigari_field_access_at_00c1c0_uint32 \
    kawaigari_field_access_at_00c1d0_uint32 \
    kawaigari_field_access_at_00c1e0_uint32 \
    kawaigari_field_access_at_00c1f0_uint32 \
    kawaigari_field_access_at_00c200_uint32 \
    kawaigari_field_access_at_00ecfc_uint32 \
    kawaigari_field_access_at_00ed0c_uint32 \
    kawaigari_field_access_at_00ed24_uint32 \
    kawaigari_float_fields_at_01188c_uint32 \
    kawaigari_field_access_at_012b68_uint32 \
    kawaigari_field_access_at_012db8_uint32 \
    kawaigari_field_access_at_013f68_uint32 \
    kawaigari_field_access_at_0168dc_uint32 \
    kawaigari_field_access_at_0182d0_uint32 \
    kawaigari_float_fields_at_01de54_uint32 \
    kawaigari_indirect_dispatch_at_01fa24_uint32 \
    kawaigari_float_fields_at_0218d4_uint32))

$(eval $(call register_cpp,Kisekae,kisekae_routines_armcc,armcc, \
    kisekae_field_access_at_0030ac_uint32 \
    kisekae_field_access_at_0077c0_uint32 \
    kisekae_field_access_at_00a09c_uint32))

$(eval $(call register_cpp,LangSelect,lang_select_routines_armcc,armcc, \
    lang_select_field_access_at_001078_uint32 \
    lang_select_field_access_at_003d68_void))

$(eval $(call register_cpp,Live,live_routines_armcc,armcc, \
    live_field_access_at_000c38_uint32 \
    live_field_access_at_0074b0_uint32))

$(eval $(call register_cpp,MovieLib,movie_lib_routines_armcc,armcc, \
    movie_lib_field_access_at_004564_uint32 \
    movie_lib_float_fields_at_0055fc_uint32 \
    movie_lib_field_access_at_009194_uint32 \
    movie_lib_field_access_at_0091a4_uint32 \
    movie_lib_field_access_at_0091b4_uint32 \
    movie_lib_field_access_at_0091c4_uint32))

$(eval $(call register_cpp,MysteryGift,mystery_gift_routines_armcc,armcc, \
    mystery_gift_field_access_at_002038_uint32 \
    mystery_gift_field_access_at_0035a8_uint32 \
    mystery_gift_field_access_at_00637c_uint32 \
    mystery_gift_field_access_at_008f24_uint32 \
    mystery_gift_field_access_at_00ad2c_uint32 \
    mystery_gift_field_access_at_00b0ec_uint32 \
    mystery_gift_field_access_at_00b55c_uint32 \
    mystery_gift_field_access_at_00df5c_void \
    mystery_gift_field_access_at_00e050_void \
    mystery_gift_field_access_at_00e144_void \
    mystery_gift_indirect_dispatch_at_00ffa8_uint32))

$(eval $(call register_cpp,NBR,nbr_routines_armcc,armcc, \
    nbr_field_access_at_00572c_uint32 \
    nbr_field_access_at_005744_uint32 \
    nbr_field_access_at_0064e4_uint32 \
    nbr_field_access_at_006fdc_uint32 \
    nbr_field_access_at_009ec0_uint32))

$(eval $(call register_cpp,NBR,nbr_routines_gcc,armcc, \
    nbr_field_access_at_00b404_uint32))

$(eval $(call register_cpp,NumberInput,number_input_routines_armcc,armcc, \
    number_input_initialize_layout_context))

$(eval $(call register_cpp,Object,object_routines_armcc,armcc, \
    object_float_fields_at_000910_uint32 \
    object_indirect_dispatch_at_000ee0_uint32 \
    object_indirect_dispatch_at_003468_uint32 \
    object_indirect_dispatch_at_0052a4_uint32 \
    object_float_fields_at_005b7c_uint32 \
    object_initialize_float_groups_and_flags))

$(eval $(call register_cpp,P2PTrade,p2_p_trade_routines_armcc,armcc, \
    p2_p_trade_field_access_at_001288_void))

$(eval $(call register_cpp,QRReader,qr_reader_routines_armcc,armcc, \
    qr_reader_float_fields_at_002a4c_uint32 \
    qr_reader_field_access_at_0052b4_void \
    qr_reader_float_fields_at_009388_uint32))

$(eval $(call register_cpp,QuickMatch,quick_match_routines_armcc,armcc, \
    quick_match_field_access_at_002af0_uint32 \
    quick_match_field_access_at_003020_uint32))

$(eval $(call register_cpp,RaderChart,rader_chart_routines_armcc,armcc, \
    rader_chart_float_fields_at_001f2c_float))

$(eval $(call register_cpp,RegulationSelect,regulation_select_routines_armcc,armcc, \
    regulation_select_field_access_at_0016ac_uint32 \
    regulation_select_field_access_at_005e98_uint32 \
    regulation_select_field_access_at_00745c_uint32))

$(eval $(call register_cpp,Resort,resort_routines_armcc,armcc, \
    resort_field_access_at_005a08_uint32 \
    resort_field_access_at_013ea8_uint32 \
    resort_indirect_dispatch_at_01b268_uint32 \
    resort_field_access_at_0228b0_uint32))

$(eval $(call register_cpp,SequencePlayer,sequence_player_routines_armcc,armcc, \
    sequence_player_field_access_at_004cb8_void \
    sequence_player_field_access_at_00ce90_uint32 \
    sequence_player_field_access_at_00cf50_uint32 \
    sequence_player_field_access_at_00d2e4_uint32 \
    sequence_player_field_access_at_012b2c_uint32 \
    sequence_player_field_access_at_012b48_uint32 \
    sequence_player_float_fields_at_0136d8_uint32 \
    sequence_player_field_access_at_016b20_uint32 \
    sequence_player_field_access_at_01750c_uint32))

$(eval $(call register_cpp,Staffroll,staffroll_routines_armcc,armcc, \
    staffroll_float_fields_at_000ff8_uint32 \
    staffroll_float_fields_at_001288_uint32 \
    staffroll_field_access_at_002158_uint32 \
    staffroll_float_fields_at_002fcc_float \
    staffroll_field_access_at_002ff4_uint32))

$(eval $(call register_cpp,Status,status_routines_armcc,armcc, \
    status_field_access_at_00ac34_uint32 \
    status_field_access_at_00b69c_void))

$(eval $(call register_cpp,Status,status_routines_gcc,armcc, \
    status_field_access_at_001a0c_void \
    status_field_access_at_0095d0_void))

$(eval $(call register_cpp,StrInput,str_input_routines_armcc,armcc, \
    str_input_field_access_at_004374_void \
    str_input_field_access_at_0045c8_uint32))

$(eval $(call register_cpp,TeamSelect,team_select_routines_armcc,armcc, \
    team_select_float_fields_at_004f9c_float \
    team_select_field_access_at_007f6c_void \
    team_select_float_fields_at_00af60_float \
    team_select_float_fields_at_00af68_float \
    team_select_float_fields_at_00b0c0_float \
    team_select_float_fields_at_00b0cc_float \
    team_select_float_fields_at_00b144_float \
    team_select_float_fields_at_00b1d8_float))

$(eval $(call register_cpp,TitleMenu,title_menu_routines_armcc,armcc, \
    title_menu_field_access_at_00102c_uint32 \
    title_menu_field_access_at_0035b4_void))

$(eval $(call register_cpp,WazaOshie,waza_oshie_routines_armcc,armcc, \
    waza_oshie_field_access_at_0048d8_void))

$(eval $(call register_cpp,Zukan,zukan_routines_armcc,armcc, \
    zukan_field_access_at_016ec8_uint32 \
    zukan_field_access_at_016f28_uint32 \
    zukan_field_access_at_0185c4_uint32 \
    zukan_field_access_at_018970_uint32 \
    zukan_field_access_at_018a18_uint32 \
    zukan_field_access_at_01a3f0_uint32 \
    zukan_field_access_at_01c614_uint32 \
    zukan_float_fields_at_024800_uint32 \
    zukan_field_access_at_026508_uint32 \
    zukan_field_access_at_026548_uint32 \
    zukan_field_access_at_02656c_uint32))

$(eval $(call register_cpp,Zukan,zukan_routines_gcc,armcc, \
    zukan_field_access_at_012628_uint32 \
    zukan_field_access_at_0217fc_uint32))


# Conditional paths and shared returns.

$(eval $(call register_cpp,Battle,battle_control_flow_armcc,armcc, \
    battle_field_access_at_05d950_uint32 \
    battle_field_access_at_061380_uint32 \
    battle_field_access_at_06ae28_uint32 \
    battle_indirect_dispatch_at_073ae8_uint32 \
    battle_indirect_dispatch_at_0754f0_uint32 \
    battle_field_access_at_07b3f8_uint32 \
    battle_field_access_at_07b448_uint32 \
    battle_field_access_at_07b618_uint32 \
    battle_field_access_at_087aa8_uint32 \
    battle_field_access_at_08af9c_uint32 \
    battle_indirect_dispatch_at_09a960_uint32 \
    battle_indirect_dispatch_at_09e678_uint32 \
    battle_indirect_dispatch_at_0a0dc0_uint32 \
    battle_indirect_dispatch_at_0a2de4_uint32 \
    battle_indirect_dispatch_at_0a8f78_uint32 \
    battle_indirect_dispatch_at_0a8fb4_uint32 \
    battle_field_access_at_0ddb64_uint32 \
    battle_indirect_dispatch_at_0dee44_uint32 \
    battle_indirect_dispatch_at_0e0b90_uint32))

$(eval $(call register_cpp,BattleSpot,battle_spot_control_flow_armcc,armcc, \
    battle_spot_indirect_dispatch_at_014730_uint32))

$(eval $(call register_cpp,Box,box_control_flow_armcc,armcc, \
    box_indirect_dispatch_at_01b0a4_uint32))

$(eval $(call register_cpp,Connection,connection_control_flow_armcc,armcc, \
    connection_indirect_dispatch_at_002764_uint32))

$(eval $(call register_cpp,EggHatching,egg_hatching_control_flow_armcc,armcc, \
    egg_hatching_indirect_dispatch_at_00157c_uint32))

$(eval $(call register_cpp,Evolution,evolution_control_flow_armcc,armcc, \
    evolution_indirect_dispatch_at_002458_uint32))

$(eval $(call register_cpp,FieldRo,field_ro_control_flow_armcc,armcc, \
    field_ro_indirect_dispatch_at_05a408_uint32 \
    field_ro_field_access_at_0629ac_uint32 \
    field_ro_field_access_at_06421c_uint32 \
    field_ro_field_access_at_064308_uint32))

$(eval $(call register_cpp,GTS,gts_control_flow_armcc,armcc, \
    gts_indirect_dispatch_at_003dc8_uint32))

$(eval $(call register_cpp,JoinFestaAttractionListSelect,join_festa_attraction_list_select_control_flow_armcc,armcc, \
    join_festa_attraction_list_select_indirect_dispatch_at_001eec_uint32))

$(eval $(call register_cpp,JoinFestaAttractionResult,join_festa_attraction_result_control_flow_armcc,armcc, \
    join_festa_attraction_result_indirect_dispatch_at_001e08_uint32))

$(eval $(call register_cpp,JoinFestaGlobalAttraction,join_festa_global_attraction_control_flow_armcc,armcc, \
    join_festa_global_attraction_indirect_dispatch_at_003ebc_uint32))

$(eval $(call register_cpp,JoinFestaOpenList,join_festa_open_list_control_flow_armcc,armcc, \
    join_festa_open_list_indirect_dispatch_at_001718_uint32))

$(eval $(call register_cpp,JoinFestaPlayerDetail,join_festa_player_detail_control_flow_armcc,armcc, \
    join_festa_player_detail_indirect_dispatch_at_0012d4_uint32))

$(eval $(call register_cpp,JoinFestaPlayerListSelect,join_festa_player_list_select_control_flow_armcc,armcc, \
    join_festa_player_list_select_indirect_dispatch_at_001210_uint32))

$(eval $(call register_cpp,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_control_flow_armcc,armcc, \
    join_festa_player_list_select_multi_indirect_dispatch_at_001a1c_uint32))

$(eval $(call register_cpp,JoinFestaProfile,join_festa_profile_control_flow_armcc,armcc, \
    join_festa_profile_indirect_dispatch_at_002eac_uint32))

$(eval $(call register_cpp,JoinFestaSelectWord,join_festa_select_word_control_flow_armcc,armcc, \
    join_festa_select_word_indirect_dispatch_at_002288_uint32))

$(eval $(call register_cpp,Kawaigari,kawaigari_control_flow_armcc,armcc, \
    kawaigari_float_fields_at_004038_float \
    kawaigari_field_access_at_004d14_uint32))

$(eval $(call register_cpp,Kisekae,kisekae_control_flow_armcc,armcc, \
    kisekae_field_access_at_0071a4_uint32))

$(eval $(call register_cpp,Live,live_control_flow_armcc,armcc, \
    live_indirect_dispatch_at_0083a8_uint32))

$(eval $(call register_cpp,MiracleTrade,miracle_trade_control_flow_armcc,armcc, \
    miracle_trade_indirect_dispatch_at_002028_uint32))

$(eval $(call register_cpp,NBR,nbr_control_flow_armcc,armcc, \
    nbr_indirect_dispatch_at_000ce0_uint32))

$(eval $(call register_cpp,Object,object_control_flow_armcc,armcc, \
    object_indirect_dispatch_at_0011d0_uint32 \
    object_indirect_dispatch_at_00184c_uint32 \
    object_indirect_dispatch_at_001ca0_uint32 \
    object_indirect_dispatch_at_00374c_uint32 \
    object_indirect_dispatch_at_005474_uint32))

$(eval $(call register_cpp,P2PTrade,p2_p_trade_control_flow_armcc,armcc, \
    p2_p_trade_indirect_dispatch_at_0019b0_uint32))

$(eval $(call register_cpp,QRReader,qr_reader_control_flow_armcc,armcc, \
    qr_reader_indirect_dispatch_at_009088_uint32))

$(eval $(call register_cpp,RegulationSelect,regulation_select_control_flow_armcc,armcc, \
    regulation_select_indirect_dispatch_at_0014c8_uint32))

$(eval $(call register_cpp,TrainerPass,trainer_pass_control_flow_armcc,armcc, \
    trainer_pass_indirect_dispatch_at_000a6c_uint32))

# Battle compound conditions, field transfers, and conversions.

$(eval $(call register_cpp,Battle,battle_compound_armcc,armcc, \
    battle_indirect_dispatch_at_0464e8_uint32 \
    battle_field_access_at_05f53c_uint32 \
    battle_field_access_at_07c358_uint32 \
    battle_field_access_at_07d9a0_uint32 \
    battle_field_access_at_07fcb0_uint32 \
    battle_field_access_at_08a2a0_uint32 \
    battle_field_access_at_08c030_uint32 \
    battle_field_access_at_090648_uint32 \
    battle_field_access_at_09d0cc_uint32 \
    battle_field_access_at_0d84d0_uint32 \
    battle_field_access_at_0dd478_uint32))


$(eval $(call register_cpp,Battle,battle_field_updates_armcc,armcc, \
    battle_fill_word_at_0e253c \
    battle_write_pair_at_06cad8 \
    battle_decrement_counter_at_02b20c \
    battle_increment_counter_at_08c114 \
    battle_set_halfword_and_flag_at_02866c \
    battle_select_value_at_072248 \
    battle_set_float_at_07646c \
    battle_enable_flag_at_05fc10 \
    battle_write_choice_at_09d6c0 \
    battle_write_choice_at_09f6d4 \
    battle_select_field_at_076a20 \
    battle_select_field_at_07705c \
    battle_mark_index_at_099b6c \
    battle_mark_index_at_099de0 \
    battle_has_flag_at_0294f8 \
    battle_is_empty_at_03a0e0 \
    battle_has_phase_at_04b13c \
    battle_is_nonpositive_at_06bb90 \
    battle_low_bits_clear_at_07b924 \
    battle_below_limit_at_07c938 \
    battle_in_range_at_07f708 \
    battle_in_range_at_07fe64 \
    battle_is_kind_at_090838 \
    battle_has_phase_at_0e068c \
    battle_is_kind_at_08c050 \
    battle_half_value_at_08859c \
    battle_clear_index_at_061878 \
    battle_set_nonzero_at_08d540 \
    battle_clamp_choice_at_0430d8 \
    battle_read_slot_at_065098 \
    battle_slot_is_empty_at_08daa4 \
    battle_set_flag_fields_at_08da18 \
    battle_select_halfword_at_07bfb4 \
    battle_clamp_halfword_at_08f0a4 \
    battle_set_enabled_value_at_07704c))

$(eval $(call register_cpp,Battle,battle_slot_loops_armcc,armcc, \
    battle_any_active_slot_at_076bd4 \
    battle_contains_value_at_0de278 \
    battle_contains_slot_at_0dcfac \
    battle_read_active_entry_at_0dff14 \
    battle_append_unique_at_06042c \
    battle_find_linked_entry_at_060080))

# Battle routines with recovered call arguments.

$(eval $(call register_cpp,Battle,battle_callbacks_armcc,armcc, \
    battle_field_access_at_07d1d8_uint32 \
    battle_field_access_at_07fcf8_uint32 \
    battle_field_access_at_0dfc7c_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp,Battle,battle_predicates_armcc,armcc, \
    battle_indirect_dispatch_at_035810_uint32 \
    battle_indirect_dispatch_at_073068_uint32 \
    battle_indirect_dispatch_at_0de908_uint32 \
    battle_field_access_at_0dfc60_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp,Battle,battle_local_entries_armcc,armcc, \
    battle_return_input_at_0afc88))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp,Battle,battle_conditions_armcc,armcc, \
    battle_indirect_dispatch_at_0a8f14_uint32))


$(eval $(call register_cpp,Battle,battle_stage_bounds_armcc,armcc, \
    battle_clear_stage_increases_at_08c520 \
    battle_clear_stage_decreases_at_08c5a8))

$(eval $(call register_cpp,Battle,battle_vector_setters_armcc,armcc, \
    battle_initialize_embedded_unit_w_vector \
    battle_initialize_vector_at_0dc9c4 \
    battle_set_component_at_0dcba0 \
    battle_set_vector_at_0dcbf4 \
    battle_fill_vector_at_0dcca4 \
    battle_set_component_at_0dcd4c \
    battle_fill_vector_at_0dcda8 \
    battle_set_vector_at_0dcdc4 \
    battle_scale_vector_at_0dce0c \
    battle_scale_axes_at_0dce30 \
    battle_set_vector_at_0dce80 \
    battle_set_vector_at_0dcec0))

$(eval $(call register_cpp,Battle,battle_ranked_fields_armcc,armcc, \
    battle_adjust_counter_at_08c640))

$(eval $(call register_cpp,Battle,battle_numerics_armcc,armcc, \
    battle_copy_float_fields_at_049fd8 \
    battle_initialize_halfwords_at_070aec \
    battle_return_wraparound_counter_at_0197b4 \
    battle_finish_product_rounding_at_07f750))

$(eval $(call register_cpp,Battle,battle_state_dispatch_armcc,armcc, \
    battle_is_subsystem_active_at_06e574 \
    battle_set_slot_resources_enabled))

$(eval $(call register_cpp,Battle,battle_child_ownership_armcc,armcc, \
    battle_release_child_at_066bc8 \
    battle_release_child_at_0a9914 \
    battle_dispatch_once_at_06d254 \
    battle_read_view_flag_at_0359d4))

$(eval $(call register_cpp,Battle,battle_list_dispatch_armcc,armcc, \
    battle_list_is_ready_at_0373b0 \
    battle_list_is_ready_at_0783c4 \
    battle_update_list_at_078410))

$(eval $(call register_cpp,Battle,battle_small_objects_armcc,armcc, \
    battle_initialize_command_at_05e8b4 \
    battle_initialize_command_at_05e8fc \
    battle_enable_choice_at_0e0c80 \
    battle_enable_choice_at_0e119c))

$(eval $(call register_cpp,Battle,battle_ring_buffer_armcc,armcc, \
    battle_mark_last_entry_at_0b40c4 \
    battle_append_entry_at_0b40e8 \
    battle_clear_ring_at_0b413c \
    battle_find_marked_type_at_0e03a4))

$(eval $(call register_cpp,Battle,battle_interface_callbacks_armcc,armcc, \
    battle_dispatch_inverted_at_0e0ad4))

$(eval $(call register_cpp,Battle,battle_slot_history_armcc,armcc, \
    battle_insert_slot_payload_at_049dd4 \
    battle_collect_empty_slots_at_0e0178 \
    battle_count_empty_slots_at_0e0244))

$(eval $(call register_cpp,Battle,battle_resource_cleanup_armcc,armcc, \
    battle_update_resource_values_at_0f6d7c \
    battle_initialize_vector_tween_at_0f7484 \
    battle_initialize_vector_tween_at_0f74e0 \
    battle_initialize_scalar_tween_at_0f7554 \
    battle_update_resource_values_at_0f75f8 \
    battle_release_resource_set_at_0f6d24 \
    battle_release_resource_set_at_0f6efc \
    battle_release_resource_set_at_0f70d4 \
    battle_release_resource_set_at_0f72ac))

$(eval $(call register_cpp,Battle,battle_child_accessors_armcc,armcc, \
    battle_read_child_byte_at_0855a0 \
    battle_is_child_mode_at_0dd57c \
    battle_read_child_word_at_0dd590 \
    battle_read_child_word_at_0dd4e8))

$(eval $(call register_cpp,Battle,battle_guard_targets_armcc,armcc, \
    battle_get_guarded_byte_at_0dcee0 \
    battle_get_guarded_word_at_0dcee8 \
    battle_reset_guarded_fields_at_042edc \
    battle_copy_slot_value_at_0dfc28 \
    battle_slot_key_matches_at_0dfc34))

$(eval $(call register_cpp,Battle,battle_forwarded_actions_armcc,armcc, \
    battle_return_at_00cb24))

$(eval $(call register_cpp,Battle,battle_dispatch_loops_armcc,armcc, \
    battle_visit_slots_at_0754b8))

$(eval $(call register_cpp,Battle,battle_button_handlers_armcc,armcc, \
    battle_store_button_state_at_079550 \
    battle_set_command_context_at_05e654))

$(eval $(call register_cpp,Battle,battle_event_arguments_armcc,armcc, \
    battle_clear_event_flag_at_043430 \
    battle_clear_event_flag_at_04358c))

$(eval $(call register_cpp,Battle,battle_checked_fields_armcc,armcc, \
    battle_count_move_slots_at_07ab84))

$(eval $(call register_cpp,Battle,battle_untyped_fields_armcc,armcc, \
    battle_record_configuration_at_0066c4 \
    battle_null_selection_at_06f214 \
    battle_get_byte_at_07ff2c \
    battle_get_halfword_at_080240 \
    battle_set_value_at_082af8 \
    battle_return_true_at_08c68c \
    battle_default_fixed_point_at_0aca0c \
    battle_half_multiplier_at_0aca14 \
    battle_one_and_half_multiplier_at_0aca1c \
    battle_set_second_word_at_0ad1a4 \
    battle_set_child_word_at_0af904 \
    battle_set_second_word_at_0b30d4 \
    battle_set_packed_mode_at_0dc27c \
    battle_get_child_at_0dcfa4 \
    battle_get_byte_at_0de394 \
    battle_get_word_at_0df384 \
    battle_get_storage_at_0f6b50))

$(eval $(call register_cpp,Battle,battle_message_fields_armcc,armcc, \
    battle_append_message_argument_at_07d678 \
    battle_save_queue_extent_at_085184 \
    battle_next_buffered_command_at_085b68))

$(eval $(call register_cpp,Battle,battle_field_and_exit_armcc,armcc, \
    battle_advance_storage_at_0dddd0 \
    battle_map_choice_slot_at_0892ec \
    battle_background_is_enabled \
    battle_background_is_visible \
    battle_initialize_slot_result_at_09d390 \
    battle_mark_slot_present_at_02abc4 \
    battle_read_indexed_signed_byte_at_03ee28 \
    battle_reset_move_value_at_08b82c \
    battle_return_constant_at_061ecc \
    battle_set_slot_and_increment_at_080194 \
    battle_set_slot_and_increment_at_0801a8 \
    battle_set_slot_and_increment_at_0801bc \
    battle_store_result_pair_at_043ba4 \
    battle_store_result_pair_at_043bb4 \
    battle_store_result_pair_at_043c3c \
    battle_store_result_pair_at_044154 \
    battle_update_flag_if_changed_at_043860 \
    battle_update_flag_if_changed_at_044b90 \
    battle_unpack_record_value_at_08daec))

$(eval $(call register_cpp,Battle,battle_packed_fields_armcc,armcc, \
    battle_read_command_flag_at_054d4c \
    battle_read_command_flag_at_05a2d8 \
    battle_mark_queued_command_at_0755ac \
    battle_fill_two_words_at_076000 \
    battle_has_command_code_at_082d14 \
    battle_fill_word_and_halfword_at_08c068 \
    battle_read_command_halfword_at_090978 \
    battle_read_command_flag_at_090994 \
    battle_set_type_and_slot_at_0909f4 \
    battle_set_result_pair_at_0d9478))

$(eval $(call register_cpp,Battle,battle_virtual_events_armcc,armcc, \
    battle_reset_resource_owner_at_040db4 \
    battle_select_and_apply_at_043264 \
    battle_check_controller_mode_at_06eb28 \
    battle_validate_enabled_listener_at_098c60 \
    battle_forward_listener_event_at_09a8f0 \
    battle_forward_listener_event_at_09f424 \
    battle_forward_listener_event_at_0a096c \
    battle_forward_listener_event_at_0a2674 \
    battle_forward_listener_event_at_0a3688 \
    battle_forward_listener_event_at_0a3e20 \
    battle_forward_listener_event_at_09e1fc))

$(eval $(call register_cpp,Battle,battle_scene_release_armcc,armcc, \
    battle_wait_four_steps_at_09ec68 \
    battle_release_scene_resources_at_04f090))

$(eval $(call register_cpp,Battle,battle_slot_records_armcc,armcc, \
    battle_set_queue_prefix_at_0dc234))

$(eval $(call register_cpp,Battle,battle_record_fields_armcc,armcc, \
    battle_round_fixed_product_at_082d6c \
    battle_copy_command_record_at_08a178 \
    battle_increment_bank_counter_at_08b090 \
    battle_encode_packed_values_at_0aca94 \
    battle_store_packed_word_pair_at_0501fc \
    battle_store_packed_command_at_08cc2c \
    battle_initialize_command_words_at_05f7ec))

$(eval $(call register_cpp,Battle,battle_resource_tables_armcc,armcc, \
    battle_release_extended_owner_at_0f7588))

$(eval $(call register_cpp,Battle,battle_view_dispatch_armcc,armcc, \
    battle_contains_move_at_0609b8))

$(eval $(call register_cpp,Battle,battle_branch_entries_armcc,armcc, \
    battle_clear_seven_fields_at_04b954))

$(eval $(call register_cpp,Battle,battle_scanning_callbacks_armcc,armcc, \
    battle_show_draw_targets_at_077198 \
    battle_select_listed_view_key_at_0a8a58 \
    battle_select_view_slot_at_0a8ff0 \
    battle_select_view_slot_at_0a9138))

$(eval $(call register_cpp,Battle,battle_recent_selection_armcc,armcc, \
    battle_find_recent_member_at_0dfcbc))

$(eval $(call register_cpp,Battle,battle_leaf_layouts_armcc,armcc, \
    battle_initialize_object_defaults_at_00201c \
    battle_state_flag_is_clear_at_039844 \
    battle_check_state_mode_at_0612c4 \
    battle_initialize_argument_at_07fa30 \
    battle_check_mode_at_08058c \
    battle_round_nonzero_product_at_080c84 \
    battle_read_inline_choice_at_081b40 \
    battle_clear_result_flags_at_08c318 \
    battle_read_slot_halfword_at_08ca34 \
    battle_set_path_enabled_at_0aacec \
    battle_child_flag_is_clear_at_0dd564 \
    battle_check_packed_limit_at_0df38c \
    battle_fill_word_and_tail_at_0e2550))

# ARMv6 emits the legacy encoding for __nop() at the inlined boundaries.
$(BUILD_DIR)/cpp/battle_inlined_scene_armcc.o: private CRO_ARMCC_CPU := ARM1136JF-S

$(eval $(call register_cpp,Battle,battle_inlined_scene_armcc,armcc, \
    battle_set_child_byte_at_098174 \
    battle_read_nested_signed_byte_at_0dd928 \
    battle_read_child_byte_at_0dde10 \
    battle_read_child_byte_at_0dde58 \
    battle_read_state_halfword_at_0df5c8 \
    battle_read_state_halfword_at_0df5d4 \
    battle_read_child_signed_byte_at_0df5e0 \
    battle_get_nested_state_at_0dfdf4))

$(eval $(call register_cpp,Battle,battle_checked_entries_armcc,armcc, \
    battle_compare_slot_values_at_00ef5c \
    battle_check_mode_values_at_00f028 \
    battle_clear_scene_child_flag_at_049f54 \
    battle_check_scene_mode_at_0dd364))

$(eval $(call register_cpp,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_set_scene_halfword_at_09ba5c \
    battle_finish_scene_hide_at_0afb6c \
    battle_read_selected_halfword_at_0dde94 \
    battle_read_selected_halfword_at_0de0e8 \
    battle_read_selected_halfword_at_0de3b0 \
    battle_get_record_payload_at_0de774))

$(eval $(call register_cpp,Battle,battle_command_submit_armcc,armcc, \
    battle_set_command_result_at_054d68 \
    battle_set_command_result_at_065194))

$(eval $(call register_cpp,Battle,battle_state_fields_armcc,armcc, \
    battle_clear_configuration_at_0066e0 \
    battle_expire_counter_at_027688 \
    battle_initialize_timing_at_03c764 \
    battle_copy_position_at_03e3cc \
    battle_read_child_float_at_073a4c \
    battle_initialize_indexed_state_at_09a240 \
    battle_clear_slot_state_at_0b2f00))

$(eval $(call register_cpp,Battle,battle_initialized_data,armcc,battle_initialized_data,Battle.cro))
$(BUILD_DIR)/cpp/battle_initialized_data.bin: private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Battle,battle_module_records,armcc,battle_module_records,Battle.cro))
$(BUILD_DIR)/cpp/battle_module_records.bin: private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Battle,battle_import_records,armcc,battle_import_records,Battle.cro))
$(BUILD_DIR)/cpp/battle_import_records.bin: private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Battle,battle_import_patches,armcc,battle_import_patches,Battle.cro))
$(eval $(call register_cpp,Battle,battle_internal_patches,armcc,battle_internal_patches,Battle.cro))
$(BUILD_DIR)/cpp/battle_import_patches.bin $(BUILD_DIR)/cpp/battle_internal_patches.bin: private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Battle,battle_read_only_data,armcc,battle_read_only_data,Battle.cro))
$(eval $(call register_cpp,Battle,battle_read_only_data,armcc,battle_control_pairs))
$(BUILD_DIR)/cpp/battle_read_only_data.bin $(BUILD_DIR)/cpp/battle_control_pairs.bin: private CRO_CPP_SECTION_PREFIX := .rodata.

$(eval $(call register_cpp,Battle,battle_widget_selection_armcc,armcc, \
    battle_increment_widget_at_0a862c))

$(eval $(call register_cpp,Battle,battle_child_queries_armcc,armcc, \
    battle_has_child_in_mode_one_or_three))

$(eval $(call register_cpp,Battle,battle_local_records_armcc,armcc, \
    battle_is_packed_slot_command_enabled \
    battle_rotate_selected_slot_at_05d598 \
    battle_set_unlisted_choice_at_08d04c \
    battle_clear_choice_pair_at_08d4c4 \
    battle_scale_choice_ratio_at_08d8d0 \
    battle_choices_share_slot_at_08bf78 \
    battle_look_up_record_key_at_0885ac \
    battle_invoke_choice_callback_at_08885c \
    battle_compare_record_pair_at_0ddecc))

$(eval $(call register_cpp,Battle,battle_event_results_armcc,armcc, \
    battle_is_supported_event_value_at_0cc594))

$(eval $(call register_cpp,Battle,battle_record_copies_armcc,armcc, \
    __ARM_common_memcpy4_6 \
    __ARM_common_memcpy4_5))

$(eval $(call register_cpp,Battle,battle_initializer_prefixes_armcc,armcc, \
    battle_finish_flag_initializer_at_05b038 \
    battle_finish_halfword_initializer_at_091d6c \
    battle_finish_mode_reset_at_08f1d8 \
    battle_finish_extended_mode_reset_at_0393ec \
    battle_finish_flag_triplet_at_043544 \
    battle_store_initializer_flags_at_0531d4 \
    battle_store_final_initializer_flag_at_0041c4))

$(eval $(call register_cpp,Battle,battle_parameters_armcc,armcc, \
    battle_store_parameter_flag_at_03749c))

$(eval $(call register_cpp,Battle,battle_packed_flags_armcc,armcc, \
    battle_store_packed_flag_byte \
    battle_test_flag_byte_at_08305c))

$(eval $(call register_cpp,Battle,battle_grouped_updates_armcc,armcc, \
    battle_clear_second_word_pair_at_02d610 \
    battle_finish_vector_update_at_07932c))

$(eval $(call register_cpp,Battle,battle_packet_writers_armcc,armcc, \
    battle_return_packet_payload))

$(eval $(call register_cpp,Battle,battle_range_initializers_armcc,armcc, \
    battle_store_word_range_at_0b40bc))

$(eval $(call register_cpp,Battle,battle_record_search_armcc,armcc, \
    battle_set_record_value_at_04ffec \
    battle_set_record_present_at_050054))

$(eval $(call register_cpp,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_initialize_short_record_at_088184))

$(eval $(call register_cpp,Battle,battle_record_fields_armcc,armcc, \
    battle_store_packed_fields_at_07e580))

$(eval $(call register_cpp,Battle,battle_move_queries_armcc,armcc,battle_resolve_move_variant))

$(eval $(call register_cpp,Battle,battle_event_arguments_armcc,armcc,battle_initialize_participant_event))

$(eval $(call register_cpp,Battle,battle_request_checks_armcc,armcc,battle_copy_event_halfwords))

$(eval $(call register_cpp,Battle,battle_scene_updates_armcc,armcc,battle_read_clamped_scene_counter))
