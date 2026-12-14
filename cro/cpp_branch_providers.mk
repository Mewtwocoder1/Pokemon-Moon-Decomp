# ARM C++ sections with branches bound to CRO file offsets.

$(eval $(call register_cpp_branch,AppDemo,app_demo_branches_armcc,armcc, \
    app_demo_forward_at_000954))

$(eval $(call register_cpp_branch,Bag,bag_branches_armcc,armcc, \
    bag_forward_loaded_at_012084))

$(eval $(call register_cpp_branch,Battle,battle_branches_armcc,armcc, \
    battle_forward_arguments_at_012854 \
    battle_forward_adjusted_at_0197bc \
    battle_forward_loaded_at_027f3c \
    battle_forward_at_028144 \
    battle_forward_at_028d64 \
    battle_forward_at_029650 \
    battle_forward_at_0298c0 \
    battle_forward_at_02b198 \
    battle_forward_at_02cee8 \
    battle_forward_at_02dea0 \
    battle_forward_at_02dfe4 \
    battle_forward_at_030d94 \
    battle_forward_at_0311c8 \
    battle_forward_at_031524 \
    battle_forward_present_member_at_0369c4 \
    battle_forward_arguments_at_03b430 \
    battle_forward_loaded_at_03cd24 \
    battle_forward_arguments_at_03d364 \
    battle_forward_adjusted_at_03d3bc \
    battle_forward_at_03ebf8 \
    battle_forward_at_03ee80 \
    battle_forward_adjusted_at_03f834 \
    battle_forward_arguments_at_03f98c \
    battle_forward_arguments_at_03f9a0 \
    battle_release_result_at_03ff98 \
    battle_forward_at_03ffa8 \
    battle_release_result_at_0402f4 \
    battle_forward_at_040304 \
    battle_forward_at_041520 \
    battle_forward_at_042fec \
    battle_forward_at_0431b8 \
    battle_forward_at_0432a4 \
    battle_forward_at_0432c8 \
    battle_release_result_at_043410 \
    battle_forward_at_043420 \
    battle_forward_at_043578 \
    battle_forward_at_043858 \
    battle_forward_at_044b88 \
    battle_forward_at_045a6c \
    battle_forward_at_045c94 \
    battle_forward_at_046244 \
    battle_forward_at_0475ac \
    battle_forward_at_049a00 \
    battle_forward_at_049af8 \
    battle_forward_at_049d64 \
    battle_release_result_at_049e90 \
    battle_forward_at_049ea0 \
    battle_forward_at_049ec8 \
    battle_forward_at_049f34 \
    battle_forward_at_04b70c \
    battle_release_result_at_04b980 \
    battle_forward_at_04b990 \
    battle_forward_at_04c100 \
    battle_forward_arguments_at_04cf44 \
    battle_forward_arguments_at_04cf4c \
    battle_forward_arguments_at_04cf54 \
    battle_forward_arguments_at_04cf5c \
    battle_forward_arguments_at_04cf64 \
    battle_forward_arguments_at_04cf6c \
    battle_forward_arguments_at_04cf74 \
    battle_forward_arguments_at_04cf8c \
    battle_forward_arguments_at_04cf9c \
    battle_forward_arguments_at_04cfa4 \
    battle_forward_arguments_at_04cfac \
    battle_forward_loaded_at_04d55c \
    battle_forward_loaded_at_04d568 \
    battle_forward_loaded_at_04dac4 \
    battle_forward_loaded_at_04dae0 \
    battle_release_result_at_04f460 \
    battle_forward_at_04f470 \
    battle_forward_at_04ff80 \
    battle_forward_at_050158 \
    battle_forward_at_0501dc \
    battle_forward_at_050468 \
    battle_forward_at_051d94 \
    battle_forward_at_052c44 \
    battle_forward_at_053078 \
    battle_forward_at_0531a8 \
    battle_forward_at_0531e4 \
    battle_forward_at_055cdc \
    battle_forward_at_05829c \
    battle_forward_at_0582e8 \
    battle_forward_at_05b02c \
    battle_forward_at_05b058 \
    battle_forward_at_05b120 \
    battle_forward_loaded_at_062d64 \
    battle_forward_loaded_at_06569c \
    battle_forward_loaded_at_0663d0 \
    battle_forward_loaded_at_066810 \
    battle_forward_loaded_at_06681c \
    battle_forward_loaded_at_066df8 \
    battle_forward_loaded_at_066f50 \
    battle_forward_loaded_at_066f60 \
    battle_forward_loaded_at_06998c \
    battle_forward_arguments_at_069f94 \
    battle_forward_arguments_at_069f9c \
    battle_forward_arguments_at_069fa4 \
    battle_forward_arguments_at_069fac \
    battle_forward_arguments_at_069fb4 \
    battle_forward_arguments_at_069fbc \
    battle_forward_arguments_at_069fc4 \
    battle_forward_arguments_at_069fcc \
    battle_forward_arguments_at_069fd4 \
    battle_forward_arguments_at_069fe4 \
    battle_forward_loaded_at_0797d0 \
    battle_forward_at_079874 \
    battle_forward_loaded_at_07990c \
    battle_forward_at_07c668 \
    battle_forward_at_07d204 \
    battle_forward_loaded_at_08201c \
    battle_forward_at_0880c8 \
    battle_forward_loaded_at_08a280 \
    battle_forward_at_08b5cc \
    battle_forward_loaded_at_08bbec \
    battle_forward_loaded_at_090850 \
    battle_forward_loaded_at_0911a0 \
    battle_release_result_at_09a65c \
    battle_release_result_at_09dac8 \
    battle_release_result_at_09edbc \
    battle_release_result_at_09fad8 \
    battle_release_result_at_0a4d0c \
    battle_release_result_at_0a5168 \
    battle_release_result_at_0a5228 \
    battle_forward_at_0a5238 \
    battle_forward_arguments_at_0a523c \
    battle_forward_at_0a55f0 \
    battle_forward_at_0a64d8 \
    battle_forward_arguments_at_0a726c \
    battle_forward_arguments_at_0a7c90 \
    battle_forward_loaded_at_0a9284 \
    battle_forward_loaded_at_0a9714 \
    battle_forward_loaded_at_0a971c \
    battle_forward_loaded_at_0a9728 \
    battle_forward_loaded_at_0a9738 \
    battle_forward_at_0b30dc \
    battle_forward_at_0b4d60 \
    battle_forward_arguments_at_0bc51c \
    battle_forward_arguments_at_0cf118 \
    battle_forward_arguments_at_0d20ac \
    battle_forward_arguments_at_0d4ee4 \
    battle_forward_arguments_at_0d5028 \
    battle_forward_arguments_at_0d5038 \
    battle_forward_arguments_at_0d7820 \
    battle_forward_arguments_at_0d91b4 \
    battle_forward_arguments_at_0d9488 \
    battle_release_result_at_0db094 \
    battle_release_result_at_0db8e4 \
    battle_forward_arguments_at_0dbcb0 \
    battle_forward_arguments_at_0dbcc4 \
    battle_forward_at_0dbcd4 \
    battle_forward_at_0dbd9c \
    battle_forward_at_0dca80 \
    battle_forward_at_0dcafc \
    battle_forward_loaded_at_0dcb14 \
    battle_forward_at_0dcb1c \
    battle_forward_loaded_at_0dd4f4 \
    battle_forward_loaded_at_0ddc78 \
    battle_forward_present_member_at_0de7bc \
    battle_forward_present_member_at_0de844 \
    battle_forward_present_member_at_0de93c \
    battle_forward_present_member_at_0de958 \
    battle_forward_present_member_at_0dea0c \
    battle_forward_present_member_at_0dea20 \
    battle_forward_loaded_at_0deab4 \
    battle_forward_present_member_at_0deabc \
    battle_forward_present_member_at_0deb98 \
    battle_forward_loaded_at_0debe8 \
    battle_forward_present_member_at_0df220 \
    battle_forward_adjusted_at_0e0bc0 \
    battle_forward_adjusted_at_0e1228 \
    battle_forward_adjusted_at_0e13ec \
    battle_forward_adjusted_at_0e19d0 \
    battle_forward_adjusted_at_0e1a98 \
    battle_forward_adjusted_at_0e1d34 \
    battle_forward_adjusted_at_0e202c \
    battle_forward_adjusted_at_0e2080 \
    battle_forward_adjusted_at_0e22ec \
    battle_forward_adjusted_at_0e2474 \
    battle_forward_at_0f6b58 \
    battle_forward_at_0f6c04 \
    battle_forward_at_0f6c94 \
    battle_forward_at_0f6d1c \
    battle_forward_at_0f7580))

$(eval $(call register_cpp_branch,BattleRoyalResult,battle_royal_result_branches_armcc,armcc, \
    battle_royal_result_release_result_at_000910 \
    battle_royal_result_forward_at_000920 \
    battle_royal_result_forward_at_001ca0 \
    battle_royal_result_forward_loaded_at_001ca8 \
    battle_royal_result_forward_loaded_at_001cb0 \
    battle_royal_result_forward_at_00265c \
    battle_royal_result_release_result_at_002800 \
    battle_royal_result_forward_at_002810))

$(eval $(call register_cpp_branch,BattleSpot,battle_spot_branches_armcc,armcc, \
    battle_spot_forward_at_000ce8 \
    battle_spot_release_result_at_000df8 \
    battle_spot_forward_at_000e08 \
    battle_spot_forward_at_0010cc \
    battle_spot_release_result_at_0011f0 \
    battle_spot_forward_at_001200 \
    battle_spot_forward_at_001218 \
    battle_spot_release_result_at_001454 \
    battle_spot_forward_at_001464 \
    battle_spot_release_result_at_003658 \
    battle_spot_forward_at_003b84 \
    battle_spot_forward_loaded_at_003e9c \
    battle_spot_release_result_at_003fac \
    battle_spot_release_result_at_00421c \
    battle_spot_forward_at_00422c \
    battle_spot_release_result_at_004d74 \
    battle_spot_release_result_at_0061d8 \
    battle_spot_release_result_at_0067f8 \
    battle_spot_forward_at_006808 \
    battle_spot_release_result_at_007b5c \
    battle_spot_release_result_at_008828 \
    battle_spot_release_result_at_00f14c \
    battle_spot_release_result_at_010cd8 \
    battle_spot_release_result_at_011b88 \
    battle_spot_release_result_at_0140b8 \
    battle_spot_release_result_at_0143dc \
    battle_spot_forward_at_0143ec \
    battle_spot_forward_at_014568 \
    battle_spot_forward_adjusted_at_0147ac \
    battle_spot_forward_adjusted_at_014b34 \
    battle_spot_forward_loaded_at_014b3c \
    battle_spot_forward_adjusted_at_014b5c \
    battle_spot_forward_adjusted_at_014b78 \
    battle_spot_forward_adjusted_at_014b94 \
    battle_spot_forward_adjusted_at_014bb0 \
    battle_spot_forward_adjusted_at_014c64 \
    battle_spot_forward_adjusted_at_014d64 \
    battle_spot_forward_adjusted_at_015010 \
    battle_spot_forward_adjusted_at_015190 \
    battle_spot_forward_adjusted_at_0160f0 \
    battle_spot_forward_adjusted_at_016120 \
    battle_spot_forward_adjusted_at_016174 \
    battle_spot_forward_adjusted_at_01662c \
    battle_spot_forward_adjusted_at_0168c0 \
    battle_spot_forward_adjusted_at_016a2c \
    battle_spot_forward_adjusted_at_016a80 \
    battle_spot_forward_adjusted_at_016ad4 \
    battle_spot_forward_adjusted_at_016bec \
    battle_spot_forward_adjusted_at_016c38 \
    battle_spot_forward_adjusted_at_016c84))

$(eval $(call register_cpp_branch,BattleTree,battle_tree_branches_armcc,armcc, \
    battle_tree_release_result_at_00081c \
    battle_tree_forward_at_00082c \
    battle_tree_release_result_at_002084 \
    battle_tree_release_result_at_00258c \
    battle_tree_forward_at_00259c \
    battle_tree_release_result_at_002930 \
    battle_tree_forward_at_002940 \
    battle_tree_forward_at_002ab8 \
    battle_tree_forward_at_002b20 \
    battle_tree_forward_loaded_at_002c90 \
    battle_tree_forward_loaded_at_0031b0 \
    battle_tree_release_result_at_0034c0 \
    battle_tree_forward_at_0034d0))

$(eval $(call register_cpp_branch,BattleVideoPlayer,battle_video_player_branches_armcc,armcc, \
    battle_video_player_forward_loaded_at_0009d0 \
    battle_video_player_release_result_at_001258 \
    battle_video_player_forward_at_00147c \
    battle_video_player_forward_at_0029a0 \
    battle_video_player_forward_at_002d48 \
    battle_video_player_release_result_at_0043f0 \
    battle_video_player_forward_at_004bc8 \
    battle_video_player_release_result_at_005c50 \
    battle_video_player_forward_loaded_at_007928 \
    battle_video_player_forward_at_008530 \
    battle_video_player_forward_at_008bf0 \
    battle_video_player_release_result_at_009538 \
    battle_video_player_forward_at_009548 \
    battle_video_player_release_result_at_009fc4 \
    battle_video_player_forward_loaded_at_009fd4 \
    battle_video_player_release_result_at_00aee4 \
    battle_video_player_forward_at_00aef4 \
    battle_video_player_forward_adjusted_at_00b3d4 \
    battle_video_player_forward_adjusted_at_00b3ec))

$(eval $(call register_cpp_branch,BattleVideoRecording,battle_video_recording_branches_armcc,armcc, \
    battle_video_recording_release_result_at_000908 \
    battle_video_recording_forward_at_000f08 \
    battle_video_recording_forward_at_0012e8 \
    battle_video_recording_forward_at_00197c \
    battle_video_recording_forward_loaded_at_001b28 \
    battle_video_recording_forward_adjusted_at_002624))

$(eval $(call register_cpp_branch,Box,box_branches_armcc,armcc, \
    box_forward_loaded_at_0010e8 \
    box_release_result_at_0012d4 \
    box_forward_loaded_at_002264 \
    box_release_result_at_002a78 \
    box_forward_at_002a88 \
    box_release_result_at_0071bc \
    box_forward_at_0071cc \
    box_forward_loaded_at_007574 \
    box_release_result_at_007750 \
    box_forward_at_007760 \
    box_forward_at_00779c \
    box_release_result_at_007860 \
    box_forward_at_007870 \
    box_forward_at_009d18 \
    box_forward_loaded_at_009f94 \
    box_release_result_at_00ad84 \
    box_forward_at_00ad94 \
    box_forward_loaded_at_00bea0 \
    box_release_result_at_00c378 \
    box_forward_at_00c388 \
    box_forward_loaded_at_00c68c \
    box_release_result_at_00cb88 \
    box_forward_at_00cb98 \
    box_forward_loaded_at_00d6c0 \
    box_forward_loaded_at_00da54 \
    box_release_result_at_00e3dc \
    box_forward_at_00e3ec \
    box_forward_loaded_at_00f018 \
    box_forward_loaded_at_00f460 \
    box_release_result_at_00fdc4 \
    box_forward_at_00fdd4 \
    box_release_result_at_010d08 \
    box_forward_at_010d18 \
    box_forward_at_0145f0 \
    box_release_result_at_01b768 \
    box_forward_at_01b778 \
    box_release_result_at_01cc78 \
    box_forward_at_01cc88 \
    box_forward_loaded_at_01cd58 \
    box_release_result_at_01cf18 \
    box_forward_at_01cf28 \
    box_release_result_at_01d69c \
    box_forward_at_01d6ac \
    box_forward_loaded_at_01f0ac \
    box_release_result_at_01f228 \
    box_forward_at_01f238 \
    box_forward_loaded_at_01fcb8 \
    box_forward_loaded_at_0205ec \
    box_release_result_at_020b84 \
    box_forward_at_020b94 \
    box_forward_at_023f58 \
    box_forward_at_025d64 \
    box_forward_loaded_at_025e94 \
    box_release_result_at_025f0c \
    box_forward_at_025f1c \
    box_forward_loaded_at_02614c \
    box_forward_at_02649c \
    box_forward_arguments_at_0274bc \
    box_forward_arguments_at_0274d0 \
    box_release_result_at_0274e4 \
    box_forward_at_0274f4 \
    box_forward_loaded_at_02785c \
    box_forward_adjusted_at_0278d4 \
    box_forward_adjusted_at_027a00 \
    box_forward_adjusted_at_027ad8 \
    box_forward_loaded_at_027b70 \
    box_forward_adjusted_at_027be8 \
    box_forward_adjusted_at_027d04 \
    box_forward_adjusted_at_027e20 \
    box_forward_adjusted_at_027f3c \
    box_forward_adjusted_at_0280ac \
    box_forward_adjusted_at_028124 \
    box_forward_adjusted_at_028210 \
    box_forward_adjusted_at_028340 \
    box_forward_adjusted_at_0283d0))

$(eval $(call register_cpp_branch,BoxSearch,box_search_branches_armcc,armcc, \
    box_search_forward_present_member_at_002a30 \
    box_search_forward_at_002eac \
    box_search_forward_at_002eec \
    box_search_release_result_at_002ef0 \
    box_search_forward_at_002f00 \
    box_search_release_result_at_003b68 \
    box_search_forward_at_003b78 \
    box_search_forward_at_003d84 \
    box_search_release_result_at_003dc8 \
    box_search_forward_at_003dd8 \
    box_search_forward_present_member_at_003f58 \
    box_search_forward_loaded_at_004210 \
    box_search_forward_arguments_at_0043e8 \
    box_search_forward_loaded_at_00451c \
    box_search_forward_present_member_at_004b8c))

$(eval $(call register_cpp_branch,CaptureTutorial,capture_tutorial_branches_armcc,armcc, \
    capture_tutorial_forward_loaded_at_000f78 \
    capture_tutorial_forward_loaded_at_000f80 \
    capture_tutorial_forward_loaded_at_001328 \
    capture_tutorial_forward_loaded_at_001330 \
    capture_tutorial_forward_at_00150c \
    capture_tutorial_forward_loaded_at_001bd8 \
    capture_tutorial_forward_loaded_at_001c28 \
    capture_tutorial_forward_at_001c98 \
    capture_tutorial_release_result_at_002020 \
    capture_tutorial_forward_at_002578 \
    capture_tutorial_forward_at_0026f0 \
    capture_tutorial_forward_at_00291c \
    capture_tutorial_forward_loaded_at_003ca0 \
    capture_tutorial_forward_at_003cc4))

$(eval $(call register_cpp_branch,Config,config_branches_armcc,armcc, \
    config_forward_loaded_at_00064c \
    config_forward_at_00194c \
    config_release_result_at_00214c \
    config_forward_at_004134 \
    config_forward_adjusted_at_004338))

$(eval $(call register_cpp_branch,Connection,connection_branches_armcc,armcc, \
    connection_forward_at_000a7c \
    connection_forward_at_000bd4 \
    connection_forward_at_0012d0 \
    connection_release_result_at_0012d8 \
    connection_forward_loaded_at_001df0 \
    connection_release_result_at_00225c \
    connection_forward_at_00226c \
    connection_forward_at_002544 \
    connection_forward_at_002890 \
    connection_forward_at_002bbc \
    connection_release_result_at_002bd0 \
    connection_forward_at_002be0 \
    connection_forward_at_003368))

$(eval $(call register_cpp_branch,DendouDemo,dendou_demo_branches_armcc,armcc, \
    dendou_demo_forward_loaded_at_002d7c \
    dendou_demo_forward_at_003704 \
    dendou_demo_release_result_at_0042bc \
    dendou_demo_forward_loaded_at_004488 \
    dendou_demo_forward_loaded_at_004494 \
    dendou_demo_forward_loaded_at_0044a0 \
    dendou_demo_forward_loaded_at_0044ac \
    dendou_demo_forward_loaded_at_0044f8 \
    dendou_demo_forward_loaded_at_00450c))

$(eval $(call register_cpp_branch,EggHatching,egg_hatching_branches_armcc,armcc, \
    egg_hatching_forward_at_0004f8 \
    egg_hatching_forward_at_0007d8 \
    egg_hatching_forward_at_0007f4 \
    egg_hatching_forward_at_001000 \
    egg_hatching_forward_loaded_at_001070 \
    egg_hatching_forward_loaded_at_0017b0 \
    egg_hatching_forward_loaded_at_001dd0))

$(eval $(call register_cpp_branch,EndRoll,end_roll_branches_armcc,armcc, \
    end_roll_forward_at_0007d8 \
    end_roll_release_result_at_00089c \
    end_roll_forward_at_0008ac \
    end_roll_release_result_at_000c34 \
    end_roll_forward_at_000c44 \
    end_roll_forward_at_000cd8 \
    end_roll_forward_loaded_at_000ce0 \
    end_roll_forward_at_001528 \
    end_roll_release_result_at_0015ec \
    end_roll_forward_at_0015fc))

$(eval $(call register_cpp_branch,Evolution,evolution_branches_armcc,armcc, \
    evolution_forward_at_000608 \
    evolution_forward_at_0008d4 \
    evolution_release_result_at_001320 \
    evolution_forward_at_001330 \
    evolution_forward_at_001490 \
    evolution_release_result_at_001584 \
    evolution_forward_at_001594 \
    evolution_release_result_at_001774 \
    evolution_forward_at_001a4c \
    evolution_release_result_at_0020f0 \
    evolution_forward_at_002100 \
    evolution_release_result_at_0022dc \
    evolution_forward_adjusted_at_002780 \
    evolution_forward_adjusted_at_002804 \
    evolution_forward_loaded_at_002934 \
    evolution_forward_adjusted_at_002b58 \
    evolution_forward_adjusted_at_002c5c \
    evolution_forward_adjusted_at_002da4))

$(eval $(call register_cpp_branch,FieldBag,field_bag_branches_armcc,armcc, \
    field_bag_forward_at_0008d4 \
    field_bag_release_result_at_000f84 \
    field_bag_forward_at_000f94 \
    field_bag_release_result_at_002018 \
    field_bag_forward_at_002028 \
    field_bag_forward_loaded_at_002058))

$(eval $(call register_cpp_branch,FieldBattleInstEvent,field_battle_inst_event_branches_armcc,armcc, \
    field_battle_inst_event_release_result_at_000bec \
    field_battle_inst_event_forward_at_000bfc))

$(eval $(call register_cpp_branch,FieldGimmickBattleInst,field_gimmick_battle_inst_branches_armcc,armcc, \
    field_gimmick_battle_inst_release_result_at_000c14 \
    field_gimmick_battle_inst_forward_at_000c24))

$(eval $(call register_cpp_branch,FieldGimmickJoinFestaRoom,field_gimmick_join_festa_room_branches_armcc,armcc, \
    field_gimmick_join_festa_room_forward_loaded_at_0004d0))

$(eval $(call register_cpp_branch,FieldGimmickPokecen,field_gimmick_pokecen_branches_armcc,armcc, \
    field_gimmick_pokecen_forward_at_002af4))

$(eval $(call register_cpp_branch,FieldMenu,field_menu_branches_armcc,armcc, \
    field_menu_release_result_at_002170 \
    field_menu_forward_at_002180 \
    field_menu_forward_loaded_at_004164 \
    field_menu_forward_loaded_at_005464 \
    field_menu_forward_arguments_at_005df0 \
    field_menu_release_result_at_0064b0 \
    field_menu_forward_at_0064c0 \
    field_menu_forward_loaded_at_00a1d4 \
    field_menu_forward_loaded_at_00bd54 \
    field_menu_release_result_at_00d460 \
    field_menu_forward_at_00d470 \
    field_menu_forward_adjusted_at_00f714 \
    field_menu_forward_adjusted_at_00f760 \
    field_menu_forward_adjusted_at_00f768 \
    field_menu_forward_adjusted_at_00f770 \
    field_menu_forward_adjusted_at_00f778))

$(eval $(call register_cpp_branch,FieldRo,field_ro_branches_armcc,armcc, \
    field_ro_forward_at_00238c \
    field_ro_forward_at_002428 \
    field_ro_forward_at_002464 \
    field_ro_forward_at_0024ac \
    field_ro_release_result_at_002df4 \
    field_ro_release_result_at_002e64 \
    field_ro_forward_at_002e74 \
    field_ro_forward_at_002ee4 \
    field_ro_forward_at_0052e8 \
    field_ro_forward_loaded_at_005300 \
    field_ro_forward_at_005308 \
    field_ro_forward_at_00575c \
    field_ro_forward_present_member_at_006a94 \
    field_ro_forward_loaded_at_00ad98 \
    field_ro_forward_loaded_at_00c4c0 \
    field_ro_forward_loaded_at_00d8a8 \
    field_ro_forward_loaded_at_010488 \
    field_ro_forward_loaded_at_010f60 \
    field_ro_forward_loaded_at_01154c \
    field_ro_forward_loaded_at_011a38 \
    field_ro_forward_loaded_at_015d58 \
    field_ro_forward_loaded_at_015f10 \
    field_ro_forward_loaded_at_016310 \
    field_ro_forward_loaded_at_01649c \
    field_ro_forward_loaded_at_016510 \
    field_ro_forward_loaded_at_016570 \
    field_ro_forward_loaded_at_016844 \
    field_ro_forward_loaded_at_016858 \
    field_ro_forward_at_0169d4 \
    field_ro_release_result_at_017258 \
    field_ro_forward_at_017268 \
    field_ro_forward_present_member_at_017628 \
    field_ro_forward_present_member_at_01763c \
    field_ro_forward_at_019454 \
    field_ro_forward_at_019594 \
    field_ro_forward_at_01959c \
    field_ro_forward_at_019650 \
    field_ro_forward_at_0197c4 \
    field_ro_forward_at_019860 \
    field_ro_forward_at_0199f4 \
    field_ro_forward_at_019ba0 \
    field_ro_forward_at_01a330 \
    field_ro_forward_at_01a4c8 \
    field_ro_forward_at_01a7dc \
    field_ro_forward_at_01aa34 \
    field_ro_forward_at_01ab20 \
    field_ro_forward_at_01add8 \
    field_ro_forward_at_01b104 \
    field_ro_forward_at_01c5b0 \
    field_ro_forward_at_01c93c \
    field_ro_forward_at_01c960 \
    field_ro_forward_at_01c968 \
    field_ro_forward_at_01cc88 \
    field_ro_forward_at_01cc90 \
    field_ro_forward_at_01cf8c \
    field_ro_forward_at_01e0b0 \
    field_ro_forward_at_01edc0 \
    field_ro_forward_at_01ee08 \
    field_ro_forward_at_01ee54 \
    field_ro_forward_at_01f408 \
    field_ro_release_result_at_01f4f8 \
    field_ro_forward_at_0239b0 \
    field_ro_forward_at_024438 \
    field_ro_forward_at_024560 \
    field_ro_forward_at_024650 \
    field_ro_release_result_at_024950 \
    field_ro_release_result_at_024c54 \
    field_ro_forward_at_024c64 \
    field_ro_release_result_at_025158 \
    field_ro_forward_at_025168 \
    field_ro_release_result_at_025404 \
    field_ro_forward_at_025414 \
    field_ro_forward_loaded_at_025558 \
    field_ro_release_result_at_02590c \
    field_ro_release_result_at_025fa4 \
    field_ro_forward_at_02641c \
    field_ro_forward_present_member_at_026d10 \
    field_ro_release_result_at_02b3ac \
    field_ro_forward_at_02b3bc \
    field_ro_release_result_at_02b5a8 \
    field_ro_forward_at_02b5b8 \
    field_ro_release_result_at_02b648 \
    field_ro_forward_at_02b660 \
    field_ro_forward_at_02ce2c \
    field_ro_forward_loaded_at_02cf18 \
    field_ro_release_result_at_02d2f0 \
    field_ro_forward_at_02d740 \
    field_ro_forward_at_02d988 \
    field_ro_forward_at_02db9c \
    field_ro_release_result_at_02e1ec \
    field_ro_forward_at_02e1fc \
    field_ro_forward_present_member_at_02f248 \
    field_ro_forward_at_02f338 \
    field_ro_release_result_at_030b38 \
    field_ro_forward_at_030b48 \
    field_ro_release_result_at_030f80 \
    field_ro_forward_at_030f90 \
    field_ro_release_result_at_032680 \
    field_ro_forward_at_032690 \
    field_ro_release_result_at_03319c \
    field_ro_forward_at_0331ac \
    field_ro_forward_at_034d40 \
    field_ro_forward_at_036abc \
    field_ro_forward_at_036f10 \
    field_ro_forward_at_037234 \
    field_ro_forward_at_037608 \
    field_ro_forward_at_038ff0 \
    field_ro_forward_loaded_at_03a384 \
    field_ro_forward_loaded_at_03bb94 \
    field_ro_forward_at_03bc8c \
    field_ro_forward_at_03bcec \
    field_ro_forward_loaded_at_03c2b8 \
    field_ro_forward_at_03c7dc \
    field_ro_forward_at_03caa0 \
    field_ro_forward_at_03d0d0 \
    field_ro_forward_at_03e524 \
    field_ro_forward_at_03eba8 \
    field_ro_forward_loaded_at_03f738 \
    field_ro_forward_at_0407b0 \
    field_ro_release_result_at_0407c4 \
    field_ro_forward_at_0409d8 \
    field_ro_forward_at_040be0 \
    field_ro_forward_at_041208 \
    field_ro_forward_at_041c80 \
    field_ro_forward_at_041fb0 \
    field_ro_forward_adjusted_at_042300 \
    field_ro_forward_loaded_at_04284c \
    field_ro_forward_adjusted_at_042c28 \
    field_ro_forward_at_043414 \
    field_ro_forward_at_04352c \
    field_ro_forward_adjusted_at_0436b0 \
    field_ro_release_result_at_0437f4 \
    field_ro_forward_at_0440c4 \
    field_ro_forward_loaded_at_044290 \
    field_ro_forward_at_0448c0 \
    field_ro_forward_at_04534c \
    field_ro_release_result_at_04543c \
    field_ro_forward_at_04544c \
    field_ro_forward_at_045ab0 \
    field_ro_forward_at_045fb8 \
    field_ro_forward_at_0460dc \
    field_ro_forward_loaded_at_0460e0 \
    field_ro_forward_at_046290 \
    field_ro_forward_at_04696c \
    field_ro_release_result_at_0469e0 \
    field_ro_forward_at_0469f0 \
    field_ro_forward_at_046e3c \
    field_ro_release_result_at_046efc \
    field_ro_forward_at_046f0c \
    field_ro_forward_at_047100 \
    field_ro_forward_at_047114 \
    field_ro_forward_loaded_at_047270 \
    field_ro_forward_at_0485e0 \
    field_ro_forward_at_048910 \
    field_ro_release_result_at_048a10 \
    field_ro_forward_at_048a20 \
    field_ro_forward_at_048c78 \
    field_ro_forward_at_048dbc \
    field_ro_forward_loaded_at_048fdc \
    field_ro_forward_at_04b63c \
    field_ro_forward_at_04b968 \
    field_ro_forward_at_04c034 \
    field_ro_forward_loaded_at_05dc6c \
    field_ro_forward_at_061350 \
    field_ro_forward_loaded_at_064214 \
    field_ro_forward_loaded_at_068210 \
    field_ro_forward_loaded_at_06aa5c \
    field_ro_forward_present_member_at_06db4c \
    field_ro_forward_loaded_at_06e428 \
    field_ro_forward_at_070e04 \
    field_ro_forward_at_074084 \
    field_ro_forward_at_0766c4 \
    field_ro_forward_at_0767bc \
    field_ro_forward_at_078db0 \
    field_ro_forward_at_07db9c \
    field_ro_forward_at_07ebac \
    field_ro_forward_at_07f29c \
    field_ro_forward_at_07feb8 \
    field_ro_forward_at_0807f8 \
    field_ro_forward_at_080e34 \
    field_ro_forward_at_082050 \
    field_ro_forward_at_082520 \
    field_ro_forward_at_0825ac \
    field_ro_forward_adjusted_at_0825f8 \
    field_ro_forward_at_082d90 \
    field_ro_forward_at_083114 \
    field_ro_forward_at_083384 \
    field_ro_forward_present_member_at_083980 \
    field_ro_forward_present_member_at_0839a8 \
    field_ro_forward_present_member_at_0839d0 \
    field_ro_forward_present_member_at_083b60 \
    field_ro_forward_at_083e6c \
    field_ro_forward_at_083edc \
    field_ro_forward_at_0841cc \
    field_ro_forward_at_084204 \
    field_ro_forward_loaded_at_08439c \
    field_ro_forward_loaded_at_0843a4 \
    field_ro_forward_loaded_at_0843ac \
    field_ro_forward_adjusted_at_08e764 \
    field_ro_forward_adjusted_at_08ea34 \
    field_ro_forward_adjusted_at_08ea60 \
    field_ro_forward_adjusted_at_08ec30 \
    field_ro_forward_adjusted_at_08ec5c \
    field_ro_forward_adjusted_at_08ed5c \
    field_ro_forward_at_0c93fc \
    field_ro_forward_at_0ca0a0 \
    field_ro_forward_at_0ca0a8))

$(eval $(call register_cpp_branch,Finder,finder_branches_armcc,armcc, \
    finder_forward_present_member_at_001708 \
    finder_forward_at_001b84 \
    finder_release_result_at_002738 \
    finder_forward_at_002748 \
    finder_release_result_at_002ae4 \
    finder_forward_at_002af4 \
    finder_release_result_at_003190 \
    finder_forward_at_0031a0 \
    finder_forward_loaded_at_0061b0 \
    finder_forward_adjusted_at_008c78 \
    finder_forward_adjusted_at_008d84 \
    finder_forward_adjusted_at_008d8c \
    finder_forward_adjusted_at_008d94 \
    finder_forward_adjusted_at_008d9c \
    finder_forward_adjusted_at_009020))

$(eval $(call register_cpp_branch,FinderMenu,finder_menu_branches_armcc,armcc, \
    finder_menu_forward_present_member_at_000d80 \
    finder_menu_forward_present_member_at_0010a4 \
    finder_menu_forward_at_0015a0 \
    finder_menu_forward_at_00174c \
    finder_menu_release_result_at_001790 \
    finder_menu_forward_at_0017a0 \
    finder_menu_release_result_at_00251c \
    finder_menu_forward_at_00252c \
    finder_menu_release_result_at_002860 \
    finder_menu_forward_at_002870 \
    finder_menu_release_result_at_0032a4 \
    finder_menu_forward_at_0032b4 \
    finder_menu_forward_present_member_at_003920 \
    finder_menu_forward_loaded_at_003fb0 \
    finder_menu_release_result_at_004fb8 \
    finder_menu_forward_at_004fc8 \
    finder_menu_release_result_at_005d84 \
    finder_menu_forward_at_005d94 \
    finder_menu_release_result_at_006168 \
    finder_menu_forward_at_006178 \
    finder_menu_forward_loaded_at_0062b4 \
    finder_menu_forward_present_member_at_006bfc \
    finder_menu_forward_loaded_at_006cf4))

$(eval $(call register_cpp_branch,GTS,gts_branches_gcc,gcc, \
    gts_forward_at_000de4 \
    gts_forward_at_000e54 \
    gts_forward_at_000ea8 \
    gts_forward_at_000ecc \
    gts_forward_at_000ed4 \
    gts_forward_at_000efc \
    gts_forward_at_000f40 \
    gts_forward_at_000f58 \
    gts_forward_at_000f80 \
    gts_release_result_at_0029fc \
    gts_forward_at_002b28 \
    gts_forward_arguments_at_002b30 \
    gts_forward_arguments_at_002bec \
    gts_forward_arguments_at_002bf4 \
    gts_forward_arguments_at_002c74 \
    gts_forward_at_003184 \
    gts_forward_at_0037a4 \
    gts_forward_at_0038d8 \
    gts_forward_at_0038e0 \
    gts_forward_at_0038e8 \
    gts_release_result_at_0038f0 \
    gts_forward_at_004b28 \
    gts_forward_arguments_at_004e20 \
    gts_forward_arguments_at_005018 \
    gts_forward_arguments_at_005088 \
    gts_forward_arguments_at_00539c \
    gts_forward_at_0053e8 \
    gts_forward_at_00555c \
    gts_forward_at_005564 \
    gts_forward_arguments_at_0061d8 \
    gts_forward_arguments_at_0063ec \
    gts_forward_arguments_at_00645c \
    gts_forward_arguments_at_00672c \
    gts_forward_at_006778 \
    gts_forward_at_007304 \
    gts_forward_at_00730c \
    gts_forward_at_00796c \
    gts_forward_at_009db0 \
    gts_forward_at_00a384 \
    gts_forward_at_00af44 \
    gts_forward_at_00b430 \
    gts_forward_at_00c32c \
    gts_forward_at_00d2a0 \
    gts_release_result_at_00dc3c \
    gts_forward_at_00de98 \
    gts_release_result_at_00eaac \
    gts_forward_at_0126f8 \
    gts_forward_at_012b08 \
    gts_forward_at_012bf4 \
    gts_forward_at_012c3c \
    gts_forward_arguments_at_014f28 \
    gts_forward_loaded_at_014f94 \
    gts_forward_at_0151fc \
    gts_forward_arguments_at_015e88 \
    gts_forward_arguments_at_016008 \
    gts_forward_arguments_at_016010 \
    gts_forward_arguments_at_016270 \
    gts_forward_at_0162bc \
    gts_forward_at_0163ec \
    gts_release_result_at_0184cc \
    gts_forward_at_0184dc \
    gts_release_result_at_018888 \
    gts_forward_at_018898 \
    gts_release_result_at_01891c \
    gts_forward_at_01892c \
    gts_forward_at_018930 \
    gts_forward_at_019058 \
    gts_forward_at_0192b0 \
    gts_release_result_at_0192b8 \
    gts_release_result_at_019630 \
    gts_forward_at_019648 \
    gts_release_result_at_019688 \
    gts_forward_at_019698 \
    gts_forward_adjusted_at_01a47c \
    gts_forward_adjusted_at_01a604 \
    gts_forward_adjusted_at_01b070 \
    gts_forward_adjusted_at_01b118 \
    gts_forward_adjusted_at_01b1d8 \
    gts_forward_adjusted_at_01b278 \
    gts_forward_adjusted_at_01b2a0 \
    gts_forward_adjusted_at_01b2c8 \
    gts_forward_adjusted_at_01b39c))

$(eval $(call register_cpp_branch,GameClearSave,game_clear_save_branches_armcc,armcc, \
    game_clear_save_release_result_at_0005cc \
    game_clear_save_forward_at_0005dc \
    game_clear_save_forward_at_00061c \
    game_clear_save_forward_adjusted_at_0014b0 \
    game_clear_save_forward_adjusted_at_001520 \
    game_clear_save_forward_adjusted_at_001528 \
    game_clear_save_forward_adjusted_at_001530 \
    game_clear_save_forward_adjusted_at_001538 \
    game_clear_save_forward_adjusted_at_00155c))

$(eval $(call register_cpp_branch,GameOver,game_over_branches_armcc,armcc, \
    game_over_forward_at_000918 \
    game_over_forward_at_000b60 \
    game_over_forward_loaded_at_000f08 \
    game_over_forward_at_001030 \
    game_over_forward_at_0014b8 \
    game_over_forward_at_0014d4))

$(eval $(call register_cpp_branch,GameSync,game_sync_branches_armcc,armcc, \
    game_sync_release_result_at_00081c \
    game_sync_forward_at_00082c \
    game_sync_release_result_at_000924 \
    game_sync_forward_at_000934 \
    game_sync_release_result_at_000afc \
    game_sync_forward_at_000b0c \
    game_sync_release_result_at_000bcc \
    game_sync_forward_at_000bdc \
    game_sync_forward_at_00105c \
    game_sync_forward_at_0015d4 \
    game_sync_forward_at_00174c \
    game_sync_forward_at_001754 \
    game_sync_forward_at_00175c \
    game_sync_release_result_at_001764 \
    game_sync_release_result_at_002610 \
    game_sync_forward_at_002620 \
    game_sync_forward_at_0027bc \
    game_sync_release_result_at_002be0 \
    game_sync_forward_at_002d78 \
    game_sync_forward_at_003058 \
    game_sync_forward_at_003b5c \
    game_sync_release_result_at_003b70 \
    game_sync_forward_at_003b80))

$(eval $(call register_cpp_branch,HeroSelect,hero_select_branches_armcc,armcc, \
    hero_select_forward_present_member_at_0008ac \
    hero_select_forward_present_member_at_000fdc \
    hero_select_forward_at_001160 \
    hero_select_release_result_at_0013dc \
    hero_select_forward_at_0013ec \
    hero_select_forward_loaded_at_001f70 \
    hero_select_release_result_at_0024e8 \
    hero_select_forward_at_0024f8))

$(eval $(call register_cpp_branch,JoinFesta,join_festa_branches_armcc,armcc, \
    join_festa_forward_arguments_at_00189c \
    join_festa_forward_arguments_at_0018a4 \
    join_festa_forward_arguments_at_0018ac \
    join_festa_forward_arguments_at_0018b4 \
    join_festa_forward_at_0032c8 \
    join_festa_release_result_at_008a78 \
    join_festa_forward_at_0092e8 \
    join_festa_forward_present_member_at_009488 \
    join_festa_forward_present_member_at_0094f4 \
    join_festa_forward_present_member_at_009508 \
    join_festa_forward_present_member_at_00951c \
    join_festa_forward_at_009788 \
    join_festa_release_result_at_009978 \
    join_festa_forward_at_009988 \
    join_festa_forward_loaded_at_00a688 \
    join_festa_forward_loaded_at_00b734 \
    join_festa_forward_at_00bb04 \
    join_festa_release_result_at_00bc9c \
    join_festa_forward_at_00bcac \
    join_festa_release_result_at_00d008 \
    join_festa_forward_at_00d018 \
    join_festa_release_result_at_00d16c \
    join_festa_forward_at_00d17c \
    join_festa_forward_at_00dc6c \
    join_festa_forward_adjusted_at_00dc74 \
    join_festa_forward_adjusted_at_00e3f8 \
    join_festa_forward_adjusted_at_00e400 \
    join_festa_forward_adjusted_at_00e408 \
    join_festa_forward_adjusted_at_00e410 \
    join_festa_forward_at_014520))

$(eval $(call register_cpp_branch,JoinFestaAttractionListSelect,join_festa_attraction_list_select_branches_armcc,armcc, \
    join_festa_attraction_list_select_release_result_at_00070c \
    join_festa_attraction_list_select_forward_loaded_at_0015f0 \
    join_festa_attraction_list_select_forward_at_001bf0 \
    join_festa_attraction_list_select_release_result_at_001fb8 \
    join_festa_attraction_list_select_forward_at_002144 \
    join_festa_attraction_list_select_forward_at_0023b4 \
    join_festa_attraction_list_select_forward_at_0026c4 \
    join_festa_attraction_list_select_forward_at_0026d4 \
    join_festa_attraction_list_select_forward_at_0026dc \
    join_festa_attraction_list_select_forward_at_0026e4 \
    join_festa_attraction_list_select_release_result_at_0026f0 \
    join_festa_attraction_list_select_forward_at_002700))

$(eval $(call register_cpp_branch,JoinFestaAttractionResult,join_festa_attraction_result_branches_armcc,armcc, \
    join_festa_attraction_result_release_result_at_0010b8 \
    join_festa_attraction_result_forward_at_0010c8 \
    join_festa_attraction_result_release_result_at_0019ac \
    join_festa_attraction_result_forward_at_001b00 \
    join_festa_attraction_result_release_result_at_001eb8 \
    join_festa_attraction_result_forward_at_001fd0 \
    join_festa_attraction_result_forward_at_001fd8 \
    join_festa_attraction_result_forward_at_002520 \
    join_festa_attraction_result_forward_at_002530 \
    join_festa_attraction_result_forward_at_002538 \
    join_festa_attraction_result_release_result_at_002544 \
    join_festa_attraction_result_forward_at_002554))

$(eval $(call register_cpp_branch,JoinFestaBeacon,join_festa_beacon_branches_armcc,armcc, \
    join_festa_beacon_forward_at_002020 \
    join_festa_beacon_release_result_at_002120 \
    join_festa_beacon_forward_at_00228c \
    join_festa_beacon_forward_loaded_at_002bc8 \
    join_festa_beacon_release_result_at_00322c \
    join_festa_beacon_forward_at_00323c \
    join_festa_beacon_forward_at_003408 \
    join_festa_beacon_forward_at_003490))

$(eval $(call register_cpp_branch,JoinFestaGlobalAttraction,join_festa_global_attraction_branches_armcc,armcc, \
    join_festa_global_attraction_forward_at_000be4 \
    join_festa_global_attraction_release_result_at_000e78 \
    join_festa_global_attraction_forward_at_000e88 \
    join_festa_global_attraction_release_result_at_000f10 \
    join_festa_global_attraction_forward_at_000f20 \
    join_festa_global_attraction_release_result_at_000fac \
    join_festa_global_attraction_forward_at_000fbc \
    join_festa_global_attraction_release_result_at_0015b0 \
    join_festa_global_attraction_forward_at_0015c0 \
    join_festa_global_attraction_forward_at_0021b4 \
    join_festa_global_attraction_forward_at_0021bc \
    join_festa_global_attraction_forward_at_0021c4 \
    join_festa_global_attraction_release_result_at_002200 \
    join_festa_global_attraction_forward_adjusted_at_002b70 \
    join_festa_global_attraction_forward_at_002efc \
    join_festa_global_attraction_forward_at_0032c8 \
    join_festa_global_attraction_release_result_at_003f88 \
    join_festa_global_attraction_forward_at_0040bc \
    join_festa_global_attraction_forward_at_004388 \
    join_festa_global_attraction_release_result_at_00439c \
    join_festa_global_attraction_forward_at_0043ac \
    join_festa_global_attraction_forward_adjusted_at_004bf4))

$(eval $(call register_cpp_branch,JoinFestaOpenList,join_festa_open_list_branches_armcc,armcc, \
    join_festa_open_list_release_result_at_0006d4 \
    join_festa_open_list_forward_loaded_at_0008ec \
    join_festa_open_list_forward_at_0013e0 \
    join_festa_open_list_release_result_at_001800 \
    join_festa_open_list_forward_at_00197c \
    join_festa_open_list_forward_at_001ce8 \
    join_festa_open_list_forward_at_001cf8 \
    join_festa_open_list_forward_at_001d00 \
    join_festa_open_list_forward_at_001d08 \
    join_festa_open_list_release_result_at_001d14 \
    join_festa_open_list_forward_at_001d24 \
    join_festa_open_list_forward_at_001da8))

$(eval $(call register_cpp_branch,JoinFestaPlayerDetail,join_festa_player_detail_branches_armcc,armcc, \
    join_festa_player_detail_release_result_at_000d54 \
    join_festa_player_detail_forward_at_000fc4 \
    join_festa_player_detail_release_result_at_0013a0 \
    join_festa_player_detail_forward_at_0014d4 \
    join_festa_player_detail_forward_at_0017f4 \
    join_festa_player_detail_forward_at_001804 \
    join_festa_player_detail_forward_at_00180c \
    join_festa_player_detail_forward_at_001814 \
    join_festa_player_detail_release_result_at_001820 \
    join_festa_player_detail_forward_at_001830 \
    join_festa_player_detail_forward_at_001b94))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelect,join_festa_player_list_select_branches_armcc,armcc, \
    join_festa_player_list_select_forward_loaded_at_000a88 \
    join_festa_player_list_select_release_result_at_000c9c \
    join_festa_player_list_select_forward_at_000f14 \
    join_festa_player_list_select_release_result_at_0012c0 \
    join_festa_player_list_select_forward_at_0013d8 \
    join_festa_player_list_select_forward_at_0016a4 \
    join_festa_player_list_select_forward_at_0016b4 \
    join_festa_player_list_select_forward_at_0016bc \
    join_festa_player_list_select_release_result_at_0016c8 \
    join_festa_player_list_select_forward_at_0016d8 \
    join_festa_player_list_select_forward_at_001ad4))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_branches_armcc,armcc, \
    join_festa_player_list_select_for_script_release_result_at_0006cc \
    join_festa_player_list_select_for_script_forward_at_001320 \
    join_festa_player_list_select_for_script_release_result_at_0017a4 \
    join_festa_player_list_select_for_script_forward_at_00193c \
    join_festa_player_list_select_for_script_forward_at_001da4 \
    join_festa_player_list_select_for_script_forward_at_001f8c \
    join_festa_player_list_select_for_script_forward_at_001f9c \
    join_festa_player_list_select_for_script_forward_at_001fa4 \
    join_festa_player_list_select_for_script_forward_at_001fac \
    join_festa_player_list_select_for_script_forward_at_001fb4 \
    join_festa_player_list_select_for_script_forward_at_001fbc \
    join_festa_player_list_select_for_script_release_result_at_001fc8 \
    join_festa_player_list_select_for_script_forward_at_001fd8))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_branches_armcc,armcc, \
    join_festa_player_list_select_multi_release_result_at_0008d4 \
    join_festa_player_list_select_multi_forward_at_0008e4 \
    join_festa_player_list_select_multi_forward_loaded_at_000fb8 \
    join_festa_player_list_select_multi_release_result_at_00134c \
    join_festa_player_list_select_multi_forward_at_001730 \
    join_festa_player_list_select_multi_release_result_at_001acc \
    join_festa_player_list_select_multi_forward_at_001be4 \
    join_festa_player_list_select_multi_forward_at_001d0c \
    join_festa_player_list_select_multi_forward_at_002394 \
    join_festa_player_list_select_multi_forward_at_0023a4 \
    join_festa_player_list_select_multi_forward_at_0023a8 \
    join_festa_player_list_select_multi_forward_at_0023b0 \
    join_festa_player_list_select_multi_release_result_at_0023bc \
    join_festa_player_list_select_multi_forward_at_0023cc))

$(eval $(call register_cpp_branch,JoinFestaPlayerListShow,join_festa_player_list_show_branches_armcc,armcc, \
    join_festa_player_list_show_release_result_at_000750 \
    join_festa_player_list_show_forward_loaded_at_001254 \
    join_festa_player_list_show_forward_at_0019fc \
    join_festa_player_list_show_release_result_at_001e80 \
    join_festa_player_list_show_forward_at_002044 \
    join_festa_player_list_show_forward_at_002468 \
    join_festa_player_list_show_forward_at_002810 \
    join_festa_player_list_show_forward_at_002820 \
    join_festa_player_list_show_forward_at_002828 \
    join_festa_player_list_show_forward_at_002830 \
    join_festa_player_list_show_forward_at_002838 \
    join_festa_player_list_show_forward_at_002840 \
    join_festa_player_list_show_release_result_at_00284c \
    join_festa_player_list_show_forward_at_00285c))

$(eval $(call register_cpp_branch,JoinFestaProfile,join_festa_profile_branches_armcc,armcc, \
    join_festa_profile_forward_at_001dd0 \
    join_festa_profile_forward_at_0020b4 \
    join_festa_profile_release_result_at_0020bc \
    join_festa_profile_release_result_at_002288 \
    join_festa_profile_forward_at_002ba8 \
    join_festa_profile_release_result_at_002f5c \
    join_festa_profile_forward_at_0030cc \
    join_festa_profile_forward_at_0031cc \
    join_festa_profile_forward_at_003660 \
    join_festa_profile_release_result_at_003674 \
    join_festa_profile_forward_at_003684))

$(eval $(call register_cpp_branch,JoinFestaSelectWord,join_festa_select_word_branches_armcc,armcc, \
    join_festa_select_word_release_result_at_001418 \
    join_festa_select_word_forward_at_001428 \
    join_festa_select_word_release_result_at_0014ac \
    join_festa_select_word_forward_at_0014bc \
    join_festa_select_word_release_result_at_001544 \
    join_festa_select_word_forward_at_001554 \
    join_festa_select_word_forward_at_001558 \
    join_festa_select_word_forward_at_0017c8 \
    join_festa_select_word_release_result_at_0017d0 \
    join_festa_select_word_forward_at_001fac \
    join_festa_select_word_release_result_at_002338 \
    join_festa_select_word_forward_at_00247c \
    join_festa_select_word_forward_at_002808 \
    join_festa_select_word_release_result_at_00281c \
    join_festa_select_word_forward_at_00282c \
    join_festa_select_word_forward_at_002a54 \
    join_festa_select_word_forward_arguments_at_002b9c \
    join_festa_select_word_forward_arguments_at_002ba4 \
    join_festa_select_word_forward_arguments_at_002bac \
    join_festa_select_word_forward_arguments_at_002bf0 \
    join_festa_select_word_forward_arguments_at_002bf8 \
    join_festa_select_word_forward_arguments_at_002c00))

$(eval $(call register_cpp_branch,JoinFestaSubScreen,join_festa_sub_screen_branches_armcc,armcc, \
    join_festa_sub_screen_release_result_at_0007e4 \
    join_festa_sub_screen_forward_at_0007f4 \
    join_festa_sub_screen_forward_at_0009d4 \
    join_festa_sub_screen_forward_at_0009f4 \
    join_festa_sub_screen_release_result_at_00136c \
    join_festa_sub_screen_forward_at_00147c \
    join_festa_sub_screen_release_result_at_0014c8 \
    join_festa_sub_screen_forward_at_0014d8 \
    join_festa_sub_screen_forward_at_001918 \
    join_festa_sub_screen_forward_at_001d28 \
    join_festa_sub_screen_forward_at_0021b0 \
    join_festa_sub_screen_release_result_at_002354 \
    join_festa_sub_screen_forward_at_002364 \
    join_festa_sub_screen_release_result_at_00349c \
    join_festa_sub_screen_forward_at_0034ac \
    join_festa_sub_screen_forward_adjusted_at_00393c \
    join_festa_sub_screen_release_result_at_003fc4 \
    join_festa_sub_screen_release_result_at_0042b8 \
    join_festa_sub_screen_release_result_at_004474 \
    join_festa_sub_screen_forward_at_004484 \
    join_festa_sub_screen_release_result_at_00469c \
    join_festa_sub_screen_forward_at_0046ac \
    join_festa_sub_screen_forward_at_00471c \
    join_festa_sub_screen_release_result_at_0047cc \
    join_festa_sub_screen_forward_at_0047dc \
    join_festa_sub_screen_forward_at_004878 \
    join_festa_sub_screen_release_result_at_004928 \
    join_festa_sub_screen_forward_at_004938 \
    join_festa_sub_screen_release_result_at_004ba0 \
    join_festa_sub_screen_forward_at_004bb0 \
    join_festa_sub_screen_release_result_at_004ee8 \
    join_festa_sub_screen_forward_at_004ef8 \
    join_festa_sub_screen_forward_at_004ff8 \
    join_festa_sub_screen_release_result_at_0050a8 \
    join_festa_sub_screen_forward_at_0050b8 \
    join_festa_sub_screen_forward_at_005e88 \
    join_festa_sub_screen_release_result_at_006364 \
    join_festa_sub_screen_forward_at_006374 \
    join_festa_sub_screen_forward_adjusted_at_0066a8 \
    join_festa_sub_screen_forward_adjusted_at_00671c \
    join_festa_sub_screen_forward_adjusted_at_006724))

$(eval $(call register_cpp_branch,Kawaigari,kawaigari_branches_armcc,armcc, \
    kawaigari_forward_loaded_at_00f674 \
    kawaigari_forward_arguments_at_0119cc \
    kawaigari_forward_arguments_at_0119d8 \
    kawaigari_forward_arguments_at_0119e4 \
    kawaigari_forward_arguments_at_0119f0 \
    kawaigari_forward_arguments_at_011c20 \
    kawaigari_forward_at_017a28 \
    kawaigari_forward_at_017d64 \
    kawaigari_forward_at_018638 \
    kawaigari_release_result_at_018744 \
    kawaigari_forward_at_018754 \
    kawaigari_release_result_at_019ff4 \
    kawaigari_forward_at_01a004 \
    kawaigari_release_result_at_01a010 \
    kawaigari_forward_at_01a020 \
    kawaigari_release_result_at_01a0b8 \
    kawaigari_forward_at_01a0c8 \
    kawaigari_forward_at_01b180 \
    kawaigari_forward_at_01da68 \
    kawaigari_forward_at_01f074 \
    kawaigari_release_result_at_0208a4 \
    kawaigari_forward_at_0208b4 \
    kawaigari_forward_at_0213c4 \
    kawaigari_forward_at_021984 \
    kawaigari_forward_loaded_at_02199c \
    kawaigari_forward_at_0219a4 \
    kawaigari_forward_at_026d20))

$(eval $(call register_cpp_branch,Kisekae,kisekae_branches_armcc,armcc, \
    kisekae_release_result_at_000edc \
    kisekae_forward_at_000eec \
    kisekae_forward_at_00163c \
    kisekae_release_result_at_0029b4 \
    kisekae_release_result_at_003558 \
    kisekae_forward_at_003568 \
    kisekae_release_result_at_004198 \
    kisekae_forward_at_0041a8 \
    kisekae_release_result_at_0049d0 \
    kisekae_forward_at_0049e0 \
    kisekae_forward_loaded_at_004d1c \
    kisekae_forward_loaded_at_005e68 \
    kisekae_forward_loaded_at_005e70 \
    kisekae_forward_loaded_at_005f1c \
    kisekae_forward_at_007ae8 \
    kisekae_forward_loaded_at_007b2c \
    kisekae_forward_at_007ed8 \
    kisekae_forward_at_0083a0 \
    kisekae_forward_loaded_at_0085a8 \
    kisekae_forward_loaded_at_0085bc \
    kisekae_release_result_at_0089e0 \
    kisekae_forward_at_008b38 \
    kisekae_forward_loaded_at_008d24 \
    kisekae_forward_at_00910c \
    kisekae_forward_at_00928c \
    kisekae_release_result_at_009c74 \
    kisekae_forward_at_009c84 \
    kisekae_forward_adjusted_at_00a04c \
    kisekae_forward_adjusted_at_00a070 \
    kisekae_forward_adjusted_at_00a094))

$(eval $(call register_cpp_branch,LangSelect,lang_select_branches_armcc,armcc, \
    lang_select_forward_present_member_at_000920 \
    lang_select_forward_present_member_at_0011a4 \
    lang_select_forward_at_001540 \
    lang_select_release_result_at_0019dc \
    lang_select_forward_at_0019ec \
    lang_select_forward_loaded_at_002524 \
    lang_select_release_result_at_003870 \
    lang_select_forward_at_003880))

$(eval $(call register_cpp_branch,Live,live_branches_armcc,armcc, \
    live_release_result_at_000a40 \
    live_forward_at_000a50 \
    live_forward_at_000bd0 \
    live_forward_at_000bec \
    live_forward_at_000c04 \
    live_release_result_at_001464 \
    live_release_result_at_0029c0 \
    live_forward_at_0029d0 \
    live_release_result_at_002aa4 \
    live_forward_at_002ab4 \
    live_release_result_at_003460 \
    live_forward_at_003470 \
    live_forward_loaded_at_0043b8 \
    live_release_result_at_00718c \
    live_forward_loaded_at_00719c \
    live_release_result_at_007a4c \
    live_forward_at_007a5c \
    live_forward_loaded_at_007a60 \
    live_forward_at_008300 \
    live_forward_adjusted_at_008448 \
    live_forward_adjusted_at_0086ac \
    live_forward_adjusted_at_0086c8 \
    live_forward_adjusted_at_0086d0 \
    live_forward_adjusted_at_0086ec \
    live_forward_adjusted_at_0088c8 \
    live_forward_adjusted_at_008a10 \
    live_forward_adjusted_at_008b34 \
    live_forward_adjusted_at_008bc4 \
    live_forward_adjusted_at_008c24))

$(eval $(call register_cpp_branch,MiracleTrade,miracle_trade_branches_armcc,armcc, \
    miracle_trade_release_result_at_0008f4 \
    miracle_trade_release_result_at_000e70 \
    miracle_trade_forward_at_000e80 \
    miracle_trade_forward_at_001178 \
    miracle_trade_forward_at_001f4c \
    miracle_trade_release_result_at_0020d8 \
    miracle_trade_forward_at_002220 \
    miracle_trade_release_result_at_002d20 \
    miracle_trade_release_result_at_002f34 \
    miracle_trade_release_result_at_0034c8 \
    miracle_trade_forward_at_003c14 \
    miracle_trade_release_result_at_003d9c \
    miracle_trade_forward_at_003dac \
    miracle_trade_release_result_at_004058 \
    miracle_trade_forward_at_004068))

$(eval $(call register_cpp_branch,MovieLib,movie_lib_branches_armcc,armcc, \
    movie_lib_forward_loaded_at_005808 \
    movie_lib_forward_loaded_at_005810 \
    movie_lib_forward_adjusted_at_005818 \
    movie_lib_forward_loaded_at_005820 \
    movie_lib_forward_loaded_at_005828 \
    movie_lib_forward_loaded_at_00587c \
    movie_lib_forward_loaded_at_005884 \
    movie_lib_forward_loaded_at_00588c \
    movie_lib_forward_loaded_at_005894 \
    movie_lib_forward_adjusted_at_0058a4 \
    movie_lib_forward_loaded_at_0058ac \
    movie_lib_forward_loaded_at_0058b4 \
    movie_lib_forward_loaded_at_0058bc \
    movie_lib_forward_loaded_at_005910 \
    movie_lib_forward_loaded_at_005918 \
    movie_lib_forward_adjusted_at_005920 \
    movie_lib_forward_loaded_at_005928 \
    movie_lib_forward_loaded_at_005930 \
    movie_lib_forward_at_005984 \
    movie_lib_forward_adjusted_at_0059b0 \
    movie_lib_forward_adjusted_at_005a10 \
    movie_lib_release_result_at_006a90 \
    movie_lib_forward_at_007850 \
    movie_lib_release_result_at_00845c \
    movie_lib_forward_adjusted_at_008748))

$(eval $(call register_cpp_branch,MysteryGift,mystery_gift_branches_armcc,armcc, \
    mystery_gift_release_result_at_000dd0 \
    mystery_gift_forward_at_000de0 \
    mystery_gift_forward_at_001858 \
    mystery_gift_forward_at_001d88 \
    mystery_gift_release_result_at_001e44 \
    mystery_gift_forward_at_001e54 \
    mystery_gift_release_result_at_001f10 \
    mystery_gift_forward_at_001f20 \
    mystery_gift_forward_at_002170 \
    mystery_gift_release_result_at_002824 \
    mystery_gift_release_result_at_002bd4 \
    mystery_gift_forward_arguments_at_003b80 \
    mystery_gift_forward_arguments_at_003b88 \
    mystery_gift_forward_arguments_at_003b90 \
    mystery_gift_forward_arguments_at_003b98 \
    mystery_gift_forward_arguments_at_003ba0 \
    mystery_gift_forward_arguments_at_003ba8 \
    mystery_gift_forward_arguments_at_003bb0 \
    mystery_gift_forward_arguments_at_003bb8 \
    mystery_gift_forward_arguments_at_003bc0 \
    mystery_gift_release_result_at_003ce4 \
    mystery_gift_forward_at_003cf4 \
    mystery_gift_release_result_at_00440c \
    mystery_gift_forward_at_00441c \
    mystery_gift_release_result_at_004d6c \
    mystery_gift_forward_loaded_at_005078 \
    mystery_gift_forward_loaded_at_005080 \
    mystery_gift_forward_loaded_at_005810 \
    mystery_gift_forward_loaded_at_005818 \
    mystery_gift_release_result_at_006074 \
    mystery_gift_forward_at_006084 \
    mystery_gift_release_result_at_006588 \
    mystery_gift_forward_at_006598 \
    mystery_gift_release_result_at_006810 \
    mystery_gift_release_result_at_006a68 \
    mystery_gift_release_result_at_006b80 \
    mystery_gift_forward_at_006b90 \
    mystery_gift_release_result_at_006ed8 \
    mystery_gift_forward_at_006ee8 \
    mystery_gift_release_result_at_0081a8 \
    mystery_gift_forward_arguments_at_009d90 \
    mystery_gift_forward_arguments_at_009d98 \
    mystery_gift_forward_arguments_at_009da0 \
    mystery_gift_forward_arguments_at_009da8 \
    mystery_gift_forward_arguments_at_009db0 \
    mystery_gift_forward_arguments_at_009db8 \
    mystery_gift_forward_arguments_at_009dc0 \
    mystery_gift_forward_arguments_at_009dc8 \
    mystery_gift_forward_arguments_at_009dd0 \
    mystery_gift_forward_loaded_at_00a81c \
    mystery_gift_forward_loaded_at_00b218 \
    mystery_gift_forward_loaded_at_00b220 \
    mystery_gift_forward_loaded_at_00b22c \
    mystery_gift_forward_loaded_at_00b238 \
    mystery_gift_forward_loaded_at_00b244 \
    mystery_gift_forward_loaded_at_00b250 \
    mystery_gift_forward_loaded_at_00b25c \
    mystery_gift_forward_loaded_at_00b268 \
    mystery_gift_forward_loaded_at_00b274 \
    mystery_gift_forward_loaded_at_00b280 \
    mystery_gift_forward_loaded_at_00b28c \
    mystery_gift_forward_loaded_at_00b298 \
    mystery_gift_forward_loaded_at_00b2a4 \
    mystery_gift_forward_loaded_at_00b2b0 \
    mystery_gift_forward_loaded_at_00b2bc \
    mystery_gift_forward_loaded_at_00b2c8 \
    mystery_gift_forward_loaded_at_00b2d4 \
    mystery_gift_forward_loaded_at_00b2e0 \
    mystery_gift_forward_loaded_at_00b2ec \
    mystery_gift_forward_loaded_at_00c274 \
    mystery_gift_release_result_at_00d154 \
    mystery_gift_forward_at_00db48 \
    mystery_gift_forward_at_00db94 \
    mystery_gift_forward_loaded_at_00dbe0 \
    mystery_gift_forward_loaded_at_00dc60 \
    mystery_gift_forward_loaded_at_00dc6c \
    mystery_gift_release_result_at_00dff4 \
    mystery_gift_forward_at_00e004 \
    mystery_gift_release_result_at_00e0e8 \
    mystery_gift_forward_at_00e0f8 \
    mystery_gift_release_result_at_00e1dc \
    mystery_gift_forward_at_00e1ec \
    mystery_gift_forward_loaded_at_00e228 \
    mystery_gift_release_result_at_00e9f8 \
    mystery_gift_forward_at_00ed84 \
    mystery_gift_forward_loaded_at_00ee7c \
    mystery_gift_forward_at_00ee84 \
    mystery_gift_forward_adjusted_at_00f154 \
    mystery_gift_forward_loaded_at_00f64c \
    mystery_gift_forward_adjusted_at_00f7c0 \
    mystery_gift_forward_adjusted_at_00f7ec \
    mystery_gift_forward_adjusted_at_00f808 \
    mystery_gift_forward_adjusted_at_00f810 \
    mystery_gift_forward_adjusted_at_00f82c \
    mystery_gift_forward_adjusted_at_00fafc \
    mystery_gift_forward_adjusted_at_00fc8c \
    mystery_gift_forward_adjusted_at_00fc94 \
    mystery_gift_forward_adjusted_at_00fedc \
    mystery_gift_forward_adjusted_at_00ff18 \
    mystery_gift_forward_adjusted_at_00ff54 \
    mystery_gift_forward_adjusted_at_00ff9c \
    mystery_gift_forward_adjusted_at_00fffc \
    mystery_gift_forward_adjusted_at_010360 \
    mystery_gift_forward_adjusted_at_01051c \
    mystery_gift_forward_adjusted_at_010538 \
    mystery_gift_forward_adjusted_at_01085c \
    mystery_gift_forward_adjusted_at_0108b4 \
    mystery_gift_forward_adjusted_at_0108d0 \
    mystery_gift_forward_adjusted_at_0108fc))

$(eval $(call register_cpp_branch,NBR,nbr_branches_armcc,armcc, \
    nbr_forward_at_0009e4 \
    nbr_forward_at_000a04 \
    nbr_forward_at_000cd8 \
    nbr_forward_present_member_at_000d10 \
    nbr_forward_present_member_at_000e24 \
    nbr_forward_present_member_at_000e3c \
    nbr_release_result_at_00106c \
    nbr_forward_at_00107c \
    nbr_forward_at_0014ec \
    nbr_release_result_at_001810 \
    nbr_release_result_at_001824 \
    nbr_forward_adjusted_at_0023c0 \
    nbr_release_result_at_003c4c \
    nbr_release_result_at_0040e0 \
    nbr_forward_at_0040f0 \
    nbr_release_result_at_004c80 \
    nbr_forward_at_004c90 \
    nbr_forward_arguments_at_004e6c \
    nbr_release_result_at_0050fc \
    nbr_forward_at_00510c \
    nbr_release_result_at_005870 \
    nbr_forward_at_005880 \
    nbr_forward_loaded_at_005bc0 \
    nbr_forward_loaded_at_005fd0 \
    nbr_release_result_at_0061a8 \
    nbr_forward_at_0061b8 \
    nbr_forward_loaded_at_006470 \
    nbr_release_result_at_00660c \
    nbr_forward_at_00661c \
    nbr_release_result_at_00665c \
    nbr_forward_at_00666c \
    nbr_forward_adjusted_at_0079d4 \
    nbr_forward_adjusted_at_0079e0 \
    nbr_forward_at_008614 \
    nbr_forward_at_008900 \
    nbr_release_result_at_008cf0 \
    nbr_forward_at_008d00 \
    nbr_release_result_at_008dbc \
    nbr_forward_at_008dcc \
    nbr_release_result_at_00919c \
    nbr_forward_at_0091ac \
    nbr_release_result_at_009450 \
    nbr_forward_at_009460 \
    nbr_release_result_at_009624 \
    nbr_forward_at_009634 \
    nbr_forward_arguments_at_00a640 \
    nbr_forward_loaded_at_00a6b0 \
    nbr_forward_adjusted_at_00aa4c \
    nbr_forward_loaded_at_00b144 \
    nbr_forward_loaded_at_00b194))

$(eval $(call register_cpp_branch,NumberInput,number_input_branches_armcc,armcc, \
    number_input_forward_loaded_at_001604 \
    number_input_forward_loaded_at_001c44 \
    number_input_forward_loaded_at_001c4c))

$(eval $(call register_cpp_branch,Object,object_branches_armcc,armcc, \
    object_forward_at_0009e4 \
    object_forward_loaded_at_000d74 \
    object_forward_present_member_at_000f44 \
    object_forward_present_member_at_001090 \
    object_forward_at_00129c \
    object_release_result_at_002b38 \
    object_forward_at_003930 \
    object_forward_at_003f44 \
    object_forward_at_004ecc \
    object_forward_at_008754 \
    object_forward_at_00b5bc \
    object_forward_at_00d934 \
    object_forward_at_00d9e0 \
    object_forward_at_00da70 \
    object_forward_at_00daf8 \
    object_forward_at_00eb0c))

$(eval $(call register_cpp_branch,P2PTrade,p2_p_trade_branches_armcc,armcc, \
    p2_p_trade_release_result_at_000844 \
    p2_p_trade_forward_at_000854 \
    p2_p_trade_release_result_at_0008e8 \
    p2_p_trade_forward_at_0008f8 \
    p2_p_trade_release_result_at_000fdc \
    p2_p_trade_forward_at_000fec \
    p2_p_trade_forward_at_000ff0 \
    p2_p_trade_release_result_at_000ff8 \
    p2_p_trade_release_result_at_001658 \
    p2_p_trade_forward_at_001668 \
    p2_p_trade_forward_at_00173c \
    p2_p_trade_forward_at_001c1c \
    p2_p_trade_forward_at_001ec8 \
    p2_p_trade_release_result_at_001edc \
    p2_p_trade_forward_at_001eec \
    p2_p_trade_forward_at_00286c))

$(eval $(call register_cpp_branch,ParurePokeList,parure_poke_list_branches_armcc,armcc, \
    parure_poke_list_release_result_at_00172c \
    parure_poke_list_forward_at_00173c \
    parure_poke_list_forward_loaded_at_00176c \
    parure_poke_list_forward_loaded_at_001ecc \
    parure_poke_list_forward_at_002164))

$(eval $(call register_cpp_branch,QRReader,qr_reader_branches_armcc,armcc, \
    qr_reader_release_result_at_000990 \
    qr_reader_forward_at_0009a0 \
    qr_reader_forward_at_000a9c \
    qr_reader_release_result_at_001ef8 \
    qr_reader_release_result_at_0021f0 \
    qr_reader_forward_at_002200 \
    qr_reader_forward_at_002218 \
    qr_reader_release_result_at_002408 \
    qr_reader_forward_at_002418 \
    qr_reader_forward_loaded_at_0028d0 \
    qr_reader_forward_at_002a08 \
    qr_reader_release_result_at_0034b8 \
    qr_reader_forward_at_0034fc \
    qr_reader_release_result_at_0043a8 \
    qr_reader_forward_at_0043b8 \
    qr_reader_forward_at_004530 \
    qr_reader_release_result_at_005288 \
    qr_reader_forward_at_005298 \
    qr_reader_forward_loaded_at_006e70 \
    qr_reader_release_result_at_008000 \
    qr_reader_forward_at_008010 \
    qr_reader_forward_adjusted_at_008f6c \
    qr_reader_forward_adjusted_at_0090e8 \
    qr_reader_forward_adjusted_at_0090f0 \
    qr_reader_forward_adjusted_at_0090f8 \
    qr_reader_forward_adjusted_at_009100 \
    qr_reader_forward_adjusted_at_00912c \
    qr_reader_forward_adjusted_at_009380 \
    qr_reader_forward_adjusted_at_0093c4 \
    qr_reader_forward_adjusted_at_00952c \
    qr_reader_forward_adjusted_at_009558 \
    qr_reader_forward_adjusted_at_0095d8 \
    qr_reader_forward_adjusted_at_009604 \
    qr_reader_forward_adjusted_at_009620 \
    qr_reader_forward_adjusted_at_009750 \
    qr_reader_forward_adjusted_at_00976c \
    qr_reader_forward_adjusted_at_0097d8 \
    qr_reader_forward_adjusted_at_009844 \
    qr_reader_forward_adjusted_at_0098b0 \
    qr_reader_forward_adjusted_at_00991c \
    qr_reader_forward_adjusted_at_009988))

$(eval $(call register_cpp_branch,QuickMatch,quick_match_branches_armcc,armcc, \
    quick_match_release_result_at_00109c \
    quick_match_forward_at_0013c4 \
    quick_match_release_result_at_001e1c \
    quick_match_forward_at_001e2c \
    quick_match_release_result_at_001f5c \
    quick_match_forward_at_001f6c \
    quick_match_release_result_at_0023ac \
    quick_match_forward_at_0023bc \
    quick_match_release_result_at_002748 \
    quick_match_forward_at_002758 \
    quick_match_forward_loaded_at_002874 \
    quick_match_forward_at_003194 \
    quick_match_forward_at_0031b0))

$(eval $(call register_cpp_branch,RaderChart,rader_chart_branches_armcc,armcc, \
    rader_chart_release_result_at_000608 \
    rader_chart_forward_arguments_at_0007d4 \
    rader_chart_forward_arguments_at_0007e8 \
    rader_chart_release_result_at_0007fc \
    rader_chart_forward_at_002968))

$(eval $(call register_cpp_branch,RegulationSelect,regulation_select_branches_armcc,armcc, \
    regulation_select_forward_at_0008ac \
    regulation_select_forward_at_000e48 \
    regulation_select_release_result_at_0011b4 \
    regulation_select_forward_at_0013c8 \
    regulation_select_release_result_at_001578 \
    regulation_select_forward_at_00164c \
    regulation_select_release_result_at_001fb4 \
    regulation_select_release_result_at_002084 \
    regulation_select_forward_at_002094 \
    regulation_select_release_result_at_002128 \
    regulation_select_forward_at_002138 \
    regulation_select_forward_loaded_at_002628 \
    regulation_select_forward_loaded_at_00288c \
    regulation_select_forward_adjusted_at_002d18 \
    regulation_select_forward_at_0033e4 \
    regulation_select_forward_at_0033ec \
    regulation_select_forward_loaded_at_003aa8 \
    regulation_select_forward_adjusted_at_003ab0 \
    regulation_select_release_result_at_0048dc \
    regulation_select_forward_loaded_at_005b00 \
    regulation_select_forward_at_005c18 \
    regulation_select_release_result_at_00753c \
    regulation_select_forward_at_00754c \
    regulation_select_forward_adjusted_at_007e14))

$(eval $(call register_cpp_branch,Resort,resort_branches_armcc,armcc, \
    resort_forward_present_member_at_0058f4 \
    resort_release_result_at_0075d0 \
    resort_forward_at_0075e0 \
    resort_forward_present_member_at_007a04 \
    resort_forward_present_member_at_008814 \
    resort_forward_at_009dbc \
    resort_release_result_at_00a2b0 \
    resort_forward_at_00a2c0 \
    resort_release_result_at_00ae7c \
    resort_forward_at_00ae8c \
    resort_forward_at_00af6c \
    resort_release_result_at_00af78 \
    resort_forward_at_00af88 \
    resort_release_result_at_00b4e4 \
    resort_forward_at_00b4f4 \
    resort_forward_at_00b750 \
    resort_release_result_at_00b75c \
    resort_forward_at_00b76c \
    resort_release_result_at_00bd28 \
    resort_forward_at_00bd38 \
    resort_forward_loaded_at_00c0ac \
    resort_forward_at_00cb10 \
    resort_forward_present_member_at_012760 \
    resort_forward_loaded_at_0153c0 \
    resort_forward_at_01b260 \
    resort_release_result_at_01d3c4 \
    resort_forward_at_01d3d4 \
    resort_forward_at_01da14 \
    resort_release_result_at_01de7c \
    resort_forward_at_01de8c \
    resort_release_result_at_01e9c8 \
    resort_forward_at_01e9d8 \
    resort_release_result_at_01efdc \
    resort_forward_at_01efec \
    resort_release_result_at_01f978 \
    resort_forward_at_01f988 \
    resort_release_result_at_01fe44 \
    resort_forward_at_01fe54 \
    resort_forward_at_01fe58 \
    resort_forward_at_01fe94 \
    resort_forward_at_02011c \
    resort_forward_at_021cd8 \
    resort_release_result_at_021d68 \
    resort_forward_at_021d78 \
    resort_forward_adjusted_at_021eb4 \
    resort_forward_adjusted_at_022024 \
    resort_forward_adjusted_at_02202c \
    resort_forward_adjusted_at_022034 \
    resort_forward_adjusted_at_02203c \
    resort_forward_loaded_at_022480 \
    resort_forward_present_member_at_0224c0 \
    resort_forward_present_member_at_0225d8 \
    resort_forward_at_027798))

$(eval $(call register_cpp_branch,SequencePlayer,sequence_player_branches_armcc,armcc, \
    sequence_player_forward_at_000f98 \
    sequence_player_forward_at_000fa0 \
    sequence_player_forward_loaded_at_000fb8 \
    sequence_player_forward_at_000fc0 \
    sequence_player_release_result_at_007348 \
    sequence_player_forward_at_007358 \
    sequence_player_release_result_at_007e34 \
    sequence_player_forward_at_007e44 \
    sequence_player_release_result_at_008220 \
    sequence_player_forward_at_008230 \
    sequence_player_release_result_at_0084b4 \
    sequence_player_forward_at_0084c4 \
    sequence_player_release_result_at_0085f0 \
    sequence_player_forward_at_008600 \
    sequence_player_release_result_at_009248 \
    sequence_player_forward_at_009258 \
    sequence_player_release_result_at_009bc8 \
    sequence_player_forward_at_009bd8 \
    sequence_player_release_result_at_00bf74 \
    sequence_player_forward_at_00bf84 \
    sequence_player_forward_arguments_at_00c678 \
    sequence_player_forward_arguments_at_00d17c \
    sequence_player_forward_arguments_at_00d184 \
    sequence_player_forward_arguments_at_00d18c \
    sequence_player_forward_arguments_at_00d194 \
    sequence_player_forward_arguments_at_00d19c \
    sequence_player_forward_arguments_at_00d1a4 \
    sequence_player_forward_arguments_at_00d1ac \
    sequence_player_forward_arguments_at_00d1b4 \
    sequence_player_forward_arguments_at_00d1bc \
    sequence_player_forward_arguments_at_00d1cc \
    sequence_player_forward_present_member_at_013078 \
    sequence_player_forward_present_member_at_013720 \
    sequence_player_forward_loaded_at_015018 \
    sequence_player_forward_at_015024 \
    sequence_player_release_result_at_015030 \
    sequence_player_forward_at_015040 \
    sequence_player_forward_present_member_at_01a760 \
    sequence_player_forward_present_member_at_01a8cc \
    sequence_player_forward_at_01bfcc \
    sequence_player_forward_at_01c078 \
    sequence_player_forward_at_01c108 \
    sequence_player_forward_at_01c190 \
    sequence_player_forward_at_01c9f4))

$(eval $(call register_cpp_branch,Shop,shop_branches_armcc,armcc, \
    shop_release_result_at_00153c \
    shop_forward_at_00154c \
    shop_forward_present_member_at_003354 \
    shop_forward_at_003dec))

$(eval $(call register_cpp_branch,Staffroll,staffroll_branches_armcc,armcc, \
    staffroll_forward_at_000a5c \
    staffroll_forward_loaded_at_000ab8 \
    staffroll_forward_loaded_at_000cdc \
    staffroll_forward_loaded_at_000ce4 \
    staffroll_forward_at_002150 \
    staffroll_forward_at_002be4 \
    staffroll_release_result_at_002e08 \
    staffroll_forward_at_002e18 \
    staffroll_forward_at_003068 \
    staffroll_forward_loaded_at_003070 \
    staffroll_forward_at_003b70 \
    staffroll_release_result_at_003cec \
    staffroll_forward_at_003cfc))

$(eval $(call register_cpp_branch,Status,status_branches_armcc,armcc, \
    status_forward_present_member_at_002788 \
    status_forward_at_002ee8 \
    status_release_result_at_005a9c \
    status_forward_at_005aac \
    status_forward_present_member_at_005e74 \
    status_forward_present_member_at_006140 \
    status_forward_loaded_at_006728 \
    status_forward_present_member_at_006ee8 \
    status_forward_present_member_at_006f38 \
    status_forward_present_member_at_006f4c \
    status_forward_loaded_at_007d50 \
    status_forward_present_member_at_008070 \
    status_release_result_at_00829c \
    status_forward_at_0082ac \
    status_release_result_at_008648 \
    status_forward_at_008658 \
    status_release_result_at_008b40 \
    status_forward_at_008b50 \
    status_forward_loaded_at_008e74 \
    status_forward_present_member_at_009908 \
    status_forward_at_00a580 \
    status_forward_adjusted_at_00afc8 \
    status_forward_adjusted_at_00b0f0 \
    status_forward_adjusted_at_00b4e8 \
    status_forward_loaded_at_00b6c4))

$(eval $(call register_cpp_branch,StatusUpper,status_upper_branches_armcc,armcc, \
    status_upper_release_result_at_0008dc \
    status_upper_forward_at_0008ec \
    status_upper_forward_present_member_at_001290))

$(eval $(call register_cpp_branch,StrInput,str_input_branches_armcc,armcc, \
    str_input_forward_loaded_at_0041cc \
    str_input_forward_loaded_at_0041dc \
    str_input_forward_loaded_at_0041ec \
    str_input_forward_loaded_at_0041fc \
    str_input_forward_loaded_at_004360 \
    str_input_forward_loaded_at_004704 \
    str_input_forward_loaded_at_004b88 \
    str_input_forward_loaded_at_0055b8 \
    str_input_forward_loaded_at_005afc \
    str_input_forward_loaded_at_005d08 \
    str_input_forward_loaded_at_005ea4 \
    str_input_forward_at_006568 \
    str_input_forward_loaded_at_006588 \
    str_input_forward_loaded_at_006c3c \
    str_input_forward_loaded_at_006fb8 \
    str_input_forward_loaded_at_007bb4))

$(eval $(call register_cpp_branch,SuperTraining,super_training_branches_armcc,armcc, \
    super_training_forward_at_000a00 \
    super_training_forward_arguments_at_000a08 \
    super_training_forward_arguments_at_000a1c \
    super_training_forward_arguments_at_000a50 \
    super_training_forward_at_000d78 \
    super_training_forward_at_000ee4 \
    super_training_release_result_at_001f2c \
    super_training_forward_at_001f3c \
    super_training_release_result_at_002aec \
    super_training_forward_at_002afc \
    super_training_forward_at_002b60 \
    super_training_forward_at_002ccc \
    super_training_forward_loaded_at_003154 \
    super_training_forward_loaded_at_00315c \
    super_training_release_result_at_003460 \
    super_training_forward_at_003470 \
    super_training_forward_adjusted_at_003680))

$(eval $(call register_cpp_branch,TeamSelect,team_select_branches_armcc,armcc, \
    team_select_forward_loaded_at_001140 \
    team_select_release_result_at_0021ac \
    team_select_forward_at_002f40 \
    team_select_forward_at_003a20 \
    team_select_forward_at_004b5c \
    team_select_forward_at_006848 \
    team_select_forward_at_0076a8 \
    team_select_forward_at_0079e0 \
    team_select_forward_loaded_at_0079f0 \
    team_select_forward_adjusted_at_007e64))

$(eval $(call register_cpp_branch,Title,title_branches_armcc,armcc, \
    title_forward_at_000b80 \
    title_forward_at_000d30 \
    title_forward_loaded_at_001be4))

$(eval $(call register_cpp_branch,TitleMenu,title_menu_branches_armcc,armcc, \
    title_menu_forward_present_member_at_000a30 \
    title_menu_forward_present_member_at_001170 \
    title_menu_forward_at_00140c \
    title_menu_release_result_at_0017e4 \
    title_menu_forward_at_0017f4 \
    title_menu_forward_loaded_at_002458 \
    title_menu_release_result_at_002fd8 \
    title_menu_forward_at_002fe8 \
    title_menu_forward_loaded_at_003008 \
    title_menu_forward_loaded_at_0034fc \
    title_menu_forward_loaded_at_0035f0))

$(eval $(call register_cpp_branch,TownMap,town_map_branches_armcc,armcc, \
    town_map_forward_at_000f8c \
    town_map_release_result_at_0010a4 \
    town_map_forward_at_0010b4 \
    town_map_forward_loaded_at_0010e4 \
    town_map_forward_loaded_at_001ff8 \
    town_map_forward_at_002368))

$(eval $(call register_cpp_branch,TownMapParts,town_map_parts_branches_armcc,armcc, \
    town_map_parts_release_result_at_00450c \
    town_map_parts_forward_at_00451c))

$(eval $(call register_cpp_branch,TrainerPass,trainer_pass_branches_armcc,armcc, \
    trainer_pass_release_result_at_001300 \
    trainer_pass_forward_at_001310 \
    trainer_pass_forward_loaded_at_001340 \
    trainer_pass_forward_loaded_at_00248c \
    trainer_pass_forward_at_00294c))

$(eval $(call register_cpp_branch,TrainerPhoto,trainer_photo_branches_armcc,armcc, \
    trainer_photo_forward_loaded_at_000970 \
    trainer_photo_forward_at_002350 \
    trainer_photo_forward_loaded_at_003a84 \
    trainer_photo_forward_at_003bb4 \
    trainer_photo_forward_at_003c68))

$(eval $(call register_cpp_branch,WazaOmoidasi,waza_omoidasi_branches_armcc,armcc, \
    waza_omoidasi_forward_loaded_at_001f84 \
    waza_omoidasi_release_result_at_002900 \
    waza_omoidasi_forward_at_002910 \
    waza_omoidasi_forward_loaded_at_002940 \
    waza_omoidasi_forward_loaded_at_0039e0))

$(eval $(call register_cpp_branch,WazaOshie,waza_oshie_branches_armcc,armcc, \
    waza_oshie_forward_present_member_at_000adc \
    waza_oshie_forward_present_member_at_000e2c \
    waza_oshie_forward_at_0011ec \
    waza_oshie_forward_loaded_at_003324 \
    waza_oshie_forward_loaded_at_00332c \
    waza_oshie_release_result_at_003ae8 \
    waza_oshie_forward_at_003af8 \
    waza_oshie_release_result_at_003d34 \
    waza_oshie_forward_at_003d44 \
    waza_oshie_forward_adjusted_at_0048d0))

$(eval $(call register_cpp_branch,Zukan,zukan_branches_armcc,armcc, \
    zukan_forward_at_001024 \
    zukan_release_result_at_002130 \
    zukan_release_result_at_004448 \
    zukan_forward_at_004e48 \
    zukan_forward_at_0064d4 \
    zukan_release_result_at_00968c \
    zukan_release_result_at_00a650 \
    zukan_release_result_at_00c444 \
    zukan_forward_at_00d2ec \
    zukan_forward_at_00dd5c \
    zukan_forward_at_00dd74 \
    zukan_release_result_at_011a60 \
    zukan_release_result_at_012ae4 \
    zukan_forward_at_013434 \
    zukan_forward_at_01344c \
    zukan_forward_at_013460 \
    zukan_forward_loaded_at_019bf4 \
    zukan_forward_adjusted_at_01a198 \
    zukan_forward_at_01c098 \
    zukan_forward_at_01ca30 \
    zukan_forward_at_01d290 \
    zukan_forward_at_01d370 \
    zukan_forward_loaded_at_01d95c \
    zukan_forward_at_01dcbc \
    zukan_forward_at_01df08 \
    zukan_forward_at_01e438 \
    zukan_forward_loaded_at_01e8cc \
    zukan_forward_at_01ed4c \
    zukan_forward_at_01ed60 \
    zukan_forward_at_01ed74 \
    zukan_forward_at_01ed98 \
    zukan_forward_at_01efc4 \
    zukan_forward_at_01f028 \
    zukan_forward_at_01fdf8 \
    zukan_forward_at_01feb4 \
    zukan_release_result_at_0204b0 \
    zukan_forward_at_020648 \
    zukan_forward_at_020650 \
    zukan_forward_at_020ee4 \
    zukan_forward_at_02131c \
    zukan_release_result_at_021464 \
    zukan_forward_at_0216d0 \
    zukan_forward_at_0216e0 \
    zukan_forward_at_0216e8 \
    zukan_forward_at_0216f0 \
    zukan_forward_at_021708 \
    zukan_forward_at_021730 \
    zukan_forward_at_021738 \
    zukan_forward_at_0217ec \
    zukan_forward_at_0217f4 \
    zukan_forward_at_02181c \
    zukan_forward_at_021824 \
    zukan_forward_at_0218b0 \
    zukan_forward_at_0218ec \
    zukan_forward_at_0218f4 \
    zukan_forward_at_021944 \
    zukan_forward_at_0219c4 \
    zukan_forward_at_0219cc \
    zukan_release_result_at_023064 \
    zukan_forward_at_023e3c \
    zukan_release_result_at_0240c8 \
    zukan_forward_at_024b90 \
    zukan_forward_at_024b98))


# Direct and indirect call wrappers.

$(eval $(call register_cpp_branch,AppDemo,app_demo_calls_armcc,armcc, \
    app_demo_call_and_return_value_at_000e1c))

$(eval $(call register_cpp_branch,Bag,bag_calls_armcc,armcc, \
    bag_call_sequence_value_at_002bac \
    bag_call_sequence_value_at_003fdc \
    bag_call_sequence_value_at_00532c \
    bag_call_and_return_value_at_0054c4 \
    bag_call_and_return_value_at_01451c))

$(eval $(call register_cpp_branch,Battle,battle_calls_armcc,armcc, \
    battle_call_sequence_value_at_004a94 \
    battle_call_sequence_value_at_004ab4 \
    battle_call_sequence_value_at_004ae8 \
    battle_call_sequence_value_at_00593c \
    battle_call_sequence_value_at_006540 \
    battle_call_sequence_value_at_0065c4 \
    battle_call_sequence_value_at_007238 \
    battle_call_sequence_value_at_0072ac \
    battle_call_and_return_value_at_008138 \
    battle_call_sequence_value_at_008260 \
    battle_call_sequence_value_at_0082e8 \
    battle_call_sequence_value_at_008308 \
    battle_call_sequence_value_at_008328 \
    battle_call_sequence_value_at_008354 \
    battle_call_sequence_value_at_008380 \
    battle_call_sequence_value_at_008794 \
    battle_call_sequence_value_at_0087e0 \
    battle_call_and_return_value_at_008800 \
    battle_call_sequence_value_at_0092f4 \
    battle_call_sequence_value_at_009320 \
    battle_call_sequence_value_at_00934c \
    battle_call_sequence_value_at_00a100 \
    battle_call_sequence_value_at_00a120 \
    battle_call_and_return_value_at_00a1a0 \
    battle_call_and_return_value_at_00a980 \
    battle_call_and_return_value_at_00a9a4 \
    battle_call_sequence_value_at_00ab7c \
    battle_call_sequence_value_at_00b1ec \
    battle_call_sequence_value_at_00b674 \
    battle_call_and_return_value_at_00bd90 \
    battle_call_and_return_value_at_0111e0 \
    battle_call_sequence_value_at_011394 \
    battle_call_sequence_value_at_011488 \
    battle_call_sequence_value_at_016fe4 \
    battle_call_and_return_value_at_0276e0 \
    battle_call_and_return_value_at_027f48 \
    battle_call_and_return_value_at_02960c \
    battle_call_and_return_value_at_029630 \
    battle_call_and_return_value_at_02b7b8 \
    battle_call_and_return_value_at_02b7d8 \
    battle_call_and_return_value_at_02bc2c \
    battle_call_and_return_value_at_02bc4c \
    battle_call_and_return_value_at_02bd90 \
    battle_call_and_return_value_at_02bdb0 \
    battle_call_and_return_value_at_02bdd0 \
    battle_call_and_return_value_at_02c154 \
    battle_call_and_return_value_at_02c708 \
    battle_call_and_return_value_at_02c728 \
    battle_call_and_return_value_at_02cb90 \
    battle_call_and_return_value_at_02cbb0 \
    battle_call_and_return_value_at_02dfec \
    battle_call_sequence_value_at_02e3b4 \
    battle_call_sequence_value_at_02e460 \
    battle_call_sequence_value_at_02e52c \
    battle_call_and_return_value_at_02e5c8 \
    battle_call_sequence_value_at_02e60c \
    battle_call_and_return_value_at_02fd38 \
    battle_call_and_return_value_at_03628c \
    battle_call_and_return_value_at_03a9b0 \
    battle_call_and_return_value_at_04614c \
    battle_call_and_return_value_at_0474a4 \
    battle_call_and_return_value_at_050268 \
    battle_call_and_return_value_at_050290 \
    battle_call_and_return_value_at_0503a8 \
    battle_call_and_return_value_at_053080 \
    battle_indirect_dispatch_value_at_058268 \
    battle_call_and_return_value_at_05ee78 \
    battle_call_and_return_value_at_061890 \
    battle_call_and_return_value_at_06b8c0 \
    battle_call_and_return_value_at_070ab0 \
    battle_call_and_return_value_at_074564 \
    battle_call_and_return_value_at_076440 \
    battle_call_and_return_value_at_07974c \
    battle_call_and_return_value_at_0797a8 \
    battle_call_sequence_value_at_07d848 \
    battle_call_and_return_value_at_08d4a8 \
    battle_indirect_dispatch_value_at_08e318 \
    battle_call_and_return_value_at_090a10 \
    battle_call_and_return_value_at_091140 \
    battle_call_and_return_void_at_091158 \
    battle_call_sequence_value_at_09151c \
    battle_call_and_return_value_at_091b80 \
    battle_call_and_return_void_at_0b51d0 \
    battle_call_and_return_void_at_0b5238 \
    battle_call_and_return_void_at_0b53bc \
    battle_call_and_return_void_at_0b5458 \
    battle_call_and_return_void_at_0b5520 \
    battle_call_and_return_void_at_0b5540 \
    battle_call_and_return_void_at_0b5560 \
    battle_call_and_return_void_at_0b56d4 \
    battle_call_and_return_void_at_0b56f4 \
    battle_call_and_return_void_at_0b5848 \
    battle_call_and_return_void_at_0b5998 \
    battle_call_and_return_void_at_0b59b8 \
    battle_call_and_return_void_at_0b5a30 \
    battle_call_and_return_value_at_0b5b3c \
    battle_call_and_return_void_at_0b5ba8 \
    battle_call_and_return_void_at_0b5ca0 \
    battle_call_and_return_void_at_0b5cc0 \
    battle_call_and_return_void_at_0b5d7c \
    battle_call_and_return_value_at_0b5df0 \
    battle_call_and_return_void_at_0b5ea4 \
    battle_call_and_return_value_at_0b66b8 \
    battle_call_and_return_value_at_0b6978 \
    battle_call_and_return_value_at_0b6ec0 \
    battle_call_and_return_value_at_0b7078 \
    battle_call_and_return_value_at_0b74b0 \
    battle_call_sequence_value_at_0b7834 \
    battle_call_and_return_value_at_0b8250 \
    battle_call_and_return_value_at_0b85f8 \
    battle_call_and_return_value_at_0b89f0 \
    battle_call_and_return_value_at_0b8a04 \
    battle_call_and_return_value_at_0b8b08 \
    battle_call_and_return_value_at_0b8b1c \
    battle_call_and_return_value_at_0b8c00 \
    battle_call_and_return_value_at_0b91d4 \
    battle_call_and_return_value_at_0b9238 \
    battle_call_and_return_value_at_0b9494 \
    battle_call_and_return_value_at_0b95c8 \
    battle_call_and_return_value_at_0b95dc \
    battle_call_and_return_value_at_0b95f0 \
    battle_call_and_return_value_at_0b969c \
    battle_call_and_return_value_at_0b99b8 \
    battle_call_and_return_value_at_0b9a1c \
    battle_call_and_return_value_at_0b9aac \
    battle_call_and_return_value_at_0b9aec \
    battle_call_and_return_value_at_0b9b00 \
    battle_call_and_return_value_at_0b9b9c \
    battle_call_and_return_value_at_0b9ea0 \
    battle_call_and_return_value_at_0b9eb4 \
    battle_call_and_return_value_at_0bb1d0 \
    battle_call_and_return_value_at_0be9b0 \
    battle_call_and_return_value_at_0c0174 \
    battle_call_and_return_void_at_0c1bac \
    battle_call_and_return_void_at_0c2ed4 \
    battle_call_and_return_void_at_0c405c \
    battle_call_and_return_value_at_0c5da8 \
    battle_call_and_return_value_at_0cab48 \
    battle_call_and_return_value_at_0cc73c \
    battle_call_and_return_value_at_0ccea4 \
    battle_call_and_return_value_at_0ce434 \
    battle_call_sequence_value_at_0cfec4 \
    battle_call_and_return_value_at_0d3734 \
    battle_call_and_return_value_at_0d4d08 \
    battle_call_and_return_value_at_0d5100 \
    battle_call_sequence_value_at_0d54a0 \
    battle_call_and_return_value_at_0d561c \
    battle_call_and_return_value_at_0d5f2c \
    battle_call_and_return_value_at_0d62a4 \
    battle_call_and_return_value_at_0d6314 \
    battle_call_and_return_value_at_0d636c \
    battle_call_and_return_value_at_0d6610 \
    battle_call_and_return_value_at_0d8970 \
    battle_call_and_return_value_at_0d8b88 \
    battle_call_sequence_value_at_0d9378 \
    battle_call_and_return_value_at_0d994c \
    battle_call_and_return_value_at_0daa88 \
    battle_call_and_return_value_at_0db9f8 \
    battle_call_and_return_void_at_0dba5c \
    battle_call_and_return_void_at_0dbac4 \
    battle_call_and_return_value_at_0dc298 \
    battle_indirect_dispatch_value_at_0decc4 \
    battle_indirect_dispatch_value_at_0def24 \
    battle_indirect_dispatch_value_at_0def50 \
    battle_call_and_return_value_at_0df234 \
    battle_call_and_return_value_at_0df2f4 \
    battle_call_and_return_value_at_0df308))

$(eval $(call register_cpp_branch,BattleRoyalResult,battle_royal_result_calls_armcc,armcc, \
    battle_royal_result_call_and_return_value_at_000628 \
    battle_royal_result_call_sequence_value_at_001cb8))

$(eval $(call register_cpp_branch,BattleSpot,battle_spot_calls_armcc,armcc, \
    battle_spot_call_and_return_value_at_003930 \
    battle_spot_indirect_dispatch_value_at_00851c \
    battle_spot_indirect_dispatch_value_at_010914 \
    battle_spot_indirect_dispatch_value_at_0118f4 \
    battle_spot_indirect_dispatch_value_at_0121b8 \
    battle_spot_indirect_dispatch_value_at_0125d4 \
    battle_spot_call_sequence_value_at_012698 \
    battle_spot_indirect_dispatch_value_at_013cf4 \
    battle_spot_call_and_return_value_at_0144b8))

$(eval $(call register_cpp_branch,BattleTree,battle_tree_calls_armcc,armcc, \
    battle_tree_call_and_return_value_at_000fa8 \
    battle_tree_call_sequence_value_at_0016dc \
    battle_tree_call_and_return_value_at_003060 \
    battle_tree_call_sequence_value_at_0031b8))

$(eval $(call register_cpp_branch,BattleTree,battle_tree_calls_gcc,gcc, \
    battle_tree_call_and_return_value_at_0035d4))

$(eval $(call register_cpp_branch,BattleVideoPlayer,battle_video_player_calls_armcc,armcc, \
    battle_video_player_call_and_return_value_at_0015d8 \
    battle_video_player_call_and_return_value_at_002be4 \
    battle_video_player_call_sequence_value_at_005b48 \
    battle_video_player_call_and_return_value_at_006d3c))

$(eval $(call register_cpp_branch,BattleVideoRecording,battle_video_recording_calls_armcc,armcc, \
    battle_video_recording_call_and_return_value_at_000ab4 \
    battle_video_recording_call_and_return_value_at_000f0c))

$(eval $(call register_cpp_branch,Box,box_calls_armcc,armcc, \
    box_indirect_dispatch_value_at_000e9c \
    box_call_and_return_value_at_0010d8 \
    box_indirect_dispatch_value_at_0018e8 \
    box_call_sequence_value_at_0048e8 \
    box_call_sequence_value_at_005448 \
    box_call_sequence_value_at_0061e0 \
    box_call_sequence_value_at_00658c \
    box_indirect_dispatch_value_at_0071d0 \
    box_call_and_return_value_at_0077a0 \
    box_indirect_dispatch_value_at_00add8 \
    box_call_and_return_value_at_00b610 \
    box_call_and_return_value_at_00ba14 \
    box_indirect_dispatch_value_at_00c38c \
    box_indirect_dispatch_value_at_00ccf4 \
    box_call_and_return_value_at_00d6d4 \
    box_call_and_return_value_at_00d80c \
    box_call_and_return_value_at_00d9e0 \
    box_indirect_dispatch_value_at_00e548 \
    box_call_and_return_value_at_00f02c \
    box_call_and_return_value_at_00f164 \
    box_call_and_return_value_at_00f3ec \
    box_call_and_return_value_at_0133fc \
    box_call_sequence_value_at_013e98 \
    box_call_sequence_value_at_0151fc \
    box_call_sequence_value_at_016254 \
    box_call_and_return_value_at_01727c \
    box_call_sequence_value_at_018f64 \
    box_call_and_return_void_at_019144 \
    box_call_and_return_void_at_019188 \
    box_call_sequence_value_at_019c5c \
    box_indirect_dispatch_value_at_01b77c \
    box_indirect_dispatch_value_at_01cc8c \
    box_call_and_return_value_at_01cd48 \
    box_call_sequence_value_at_01d358 \
    box_call_and_return_void_at_01e110 \
    box_indirect_dispatch_value_at_01ead4 \
    box_indirect_dispatch_value_at_01f3b4 \
    box_call_and_return_value_at_01fccc \
    box_call_and_return_value_at_01fde0 \
    box_call_and_return_value_at_0200f4 \
    box_call_and_return_value_at_02789c \
    box_call_and_return_value_at_0280ec))

$(eval $(call register_cpp_branch,BoxSearch,box_search_calls_armcc,armcc, \
    box_search_call_and_return_value_at_001e64 \
    box_search_call_and_return_value_at_001f30 \
    box_search_call_and_return_value_at_001f7c \
    box_search_indirect_dispatch_value_at_001fd8 \
    box_search_call_and_return_value_at_003fb0 \
    box_search_call_sequence_value_at_00435c \
    box_search_call_and_return_value_at_004a20 \
    box_search_call_and_return_value_at_004a48))

$(eval $(call register_cpp_branch,CaptureTutorial,capture_tutorial_calls_armcc,armcc, \
    capture_tutorial_call_and_return_value_at_000bd0 \
    capture_tutorial_call_and_return_value_at_001364 \
    capture_tutorial_call_sequence_value_at_0026f8))

$(eval $(call register_cpp_branch,Config,config_calls_armcc,armcc, \
    config_call_sequence_value_at_002ee4 \
    config_call_and_return_value_at_00372c))

$(eval $(call register_cpp_branch,Connection,connection_calls_armcc,armcc, \
    connection_call_and_return_value_at_0033a0 \
    connection_call_and_return_value_at_0033bc \
    connection_call_sequence_value_at_0033d8))

$(eval $(call register_cpp_branch,DendouDemo,dendou_demo_calls_armcc,armcc, \
    dendou_demo_call_and_return_value_at_002cd8))

$(eval $(call register_cpp_branch,EggHatching,egg_hatching_calls_armcc,armcc, \
    egg_hatching_call_and_return_value_at_000634 \
    egg_hatching_call_and_return_value_at_000674))

$(eval $(call register_cpp_branch,EndRoll,end_roll_calls_armcc,armcc, \
    end_roll_call_sequence_value_at_000ce8))

$(eval $(call register_cpp_branch,Evolution,evolution_calls_armcc,armcc, \
    evolution_call_and_return_value_at_001288 \
    evolution_call_and_return_value_at_001c5c))

$(eval $(call register_cpp_branch,FieldBag,field_bag_calls_armcc,armcc, \
    field_bag_call_sequence_value_at_00202c))

$(eval $(call register_cpp_branch,FieldGimmickJoinFesta,field_gimmick_join_festa_calls_armcc,armcc, \
    field_gimmick_join_festa_call_sequence_value_at_0006a8))

$(eval $(call register_cpp_branch,FieldGimmickJoinFestaRoom,field_gimmick_join_festa_room_calls_armcc,armcc, \
    field_gimmick_join_festa_room_call_sequence_value_at_0006c4))

$(eval $(call register_cpp_branch,FieldMenu,field_menu_calls_armcc,armcc, \
    field_menu_call_sequence_value_at_002ff4 \
    field_menu_call_and_return_value_at_0034dc \
    field_menu_call_sequence_value_at_005d68 \
    field_menu_call_sequence_value_at_008858 \
    field_menu_call_sequence_value_at_009fbc \
    field_menu_indirect_dispatch_value_at_00b4f8 \
    field_menu_call_and_return_value_at_00f6f8))

$(eval $(call register_cpp_branch,FieldRo,field_ro_calls_armcc,armcc, \
    field_ro_indirect_dispatch_value_at_0023b8 \
    field_ro_indirect_dispatch_value_at_002408 \
    field_ro_call_and_return_value_at_006acc \
    field_ro_call_sequence_value_at_00a45c \
    field_ro_call_and_return_value_at_00b284 \
    field_ro_call_sequence_value_at_00bf74 \
    field_ro_call_and_return_value_at_00c498 \
    field_ro_call_and_return_value_at_00c6ac \
    field_ro_call_sequence_value_at_00e190 \
    field_ro_call_and_return_value_at_010f94 \
    field_ro_call_sequence_value_at_010fbc \
    field_ro_call_and_return_value_at_0119a0 \
    field_ro_call_sequence_value_at_011a6c \
    field_ro_call_and_return_value_at_01242c \
    field_ro_call_and_return_value_at_01255c \
    field_ro_call_sequence_value_at_0131fc \
    field_ro_call_and_return_value_at_013e18 \
    field_ro_call_and_return_value_at_014290 \
    field_ro_call_and_return_value_at_0145c8 \
    field_ro_call_and_return_value_at_015098 \
    field_ro_call_sequence_value_at_0150b8 \
    field_ro_call_and_return_value_at_015224 \
    field_ro_call_and_return_value_at_0152b0 \
    field_ro_call_and_return_value_at_01567c \
    field_ro_call_and_return_value_at_015920 \
    field_ro_call_and_return_value_at_015cf0 \
    field_ro_call_and_return_value_at_015f24 \
    field_ro_call_and_return_value_at_015f4c \
    field_ro_call_and_return_value_at_015f6c \
    field_ro_call_and_return_value_at_015f8c \
    field_ro_call_sequence_value_at_015fc8 \
    field_ro_call_and_return_value_at_015fe8 \
    field_ro_call_and_return_value_at_016008 \
    field_ro_call_sequence_value_at_0160c4 \
    field_ro_call_sequence_value_at_0160f4 \
    field_ro_call_and_return_value_at_0162c0 \
    field_ro_call_and_return_value_at_0162e8 \
    field_ro_call_and_return_value_at_016358 \
    field_ro_call_sequence_value_at_0163a8 \
    field_ro_call_and_return_value_at_016458 \
    field_ro_call_sequence_value_at_016924 \
    field_ro_call_sequence_value_at_016948 \
    field_ro_indirect_dispatch_value_at_01c91c \
    field_ro_call_and_return_value_at_01e0b8 \
    field_ro_call_and_return_value_at_01e190 \
    field_ro_call_and_return_value_at_01e5b4 \
    field_ro_call_and_return_value_at_0244c4 \
    field_ro_call_and_return_value_at_0244dc \
    field_ro_indirect_dispatch_value_at_02cdc0 \
    field_ro_call_sequence_value_at_02f7d0 \
    field_ro_call_sequence_value_at_0318b0 \
    field_ro_call_and_return_value_at_033818 \
    field_ro_call_and_return_value_at_03382c \
    field_ro_call_and_return_value_at_034520 \
    field_ro_call_and_return_value_at_03d0d4 \
    field_ro_call_and_return_value_at_04230c \
    field_ro_call_and_return_value_at_043690 \
    field_ro_call_and_return_value_at_043710 \
    field_ro_call_and_return_value_at_045350 \
    field_ro_call_and_return_value_at_0457cc \
    field_ro_indirect_dispatch_value_at_047f78 \
    field_ro_call_and_return_value_at_048914 \
    field_ro_indirect_dispatch_value_at_049638 \
    field_ro_indirect_dispatch_value_at_04a238 \
    field_ro_indirect_dispatch_value_at_04ae38 \
    field_ro_call_sequence_value_at_059d7c \
    field_ro_call_and_return_value_at_065008 \
    field_ro_call_and_return_value_at_066378 \
    field_ro_call_and_return_value_at_071a7c \
    field_ro_call_and_return_value_at_0721ac \
    field_ro_indirect_dispatch_value_at_074064 \
    field_ro_call_and_return_value_at_075e24 \
    field_ro_call_sequence_value_at_07b3b8 \
    field_ro_call_sequence_value_at_07e440 \
    field_ro_call_sequence_value_at_07e460 \
    field_ro_indirect_dispatch_value_at_07eb8c \
    field_ro_indirect_dispatch_value_at_08e740 \
    field_ro_indirect_dispatch_value_at_08e9bc \
    field_ro_indirect_dispatch_value_at_08ea10 \
    field_ro_indirect_dispatch_value_at_08ea3c \
    field_ro_indirect_dispatch_value_at_08ec0c \
    field_ro_indirect_dispatch_value_at_08ec38 \
    field_ro_indirect_dispatch_value_at_08ed38 \
    field_ro_indirect_dispatch_value_at_0c9504))

$(eval $(call register_cpp_branch,Finder,finder_calls_armcc,armcc, \
    finder_call_sequence_value_at_0029f8 \
    finder_call_and_return_value_at_005f20 \
    finder_call_and_return_value_at_006340))

$(eval $(call register_cpp_branch,FinderMenu,finder_menu_calls_armcc,armcc, \
    finder_menu_call_sequence_value_at_000bf4 \
    finder_menu_call_and_return_value_at_004368 \
    finder_menu_indirect_dispatch_value_at_0044d0 \
    finder_menu_indirect_dispatch_value_at_004704 \
    finder_menu_indirect_dispatch_value_at_004938))

$(eval $(call register_cpp_branch,GTS,gts_calls_armcc,armcc, \
    gts_call_sequence_value_at_009ad4 \
    gts_indirect_dispatch_value_at_00eff8 \
    gts_call_sequence_value_at_011e74 \
    gts_call_sequence_value_at_01238c \
    gts_call_sequence_value_at_012584 \
    gts_call_sequence_value_at_01296c \
    gts_call_sequence_value_at_012b0c \
    gts_call_sequence_value_at_012b5c))

$(eval $(call register_cpp_branch,GameOver,game_over_calls_armcc,armcc, \
    game_over_call_and_return_value_at_000e9c))

$(eval $(call register_cpp_branch,GameSync,game_sync_calls_armcc,armcc, \
    game_sync_call_and_return_value_at_001e2c \
    game_sync_call_and_return_value_at_001e44 \
    game_sync_call_and_return_value_at_001ebc \
    game_sync_call_and_return_value_at_003090 \
    game_sync_call_and_return_value_at_003a04))

$(eval $(call register_cpp_branch,GameSync,game_sync_calls_gcc,gcc, \
    game_sync_call_and_return_value_at_004130 \
    game_sync_call_and_return_value_at_0041f4))

$(eval $(call register_cpp_branch,HeroSelect,hero_select_calls_armcc,armcc, \
    hero_select_call_and_return_value_at_002094))

$(eval $(call register_cpp_branch,JoinFesta,join_festa_calls_armcc,armcc, \
    join_festa_call_and_return_value_at_000ccc \
    join_festa_call_and_return_value_at_000d60 \
    join_festa_call_and_return_value_at_000dec \
    join_festa_call_sequence_value_at_0029e8 \
    join_festa_call_sequence_value_at_002be0 \
    join_festa_call_sequence_value_at_003038 \
    join_festa_call_sequence_value_at_003068 \
    join_festa_call_sequence_value_at_00316c \
    join_festa_call_sequence_value_at_0032cc \
    join_festa_call_sequence_value_at_0034d0 \
    join_festa_call_and_return_value_at_00371c \
    join_festa_call_sequence_value_at_004b58 \
    join_festa_call_sequence_value_at_0050a4 \
    join_festa_call_sequence_value_at_0050cc \
    join_festa_call_sequence_value_at_0050fc \
    join_festa_call_and_return_value_at_005da8 \
    join_festa_call_sequence_value_at_005dd0 \
    join_festa_call_sequence_value_at_006d24 \
    join_festa_call_and_return_value_at_0091ec \
    join_festa_call_and_return_value_at_00aa44 \
    join_festa_call_and_return_value_at_00bab4 \
    join_festa_call_and_return_value_at_00e170))

$(eval $(call register_cpp_branch,JoinFestaAttractionListSelect,join_festa_attraction_list_select_calls_armcc,armcc, \
    join_festa_attraction_list_select_call_and_return_value_at_0023ec \
    join_festa_attraction_list_select_call_and_return_value_at_002408))

$(eval $(call register_cpp_branch,JoinFestaAttractionResult,join_festa_attraction_result_calls_armcc,armcc, \
    join_festa_attraction_result_call_and_return_value_at_001b08 \
    join_festa_attraction_result_call_and_return_value_at_001fdc))

$(eval $(call register_cpp_branch,JoinFestaBeacon,join_festa_beacon_calls_armcc,armcc, \
    join_festa_beacon_call_and_return_value_at_002654))

$(eval $(call register_cpp_branch,JoinFestaGlobalAttraction,join_festa_global_attraction_calls_armcc,armcc, \
    join_festa_global_attraction_call_and_return_value_at_003598 \
    join_festa_global_attraction_call_and_return_value_at_0035b4))

$(eval $(call register_cpp_branch,JoinFestaOpenList,join_festa_open_list_calls_armcc,armcc, \
    join_festa_open_list_call_and_return_value_at_001de0 \
    join_festa_open_list_call_and_return_value_at_001dfc))

$(eval $(call register_cpp_branch,JoinFestaPlayerDetail,join_festa_player_detail_calls_armcc,armcc, \
    join_festa_player_detail_call_and_return_value_at_001b98 \
    join_festa_player_detail_call_and_return_value_at_001bb4))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelect,join_festa_player_list_select_calls_armcc,armcc, \
    join_festa_player_list_select_call_sequence_value_at_000f1c \
    join_festa_player_list_select_call_and_return_value_at_001ad8 \
    join_festa_player_list_select_call_and_return_value_at_001af4))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_calls_armcc,armcc, \
    join_festa_player_list_select_for_script_call_and_return_value_at_001ddc \
    join_festa_player_list_select_for_script_call_and_return_value_at_001df8))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_calls_armcc,armcc, \
    join_festa_player_list_select_multi_call_and_return_value_at_0004b8 \
    join_festa_player_list_select_multi_call_sequence_value_at_001738 \
    join_festa_player_list_select_multi_call_and_return_value_at_001d10 \
    join_festa_player_list_select_multi_call_and_return_value_at_001d2c))

$(eval $(call register_cpp_branch,JoinFestaPlayerListShow,join_festa_player_list_show_calls_armcc,armcc, \
    join_festa_player_list_show_call_and_return_value_at_0024a0 \
    join_festa_player_list_show_call_and_return_value_at_0024bc))

$(eval $(call register_cpp_branch,JoinFestaProfile,join_festa_profile_calls_armcc,armcc, \
    join_festa_profile_call_and_return_value_at_003190 \
    join_festa_profile_call_and_return_value_at_0031ac))

$(eval $(call register_cpp_branch,JoinFestaSelectWord,join_festa_select_word_calls_armcc,armcc, \
    join_festa_select_word_call_and_return_value_at_002a8c \
    join_festa_select_word_call_and_return_value_at_002aa8))

$(eval $(call register_cpp_branch,JoinFestaSubScreen,join_festa_sub_screen_calls_armcc,armcc, \
    join_festa_sub_screen_call_sequence_value_at_000808 \
    join_festa_sub_screen_call_sequence_void_at_003fe8 \
    join_festa_sub_screen_call_sequence_void_at_0042dc \
    join_festa_sub_screen_call_sequence_void_at_0045b0 \
    join_festa_sub_screen_call_sequence_void_at_0046dc \
    join_festa_sub_screen_call_sequence_void_at_004838 \
    join_festa_sub_screen_indirect_dispatch_value_at_004980 \
    join_festa_sub_screen_call_sequence_void_at_004fb8))

$(eval $(call register_cpp_branch,Kawaigari,kawaigari_calls_armcc,armcc, \
    kawaigari_call_and_return_value_at_003b64 \
    kawaigari_call_and_return_value_at_010818 \
    kawaigari_call_and_return_value_at_01e9c4 \
    kawaigari_call_and_return_value_at_01e9e8 \
    kawaigari_call_and_return_value_at_01eae8 \
    kawaigari_call_and_return_value_at_01ebe0 \
    kawaigari_call_and_return_value_at_01f078 \
    kawaigari_call_and_return_value_at_01f170 \
    kawaigari_call_and_return_value_at_01f270 \
    kawaigari_call_and_return_value_at_01f378 \
    kawaigari_call_and_return_value_at_0208b8 \
    kawaigari_call_and_return_value_at_0208dc \
    kawaigari_call_and_return_value_at_020cc0 \
    kawaigari_call_and_return_value_at_020ce4 \
    kawaigari_call_and_return_value_at_0211b4 \
    kawaigari_call_and_return_value_at_0212ac \
    kawaigari_call_and_return_value_at_02142c \
    kawaigari_call_and_return_value_at_021524 \
    kawaigari_call_and_return_value_at_021624 \
    kawaigari_call_and_return_value_at_02171c))

$(eval $(call register_cpp_branch,Kisekae,kisekae_calls_armcc,armcc, \
    kisekae_call_and_return_value_at_003288 \
    kisekae_call_and_return_value_at_003ec8 \
    kisekae_call_sequence_value_at_005e78 \
    kisekae_call_and_return_value_at_0095e8))

$(eval $(call register_cpp_branch,LangSelect,lang_select_calls_armcc,armcc, \
    lang_select_indirect_dispatch_value_at_000e08 \
    lang_select_call_and_return_value_at_0025c4))

$(eval $(call register_cpp_branch,Live,live_calls_armcc,armcc, \
    live_call_sequence_value_at_001268 \
    live_call_sequence_value_at_00302c \
    live_call_sequence_value_at_0033c8 \
    live_call_and_return_value_at_0076f4 \
    live_call_sequence_value_at_007c54))

$(eval $(call register_cpp_branch,MiracleTrade,miracle_trade_calls_armcc,armcc, \
    miracle_trade_call_sequence_value_at_003c4c \
    miracle_trade_call_sequence_value_at_003c78))

$(eval $(call register_cpp_branch,MovieLib,movie_lib_calls_armcc,armcc, \
    movie_lib_call_and_return_value_at_0010c0 \
    movie_lib_call_and_return_value_at_0017f0 \
    movie_lib_call_and_return_value_at_001828 \
    movie_lib_call_and_return_value_at_002e90 \
    movie_lib_call_and_return_value_at_004118 \
    movie_lib_call_and_return_value_at_0057ec \
    movie_lib_call_and_return_value_at_005a18 \
    movie_lib_call_and_return_value_at_005ab4))

$(eval $(call register_cpp_branch,MysteryGift,mystery_gift_calls_armcc,armcc, \
    mystery_gift_call_and_return_value_at_003970 \
    mystery_gift_call_sequence_value_at_0063cc \
    mystery_gift_call_sequence_value_at_0064e4 \
    mystery_gift_call_and_return_void_at_006c9c \
    mystery_gift_call_sequence_value_at_00d08c \
    mystery_gift_indirect_dispatch_value_at_00dab4 \
    mystery_gift_call_sequence_value_at_00df80 \
    mystery_gift_call_sequence_value_at_00e074 \
    mystery_gift_call_sequence_value_at_00e168))

$(eval $(call register_cpp_branch,NBR,nbr_calls_armcc,armcc, \
    nbr_call_and_return_value_at_0038d4 \
    nbr_call_sequence_void_at_003ca4 \
    nbr_indirect_dispatch_value_at_003f7c \
    nbr_call_sequence_void_at_00413c \
    nbr_call_sequence_value_at_0047e0 \
    nbr_call_sequence_value_at_005018 \
    nbr_call_sequence_void_at_005188 \
    nbr_indirect_dispatch_value_at_005520 \
    nbr_call_sequence_void_at_0058d8 \
    nbr_indirect_dispatch_value_at_005b54 \
    nbr_call_sequence_void_at_005f0c \
    nbr_indirect_dispatch_value_at_005fe0 \
    nbr_call_sequence_void_at_006210 \
    nbr_indirect_dispatch_value_at_006480 \
    nbr_call_sequence_void_at_006670 \
    nbr_call_sequence_void_at_0066ac \
    nbr_indirect_dispatch_value_at_006b18 \
    nbr_call_and_return_value_at_00726c \
    nbr_call_sequence_value_at_008d70 \
    nbr_call_sequence_void_at_008e24 \
    nbr_indirect_dispatch_value_at_008fd8 \
    nbr_call_sequence_void_at_0091b0 \
    nbr_call_sequence_void_at_0091ec \
    nbr_call_sequence_void_at_009464 \
    nbr_call_sequence_void_at_009494 \
    nbr_call_and_return_value_at_009a0c))

$(eval $(call register_cpp_branch,NumberInput,number_input_calls_armcc,armcc, \
    number_input_call_and_return_value_at_0004bc \
    number_input_call_sequence_value_at_001614))

$(eval $(call register_cpp_branch,Object,object_calls_armcc,armcc, \
    object_indirect_dispatch_value_at_0013dc \
    object_call_and_return_value_at_004a54))

$(eval $(call register_cpp_branch,P2PTrade,p2_p_trade_calls_armcc,armcc, \
    p2_p_trade_call_sequence_value_at_000a2c \
    p2_p_trade_call_and_return_value_at_00290c \
    p2_p_trade_call_and_return_value_at_002928))

$(eval $(call register_cpp_branch,ParurePokeList,parure_poke_list_calls_armcc,armcc, \
    parure_poke_list_call_sequence_value_at_001740))

$(eval $(call register_cpp_branch,QRReader,qr_reader_calls_armcc,armcc, \
    qr_reader_call_and_return_value_at_000934 \
    qr_reader_call_and_return_value_at_001a04 \
    qr_reader_call_sequence_value_at_005f28 \
    qr_reader_call_and_return_value_at_006fd4 \
    qr_reader_call_and_return_value_at_007e3c \
    qr_reader_call_and_return_value_at_0095e0))

$(eval $(call register_cpp_branch,RegulationSelect,regulation_select_calls_armcc,armcc, \
    regulation_select_call_and_return_value_at_002868 \
    regulation_select_call_sequence_value_at_00598c \
    regulation_select_call_sequence_value_at_005f20 \
    regulation_select_call_sequence_value_at_005f4c))

$(eval $(call register_cpp_branch,Resort,resort_calls_armcc,armcc, \
    resort_call_and_return_value_at_005b84 \
    resort_call_sequence_value_at_00a274 \
    resort_indirect_dispatch_value_at_00af44 \
    resort_indirect_dispatch_value_at_00b470 \
    resort_call_sequence_value_at_010038 \
    resort_call_and_return_value_at_013e2c \
    resort_call_sequence_value_at_013e40 \
    resort_call_sequence_value_at_013e68 \
    resort_call_and_return_value_at_01b088 \
    resort_indirect_dispatch_value_at_01e83c \
    resort_call_and_return_value_at_0228c0))

$(eval $(call register_cpp_branch,SequencePlayer,sequence_player_calls_armcc,armcc, \
    sequence_player_call_sequence_value_at_000ec4))

$(eval $(call register_cpp_branch,Shop,shop_calls_armcc,armcc, \
    shop_call_sequence_value_at_001aa0))

$(eval $(call register_cpp_branch,Staffroll,staffroll_calls_armcc,armcc, \
    staffroll_call_sequence_value_at_001adc \
    staffroll_call_sequence_value_at_003078))

$(eval $(call register_cpp_branch,Status,status_calls_armcc,armcc, \
    status_call_sequence_value_at_000a60 \
    status_call_sequence_value_at_00131c \
    status_call_and_return_value_at_00578c \
    status_call_and_return_value_at_0060cc \
    status_indirect_dispatch_value_at_0070fc \
    status_call_sequence_value_at_00a064 \
    status_call_sequence_value_at_00a87c))

$(eval $(call register_cpp_branch,Status,status_calls_gcc,gcc, \
    status_call_and_return_value_at_0085d8))

$(eval $(call register_cpp_branch,StrInput,str_input_calls_armcc,armcc, \
    str_input_call_sequence_value_at_0056f4 \
    str_input_call_and_return_value_at_0059bc \
    str_input_indirect_dispatch_value_at_005de0 \
    str_input_call_sequence_value_at_006f7c \
    str_input_call_and_return_value_at_007ad0))

$(eval $(call register_cpp_branch,SuperTraining,super_training_calls_armcc,armcc, \
    super_training_call_and_return_value_at_000a30 \
    super_training_call_and_return_value_at_000a64 \
    super_training_call_sequence_value_at_003164))

$(eval $(call register_cpp_branch,TeamSelect,team_select_calls_armcc,armcc, \
    team_select_call_and_return_value_at_0027b8 \
    team_select_call_and_return_value_at_002b40 \
    team_select_call_and_return_value_at_002f18 \
    team_select_call_and_return_value_at_004544 \
    team_select_call_and_return_value_at_004b34 \
    team_select_call_and_return_value_at_0065e8 \
    team_select_indirect_dispatch_value_at_006850))

$(eval $(call register_cpp_branch,Title,title_calls_armcc,armcc, \
    title_call_sequence_value_at_001bb8))

$(eval $(call register_cpp_branch,TitleMenu,title_menu_calls_armcc,armcc, \
    title_menu_call_and_return_value_at_002554))

$(eval $(call register_cpp_branch,TownMap,town_map_calls_armcc,armcc, \
    town_map_call_sequence_value_at_0010b8))

$(eval $(call register_cpp_branch,TrainerPass,trainer_pass_calls_armcc,armcc, \
    trainer_pass_call_sequence_value_at_001314))

$(eval $(call register_cpp_branch,TrainerPhoto,trainer_photo_calls_armcc,armcc, \
    trainer_photo_call_and_return_value_at_001dd4 \
    trainer_photo_call_and_return_value_at_002354 \
    trainer_photo_call_and_return_value_at_0034dc \
    trainer_photo_call_and_return_value_at_003c6c))

$(eval $(call register_cpp_branch,WazaOmoidasi,waza_omoidasi_calls_armcc,armcc, \
    waza_omoidasi_call_sequence_value_at_000820 \
    waza_omoidasi_call_sequence_value_at_000884 \
    waza_omoidasi_call_sequence_value_at_001f8c \
    waza_omoidasi_call_sequence_value_at_001fc0 \
    waza_omoidasi_call_sequence_value_at_002914))

$(eval $(call register_cpp_branch,WazaOshie,waza_oshie_calls_armcc,armcc, \
    waza_oshie_call_sequence_value_at_0007a0 \
    waza_oshie_call_and_return_value_at_002e30))

$(eval $(call register_cpp_branch,Zukan,zukan_calls_armcc,armcc, \
    zukan_call_sequence_value_at_001290 \
    zukan_call_and_return_value_at_00a80c \
    zukan_call_and_return_value_at_0257e4 \
    zukan_call_and_return_value_at_02f200 \
    zukan_call_and_return_value_at_02f36c \
    zukan_call_and_return_value_at_02f4d8 \
    zukan_call_and_return_value_at_02f648 \
    zukan_call_and_return_value_at_02f7b4 \
    zukan_call_and_return_value_at_02f920 \
    zukan_call_and_return_value_at_02fa94))


# Field operations, call sequences, and adjacent literal pools.

$(eval $(call register_cpp_branch,Bag,bag_routines_armcc,armcc, \
    bag_call_and_return_at_001c78_uint32 \
    bag_call_and_return_at_002a74_uint32 \
    bag_call_sequence_at_002c30_uint32 \
    bag_call_and_return_at_003acc_uint32 \
    bag_call_and_return_at_0054ac_uint32 \
    bag_bound_reference_at_007214_uint32 \
    bag_bound_reference_at_007688_uint32 \
    bag_bound_reference_at_009f9c_uint32 \
    bag_bound_reference_at_009fb4_uint32 \
    bag_call_and_return_at_014508_uint32))

$(eval $(call register_cpp_branch,Battle,battle_routines_armcc,armcc, \
    battle_call_sequence_at_004a68_uint32 \
    battle_call_sequence_at_005324_uint32 \
    battle_call_sequence_at_006598_uint32 \
    battle_call_sequence_at_008288_uint32 \
    battle_call_sequence_at_0087b4_uint32 \
    battle_call_sequence_at_00a0d4_uint32 \
    battle_call_and_return_at_017014_uint32 \
    battle_call_sequence_at_01eca0_uint32 \
    battle_call_sequence_at_02a888_uint32 \
    battle_call_and_return_at_02deac_uint32 \
    battle_call_and_return_at_02e5ec_uint32 \
    battle_call_sequence_at_02e67c_uint32 \
    battle_call_and_return_at_02e814_uint32 \
    battle_call_and_return_at_02ee40_uint32 \
    battle_call_and_return_at_02f010_uint32 \
    battle_bound_reference_at_02f204_uint32 \
    battle_call_and_return_at_02f4e0_uint32 \
    battle_call_and_return_at_02f508_uint32 \
    battle_call_and_return_at_036c78_uint32 \
    battle_call_and_return_at_0386b0_uint32 \
    battle_call_and_return_at_03f560_uint32 \
    battle_call_and_return_at_03f81c_uint32 \
    battle_call_sequence_at_043168_uint32 \
    battle_call_and_return_at_049a4c_uint32 \
    battle_call_and_return_at_058124_uint32 \
    battle_call_and_return_at_05ed0c_uint32 \
    battle_call_and_return_at_05f270_uint32 \
    battle_call_sequence_at_060044_uint32 \
    battle_call_sequence_at_061f0c_uint32 \
    battle_call_sequence_at_067fbc_uint32 \
    battle_call_and_return_at_06a6e4_uint32 \
    battle_call_and_return_at_06cd58_uint32 \
    battle_bound_reference_at_079bdc_uint32 \
    battle_call_and_return_at_07bee8_uint32 \
    battle_call_and_return_at_07d3a8_uint32 \
    battle_call_and_return_at_080a10_uint32 \
    battle_call_and_return_at_08b070_uint32 \
    battle_call_and_return_at_08bff8_uint32 \
    battle_bound_reference_at_08e46c_uint32 \
    battle_call_and_return_at_08f910_uint32 \
    battle_call_sequence_at_09a9f0_uint32 \
    battle_call_sequence_at_0a13f0_uint32 \
    battle_call_and_return_at_0a5304_uint32 \
    battle_call_and_return_at_0a5d44_uint32 \
    battle_call_sequence_at_0a7300_uint32 \
    battle_call_sequence_at_0a7d44_uint32 \
    battle_call_sequence_at_0a9024_uint32 \
    battle_call_and_return_at_0aca24_uint32 \
    battle_call_and_return_at_0afc98_uint32 \
    battle_call_sequence_at_0b9604_uint32 \
    battle_call_sequence_at_0b9650_uint32 \
    battle_call_sequence_at_0bb5e0_uint32 \
    battle_call_sequence_at_0bb638_uint32 \
    battle_call_sequence_at_0bb6d0_uint32 \
    battle_call_and_return_at_0bc1e8_uint32 \
    battle_call_and_return_at_0c5edc_uint32 \
    battle_call_sequence_at_0c6590_uint32 \
    battle_call_sequence_at_0c8cb4_uint32 \
    battle_call_sequence_at_0c9688_uint32 \
    battle_call_and_return_at_0cf1e8_uint32 \
    battle_bound_reference_at_0cf734_uint32 \
    battle_call_and_return_at_0d2968_uint32 \
    battle_call_and_return_at_0d3360_uint32 \
    battle_call_and_return_at_0d4ba8_uint32 \
    battle_call_sequence_at_0d4d8c_uint32 \
    battle_bound_reference_at_0dbccc_uint32 \
    battle_bound_reference_at_0dc26c_uint32 \
    battle_call_and_return_at_0de8b4_uint32 \
    battle_call_and_return_at_0debf0_uint32 \
    battle_call_and_return_at_0deca0_uint32 \
    battle_call_and_return_at_0df554_uint32 \
    battle_call_and_return_at_0df9a8_uint32 \
    battle_call_and_return_at_0e06a0_uint32 \
    battle_call_and_return_at_0e0c94_uint32 \
    battle_call_and_return_at_0e11b0_uint32))

$(eval $(call register_cpp_branch,Battle,battle_routines_gcc,gcc, \
    battle_bound_reference_at_076d5c_uint32 \
    battle_call_and_return_at_0916ac_uint32))

$(eval $(call register_cpp_branch,BattleRoyalResult,battle_royal_result_routines_armcc,armcc, \
    battle_royal_result_call_sequence_at_00063c_uint32 \
    battle_royal_result_call_and_return_at_001eb0_uint32))

$(eval $(call register_cpp_branch,BattleSpot,battle_spot_routines_armcc,armcc, \
    battle_spot_call_sequence_at_0013a8_uint32 \
    battle_spot_call_and_return_at_001d44_uint32 \
    battle_spot_call_sequence_at_004bb0_uint32 \
    battle_spot_call_sequence_at_0050b4_uint32 \
    battle_spot_call_and_return_at_0050d0_uint32 \
    battle_spot_call_and_return_at_00e4f0_uint32 \
    battle_spot_call_sequence_at_012250_uint32 \
    battle_spot_call_and_return_at_0144a0_uint32 \
    battle_spot_call_and_return_at_014798_uint32 \
    battle_spot_call_and_return_at_014a0c_uint32 \
    battle_spot_call_sequence_at_014a20_uint32 \
    battle_spot_call_and_return_at_014a38_uint32 \
    battle_spot_call_and_return_at_014a4c_uint32 \
    battle_spot_call_and_return_at_014b20_uint32 \
    battle_spot_call_and_return_at_014b48_uint32 \
    battle_spot_call_and_return_at_014b64_uint32 \
    battle_spot_call_and_return_at_014b80_uint32 \
    battle_spot_call_and_return_at_014b9c_uint32 \
    battle_spot_call_and_return_at_014c50_uint32 \
    battle_spot_call_and_return_at_014c6c_uint32 \
    battle_spot_call_and_return_at_014d50_uint32 \
    battle_spot_call_and_return_at_014e04_uint32 \
    battle_spot_call_and_return_at_014ffc_uint32 \
    battle_spot_call_and_return_at_01517c_uint32 \
    battle_spot_call_and_return_at_015440_uint32 \
    battle_spot_call_and_return_at_015580_uint32 \
    battle_spot_call_and_return_at_015594_uint32 \
    battle_spot_call_and_return_at_0157ac_uint32 \
    battle_spot_call_and_return_at_0160f8_uint32 \
    battle_spot_call_and_return_at_01610c_uint32 \
    battle_spot_call_and_return_at_016160_uint32 \
    battle_spot_call_and_return_at_016390_uint32 \
    battle_spot_call_and_return_at_016618_uint32 \
    battle_spot_call_and_return_at_0168ac_uint32 \
    battle_spot_call_and_return_at_016a18_uint32 \
    battle_spot_call_and_return_at_016a6c_uint32 \
    battle_spot_call_and_return_at_016ac0_uint32 \
    battle_spot_call_and_return_at_016bd8_uint32 \
    battle_spot_call_and_return_at_016c24_uint32 \
    battle_spot_call_and_return_at_016c70_uint32))

$(eval $(call register_cpp_branch,BattleTree,battle_tree_routines_armcc,armcc, \
    battle_tree_call_sequence_at_0025a0_uint32))

$(eval $(call register_cpp_branch,BattleVideoPlayer,battle_video_player_routines_armcc,armcc, \
    battle_video_player_call_and_return_at_001a38_uint32 \
    battle_video_player_call_sequence_at_001af4_uint32 \
    battle_video_player_call_sequence_at_006d10_uint32 \
    battle_video_player_bound_reference_at_00b108_uint32))

$(eval $(call register_cpp_branch,Box,box_routines_armcc,armcc, \
    box_call_and_return_at_0040cc_uint32 \
    box_call_and_return_at_004fd4_uint32 \
    box_call_sequence_at_006354_uint32 \
    box_call_sequence_at_0065c0_uint32 \
    box_bound_reference_at_00ba44_uint32 \
    box_call_and_return_at_00fdd8_uint32 \
    box_call_and_return_at_00fdf8_uint32 \
    box_call_and_return_at_011064_uint32 \
    box_call_and_return_at_013a90_uint32 \
    box_call_sequence_at_013e40_uint32 \
    box_call_and_return_at_014dd4_uint32 \
    box_call_and_return_at_014f10_uint32 \
    box_call_and_return_at_014f28_uint32 \
    box_call_sequence_at_0156b4_uint32 \
    box_call_and_return_at_01837c_uint32 \
    box_call_sequence_at_018748_uint32 \
    box_call_and_return_at_019370_uint32 \
    box_call_and_return_at_01b3a4_uint32 \
    box_call_sequence_at_01d588_uint32 \
    box_bound_reference_at_01e144_uint32 \
    box_call_sequence_at_025e60_uint32 \
    box_call_sequence_at_026b38_uint32 \
    box_bound_reference_at_0278b0_uint32 \
    box_call_and_return_at_0278c0_uint32 \
    box_bound_reference_at_027998_uint32 \
    box_call_and_return_at_0279ec_uint32 \
    box_bound_reference_at_027a78_uint32 \
    box_call_and_return_at_027ac4_uint32 \
    box_call_and_return_at_027bd4_uint32 \
    box_bound_reference_at_027c78_uint32 \
    box_call_and_return_at_027cf0_uint32 \
    box_bound_reference_at_027da4_uint32 \
    box_call_and_return_at_027e0c_uint32 \
    box_bound_reference_at_027ec0_uint32 \
    box_call_and_return_at_027f28_uint32 \
    box_call_and_return_at_028098_uint32 \
    box_bound_reference_at_028100_uint32 \
    box_call_and_return_at_028110_uint32 \
    box_bound_reference_at_0281b0_uint32 \
    box_call_and_return_at_0281fc_uint32 \
    box_bound_reference_at_0282d4_uint32 \
    box_call_and_return_at_02832c_uint32 \
    box_bound_reference_at_0283ac_uint32 \
    box_call_and_return_at_0283bc_uint32))

$(eval $(call register_cpp_branch,Box,box_routines_gcc,gcc, \
    box_call_and_return_at_0276c0_uint32))

$(eval $(call register_cpp_branch,BoxSearch,box_search_routines_armcc,armcc, \
    box_search_call_and_return_at_003510_uint32 \
    box_search_call_sequence_at_004c74_uint32))

$(eval $(call register_cpp_branch,CaptureTutorial,capture_tutorial_routines_armcc,armcc, \
    capture_tutorial_call_sequence_at_000f88_uint32 \
    capture_tutorial_call_and_return_at_001338_uint32 \
    capture_tutorial_call_and_return_at_0040f0_uint32))

$(eval $(call register_cpp_branch,Connection,connection_routines_armcc,armcc, \
    connection_call_and_return_at_000ea8_uint32 \
    connection_call_sequence_at_00318c_uint32 \
    connection_call_sequence_at_003214_uint32 \
    connection_call_sequence_at_00326c_uint32 \
    connection_call_sequence_at_003320_uint32 \
    connection_call_and_return_at_003414_uint32 \
    connection_call_sequence_at_003518_uint32 \
    connection_bound_reference_at_003590_uint32 \
    connection_bound_reference_at_003660_uint32))

$(eval $(call register_cpp_branch,DendouDemo,dendou_demo_routines_armcc,armcc, \
    dendou_demo_call_and_return_at_001860_uint32 \
    dendou_demo_call_sequence_at_003040_uint32))

$(eval $(call register_cpp_branch,EggHatching,egg_hatching_routines_gcc,gcc, \
    egg_hatching_call_and_return_at_0008a0_uint32))

$(eval $(call register_cpp_branch,EggHatching,egg_hatching_routines_armcc,armcc, \
    egg_hatching_call_and_return_at_000dd8_uint32))

$(eval $(call register_cpp_branch,Evolution,evolution_routines_armcc,armcc, \
    evolution_call_and_return_at_000d50_uint32 \
    evolution_call_and_return_at_00162c_uint32 \
    evolution_call_and_return_at_00276c_uint32 \
    evolution_call_and_return_at_0027f0_uint32 \
    evolution_call_and_return_at_00293c_uint32 \
    evolution_call_and_return_at_002b44_uint32 \
    evolution_call_and_return_at_002c48_uint32 \
    evolution_call_and_return_at_002d90_uint32))

$(eval $(call register_cpp_branch,FieldBag,field_bag_routines_armcc,armcc, \
    field_bag_call_and_return_at_002208_uint32))

$(eval $(call register_cpp_branch,FieldGimmickJoinFestaRoom,field_gimmick_join_festa_room_routines_armcc,armcc, \
    field_gimmick_join_festa_room_call_and_return_at_000308_uint32))

$(eval $(call register_cpp_branch,FieldGimmickPokecen,field_gimmick_pokecen_routines_armcc,armcc, \
    field_gimmick_pokecen_call_sequence_at_001b34_uint32))

$(eval $(call register_cpp_branch,FieldMenu,field_menu_routines_armcc,armcc, \
    field_menu_call_and_return_at_005704_uint32 \
    field_menu_call_and_return_at_005d8c_uint32 \
    field_menu_bound_reference_at_005da0_uint32 \
    field_menu_call_and_return_at_005db8_uint32 \
    field_menu_call_sequence_at_005dd4_uint32 \
    field_menu_call_and_return_at_0062d4_uint32 \
    field_menu_call_and_return_at_008640_uint32 \
    field_menu_call_and_return_at_008658_uint32 \
    field_menu_call_and_return_at_008808_uint32 \
    field_menu_call_and_return_at_009f2c_uint32 \
    field_menu_call_sequence_at_009f48_uint32 \
    field_menu_call_and_return_at_009f98_uint32 \
    field_menu_call_and_return_at_00adfc_uint32 \
    field_menu_call_and_return_at_00bd3c_uint32 \
    field_menu_call_and_return_at_00bdd0_uint32))

$(eval $(call register_cpp_branch,FieldRo,field_ro_routines_armcc,armcc, \
    field_ro_call_and_return_at_0069dc_uint32 \
    field_ro_bound_reference_at_00aa88_uint32 \
    field_ro_bound_reference_at_00aca8_uint32 \
    field_ro_indirect_dispatch_at_00b51c_uint32 \
    field_ro_bound_reference_at_00cbb4_uint32 \
    field_ro_bound_reference_at_010570_uint32 \
    field_ro_call_and_return_at_010f44_uint32 \
    field_ro_bound_reference_at_011aa4_uint32 \
    field_ro_bound_reference_at_01398c_uint32 \
    field_ro_call_and_return_at_013b34_uint32 \
    field_ro_bound_reference_at_013d44_uint32 \
    field_ro_bound_reference_at_0140c0_uint32 \
    field_ro_bound_reference_at_01492c_uint32 \
    field_ro_bound_reference_at_015950_uint32 \
    field_ro_bound_reference_at_01599c_uint32 \
    field_ro_bound_reference_at_015e30_uint32 \
    field_ro_bound_reference_at_015e48_uint32 \
    field_ro_bound_reference_at_015fac_uint32 \
    field_ro_bound_reference_at_016030_uint32 \
    field_ro_bound_reference_at_01605c_uint32 \
    field_ro_bound_reference_at_016078_uint32 \
    field_ro_call_and_return_at_016094_uint32 \
    field_ro_bound_reference_at_01633c_uint32 \
    field_ro_call_and_return_at_0165d0_uint32 \
    field_ro_call_and_return_at_01663c_uint32 \
    field_ro_bound_reference_at_016668_uint32 \
    field_ro_call_and_return_at_0166a0_uint32 \
    field_ro_bound_reference_at_0166d4_uint32 \
    field_ro_call_and_return_at_01da4c_uint32 \
    field_ro_call_sequence_at_01f410_uint32 \
    field_ro_call_sequence_at_01f4b4_uint32 \
    field_ro_call_and_return_at_01f4d4_uint32 \
    field_ro_call_sequence_at_0239ec_uint32 \
    field_ro_call_sequence_at_0241f0_uint32 \
    field_ro_call_sequence_at_024238_uint32 \
    field_ro_call_sequence_at_024258_uint32 \
    field_ro_indirect_dispatch_at_02b5bc_uint32 \
    field_ro_call_sequence_at_02b67c_uint32 \
    field_ro_indirect_dispatch_at_02f9a4_uint32 \
    field_ro_indirect_dispatch_at_031a60_uint32 \
    field_ro_indirect_dispatch_at_03d178_uint32 \
    field_ro_call_and_return_at_03df80_uint32 \
    field_ro_call_and_return_at_04232c_uint32 \
    field_ro_call_and_return_at_0457ec_uint32 \
    field_ro_call_and_return_at_046478_uint32 \
    field_ro_call_sequence_at_04bdb4_uint32 \
    field_ro_call_sequence_at_04c9d8_void \
    field_ro_call_sequence_at_04ca18_void \
    field_ro_call_sequence_at_04ca88_void \
    field_ro_call_sequence_at_04d3a0_void \
    field_ro_call_sequence_at_04ed1c_uint32 \
    field_ro_call_and_return_at_058118_uint32 \
    field_ro_call_and_return_at_058140_uint32 \
    field_ro_call_sequence_at_059658_uint32 \
    field_ro_call_sequence_at_061100_uint32 \
    field_ro_bound_reference_at_0641ac_uint32 \
    field_ro_call_and_return_at_06501c_uint32 \
    field_ro_call_sequence_at_07f3a4_uint32 \
    field_ro_call_sequence_at_080e3c_uint32 \
    field_ro_call_and_return_at_084410_uint32 \
    field_ro_call_and_return_at_084448_uint32 \
    field_ro_call_sequence_at_0898f4_uint32))

$(eval $(call register_cpp_branch,FieldRo,field_ro_routines_gcc,gcc, \
    field_ro_call_and_return_at_059420_uint32))

$(eval $(call register_cpp_branch,Finder,finder_routines_armcc,armcc, \
    finder_call_and_return_at_00089c_uint32 \
    finder_call_sequence_at_0009e0_uint32 \
    finder_call_and_return_at_005e64_uint32 \
    finder_call_and_return_at_005efc_uint32 \
    finder_call_and_return_at_00900c_uint32))

$(eval $(call register_cpp_branch,FinderMenu,finder_menu_routines_armcc,armcc, \
    finder_menu_call_and_return_at_0006f8_uint32 \
    finder_menu_call_and_return_at_004bbc_uint32 \
    finder_menu_call_sequence_at_006390_uint32 \
    finder_menu_call_and_return_at_006744_uint32))

$(eval $(call register_cpp_branch,GTS,gts_routines_armcc,armcc, \
    gts_call_and_return_at_000d7c_uint32 \
    gts_call_and_return_at_000e28_uint32 \
    gts_call_and_return_at_000e38_uint32 \
    gts_call_and_return_at_000eb0_uint32 \
    gts_call_and_return_at_000f48_uint32 \
    gts_call_and_return_at_000f60_uint32 \
    gts_call_and_return_at_000f70_uint32 \
    gts_call_sequence_at_002768_uint32 \
    gts_call_and_return_at_003b0c_uint32 \
    gts_call_and_return_at_003b3c_uint32 \
    gts_call_sequence_at_003b8c_uint32 \
    gts_call_and_return_at_003e9c_uint32 \
    gts_call_sequence_at_003ecc_uint32 \
    gts_call_and_return_at_007080_uint32 \
    gts_call_and_return_at_00e12c_uint32 \
    gts_call_sequence_at_00e308_uint32 \
    gts_call_and_return_at_00e968_uint32 \
    gts_bound_reference_at_00ed2c_uint32 \
    gts_call_and_return_at_00f034_uint32 \
    gts_call_and_return_at_014f7c_uint32 \
    gts_call_and_return_at_0181a0_uint32 \
    gts_bound_reference_at_018428_uint32 \
    gts_call_sequence_at_0184e0_uint32 \
    gts_call_and_return_at_01855c_uint32 \
    gts_bound_reference_at_018b84_uint32 \
    gts_call_sequence_at_018cc4_uint32 \
    gts_call_and_return_at_01a5f0_uint32))

$(eval $(call register_cpp_branch,GameClearSave,game_clear_save_routines_armcc,armcc, \
    game_clear_save_call_and_return_at_001548_uint32))

$(eval $(call register_cpp_branch,GameSync,game_sync_routines_armcc,armcc, \
    game_sync_call_sequence_at_0032b0_uint32 \
    game_sync_call_and_return_at_0039dc_uint32 \
    game_sync_call_sequence_at_003ac4_uint32 \
    game_sync_bound_reference_at_003f30_uint32))

$(eval $(call register_cpp_branch,HeroSelect,hero_select_routines_armcc,armcc, \
    hero_select_call_sequence_at_00276c_uint32))

$(eval $(call register_cpp_branch,JoinFesta,join_festa_routines_armcc,armcc, \
    join_festa_bound_reference_at_000cf8_uint32 \
    join_festa_bound_reference_at_000d14_uint32 \
    join_festa_call_and_return_at_000d30_uint32 \
    join_festa_bound_reference_at_000dd0_uint32 \
    join_festa_bound_reference_at_002364_uint32 \
    join_festa_bound_reference_at_002f04_uint32 \
    join_festa_bound_reference_at_003580_uint32 \
    join_festa_bound_reference_at_004b4c_uint32 \
    join_festa_call_and_return_at_005d98_uint32 \
    join_festa_bound_reference_at_006bc8_uint32 \
    join_festa_call_and_return_at_00e03c_uint32))

$(eval $(call register_cpp_branch,JoinFestaAttractionListSelect,join_festa_attraction_list_select_routines_armcc,armcc, \
    join_festa_attraction_list_select_call_and_return_at_001040_uint32 \
    join_festa_attraction_list_select_call_and_return_at_001600_uint32 \
    join_festa_attraction_list_select_call_and_return_at_001624_uint32 \
    join_festa_attraction_list_select_call_and_return_at_001648_uint32 \
    join_festa_attraction_list_select_call_and_return_at_001c24_uint32 \
    join_festa_attraction_list_select_call_and_return_at_0021f4_uint32 \
    join_festa_attraction_list_select_call_and_return_at_0024b0_uint32 \
    join_festa_attraction_list_select_call_sequence_at_002518_uint32))

$(eval $(call register_cpp_branch,JoinFestaAttractionResult,join_festa_attraction_result_routines_armcc,armcc, \
    join_festa_attraction_result_call_sequence_at_000e08_uint32 \
    join_festa_attraction_result_call_sequence_at_000e50_uint32 \
    join_festa_attraction_result_call_sequence_at_00209c_uint32 \
    join_festa_attraction_result_call_and_return_at_0020e4_uint32))

$(eval $(call register_cpp_branch,JoinFestaBeacon,join_festa_beacon_routines_armcc,armcc, \
    join_festa_beacon_call_sequence_at_00360c_uint32 \
    join_festa_beacon_bound_reference_at_0036f4_uint32 \
    join_festa_beacon_call_sequence_at_003700_uint32 \
    join_festa_beacon_call_and_return_at_003a1c_uint32))

$(eval $(call register_cpp_branch,JoinFestaGlobalAttraction,join_festa_global_attraction_routines_armcc,armcc, \
    join_festa_global_attraction_call_and_return_at_001bbc_uint32 \
    join_festa_global_attraction_call_and_return_at_003570_uint32 \
    join_festa_global_attraction_call_sequence_at_003674_uint32))

$(eval $(call register_cpp_branch,JoinFestaOpenList,join_festa_open_list_routines_armcc,armcc, \
    join_festa_open_list_call_and_return_at_00072c_uint32 \
    join_festa_open_list_call_and_return_at_0008fc_uint32 \
    join_festa_open_list_call_and_return_at_000bd0_uint32 \
    join_festa_open_list_call_and_return_at_000bf4_uint32 \
    join_festa_open_list_call_and_return_at_001414_uint32 \
    join_festa_open_list_call_and_return_at_0019e0_uint32 \
    join_festa_open_list_call_and_return_at_001ea4_uint32 \
    join_festa_open_list_call_sequence_at_001f0c_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerDetail,join_festa_player_detail_routines_armcc,armcc, \
    join_festa_player_detail_call_sequence_at_001c74_uint32 \
    join_festa_player_detail_call_and_return_at_001cc8_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelect,join_festa_player_list_select_routines_armcc,armcc, \
    join_festa_player_list_select_call_and_return_at_0006bc_uint32 \
    join_festa_player_list_select_call_and_return_at_000a98_uint32 \
    join_festa_player_list_select_call_and_return_at_000abc_uint32 \
    join_festa_player_list_select_call_and_return_at_000ae0_uint32 \
    join_festa_player_list_select_call_sequence_at_001aa0_uint32 \
    join_festa_player_list_select_call_sequence_at_001b28_uint32 \
    join_festa_player_list_select_call_and_return_at_001cc4_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_routines_armcc,armcc, \
    join_festa_player_list_select_for_script_call_and_return_at_001ea0_uint32 \
    join_festa_player_list_select_for_script_call_sequence_at_001f08_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_routines_armcc,armcc, \
    join_festa_player_list_select_multi_call_and_return_at_000ad0_uint32 \
    join_festa_player_list_select_multi_call_and_return_at_000fc8_uint32 \
    join_festa_player_list_select_multi_call_and_return_at_000fec_uint32 \
    join_festa_player_list_select_multi_call_and_return_at_001010_uint32 \
    join_festa_player_list_select_multi_call_sequence_at_001cd8_uint32 \
    join_festa_player_list_select_multi_call_sequence_at_001d60_uint32 \
    join_festa_player_list_select_multi_call_and_return_at_002194_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListShow,join_festa_player_list_show_routines_armcc,armcc, \
    join_festa_player_list_show_call_and_return_at_000b68_uint32 \
    join_festa_player_list_show_call_and_return_at_001264_uint32 \
    join_festa_player_list_show_call_and_return_at_001294_uint32 \
    join_festa_player_list_show_call_and_return_at_002564_uint32 \
    join_festa_player_list_show_call_sequence_at_0025cc_uint32))

$(eval $(call register_cpp_branch,JoinFestaProfile,join_festa_profile_routines_armcc,armcc, \
    join_festa_profile_call_and_return_at_001310_uint32 \
    join_festa_profile_call_and_return_at_002bd8_uint32 \
    join_festa_profile_call_sequence_at_0032a8_uint32))

$(eval $(call register_cpp_branch,JoinFestaSelectWord,join_festa_select_word_routines_armcc,armcc, \
    join_festa_select_word_call_and_return_at_000e14_uint32 \
    join_festa_select_word_call_sequence_at_001dfc_uint32 \
    join_festa_select_word_call_and_return_at_001fb4_uint32 \
    join_festa_select_word_call_sequence_at_002cd4_uint32))

$(eval $(call register_cpp_branch,JoinFestaSubScreen,join_festa_sub_screen_routines_armcc,armcc, \
    join_festa_sub_screen_call_sequence_at_004bf0_uint32 \
    join_festa_sub_screen_call_sequence_at_0051c0_uint32 \
    join_festa_sub_screen_call_sequence_at_005878_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_006404_uint32))

$(eval $(call register_cpp_branch,Kawaigari,kawaigari_routines_armcc,armcc, \
    kawaigari_call_sequence_at_004f64_uint32 \
    kawaigari_call_sequence_at_00d6f4_uint32 \
    kawaigari_call_sequence_at_00d9f0_uint32 \
    kawaigari_call_and_return_at_00dfe8_uint32 \
    kawaigari_call_sequence_at_00ff88_uint32 \
    kawaigari_call_and_return_at_01069c_void \
    kawaigari_call_and_return_at_011a2c_uint32 \
    kawaigari_call_and_return_at_0168c4_uint32 \
    kawaigari_call_sequence_at_01e27c_uint32))

$(eval $(call register_cpp_branch,Kisekae,kisekae_routines_armcc,armcc, \
    kisekae_call_sequence_at_001acc_uint32 \
    kisekae_call_and_return_at_005834_uint32 \
    kisekae_call_sequence_at_005e9c_uint32 \
    kisekae_call_and_return_at_005f68_uint32 \
    kisekae_call_and_return_at_006554_uint32 \
    kisekae_call_and_return_at_007340_uint32 \
    kisekae_call_and_return_at_007af4_uint32 \
    kisekae_call_and_return_at_007b70_uint32 \
    kisekae_call_and_return_at_009294_uint32 \
    kisekae_call_and_return_at_0092b8_uint32 \
    kisekae_call_and_return_at_00a038_uint32 \
    kisekae_call_and_return_at_00a05c_uint32 \
    kisekae_call_and_return_at_00a080_uint32))

$(eval $(call register_cpp_branch,LangSelect,lang_select_routines_armcc,armcc, \
    lang_select_call_and_return_at_0005e0_uint32 \
    lang_select_call_and_return_at_00227c_uint32 \
    lang_select_call_and_return_at_002554_uint32 \
    lang_select_call_sequence_at_003974_uint32))

$(eval $(call register_cpp_branch,Live,live_routines_armcc,armcc, \
    live_call_and_return_at_001de4_uint32 \
    live_bound_reference_at_0029d4_uint32 \
    live_call_and_return_at_002c44_uint32 \
    live_call_and_return_at_004604_uint32 \
    live_call_sequence_at_00715c_uint32 \
    live_call_and_return_at_008434_uint32 \
    live_call_and_return_at_008684_uint32 \
    live_call_and_return_at_008698_uint32 \
    live_call_and_return_at_0086b4_uint32 \
    live_call_and_return_at_0086d8_uint32 \
    live_call_and_return_at_0087b4_uint32 \
    live_call_and_return_at_0088b4_uint32 \
    live_call_and_return_at_0089fc_uint32 \
    live_call_and_return_at_008b20_uint32 \
    live_call_and_return_at_008bb0_uint32 \
    live_call_and_return_at_008c10_uint32))

$(eval $(call register_cpp_branch,Live,live_routines_gcc,gcc, \
    live_bound_reference_at_00278c_uint32 \
    live_bound_reference_at_002df8_uint32 \
    live_bound_reference_at_0039d4_uint32))

$(eval $(call register_cpp_branch,MiracleTrade,miracle_trade_routines_armcc,armcc, \
    miracle_trade_call_sequence_at_000878_uint32 \
    miracle_trade_call_and_return_at_000a84_uint32 \
    miracle_trade_call_sequence_at_001ff4_uint32 \
    miracle_trade_call_and_return_at_002460_uint32 \
    miracle_trade_call_and_return_at_002610_uint32 \
    miracle_trade_call_and_return_at_002b14_uint32 \
    miracle_trade_call_sequence_at_002f00_uint32 \
    miracle_trade_call_and_return_at_0033d4_uint32 \
    miracle_trade_call_sequence_at_003cbc_uint32 \
    miracle_trade_call_and_return_at_003f08_uint32 \
    miracle_trade_call_and_return_at_004324_uint32))

$(eval $(call register_cpp_branch,MovieLib,movie_lib_routines_armcc,armcc, \
    movie_lib_bound_reference_at_003efc_uint32 \
    movie_lib_call_and_return_at_006028_uint32))

$(eval $(call register_cpp_branch,MysteryGift,mystery_gift_routines_armcc,armcc, \
    mystery_gift_call_and_return_at_001368_uint32 \
    mystery_gift_call_and_return_at_002050_uint32 \
    mystery_gift_call_sequence_at_006100_uint32 \
    mystery_gift_call_and_return_at_00a7dc_uint32 \
    mystery_gift_call_and_return_at_00a7fc_uint32 \
    mystery_gift_call_sequence_at_00c66c_uint32 \
    mystery_gift_call_and_return_at_00cc34_uint32 \
    mystery_gift_call_and_return_at_00cff4_uint32 \
    mystery_gift_call_and_return_at_00e29c_uint32 \
    mystery_gift_call_and_return_at_00e2c0_uint32 \
    mystery_gift_call_and_return_at_00ee30_uint32 \
    mystery_gift_call_and_return_at_00f140_uint32 \
    mystery_gift_call_and_return_at_00f488_uint32 \
    mystery_gift_call_and_return_at_00f4f8_uint32 \
    mystery_gift_call_and_return_at_00f50c_uint32 \
    mystery_gift_call_and_return_at_00f520_uint32 \
    mystery_gift_call_and_return_at_00f720_uint32 \
    mystery_gift_call_and_return_at_00f7ac_uint32 \
    mystery_gift_call_and_return_at_00f7d8_uint32 \
    mystery_gift_call_and_return_at_00f7f4_uint32 \
    mystery_gift_call_and_return_at_00f818_uint32 \
    mystery_gift_call_and_return_at_00fae8_uint32 \
    mystery_gift_call_and_return_at_00fc78_uint32 \
    mystery_gift_call_and_return_at_00fec8_uint32 \
    mystery_gift_call_and_return_at_00ff04_uint32 \
    mystery_gift_call_and_return_at_00ff40_uint32 \
    mystery_gift_call_and_return_at_00ff88_uint32 \
    mystery_gift_call_and_return_at_00ffe8_uint32 \
    mystery_gift_call_and_return_at_010034_uint32 \
    mystery_gift_call_and_return_at_010180_uint32 \
    mystery_gift_call_and_return_at_01034c_uint32 \
    mystery_gift_call_and_return_at_01050c_uint32 \
    mystery_gift_call_and_return_at_010524_uint32 \
    mystery_gift_call_and_return_at_010848_uint32 \
    mystery_gift_call_and_return_at_0108a0_uint32 \
    mystery_gift_call_and_return_at_0108bc_uint32 \
    mystery_gift_call_and_return_at_0108e8_uint32))

$(eval $(call register_cpp_branch,NBR,nbr_routines_armcc,armcc, \
    nbr_call_sequence_at_003c5c_void \
    nbr_call_sequence_at_0040f4_void \
    nbr_call_sequence_at_004c08_uint32 \
    nbr_call_and_return_at_004c94_uint32 \
    nbr_call_and_return_at_004cb8_uint32 \
    nbr_call_sequence_at_005044_uint32 \
    nbr_call_sequence_at_005110_void \
    nbr_call_sequence_at_005588_uint32 \
    nbr_call_sequence_at_005884_void \
    nbr_call_and_return_at_005b2c_uint32 \
    nbr_call_sequence_at_005eb8_void \
    nbr_call_sequence_at_0060f8_uint32 \
    nbr_call_sequence_at_0061bc_void \
    nbr_call_sequence_at_006c94_uint32 \
    nbr_call_sequence_at_006e94_uint32 \
    nbr_call_and_return_at_006f7c_uint32 \
    nbr_call_sequence_at_007bc0_uint32 \
    nbr_call_sequence_at_008dd0_void \
    nbr_call_sequence_at_0093bc_uint32 \
    nbr_call_sequence_at_0095a4_uint32 \
    nbr_bound_reference_at_00a6d0_uint32 \
    nbr_call_and_return_at_00aa38_uint32))

$(eval $(call register_cpp_branch,Object,object_routines_armcc,armcc, \
    object_indirect_dispatch_at_00116c_uint32 \
    object_indirect_dispatch_at_001718_uint32))

$(eval $(call register_cpp_branch,P2PTrade,p2_p_trade_routines_armcc,armcc, \
    p2_p_trade_call_sequence_at_0029e8_uint32))

$(eval $(call register_cpp_branch,ParurePokeList,parure_poke_list_routines_armcc,armcc, \
    parure_poke_list_call_and_return_at_001928_uint32))

$(eval $(call register_cpp_branch,QRReader,qr_reader_routines_armcc,armcc, \
    qr_reader_call_sequence_at_0061f8_uint32 \
    qr_reader_call_and_return_at_009118_uint32 \
    qr_reader_call_and_return_at_009304_uint32 \
    qr_reader_call_and_return_at_00936c_uint32 \
    qr_reader_call_and_return_at_0093b0_uint32 \
    qr_reader_call_and_return_at_009490_uint32 \
    qr_reader_call_and_return_at_009518_uint32 \
    qr_reader_call_and_return_at_009544_uint32 \
    qr_reader_call_and_return_at_0095c4_uint32 \
    qr_reader_call_and_return_at_0095f0_uint32 \
    qr_reader_call_and_return_at_00960c_uint32 \
    qr_reader_call_and_return_at_00973c_uint32 \
    qr_reader_call_and_return_at_009758_uint32 \
    qr_reader_call_and_return_at_0097c4_uint32 \
    qr_reader_call_and_return_at_009830_uint32 \
    qr_reader_call_and_return_at_00989c_uint32 \
    qr_reader_call_and_return_at_009908_uint32 \
    qr_reader_call_and_return_at_009974_uint32))

$(eval $(call register_cpp_branch,QuickMatch,quick_match_routines_armcc,armcc, \
    quick_match_call_and_return_at_000e50_uint32 \
    quick_match_bound_reference_at_002408_uint32 \
    quick_match_call_and_return_at_00325c_uint32 \
    quick_match_bound_reference_at_003314_uint32 \
    quick_match_call_and_return_at_003320_uint32 \
    quick_match_call_and_return_at_0035a0_uint32 \
    quick_match_bound_reference_at_0035d4_uint32))

$(eval $(call register_cpp_branch,RegulationSelect,regulation_select_routines_armcc,armcc, \
    regulation_select_call_and_return_at_00174c_uint32 \
    regulation_select_call_and_return_at_001b1c_uint32 \
    regulation_select_call_and_return_at_0029b0_uint32 \
    regulation_select_call_and_return_at_003444_uint32 \
    regulation_select_call_sequence_at_003494_uint32 \
    regulation_select_indirect_dispatch_at_004318_uint32 \
    regulation_select_bound_reference_at_00491c_uint32 \
    regulation_select_bound_reference_at_004d88_uint32 \
    regulation_select_call_and_return_at_005334_uint32 \
    regulation_select_call_sequence_at_005384_uint32 \
    regulation_select_call_sequence_at_005ff8_uint32 \
    regulation_select_call_sequence_at_0062e8_uint32 \
    regulation_select_bound_reference_at_0064b4_uint32 \
    regulation_select_call_and_return_at_007d08_uint32))

$(eval $(call register_cpp_branch,Resort,resort_routines_armcc,armcc, \
    resort_call_and_return_at_001b6c_uint32 \
    resort_call_and_return_at_002458_uint32 \
    resort_call_and_return_at_0024c0_uint32 \
    resort_call_and_return_at_003bf4_uint32 \
    resort_call_and_return_at_003c24_uint32 \
    resort_call_and_return_at_004568_uint32 \
    resort_call_and_return_at_005060_uint32 \
    resort_call_and_return_at_00541c_uint32 \
    resort_call_sequence_at_00a4bc_uint32 \
    resort_call_sequence_at_00b0b4_uint32 \
    resort_call_sequence_at_00c374_uint32 \
    resort_call_and_return_at_00f98c_uint32 \
    resort_indirect_dispatch_at_0144c0_uint32 \
    resort_indirect_dispatch_at_014540_uint32 \
    resort_indirect_dispatch_at_01ac54_uint32 \
    resort_indirect_dispatch_at_01b0a8_uint32 \
    resort_indirect_dispatch_at_01e7f4_uint32 \
    resort_call_and_return_at_01f370_uint32 \
    resort_call_sequence_at_01fa44_uint32))

$(eval $(call register_cpp_branch,SequencePlayer,sequence_player_routines_armcc,armcc, \
    sequence_player_call_and_return_at_00d7a0_uint32 \
    sequence_player_call_and_return_at_01939c_uint32))

$(eval $(call register_cpp_branch,Shop,shop_routines_armcc,armcc, \
    shop_call_sequence_at_000b50_uint32 \
    shop_call_sequence_at_000d3c_uint32 \
    shop_call_and_return_at_001f90_uint32))

$(eval $(call register_cpp_branch,Staffroll,staffroll_routines_armcc,armcc, \
    staffroll_call_and_return_at_000cc0_uint32 \
    staffroll_call_and_return_at_0030c8_uint32))

$(eval $(call register_cpp_branch,Status,status_routines_armcc,armcc, \
    status_call_and_return_at_004ee4_uint32 \
    status_call_and_return_at_0050f4_uint32 \
    status_call_sequence_at_0054d8_uint32 \
    status_call_and_return_at_005b74_uint32 \
    status_bound_reference_at_005e60_uint32 \
    status_call_and_return_at_0060e0_uint32 \
    status_call_and_return_at_0066b8_uint32 \
    status_call_sequence_at_008118_uint32 \
    status_call_sequence_at_008a74_uint32 \
    status_call_and_return_at_008cec_uint32 \
    status_call_and_return_at_008d0c_uint32 \
    status_call_sequence_at_008f74_uint32 \
    status_call_and_return_at_00ac18_uint32 \
    status_call_and_return_at_00af3c_uint32 \
    status_call_and_return_at_00afb4_uint32))

$(eval $(call register_cpp_branch,StrInput,str_input_routines_armcc,armcc, \
    str_input_bound_reference_at_006888_uint32 \
    str_input_call_sequence_at_0070b8_uint32))

$(eval $(call register_cpp_branch,SuperTraining,super_training_routines_armcc,armcc, \
    super_training_call_and_return_at_000d00_uint32 \
    super_training_call_and_return_at_000d5c_uint32 \
    super_training_call_and_return_at_001f40_uint32 \
    super_training_call_and_return_at_003188_uint32 \
    super_training_call_and_return_at_00366c_uint32))

$(eval $(call register_cpp_branch,Title,title_routines_armcc,armcc, \
    title_call_and_return_at_000fa4_uint32 \
    title_call_and_return_at_001a50_uint32 \
    title_call_and_return_at_001d30_uint32))

$(eval $(call register_cpp_branch,TitleMenu,title_menu_routines_armcc,armcc, \
    title_menu_call_sequence_at_003108_uint32))

$(eval $(call register_cpp_branch,TownMap,town_map_routines_armcc,armcc, \
    town_map_call_and_return_at_000ec0_uint32 \
    town_map_call_and_return_at_00129c_uint32))

$(eval $(call register_cpp_branch,TrainerPass,trainer_pass_routines_armcc,armcc, \
    trainer_pass_indirect_dispatch_at_000520_uint32 \
    trainer_pass_call_and_return_at_001528_uint32))

$(eval $(call register_cpp_branch,WazaOmoidasi,waza_omoidasi_routines_armcc,armcc, \
    waza_omoidasi_call_and_return_at_002af8_uint32 \
    waza_omoidasi_bound_reference_at_004388_uint32))

$(eval $(call register_cpp_branch,WazaOshie,waza_oshie_routines_armcc,armcc, \
    waza_oshie_call_and_return_at_003a00_uint32 \
    waza_oshie_call_sequence_at_0044e8_uint32 \
    waza_oshie_call_and_return_at_0048bc_uint32))

$(eval $(call register_cpp_branch,Zukan,zukan_routines_armcc,armcc, \
    zukan_bound_reference_at_0123c8_uint32 \
    zukan_call_and_return_at_019dbc_uint32))

$(eval $(call register_cpp_branch,Zukan,zukan_routines_gcc,gcc, \
    zukan_bound_reference_at_0123b8_uint32))


# Conditional paths and shared returns.

$(eval $(call register_cpp_branch,Background,background_control_flow_armcc,armcc, \
    background_bound_reference_at_000420_uint32))

$(eval $(call register_cpp_branch,Bag,bag_control_flow_armcc,armcc, \
    bag_bound_reference_at_0012a8_void \
    bag_call_sequence_at_001a40_uint32 \
    bag_bound_reference_at_0025ac_uint32 \
    bag_call_and_return_at_0036cc_uint32 \
    bag_call_sequence_at_004b00_uint32))

$(eval $(call register_cpp_branch,Battle,battle_control_flow_armcc,armcc, \
    battle_bound_reference_at_005c04_uint32 \
    battle_bound_reference_at_007640_uint32 \
    battle_bound_reference_at_008484_uint32 \
    battle_call_sequence_at_0086e4_uint32 \
    battle_call_sequence_at_00b7b4_uint32 \
    battle_call_and_return_at_012820_uint32 \
    battle_bound_reference_at_02bc6c_uint32 \
    battle_call_and_return_at_02e6a0_uint32 \
    battle_call_and_return_at_02e82c_uint32 \
    battle_call_and_return_at_02f210_uint32 \
    battle_call_sequence_at_02fa1c_uint32 \
    battle_call_sequence_at_02fdd8_uint32 \
    battle_bound_reference_at_035720_uint32 \
    battle_indirect_dispatch_at_0397c0_uint32 \
    battle_bound_reference_at_047428_uint32 \
    battle_call_sequence_at_04d04c_uint32 \
    battle_call_sequence_at_04d8b4_uint32 \
    battle_call_sequence_at_04dbd0_uint32 \
    battle_call_and_return_at_0532b8_uint32 \
    battle_call_sequence_at_0532d4_uint32 \
    battle_call_sequence_at_05b060_uint32 \
    battle_bound_reference_at_05d3c0_uint32 \
    battle_bound_reference_at_05d3e8_uint32 \
    battle_call_sequence_at_05eb70_uint32 \
    battle_call_sequence_at_05f4f8_uint32 \
    battle_bound_reference_at_061ed4_uint32 \
    battle_call_and_return_at_062da0_uint32 \
    battle_bound_reference_at_069db4_uint32 \
    battle_call_sequence_at_06a708_uint32 \
    battle_call_and_return_at_06b8e4_uint32 \
    battle_call_and_return_at_06bdd8_uint32 \
    battle_call_and_return_at_06c50c_uint32 \
    battle_indirect_dispatch_at_074580_uint32 \
    battle_bound_reference_at_075544_uint32 \
    battle_bound_reference_at_076c0c_uint32 \
    battle_bound_reference_at_07a980_uint32 \
    battle_bound_reference_at_0803fc_uint32 \
    battle_bound_reference_at_087ca0_uint32 \
    battle_bound_reference_at_089e20_uint32 \
    battle_bound_reference_at_08e54c_uint32 \
    battle_call_sequence_at_0905e4_uint32 \
    battle_bound_reference_at_0909b0_uint32 \
    battle_call_sequence_at_091458_uint32 \
    battle_call_sequence_at_093308_uint32 \
    battle_indirect_dispatch_at_09a500_uint32 \
    battle_call_and_return_at_09a558_uint32 \
    battle_bound_reference_at_09b350_uint32 \
    battle_call_and_return_at_09b554_uint32 \
    battle_indirect_dispatch_at_0a180c_uint32 \
    battle_indirect_dispatch_at_0a3810_uint32 \
    battle_call_sequence_at_0a5390_uint32 \
    battle_bound_reference_at_0a54bc_uint32 \
    battle_indirect_dispatch_at_0a8748_uint32 \
    battle_indirect_dispatch_at_0a9070_uint32 \
    battle_bound_reference_at_0af8bc_uint32 \
    battle_bound_reference_at_0b22c4_uint32 \
    battle_call_and_return_at_0b4e90_uint32 \
    battle_call_sequence_at_0b4ebc_uint32 \
    battle_call_sequence_at_0b4f04_uint32 \
    battle_call_sequence_at_0b5130_uint32 \
    battle_call_sequence_at_0b51f0_uint32 \
    battle_call_sequence_at_0b5320_uint32 \
    battle_call_sequence_at_0b5368_uint32 \
    battle_call_sequence_at_0b53dc_uint32 \
    battle_call_sequence_at_0b5478_uint32 \
    battle_call_sequence_at_0b5588_uint32 \
    battle_call_sequence_at_0b568c_uint32 \
    battle_call_sequence_at_0b5714_uint32 \
    battle_call_sequence_at_0b5a50_uint32 \
    battle_call_sequence_at_0b5a98_uint32 \
    battle_call_sequence_at_0b5c44_uint32 \
    battle_call_sequence_at_0b5ce0_uint32 \
    battle_call_sequence_at_0b5e04_uint32 \
    battle_call_sequence_at_0b5ec4_uint32 \
    battle_call_sequence_at_0b5fe4_uint32 \
    battle_call_sequence_at_0b61a8_uint32 \
    battle_call_sequence_at_0b62b4_uint32 \
    battle_call_sequence_at_0b637c_uint32 \
    battle_call_sequence_at_0b63c4_uint32 \
    battle_call_sequence_at_0b6458_uint32 \
    battle_call_sequence_at_0b68d4_uint32 \
    battle_call_sequence_at_0b6930_uint32 \
    battle_call_sequence_at_0b6a68_uint32 \
    battle_call_and_return_at_0b6b78_uint32 \
    battle_call_sequence_at_0b6c98_uint32 \
    battle_call_sequence_at_0b6d24_uint32 \
    battle_call_and_return_at_0b71c4_uint32 \
    battle_call_sequence_at_0b71f0_uint32 \
    battle_call_and_return_at_0b7244_uint32 \
    battle_call_sequence_at_0b7270_uint32 \
    battle_call_sequence_at_0b7388_uint32 \
    battle_call_sequence_at_0b7468_uint32 \
    battle_call_sequence_at_0b74d0_uint32 \
    battle_call_sequence_at_0b7bb0_uint32 \
    battle_call_sequence_at_0b7d20_uint32 \
    battle_call_sequence_at_0b7eec_uint32 \
    battle_call_sequence_at_0b8338_uint32 \
    battle_call_sequence_at_0b8690_uint32 \
    battle_call_sequence_at_0b86d8_uint32 \
    battle_call_sequence_at_0b8ca4_uint32 \
    battle_call_sequence_at_0b8eb8_uint32 \
    battle_call_sequence_at_0b91e8_uint32 \
    battle_call_sequence_at_0b9578_uint32 \
    battle_call_sequence_at_0b98d4_uint32 \
    battle_call_sequence_at_0b99cc_uint32 \
    battle_call_and_return_at_0b9ac0_uint32 \
    battle_call_sequence_at_0b9b60_uint32 \
    battle_call_sequence_at_0b9c04_uint32 \
    battle_call_sequence_at_0b9f68_uint32 \
    battle_call_sequence_at_0b9ff4_uint32 \
    battle_call_sequence_at_0ba1bc_uint32 \
    battle_call_sequence_at_0ba20c_uint32 \
    battle_call_sequence_at_0ba2d8_uint32 \
    battle_call_sequence_at_0ba3c0_uint32 \
    battle_call_and_return_at_0ba5e8_uint32 \
    battle_call_and_return_at_0ba614_uint32 \
    battle_call_sequence_at_0ba87c_uint32 \
    battle_call_and_return_at_0ba8b8_uint32 \
    battle_call_sequence_at_0baa50_uint32 \
    battle_call_sequence_at_0baad0_uint32 \
    battle_call_sequence_at_0bab2c_uint32 \
    battle_call_sequence_at_0badfc_uint32 \
    battle_call_sequence_at_0be644_uint32 \
    battle_call_sequence_at_0be744_uint32 \
    battle_call_sequence_at_0be798_uint32 \
    battle_call_sequence_at_0be8b0_uint32 \
    battle_call_sequence_at_0bf884_uint32 \
    battle_call_sequence_at_0bf8c8_uint32 \
    battle_call_and_return_at_0bf918_uint32 \
    battle_call_sequence_at_0bfaf8_uint32 \
    battle_call_sequence_at_0bfd58_uint32 \
    battle_call_sequence_at_0c0094_uint32 \
    battle_call_sequence_at_0c0274_uint32 \
    battle_call_sequence_at_0c0594_uint32 \
    battle_call_sequence_at_0c06e0_uint32 \
    battle_call_sequence_at_0c0ee8_uint32 \
    battle_call_sequence_at_0c1064_uint32 \
    battle_call_sequence_at_0c1340_uint32 \
    battle_call_sequence_at_0c138c_uint32 \
    battle_call_sequence_at_0c143c_uint32 \
    battle_call_sequence_at_0c14a0_uint32 \
    battle_call_sequence_at_0c14f0_uint32 \
    battle_call_sequence_at_0c170c_uint32 \
    battle_call_sequence_at_0c18b4_uint32 \
    battle_call_sequence_at_0c20a4_uint32 \
    battle_call_sequence_at_0c27d8_uint32 \
    battle_call_sequence_at_0c2fe4_uint32 \
    battle_call_sequence_at_0c33c8_uint32 \
    battle_call_sequence_at_0c34ac_uint32 \
    battle_call_sequence_at_0c3bc4_uint32 \
    battle_call_sequence_at_0c3e54_uint32 \
    battle_call_sequence_at_0c3ea8_uint32 \
    battle_call_sequence_at_0c3f7c_uint32 \
    battle_call_sequence_at_0c4238_uint32 \
    battle_call_and_return_at_0c43f8_uint32 \
    battle_call_sequence_at_0c4510_uint32 \
    battle_call_sequence_at_0c46d0_uint32 \
    battle_call_sequence_at_0c4c78_uint32 \
    battle_call_sequence_at_0c4ed8_uint32 \
    battle_call_sequence_at_0c4f28_uint32 \
    battle_call_sequence_at_0c4f78_uint32 \
    battle_call_sequence_at_0c53a0_uint32 \
    battle_call_sequence_at_0c5614_uint32 \
    battle_call_and_return_at_0c579c_uint32 \
    battle_call_sequence_at_0c5dc8_uint32 \
    battle_call_sequence_at_0c6134_uint32 \
    battle_call_sequence_at_0c62bc_uint32 \
    battle_call_sequence_at_0c6368_uint32 \
    battle_call_sequence_at_0c69f0_uint32 \
    battle_call_sequence_at_0c6f84_uint32 \
    battle_call_sequence_at_0c729c_uint32 \
    battle_call_and_return_at_0c75dc_uint32 \
    battle_call_sequence_at_0c7724_uint32 \
    battle_call_sequence_at_0c77bc_uint32 \
    battle_call_sequence_at_0c7ce0_uint32 \
    battle_call_sequence_at_0c7d6c_uint32 \
    battle_call_sequence_at_0c85b8_uint32 \
    battle_call_and_return_at_0c87a8_uint32 \
    battle_call_sequence_at_0c8c60_uint32 \
    battle_call_sequence_at_0c8cec_uint32 \
    battle_call_sequence_at_0c93f8_uint32 \
    battle_call_sequence_at_0c9438_uint32 \
    battle_call_sequence_at_0c9630_uint32 \
    battle_call_sequence_at_0c96c0_void \
    battle_call_sequence_at_0c98c8_uint32 \
    battle_call_and_return_at_0c990c_uint32 \
    battle_call_sequence_at_0c99e4_uint32 \
    battle_call_and_return_at_0c9d94_uint32 \
    battle_call_sequence_at_0c9dc4_uint32 \
    battle_call_and_return_at_0ca114_uint32 \
    battle_call_sequence_at_0ca1a0_uint32 \
    battle_call_sequence_at_0ca204_uint32 \
    battle_call_sequence_at_0ca250_uint32 \
    battle_call_sequence_at_0ca290_uint32 \
    battle_call_sequence_at_0ca308_uint32 \
    battle_call_and_return_at_0ca39c_uint32 \
    battle_call_sequence_at_0ca490_uint32 \
    battle_call_sequence_at_0ca4f8_uint32 \
    battle_call_sequence_at_0cad34_uint32 \
    battle_call_sequence_at_0cae4c_uint32 \
    battle_call_sequence_at_0cb118_uint32 \
    battle_call_sequence_at_0cb1d0_uint32 \
    battle_call_sequence_at_0cb21c_uint32 \
    battle_call_and_return_at_0cb258_uint32 \
    battle_call_sequence_at_0cb284_uint32 \
    battle_call_sequence_at_0cb38c_uint32 \
    battle_call_and_return_at_0cb3d0_uint32 \
    battle_call_sequence_at_0cb3fc_uint32 \
    battle_call_sequence_at_0cb448_uint32 \
    battle_call_and_return_at_0cb484_uint32 \
    battle_call_and_return_at_0cb4b0_uint32 \
    battle_call_and_return_at_0cb4dc_uint32 \
    battle_call_and_return_at_0cb57c_uint32 \
    battle_call_sequence_at_0cb5a8_uint32 \
    battle_call_and_return_at_0cb678_uint32 \
    battle_call_sequence_at_0cb730_uint32 \
    battle_call_and_return_at_0cb7e8_uint32 \
    battle_call_sequence_at_0cb9b0_uint32 \
    battle_call_sequence_at_0cbad0_uint32 \
    battle_call_sequence_at_0cbb68_uint32 \
    battle_call_and_return_at_0cbbbc_uint32 \
    battle_call_sequence_at_0cbbfc_uint32 \
    battle_call_sequence_at_0cbd2c_uint32 \
    battle_call_and_return_at_0cbdac_uint32 \
    battle_bound_reference_at_0cc028_uint32 \
    battle_call_sequence_at_0cc044_uint32 \
    battle_call_and_return_at_0cc150_uint32 \
    battle_call_and_return_at_0cc17c_uint32 \
    battle_call_sequence_at_0cc43c_uint32 \
    battle_call_sequence_at_0cc4a0_uint32 \
    battle_call_sequence_at_0cc504_uint32 \
    battle_call_sequence_at_0cc544_uint32 \
    battle_call_sequence_at_0cc764_uint32 \
    battle_call_sequence_at_0cccf0_uint32 \
    battle_call_and_return_at_0cce78_uint32 \
    battle_call_sequence_at_0ccf34_uint32 \
    battle_call_sequence_at_0cd0a4_uint32 \
    battle_call_and_return_at_0cd184_uint32 \
    battle_call_sequence_at_0cd1b8_uint32 \
    battle_call_and_return_at_0cd288_uint32 \
    battle_call_and_return_at_0cd568_uint32 \
    battle_call_sequence_at_0cda80_uint32 \
    battle_call_sequence_at_0cdb40_uint32 \
    battle_call_sequence_at_0cdcd0_uint32 \
    battle_call_and_return_at_0ce068_uint32 \
    battle_call_sequence_at_0ce094_uint32 \
    battle_call_and_return_at_0ce4c8_uint32 \
    battle_call_sequence_at_0cea6c_uint32 \
    battle_call_and_return_at_0cf0c0_uint32 \
    battle_call_and_return_at_0cf0ec_uint32 \
    battle_call_and_return_at_0cf124_uint32 \
    battle_call_sequence_at_0cf2ac_uint32 \
    battle_call_sequence_at_0cf500_uint32 \
    battle_call_sequence_at_0cf558_uint32 \
    battle_call_and_return_at_0cf668_uint32 \
    battle_call_sequence_at_0cf690_uint32 \
    battle_call_sequence_at_0cf7c4_uint32 \
    battle_call_sequence_at_0cfb2c_uint32 \
    battle_call_sequence_at_0cfe18_uint32 \
    battle_call_sequence_at_0d0180_uint32 \
    battle_call_sequence_at_0d01e4_uint32 \
    battle_call_sequence_at_0d0268_uint32 \
    battle_call_sequence_at_0d02c8_uint32 \
    battle_call_sequence_at_0d0304_uint32 \
    battle_call_sequence_at_0d04b0_uint32 \
    battle_call_sequence_at_0d069c_uint32 \
    battle_call_sequence_at_0d06fc_uint32 \
    battle_call_sequence_at_0d0738_uint32 \
    battle_call_and_return_at_0d088c_uint32 \
    battle_call_sequence_at_0d08bc_uint32 \
    battle_call_sequence_at_0d08f8_uint32 \
    battle_call_sequence_at_0d0968_uint32 \
    battle_call_sequence_at_0d1380_uint32 \
    battle_call_sequence_at_0d13c4_uint32 \
    battle_call_and_return_at_0d1558_uint32 \
    battle_call_sequence_at_0d1b68_uint32 \
    battle_call_sequence_at_0d1bd8_uint32 \
    battle_call_sequence_at_0d21d8_uint32 \
    battle_call_sequence_at_0d23a4_uint32 \
    battle_call_sequence_at_0d23e8_uint32 \
    battle_call_sequence_at_0d25b0_uint32 \
    battle_call_and_return_at_0d293c_uint32 \
    battle_call_sequence_at_0d2994_uint32 \
    battle_call_sequence_at_0d2d54_uint32 \
    battle_call_and_return_at_0d2eb0_uint32 \
    battle_call_and_return_at_0d2f60_uint32 \
    battle_call_and_return_at_0d2f8c_uint32 \
    battle_call_sequence_at_0d2fb8_uint32 \
    battle_call_sequence_at_0d3044_uint32 \
    battle_call_sequence_at_0d318c_uint32 \
    battle_call_sequence_at_0d31d0_uint32 \
    battle_call_sequence_at_0d320c_uint32 \
    battle_call_sequence_at_0d331c_uint32 \
    battle_call_sequence_at_0d338c_uint32 \
    battle_call_and_return_at_0d3950_uint32 \
    battle_call_sequence_at_0d3a58_uint32 \
    battle_call_sequence_at_0d3b98_uint32 \
    battle_call_sequence_at_0d3bd4_uint32 \
    battle_call_and_return_at_0d3cd8_uint32 \
    battle_call_sequence_at_0d3e68_uint32 \
    battle_call_sequence_at_0d3ea4_uint32 \
    battle_call_sequence_at_0d4388_uint32 \
    battle_call_sequence_at_0d44a8_uint32 \
    battle_call_and_return_at_0d4650_uint32 \
    battle_call_and_return_at_0d4738_uint32 \
    battle_call_sequence_at_0d4764_uint32 \
    battle_call_sequence_at_0d4cb0_uint32 \
    battle_call_sequence_at_0d4d30_uint32 \
    battle_call_and_return_at_0d5128_uint32 \
    battle_call_and_return_at_0d51d4_uint32 \
    battle_call_and_return_at_0d5638_uint32 \
    battle_call_and_return_at_0d5af8_uint32 \
    battle_call_and_return_at_0d5b24_uint32 \
    battle_call_sequence_at_0d5fec_uint32 \
    battle_call_sequence_at_0d6080_uint32 \
    battle_call_sequence_at_0d61d8_uint32 \
    battle_call_sequence_at_0d6238_uint32 \
    battle_bound_reference_at_0d6300_uint32 \
    battle_call_and_return_at_0d66c0_uint32 \
    battle_call_and_return_at_0d6a98_uint32 \
    battle_call_sequence_at_0d6f08_uint32 \
    battle_call_sequence_at_0d7014_uint32 \
    battle_call_sequence_at_0d706c_uint32 \
    battle_call_sequence_at_0d72e4_uint32 \
    battle_call_and_return_at_0d7340_uint32 \
    battle_call_sequence_at_0d76e4_uint32 \
    battle_call_sequence_at_0d7730_uint32 \
    battle_call_and_return_at_0d7948_uint32 \
    battle_call_sequence_at_0d7984_uint32 \
    battle_call_and_return_at_0d79d8_uint32 \
    battle_call_sequence_at_0d7b0c_uint32 \
    battle_call_and_return_at_0d7e00_uint32 \
    battle_call_sequence_at_0d7fb0_uint32 \
    battle_call_sequence_at_0d840c_uint32 \
    battle_call_sequence_at_0d84e8_uint32 \
    battle_call_sequence_at_0d85c4_uint32 \
    battle_call_and_return_at_0d86dc_uint32 \
    battle_call_sequence_at_0d8708_uint32 \
    battle_call_sequence_at_0d8750_uint32 \
    battle_call_sequence_at_0d8b14_uint32 \
    battle_call_sequence_at_0d91c4_uint32 \
    battle_call_sequence_at_0d9338_uint32 \
    battle_call_sequence_at_0d93ac_uint32 \
    battle_call_sequence_at_0d93f0_uint32 \
    battle_call_sequence_at_0d9438_uint32 \
    battle_call_sequence_at_0d9838_uint32 \
    battle_call_sequence_at_0d9990_uint32 \
    battle_call_and_return_at_0d9a14_uint32 \
    battle_call_and_return_at_0d9a40_uint32 \
    battle_call_sequence_at_0d9e48_uint32 \
    battle_call_sequence_at_0da2d8_uint32 \
    battle_call_sequence_at_0da544_uint32 \
    battle_call_and_return_at_0dba14_uint32 \
    battle_bound_reference_at_0dcb04_uint32 \
    battle_bound_reference_at_0dd5d0_uint32 \
    battle_call_sequence_at_0ddbfc_uint32 \
    battle_bound_reference_at_0dddd8_uint32 \
    battle_bound_reference_at_0dddf4_uint32 \
    battle_indirect_dispatch_at_0deb00_uint32 \
    battle_bound_reference_at_0deb80_uint32 \
    battle_call_and_return_at_0debac_uint32 \
    battle_call_and_return_at_0dec18_uint32 \
    battle_call_and_return_at_0dec4c_uint32 \
    battle_call_sequence_at_0deda4_uint32 \
    battle_call_sequence_at_0dee8c_uint32 \
    battle_call_sequence_at_0def7c_uint32 \
    battle_call_sequence_at_0df248_uint32))

$(eval $(call register_cpp_branch,BattleSpot,battle_spot_control_flow_armcc,armcc, \
    battle_spot_call_sequence_at_00b4b0_uint32 \
    battle_spot_indirect_dispatch_at_01469c_uint32 \
    battle_spot_indirect_dispatch_at_0146e4_uint32))

$(eval $(call register_cpp_branch,BattleVideoPlayer,battle_video_player_control_flow_armcc,armcc, \
    battle_video_player_bound_reference_at_0027d4_uint32 \
    battle_video_player_call_sequence_at_007c6c_uint32))

$(eval $(call register_cpp_branch,Box,box_control_flow_armcc,armcc, \
    box_call_and_return_at_00ad00_uint32 \
    box_call_sequence_at_00ba68_uint32 \
    box_bound_reference_at_0110e8_uint32 \
    box_indirect_dispatch_at_014ec4_uint32 \
    box_call_and_return_at_018e98_uint32 \
    box_bound_reference_at_01c354_uint32 \
    box_call_and_return_at_0238c0_uint32))

$(eval $(call register_cpp_branch,Box,box_control_flow_gcc,gcc, \
    box_bound_reference_at_01c404_uint32))

$(eval $(call register_cpp_branch,BoxSearch,box_search_control_flow_armcc,armcc, \
    box_search_call_and_return_at_004b4c_uint32))

$(eval $(call register_cpp_branch,CaptureTutorial,capture_tutorial_control_flow_armcc,armcc, \
    capture_tutorial_call_sequence_at_00138c_uint32))

$(eval $(call register_cpp_branch,Config,config_control_flow_armcc,armcc, \
    config_call_sequence_at_003550_uint32))

$(eval $(call register_cpp_branch,DendouDemo,dendou_demo_control_flow_armcc,armcc, \
    dendou_demo_call_sequence_at_002cf8_uint32))

$(eval $(call register_cpp_branch,EggHatching,egg_hatching_control_flow_armcc,armcc, \
    egg_hatching_call_and_return_at_000590_uint32))

$(eval $(call register_cpp_branch,FieldDemo,field_demo_control_flow_armcc,armcc, \
    field_demo_bound_reference_at_000408_uint32 \
    field_demo_bound_reference_at_0005c4_uint32))

$(eval $(call register_cpp_branch,FieldGimmickBattleInst,field_gimmick_battle_inst_control_flow_armcc,armcc, \
    field_gimmick_battle_inst_call_and_return_at_00084c_uint32))

$(eval $(call register_cpp_branch,FieldGimmickJoinFesta,field_gimmick_join_festa_control_flow_armcc,armcc, \
    field_gimmick_join_festa_call_and_return_at_000434_uint32))

$(eval $(call register_cpp_branch,FieldGimmickJoinFesta,field_gimmick_join_festa_control_flow_gcc,gcc, \
    field_gimmick_join_festa_call_sequence_at_000338_uint32))

$(eval $(call register_cpp_branch,FieldMenu,field_menu_control_flow_armcc,armcc, \
    field_menu_call_and_return_at_006234_uint32 \
    field_menu_call_sequence_at_008288_uint32 \
    field_menu_call_sequence_at_008828_uint32 \
    field_menu_call_sequence_at_00d188_uint32 \
    field_menu_call_and_return_at_00d1bc_uint32 \
    field_menu_call_and_return_at_00d1f4_uint32 \
    field_menu_bound_reference_at_00e770_uint32))

$(eval $(call register_cpp_branch,FieldRo,field_ro_control_flow_armcc,armcc, \
    field_ro_call_and_return_at_002500_uint32 \
    field_ro_bound_reference_at_0052f0_uint32 \
    field_ro_call_sequence_at_00ad40_uint32 \
    field_ro_call_sequence_at_00b3f8_uint32 \
    field_ro_call_sequence_at_00cea8_uint32 \
    field_ro_call_sequence_at_00d788_uint32 \
    field_ro_call_sequence_at_00e588_uint32 \
    field_ro_call_and_return_at_00e750_uint32 \
    field_ro_call_sequence_at_014a80_uint32 \
    field_ro_call_and_return_at_016114_uint32 \
    field_ro_indirect_dispatch_at_0180f8_uint32 \
    field_ro_call_and_return_at_01dd70_uint32 \
    field_ro_call_and_return_at_021aac_uint32 \
    field_ro_call_and_return_at_021dd4_uint32 \
    field_ro_call_and_return_at_023fec_uint32 \
    field_ro_call_sequence_at_025d50_uint32 \
    field_ro_call_sequence_at_025d8c_uint32 \
    field_ro_call_sequence_at_02afbc_uint32 \
    field_ro_call_sequence_at_02b484_uint32 \
    field_ro_call_sequence_at_02b4b0_uint32 \
    field_ro_call_and_return_at_033158_uint32 \
    field_ro_call_and_return_at_03a5f8_uint32 \
    field_ro_call_sequence_at_03ab48_uint32 \
    field_ro_call_sequence_at_03ae68_uint32 \
    field_ro_bound_reference_at_03b430_uint32 \
    field_ro_bound_reference_at_03b794_uint32 \
    field_ro_call_and_return_at_03bb68_uint32 \
    field_ro_call_and_return_at_03c224_uint32 \
    field_ro_call_sequence_at_03eaac_uint32 \
    field_ro_indirect_dispatch_at_03fd50_uint32 \
    field_ro_call_sequence_at_0404f4_uint32 \
    field_ro_call_sequence_at_041cf4_uint32 \
    field_ro_indirect_dispatch_at_044db0_uint32 \
    field_ro_call_sequence_at_04570c_uint32 \
    field_ro_indirect_dispatch_at_0461a8_uint32 \
    field_ro_call_sequence_at_0461e4_uint32 \
    field_ro_call_sequence_at_046f9c_uint32 \
    field_ro_bound_reference_at_047548_uint32 \
    field_ro_bound_reference_at_047564_uint32 \
    field_ro_indirect_dispatch_at_047f34_uint32 \
    field_ro_call_sequence_at_048654_uint32 \
    field_ro_call_and_return_at_048a78_uint32 \
    field_ro_call_sequence_at_048b90_uint32 \
    field_ro_call_sequence_at_048cec_uint32 \
    field_ro_indirect_dispatch_at_0495f4_uint32 \
    field_ro_indirect_dispatch_at_04a1f4_uint32 \
    field_ro_indirect_dispatch_at_04adf4_uint32 \
    field_ro_call_sequence_at_04b4e4_uint32 \
    field_ro_call_and_return_at_04c560_uint32 \
    field_ro_indirect_dispatch_at_04c598_uint32 \
    field_ro_call_sequence_at_0541fc_uint32 \
    field_ro_call_and_return_at_054234_void \
    field_ro_call_sequence_at_054404_uint32 \
    field_ro_call_sequence_at_054734_uint32 \
    field_ro_indirect_dispatch_at_05d230_uint32 \
    field_ro_call_and_return_at_065a94_uint32 \
    field_ro_bound_reference_at_066d74_uint32 \
    field_ro_bound_reference_at_06fbf4_uint32 \
    field_ro_bound_reference_at_06fe9c_uint32 \
    field_ro_call_sequence_at_076eb4_uint32 \
    field_ro_bound_reference_at_0776a8_uint32 \
    field_ro_bound_reference_at_078160_uint32 \
    field_ro_bound_reference_at_078b70_uint32 \
    field_ro_bound_reference_at_078b98_uint32 \
    field_ro_bound_reference_at_078c90_uint32 \
    field_ro_call_and_return_at_07bac8_uint32 \
    field_ro_indirect_dispatch_at_08e718_uint32))

$(eval $(call register_cpp_branch,Finder,finder_control_flow_armcc,armcc, \
    finder_indirect_dispatch_at_0023a8_uint32 \
    finder_indirect_dispatch_at_0033f0_uint32 \
    finder_call_and_return_at_005ebc_uint32 \
    finder_call_sequence_at_008cbc_uint32 \
    finder_call_and_return_at_008d58_uint32))

$(eval $(call register_cpp_branch,FinderMenu,finder_menu_control_flow_armcc,armcc, \
    finder_menu_bound_reference_at_003e50_uint32 \
    finder_menu_bound_reference_at_004344_uint32 \
    finder_menu_call_and_return_at_0049dc_uint32 \
    finder_menu_call_and_return_at_006768_uint32))

$(eval $(call register_cpp_branch,GTS,gts_control_flow_armcc,armcc, \
    gts_call_sequence_at_00d984_uint32 \
    gts_call_sequence_at_0125b0_uint32 \
    gts_call_sequence_at_0125d8_uint32 \
    gts_bound_reference_at_014cec_uint32))

$(eval $(call register_cpp_branch,GameClearSave,game_clear_save_control_flow_armcc,armcc, \
    game_clear_save_call_and_return_at_000a64_uint32))

$(eval $(call register_cpp_branch,GameSync,game_sync_control_flow_armcc,armcc, \
    game_sync_call_sequence_at_0032d4_uint32))

$(eval $(call register_cpp_branch,HeroSelect,hero_select_control_flow_armcc,armcc, \
    hero_select_bound_reference_at_001f08_uint32 \
    hero_select_call_and_return_at_001f30_uint32))

$(eval $(call register_cpp_branch,JoinFesta,join_festa_control_flow_armcc,armcc, \
    join_festa_call_sequence_at_00231c_uint32 \
    join_festa_call_sequence_at_002ebc_uint32 \
    join_festa_call_sequence_at_006464_uint32 \
    join_festa_call_sequence_at_0067fc_void \
    join_festa_call_sequence_at_006870_uint32 \
    join_festa_call_sequence_at_0069bc_uint32 \
    join_festa_call_and_return_at_009e94_uint32 \
    join_festa_indirect_dispatch_at_00a168_uint32 \
    join_festa_call_sequence_at_00aa6c_uint32 \
    join_festa_call_sequence_at_00b79c_uint32 \
    join_festa_call_and_return_at_00d1dc_uint32 \
    join_festa_call_and_return_at_00d27c_uint32 \
    join_festa_call_and_return_at_00d2b8_uint32))

$(eval $(call register_cpp_branch,JoinFestaAttractionListSelect,join_festa_attraction_list_select_control_flow_armcc,armcc, \
    join_festa_attraction_list_select_call_sequence_at_0024d8_uint32))

$(eval $(call register_cpp_branch,JoinFestaAttractionResult,join_festa_attraction_result_control_flow_armcc,armcc, \
    join_festa_attraction_result_call_sequence_at_001b24_uint32))

$(eval $(call register_cpp_branch,JoinFestaOpenList,join_festa_open_list_control_flow_armcc,armcc, \
    join_festa_open_list_call_sequence_at_001ecc_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerDetail,join_festa_player_detail_control_flow_armcc,armcc, \
    join_festa_player_detail_call_sequence_at_001cf0_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelect,join_festa_player_list_select_control_flow_armcc,armcc, \
    join_festa_player_list_select_call_sequence_at_001b70_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectForScript,join_festa_player_list_select_for_script_control_flow_armcc,armcc, \
    join_festa_player_list_select_for_script_call_sequence_at_001ec8_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListSelectMulti,join_festa_player_list_select_multi_control_flow_armcc,armcc, \
    join_festa_player_list_select_multi_call_sequence_at_001da8_uint32))

$(eval $(call register_cpp_branch,JoinFestaPlayerListShow,join_festa_player_list_show_control_flow_armcc,armcc, \
    join_festa_player_list_show_call_sequence_at_00258c_uint32))

$(eval $(call register_cpp_branch,JoinFestaProfile,join_festa_profile_control_flow_armcc,armcc, \
    join_festa_profile_call_and_return_at_0011f8_uint32 \
    join_festa_profile_call_sequence_at_002bb0_uint32))

$(eval $(call register_cpp_branch,JoinFestaSubScreen,join_festa_sub_screen_control_flow_armcc,armcc, \
    join_festa_sub_screen_call_and_return_at_000b38_uint32 \
    join_festa_sub_screen_call_sequence_at_001d64_uint32 \
    join_festa_sub_screen_call_sequence_at_001db4_uint32 \
    join_festa_sub_screen_call_sequence_at_001de8_uint32 \
    join_festa_sub_screen_call_sequence_at_002b7c_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_002bd4_uint32 \
    join_festa_sub_screen_call_sequence_at_002c08_uint32 \
    join_festa_sub_screen_call_sequence_at_00313c_uint32 \
    join_festa_sub_screen_call_sequence_at_0032fc_uint32 \
    join_festa_sub_screen_call_sequence_at_003818_uint32 \
    join_festa_sub_screen_call_sequence_at_0038ec_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_00403c_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_0040c8_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_00431c_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_004944_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_004c60_uint32 \
    join_festa_sub_screen_indirect_dispatch_at_004d28_uint32))

$(eval $(call register_cpp_branch,Kawaigari,kawaigari_control_flow_armcc,armcc, \
    kawaigari_bound_reference_at_001cf0_uint32 \
    kawaigari_bound_reference_at_0021f0_uint32 \
    kawaigari_call_sequence_at_00e960_uint32 \
    kawaigari_bound_reference_at_00fee8_uint32 \
    kawaigari_call_sequence_at_011c8c_uint32 \
    kawaigari_call_sequence_at_011ebc_uint32 \
    kawaigari_bound_reference_at_02198c_uint32))

$(eval $(call register_cpp_branch,Kisekae,kisekae_control_flow_armcc,armcc, \
    kisekae_bound_reference_at_006df0_uint32))

$(eval $(call register_cpp_branch,LangSelect,lang_select_control_flow_armcc,armcc, \
    lang_select_bound_reference_at_00252c_uint32 \
    lang_select_call_and_return_at_00263c_uint32))

$(eval $(call register_cpp_branch,MiracleTrade,miracle_trade_control_flow_armcc,armcc, \
    miracle_trade_bound_reference_at_003074_uint32 \
    miracle_trade_call_sequence_at_003b14_uint32))

$(eval $(call register_cpp_branch,MysteryGift,mystery_gift_control_flow_armcc,armcc, \
    mystery_gift_bound_reference_at_002484_void \
    mystery_gift_bound_reference_at_00268c_uint32 \
    mystery_gift_indirect_dispatch_at_002cc0_uint32 \
    mystery_gift_bound_reference_at_00796c_uint32 \
    mystery_gift_bound_reference_at_00d544_uint32))

$(eval $(call register_cpp_branch,NBR,nbr_control_flow_armcc,armcc, \
    nbr_call_and_return_at_003fc0_uint32 \
    nbr_indirect_dispatch_at_00460c_uint32 \
    nbr_indirect_dispatch_at_005f3c_uint32 \
    nbr_bound_reference_at_006afc_uint32 \
    nbr_call_and_return_at_006b58_uint32 \
    nbr_indirect_dispatch_at_008d04_void \
    nbr_call_sequence_at_008f7c_uint32))

$(eval $(call register_cpp_branch,NumberInput,number_input_control_flow_armcc,armcc, \
    number_input_call_sequence_at_0003f0_uint32 \
    number_input_bound_reference_at_000538_uint32 \
    number_input_bound_reference_at_0010fc_uint32))

$(eval $(call register_cpp_branch,Object,object_control_flow_armcc,armcc, \
    object_indirect_dispatch_at_001378_uint32 \
    object_indirect_dispatch_at_001b98_uint32 \
    object_bound_reference_at_004ed0_uint32 \
    object_call_and_return_at_005134_uint32))

$(eval $(call register_cpp_branch,P2PTrade,p2_p_trade_control_flow_armcc,armcc, \
    p2_p_trade_indirect_dispatch_at_001010_uint32))

$(eval $(call register_cpp_branch,QuickMatch,quick_match_control_flow_armcc,armcc, \
    quick_match_call_sequence_at_0027e0_uint32))

$(eval $(call register_cpp_branch,RegulationSelect,regulation_select_control_flow_armcc,armcc, \
    regulation_select_call_sequence_at_0030c0_uint32 \
    regulation_select_call_sequence_at_005cb8_uint32))

$(eval $(call register_cpp_branch,Resort,resort_control_flow_armcc,armcc, \
    resort_bound_reference_at_007ae4_uint32 \
    resort_bound_reference_at_009244_uint32 \
    resort_bound_reference_at_00fcd0_uint32 \
    resort_indirect_dispatch_at_00fdd0_uint32 \
    resort_call_and_return_at_0152a4_uint32 \
    resort_call_and_return_at_01709c_uint32 \
    resort_call_sequence_at_01a58c_uint32 \
    resort_call_and_return_at_01b4fc_uint32 \
    resort_bound_reference_at_01cef0_uint32 \
    resort_call_sequence_at_01eb20_uint32 \
    resort_bound_reference_at_01f5e4_uint32 \
    resort_bound_reference_at_0224d4_uint32 \
    resort_bound_reference_at_0225ec_uint32))

$(eval $(call register_cpp_branch,SequencePlayer,sequence_player_control_flow_armcc,armcc, \
    sequence_player_bound_reference_at_000fa8_uint32 \
    sequence_player_bound_reference_at_003be0_uint32 \
    sequence_player_bound_reference_at_00d3e8_uint32 \
    sequence_player_call_and_return_at_011f18_uint32 \
    sequence_player_bound_reference_at_012628_uint32))

$(eval $(call register_cpp_branch,Status,status_control_flow_armcc,armcc, \
    status_call_and_return_at_000dd4_uint32 \
    status_call_and_return_at_0011c8_uint32 \
    status_bound_reference_at_001a54_uint32 \
    status_call_and_return_at_001dc4_uint32 \
    status_call_and_return_at_001f2c_uint32 \
    status_call_and_return_at_004f00_uint32 \
    status_bound_reference_at_0064e0_uint32 \
    status_call_and_return_at_006f9c_uint32 \
    status_bound_reference_at_006fe0_uint32 \
    status_call_and_return_at_007034_uint32 \
    status_bound_reference_at_0070a0_uint32 \
    status_call_and_return_at_007a08_uint32 \
    status_bound_reference_at_007b28_uint32 \
    status_call_sequence_at_00abdc_uint32 \
    status_call_and_return_at_00b068_uint32))

$(eval $(call register_cpp_branch,StatusUpper,status_upper_control_flow_armcc,armcc, \
    status_upper_call_and_return_at_000474_uint32))

$(eval $(call register_cpp_branch,StrInput,str_input_control_flow_armcc,armcc, \
    str_input_call_sequence_at_000958_uint32 \
    str_input_call_and_return_at_0069b4_uint32))

$(eval $(call register_cpp_branch,SuperTraining,super_training_control_flow_armcc,armcc, \
    super_training_call_sequence_at_000ad4_uint32 \
    super_training_call_sequence_at_000b1c_uint32))

$(eval $(call register_cpp_branch,TeamSelect,team_select_control_flow_armcc,armcc, \
    team_select_call_sequence_at_002634_uint32 \
    team_select_call_sequence_at_0026bc_uint32 \
    team_select_call_sequence_at_0031e8_uint32 \
    team_select_bound_reference_at_003f5c_uint32 \
    team_select_call_and_return_at_005e7c_uint32))

$(eval $(call register_cpp_branch,TitleMenu,title_menu_control_flow_armcc,armcc, \
    title_menu_bound_reference_at_0006f4_uint32 \
    title_menu_bound_reference_at_000b54_uint32 \
    title_menu_call_and_return_at_0025b8_uint32))

$(eval $(call register_cpp_branch,TrainerPass,trainer_pass_control_flow_armcc,armcc, \
    trainer_pass_call_sequence_at_001864_uint32))

$(eval $(call register_cpp_branch,TrainerPhoto,trainer_photo_control_flow_armcc,armcc, \
    trainer_photo_call_sequence_at_0016dc_uint32 \
    trainer_photo_call_and_return_at_003320_uint32))

$(eval $(call register_cpp_branch,WazaOshie,waza_oshie_control_flow_armcc,armcc, \
    waza_oshie_bound_reference_at_002e44_uint32 \
    waza_oshie_call_and_return_at_003430_uint32 \
    waza_oshie_call_sequence_at_003818_uint32 \
    waza_oshie_call_and_return_at_003ecc_uint32))

$(eval $(call register_cpp_branch,Zukan,zukan_control_flow_armcc,armcc, \
    zukan_call_and_return_at_00ca5c_uint32 \
    zukan_indirect_dispatch_at_018390_uint32 \
    zukan_bound_reference_at_0189e8_uint32 \
    zukan_indirect_dispatch_at_018f5c_uint32 \
    zukan_bound_reference_at_01fdb8_uint32 \
    zukan_bound_reference_at_0218b8_uint32 \
    zukan_bound_reference_at_0218fc_uint32 \
    zukan_bound_reference_at_02194c_uint32 \
    zukan_bound_reference_at_0238c0_uint32 \
    zukan_bound_reference_at_023ac4_uint32))

$(eval $(call register_cpp_branch,Zukan,zukan_control_flow_gcc,gcc, \
    zukan_call_sequence_at_021880_uint32))

$(eval $(call register_cpp_branch,FieldGimmickLift,field_gimmick_lift_routines_armcc,armcc, field_gimmick_lift_advance_ready_state))

# Battle compound conditions, field transfers, and conversions.

$(eval $(call register_cpp_branch,Battle,battle_compound_armcc,armcc, \
    battle_call_sequence_at_007278_uint32 \
    battle_call_sequence_at_00881c_uint32 \
    battle_call_sequence_at_00a02c_uint32 \
    battle_call_sequence_at_00a0a0_uint32 \
    battle_call_sequence_at_00b20c_uint32 \
    battle_call_sequence_at_00c17c_uint32 \
    battle_indirect_dispatch_at_069674_uint32 \
    battle_bound_reference_at_08a2bc_void \
    battle_call_sequence_at_09bb20_uint32 \
    battle_call_sequence_at_0b058c_uint32 \
    battle_call_and_return_at_0b7908_void \
    battle_call_sequence_at_0c2ccc_uint32 \
    battle_call_sequence_at_0d573c_uint32 \
    battle_call_sequence_at_0d62c4_uint32 \
    battle_call_sequence_at_0d6d8c_uint32 \
    battle_call_and_return_at_0d9c08_void \
    battle_call_sequence_at_0ddb90_uint32 \
    battle_call_and_return_at_0ddd80_uint32))


# Battle tail transfers that the original linker relaxed.

$(eval $(call register_cpp_fallthrough,Battle,battle_fallthrough_armcc,armcc, \
    battle_bound_reference_at_009954_uint32 \
    battle_bound_reference_at_018edc_uint32 \
    battle_bound_reference_at_0487cc_uint32 \
    battle_bound_reference_at_049ff4_uint32 \
    battle_bound_reference_at_04d8f8_uint32 \
    battle_bound_reference_at_04dc14_uint32 \
    battle_bound_reference_at_04f9bc_uint32 \
    battle_bound_reference_at_0523f0_uint32 \
    battle_bound_reference_at_05a684_uint32 \
    battle_bound_reference_at_05d590_uint32 \
    battle_bound_reference_at_05e2b0_uint32 \
    battle_bound_reference_at_05e5dc_uint32 \
    battle_bound_reference_at_05e644_uint32 \
    battle_bound_reference_at_05f3ec_uint32 \
    battle_bound_reference_at_0600d0_uint32 \
    battle_bound_reference_at_065464_uint32 \
    battle_bound_reference_at_065820_uint32 \
    battle_bound_reference_at_06630c_uint32 \
    battle_bound_reference_at_0663c8_uint32 \
    battle_bound_reference_at_067468_uint32 \
    battle_bound_reference_at_0678d4_uint32 \
    battle_bound_reference_at_067c2c_uint32 \
    battle_bound_reference_at_067d58_uint32 \
    battle_bound_reference_at_0700dc_uint32 \
    battle_bound_reference_at_070ae8_uint32 \
    battle_call_sequence_at_0745bc_uint32 \
    battle_bound_reference_at_074fb4_uint32 \
    battle_bound_reference_at_07543c_uint32 \
    battle_bound_reference_at_076018_uint32 \
    battle_call_and_return_at_07717c_uint32 \
    battle_bound_reference_at_0792b4_uint32 \
    battle_bound_reference_at_079348_uint32 \
    battle_bound_reference_at_079744_uint32 \
    battle_call_and_return_at_0797bc_uint32 \
    battle_call_and_return_at_079820_uint32 \
    battle_bound_reference_at_079bd4_uint32 \
    battle_bound_reference_at_07a8b4_uint32 \
    battle_bound_reference_at_07acb4_uint32 \
    battle_bound_reference_at_07af28_uint32 \
    battle_call_and_return_at_07b474_uint32 \
    battle_bound_reference_at_07c378_uint32 \
    battle_bound_reference_at_07e760_uint32 \
    battle_bound_reference_at_07e7a8_uint32 \
    battle_bound_reference_at_07fe38_uint32 \
    battle_call_and_return_at_07ffc8_uint32 \
    battle_bound_reference_at_0800c0_uint32 \
    battle_bound_reference_at_081b34_uint32 \
    battle_bound_reference_at_081ffc_uint32 \
    battle_bound_reference_at_082014_uint32 \
    battle_indirect_dispatch_at_082024_uint32 \
    battle_bound_reference_at_082278_uint32 \
    battle_call_and_return_at_082d88_uint32 \
    battle_call_and_return_at_082e7c_uint32 \
    battle_call_and_return_at_083070_uint32 \
    battle_bound_reference_at_0855a8_uint32 \
    battle_call_and_return_at_086048_uint32 \
    battle_bound_reference_at_08725c_uint32 \
    battle_bound_reference_at_087bec_uint32 \
    battle_bound_reference_at_088404_uint32 \
    battle_bound_reference_at_0885e4_uint32 \
    battle_bound_reference_at_088880_uint32 \
    battle_bound_reference_at_088b9c_uint32 \
    battle_bound_reference_at_08926c_uint32 \
    battle_bound_reference_at_0892e4_uint32 \
    battle_bound_reference_at_089668_uint32 \
    battle_bound_reference_at_089728_uint32 \
    battle_call_and_return_at_089ad8_uint32 \
    battle_bound_reference_at_089e18_uint32 \
    battle_call_and_return_at_08bbd8_uint32 \
    battle_indirect_dispatch_at_08cbe8_uint32 \
    battle_call_and_return_at_08cda0_uint32 \
    battle_call_and_return_at_08d1c4_uint32 \
    battle_bound_reference_at_08da4c_uint32 \
    battle_call_and_return_at_08dac4_uint32 \
    battle_bound_reference_at_08dae4_uint32 \
    battle_call_and_return_at_08db88_uint32 \
    battle_bound_reference_at_08e180_uint32 \
    battle_bound_reference_at_08e778_uint32 \
    battle_bound_reference_at_08e7c4_uint32 \
    battle_bound_reference_at_08ec10_uint32 \
    battle_indirect_dispatch_at_08fb2c_uint32 \
    battle_bound_reference_at_08ff70_uint32 \
    battle_bound_reference_at_090034_uint32 \
    battle_call_and_return_at_0903ac_uint32 \
    battle_bound_reference_at_09062c_uint32 \
    battle_call_and_return_at_0907dc_uint32 \
    battle_call_and_return_at_0915d0_uint32 \
    battle_call_and_return_at_09164c_uint32 \
    battle_bound_reference_at_09167c_uint32 \
    battle_bound_reference_at_0916a4_uint32 \
    battle_call_and_return_at_0916cc_uint32 \
    battle_bound_reference_at_09b838_uint32 \
    battle_bound_reference_at_0a0e34_uint32 \
    battle_bound_reference_at_0a40c8_uint32 \
    battle_bound_reference_at_0abb3c_uint32))

$(eval $(call register_cpp_fallthrough,Battle,battle_fallthrough_gcc,gcc, \
    battle_bound_reference_at_05d79c_uint32 \
    battle_bound_reference_at_0894d0_uint32))


# Battle tail transfers to adjacent local entry points.

$(eval $(call register_cpp_fallthrough,Battle,battle_local_fallthrough_armcc,armcc, \
    battle_copy_checked_choice_pair_at_089a8c \
    battle_advance_slot_at_0656ac \
    battle_copy_command_fields_at_089c7c \
    battle_enter_state_initialization_at_012948 \
    battle_enter_scene_disposal_at_061f7c \
    battle_check_formation_slot_at_05da20 \
    battle_forward_choice_flags_at_07555c \
    battle_store_scene_slot_at_07a6a4 \
    battle_initialize_slot_search_at_07c950 \
    battle_forward_choice_context_at_090858 \
    battle_initialize_choice_packet_at_0899bc \
    battle_bound_reference_at_050160_uint32 \
    battle_bound_reference_at_055e00_uint32 \
    battle_bound_reference_at_055ea4_uint32 \
    battle_bound_reference_at_05d6f0_uint32 \
    battle_bound_reference_at_05dd94_uint32 \
    battle_bound_reference_at_05e96c_uint32 \
    battle_bound_reference_at_05ea3c_uint32 \
    battle_bound_reference_at_05f8f8_uint32 \
    battle_bound_reference_at_05feb0_uint32 \
    battle_bound_reference_at_0702d0_uint32 \
    battle_bound_reference_at_0707f4_uint32 \
    battle_bound_reference_at_07645c_uint32 \
    battle_bound_reference_at_07ff24_uint32 \
    battle_call_sequence_at_087c00_uint32 \
    battle_bound_reference_at_08a168_uint32 \
    battle_bound_reference_at_08a2e8_uint32 \
    battle_bound_reference_at_08a8bc_uint32 \
    battle_bound_reference_at_08b0a4_uint32 \
    battle_bound_reference_at_0959f8_uint32 \
    battle_bound_reference_at_09779c_uint32 \
    battle_bound_reference_at_0c9e6c_uint32))

$(eval $(call register_cpp_fallthrough,Battle,battle_local_fallthrough_gcc,gcc, \
    battle_call_sequence_at_05d978_uint32))


# Battle calls with VFP arguments and return values.

$(eval $(call register_cpp_branch,Battle,battle_vfp_calls_armcc,armcc, \
    battle_pop_saved_bgm_at_0dba78 \
    battle_start_bgm_ducking_at_0dbae4 \
    battle_start_bgm_fade_at_0dbb24 \
    battle_clear_bgm_ducking_at_0dbb58 \
    battle_clear_bgm_interruption_at_0dbb98 \
    battle_start_secondary_fade_at_0dbc0c \
    battle_reset_secondary_fade_at_0dbc40 \
    battle_service_pending_audio_at_0dbc74 \
    battle_reset_bgm_fade_at_0dbbd8 \
    battle_vfp_call_and_return_at_03e46c_uint32 \
    battle_vfp_indirect_dispatch_at_069e18_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_callbacks_armcc,armcc, \
    battle_call_sequence_at_012228_uint32 \
    battle_call_and_return_at_03072c_uint32 \
    battle_call_sequence_at_070c7c_uint32 \
    battle_call_and_return_at_07ab40_uint32 \
    battle_call_sequence_at_07ad60_uint32 \
    battle_call_and_return_at_07f938_uint32 \
    battle_call_and_return_at_081e2c_uint32 \
    battle_call_and_return_at_0843e8_uint32 \
    battle_call_and_return_at_088504_uint32 \
    battle_call_sequence_at_08da54_uint32 \
    battle_call_and_return_at_090a24_uint32 \
    battle_call_sequence_at_0b5630_uint32 \
    battle_call_sequence_at_0b6cc8_uint32 \
    battle_call_sequence_at_0b72c0_uint32 \
    battle_call_sequence_at_0ca34c_uint32 \
    battle_call_sequence_at_0d2068_uint32 \
    battle_indirect_dispatch_at_0dafa4_uint32 \
    battle_call_and_return_at_0de234_uint32 \
    battle_bound_reference_at_0de7d0_uint32 \
    battle_call_and_return_at_0df874_uint32 \
    battle_call_and_return_at_0dfdb8_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_call_inputs_armcc,armcc, \
    battle_call_sequence_at_01cb70_uint32 \
    battle_call_sequence_at_026fb4_uint32 \
    battle_indirect_dispatch_at_03ab54_uint32 \
    battle_indirect_dispatch_at_08b960_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_predicates_armcc,armcc, \
    battle_call_and_return_at_00d740_uint32 \
    battle_call_and_return_at_00da08_uint32 \
    battle_call_sequence_at_00dc30_uint32 \
    battle_call_and_return_at_00e920_uint32 \
    battle_call_and_return_at_02e438_uint32 \
    battle_call_and_return_at_02e548_uint32 \
    battle_call_sequence_at_02e5a8_uint32 \
    battle_call_sequence_at_02e65c_uint32 \
    battle_call_and_return_at_02e7c4_uint32 \
    battle_call_and_return_at_02e7ec_uint32 \
    battle_call_and_return_at_02e8fc_uint32 \
    battle_call_and_return_at_02f4a0_uint32 \
    battle_call_and_return_at_02f520_uint32 \
    battle_call_and_return_at_02f53c_uint32 \
    battle_call_sequence_at_02f558_uint32 \
    battle_call_and_return_at_02f710_uint32 \
    battle_call_sequence_at_02f944_uint32 \
    battle_call_sequence_at_02f97c_uint32 \
    battle_call_sequence_at_038f64_uint32 \
    battle_call_and_return_at_05da34_uint32 \
    battle_call_and_return_at_06a2e8_uint32 \
    battle_call_and_return_at_091660_uint32 \
    battle_call_and_return_at_0b03a4_uint32 \
    battle_call_and_return_at_0b06d0_uint32 \
    battle_call_and_return_at_0db9dc_uint32 \
    battle_bound_reference_at_0dec80_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_local_arrays_armcc,armcc, \
    battle_call_sequence_at_008754_uint32 \
    battle_call_and_return_at_010d38_uint32 \
    battle_call_sequence_at_02f430_uint32 \
    battle_call_sequence_at_02fd8c_uint32 \
    battle_call_sequence_at_05a2f4_uint32 \
    battle_call_sequence_at_05c3f8_uint32 \
    battle_call_and_return_at_08ed2c_uint32 \
    battle_call_sequence_at_096384_uint32 \
    battle_call_sequence_at_0ac65c_void \
    battle_call_sequence_at_0ce810_uint32 \
    battle_call_sequence_at_0cead0_uint32 \
    battle_call_sequence_at_0dea40_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_local_entries_armcc,armcc, \
    battle_call_and_return_at_0127e4_uint32 \
    battle_call_and_return_at_02548c_uint32 \
    battle_call_and_return_at_043be4_uint32 \
    battle_call_and_return_at_043c5c_uint32 \
    battle_call_sequence_at_0440cc_uint32 \
    battle_call_and_return_at_0472d8_uint32 \
    battle_call_sequence_at_055e04_uint32 \
    battle_call_sequence_at_095a00_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_import_calls_armcc,armcc, \
    battle_draw_view_at_030858 \
    battle_draw_view_at_044758 \
    battle_draw_view_at_049400 \
    battle_draw_view_at_04b220 \
    battle_draw_view_at_04fc7c \
    battle_draw_view_at_051aa8 \
    battle_draw_view_at_0527e0 \
    battle_draw_view_at_052dd8 \
    battle_draw_view_at_0559f8 \
    battle_draw_view_at_05a908 \
    battle_call_sequence_at_09b284_uint32 \
    battle_call_and_return_at_09f648_uint32))


# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_conditions_armcc,armcc, \
    battle_call_and_return_at_05fbc4_uint32 \
    battle_call_and_return_at_08a034_uint32 \
    battle_call_and_return_at_08ebd8_uint32 \
    battle_call_and_return_at_0916f0_uint32 \
    battle_call_sequence_at_0a6268_uint32))


$(eval $(call register_cpp_branch,Battle,battle_state_dispatch_armcc,armcc, \
    battle_select_mode_at_06d8ec \
    battle_select_mode_at_06e44c \
    battle_advance_mode_at_06d57c \
    battle_set_entry_at_07f0bc \
    battle_select_mode_at_044634 \
    battle_select_mode_at_0558d0 \
    battle_select_mode_at_06145c))

$(eval $(call register_cpp_branch,Battle,battle_interface_callbacks_armcc,armcc, \
    battle_update_enabled_views_at_03b3fc \
    battle_forward_object_input_at_03f8c0 \
    battle_forward_object_input_at_03f8d4 \
    battle_read_and_update_view_flag_at_05b1a8 \
    battle_update_interface_mode_at_0e0bc8 \
    battle_apply_interface_event_at_0e08b8 \
    battle_apply_interface_event_at_0e09e0 \
    battle_change_slot_display_at_074668))

$(eval $(call register_cpp_branch,Battle,battle_slot_history_armcc,armcc, \
    battle_read_slot_total_at_0e0080 \
    battle_has_matching_slot_at_0dfd58))

# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_diagnostic_hints_armcc,armcc, \
    battle_call_sequence_at_0cc298_uint32 \
    battle_call_sequence_at_0d5b50_uint32))


$(eval $(call register_cpp_branch,Battle,battle_null_forwarders_armcc,armcc, \
    battle_forward_present_child_at_0de8f4 \
    battle_forward_present_child_at_0de928 \
    battle_forward_present_child_at_0de96c \
    battle_forward_present_child_at_0de9dc \
    battle_forward_present_child_at_0deaa0 \
    battle_forward_present_child_at_0def10 \
    battle_forward_present_child_at_0df31c))

$(eval $(call register_cpp_branch,Battle,battle_child_accessors_armcc,armcc, \
    battle_is_child_slot_set_at_0dd380 \
    battle_get_child_entry_at_0dd66c \
    battle_get_child_entry_at_0ddb14))

$(eval $(call register_cpp_branch,Battle,battle_command_context_armcc,armcc, \
    battle_read_and_dispatch_at_093104 \
    battle_read_and_dispatch_at_093e64 \
    battle_read_and_dispatch_at_0972dc))

$(eval $(call register_cpp_branch,Battle,battle_guarded_dispatch_armcc,armcc, \
    battle_guarded_dispatch_at_011578 \
    battle_guarded_dispatch_at_088b88 \
    battle_guarded_dispatch_at_0b07a8 \
    battle_guarded_dispatch_at_0de7a8 \
    battle_guarded_dispatch_at_0de8c8 \
    battle_guarded_dispatch_at_0b2010 \
    battle_guarded_dispatch_at_00b034 \
    battle_guarded_dispatch_at_00c0f4 \
    battle_post_if_event_absent_at_0cf910 \
    battle_post_if_event_absent_at_0d1698 \
    battle_submit_to_selected_slot_at_0d3918 \
    battle_submit_to_selected_slot_at_0d3a20 \
    battle_submit_to_selected_slot_at_0d3aa4 \
    battle_submit_to_selected_slot_at_0d6334 \
    battle_submit_to_selected_slot_at_0d8100 \
    battle_report_slot_condition_at_0d98fc))

$(eval $(call register_cpp_branch,Battle,battle_forwarded_actions_armcc,armcc, \
    battle_test_selection_at_029510))

$(eval $(call register_cpp_branch,Battle,battle_dispatch_loops_armcc,armcc, \
    battle_visit_slots_at_07548c \
    battle_visit_slots_at_076f2c \
    battle_visit_slots_at_077c18 \
    battle_visit_slots_at_0af88c \
    battle_dispatch_button_at_0306f8 \
    battle_dispatch_button_at_0e11c4 \
    battle_clear_two_records_at_02ce4c \
    battle_initialize_lookup_bytes_at_0582a4))

# Battle routines with recovered call arguments.

$(eval $(call register_cpp_branch,Battle,battle_predicated_calls_armcc,armcc, \
    battle_call_sequence_at_0a4c94_uint32))


$(eval $(call register_cpp_branch,Battle,battle_dispatch_loops_armcc,armcc, \
    battle_update_enabled_slots_at_010c38 \
    battle_update_enabled_slots_at_08e504 \
    battle_any_slot_enabled_at_073f48))

$(eval $(call register_cpp_branch,Battle,battle_button_handlers_armcc,armcc, \
    battle_dispatch_visible_button_at_079470))

$(eval $(call register_cpp_branch,Battle,battle_child_recursion_armcc,armcc, \
    battle_read_parent_value_at_06eb0c))

$(eval $(call register_cpp_branch,Battle,battle_command_readers_armcc,armcc, \
    battle_read_command_value_at_096d7c \
    battle_read_command_value_at_097760 \
    battle_read_slot_command_at_04c108))

$(eval $(call register_cpp_branch,Battle,battle_event_arguments_armcc,armcc, \
    battle_apply_event_byte_at_005a30 \
    battle_apply_event_halfword_at_006560 \
    battle_apply_event_payload_at_0083ac \
    battle_apply_event_payload_at_00bda8 \
    battle_read_checked_event_at_0887e8 \
    battle_read_checked_event_at_09003c))

$(eval $(call register_cpp_branch,Battle,battle_checked_access_armcc,armcc, \
    battle_dispatch_checked_resource_at_069d54 \
    battle_read_checked_kind_at_0858e8 \
    battle_swap_checked_slots_at_08eb50))

$(eval $(call register_cpp_branch,Battle,battle_checked_fields_armcc,armcc, \
    battle_get_checked_word_at_05f4a0 \
    battle_get_checked_signed_byte_at_0613a4 \
    battle_get_checked_slot_at_076a34 \
    battle_get_checked_byte_at_079668 \
    battle_get_checked_byte_at_083088 \
    battle_dispatch_checked_flag_at_09b318 \
    battle_dispatch_checked_word_at_0a52cc \
    battle_get_checked_current_pp_at_0de09c \
    battle_set_memories_from_ball_at_0de0f0 \
    battle_get_checked_max_pp_at_0de17c))

$(eval $(call register_cpp_branch,Battle,battle_command_submit_armcc,armcc, \
    battle_submit_command_at_07ac90))

$(eval $(call register_cpp_branch,Battle,battle_command_callbacks_armcc,armcc, \
    battle_queue_slot_command_at_0b61f0 \
    battle_queue_slot_command_at_0b6538 \
    battle_queue_slot_command_at_0b7720 \
    battle_queue_slot_command_at_0b77dc \
    battle_queue_slot_command_at_0b7e10 \
    battle_queue_slot_command_at_0ba170 \
    battle_queue_slot_command_at_0bb0b0 \
    battle_queue_slot_command_at_0c4420 \
    battle_queue_slot_command_at_0c631c \
    battle_queue_slot_command_at_0cb2f0 \
    battle_queue_slot_command_at_0cb824 \
    battle_queue_slot_command_at_0ce164 \
    battle_queue_slot_command_at_0d467c))

$(eval $(call register_cpp_branch,Battle,battle_untyped_fields_armcc,armcc, \
    battle_start_animation_at_029300 \
    battle_forward_when_active_at_03b814 \
    battle_update_child_at_076464 \
    battle_update_indexed_child_at_0af2d4 \
    battle_visit_indexed_child_at_0af8ec \
    battle_visit_child_at_0b0390))

$(eval $(call register_cpp_branch,Battle,battle_message_fields_armcc,armcc, \
    battle_forward_copy_command_at_02dea8 \
    battle_query_selected_command_at_089c40 \
    battle_forward_command_fields_at_089cb0))

$(eval $(call register_cpp_branch,Battle,battle_packed_fields_armcc,armcc, \
    battle_check_forwarded_command_at_0e0168))

$(eval $(call register_cpp_branch,Battle,battle_event_routing_armcc,armcc, \
    battle_queue_followup_command_at_0c6958 \
    battle_queue_followup_command_at_0c7dbc))

$(eval $(call register_cpp_branch,Battle,battle_virtual_events_armcc,armcc, \
    battle_draw_pending_resource_at_040de8 \
    battle_set_scene_option_at_077b90 \
    battle_read_scene_option_at_077bd4))

$(eval $(call register_cpp_branch,Battle,battle_guarded_actions_armcc,armcc, \
    battle_get_checked_word_byte_at_03a294 \
    battle_get_checked_word_byte_at_03a8a4 \
    battle_test_selection_mode_at_060010 \
    battle_check_resource_available_at_091178 \
    battle_check_specific_condition_at_093438 \
    battle_write_slot_result_at_0a3890 \
    battle_increment_and_report_at_0c5248 \
    battle_initialize_and_report_at_0c7d2c \
    battle_apply_matched_action_at_0d47b0 \
    battle_apply_matched_action_at_0d66f8 \
    battle_dispatch_matched_action_at_0d88bc \
    battle_dispatch_matched_action_at_0d99d4 \
    battle_dispatch_matched_callback_at_0da5d4 \
    battle_apply_matched_action_at_0d6d50 \
    battle_dispatch_matched_action_at_0d98bc \
    battle_dispatch_matched_action_at_0d9a6c))

$(eval $(call register_cpp_branch,Battle,battle_scene_release_armcc,armcc, \
    battle_release_scene_owner_at_040e00 \
    battle_refresh_scene_icon_at_051a84 \
    battle_hide_scene_panes_at_061f44 \
    battle_dispose_scene_at_061f80 \
    battle_close_cursor_layer_at_06d89c \
    battle_close_cursor_state_at_06fc20))

$(eval $(call register_cpp_branch,Battle,battle_slot_records_armcc,armcc, \
    battle_initialize_variant_pair_at_0ab6d8))

$(eval $(call register_cpp_branch,Battle,battle_event_state_machines_armcc,armcc, \
    battle_advance_scene_command_at_00cbd4 \
    battle_advance_scene_command_at_00d52c \
    battle_start_scene_event_at_006394 \
    battle_poll_scene_event_at_00640c \
    battle_send_display_event_at_006480 \
    battle_poll_participant_effect_at_007140 \
    battle_poll_scene_effect_at_0085e8 \
    battle_poll_scene_event_at_0052b0))

$(eval $(call register_cpp_branch,Battle,battle_packet_lifecycle_armcc,armcc, \
    battle_initialize_packet_at_0ab65c))

$(eval $(call register_cpp_branch,Battle,battle_local_callbacks_armcc,armcc, \
    battle_report_invalid_command_at_002d34 \
    battle_report_invalid_command_at_0039f0 \
    battle_mark_indexed_command_at_00f694 \
    battle_report_invalid_command_at_06018c \
    battle_report_invalid_queue_at_08624c \
    battle_claim_queue_slot_at_08636c))

$(eval $(call register_cpp_fallthrough,Battle,battle_local_callbacks_armcc,armcc, \
    battle_mark_child_command_at_00f68c))

$(eval $(call register_cpp_branch,Battle,battle_checked_state_armcc,armcc, \
    battle_select_previous_state_at_0a3df8 \
    battle_clear_slot_code_at_0b3fb8 \
    battle_can_intrude_at_0dd4fc \
    battle_can_reinforce_at_0dd59c))

$(eval $(call register_cpp_branch,Battle,battle_resource_tables_armcc,armcc, \
    battle_check_evolution_level_at_0acacc))

$(eval $(call register_cpp_branch,Battle,battle_event_families_armcc,armcc, \
    battle_schedule_view_at_098d80 \
    battle_schedule_view_at_09d6d0 \
    battle_schedule_view_at_0a187c \
    battle_schedule_view_at_0a4c60 \
    battle_schedule_view_at_0a5d10 \
    battle_submit_flagged_action_at_0bb070 \
    battle_submit_flagged_action_at_0bb190 \
    battle_submit_flagged_action_at_0bb364 \
    battle_submit_flagged_action_at_0bb43c \
    battle_send_effect_message_at_0c2028 \
    battle_send_effect_message_at_0c5b90 \
    battle_check_message_flags_at_0ceec0 \
    battle_check_message_flags_at_0cef20 \
    battle_check_message_flags_at_0cf060 \
    battle_check_damage_event_at_0d55bc \
    battle_check_damage_event_at_0d65b0 \
    battle_check_damage_event_at_0d8910))

$(eval $(call register_cpp_branch,Battle,battle_event_storage_armcc,armcc, \
    battle_dispatch_event_category_at_086260))

$(eval $(call register_cpp_branch,Battle,battle_view_dispatch_armcc,armcc, \
    battle_next_tab_at_070948 \
    battle_previous_tab_at_07096c \
    battle_update_if_unblocked_at_0911a8 \
    battle_dispatch_if_view_ready_at_07b6e0))

$(eval $(call register_cpp_branch,Battle,battle_branch_entries_armcc,armcc, \
    battle_forward_branch_argument_at_0023f4 \
    battle_forward_branch_argument_at_0023fc \
    battle_forward_branch_argument_at_0024b8 \
    battle_forward_branch_argument_at_002980 \
    battle_forward_branch_argument_at_002a50 \
    battle_forward_branch_argument_at_002a58 \
    battle_forward_branch_argument_at_002bec \
    battle_forward_branch_argument_at_0030c0 \
    battle_forward_branch_argument_at_003ba8 \
    battle_forward_branch_argument_at_003da8 \
    battle_forward_branch_argument_at_007a0c \
    battle_forward_branch_argument_at_007a9c \
    battle_forward_branch_argument_at_007b88 \
    battle_forward_branch_argument_at_0097c4 \
    battle_forward_branch_argument_at_00bb4c \
    battle_forward_branch_argument_at_011b2c \
    battle_forward_branch_argument_at_0121a0 \
    battle_forward_branch_argument_at_014058 \
    battle_forward_branch_argument_at_014e8c \
    battle_forward_branch_argument_at_026000 \
    battle_forward_branch_argument_at_0261ac \
    battle_forward_branch_argument_at_026268 \
    battle_forward_branch_argument_at_026f70 \
    battle_forward_branch_argument_at_027828 \
    battle_forward_branch_argument_at_027850 \
    battle_forward_branch_argument_at_02bc18 \
    battle_forward_branch_argument_at_02c700 \
    battle_forward_branch_argument_at_03506c \
    battle_forward_branch_argument_at_039c74 \
    battle_forward_branch_argument_at_041640 \
    battle_forward_branch_argument_at_041648 \
    battle_forward_branch_argument_at_0436bc \
    battle_store_entry_word_at_04b598 \
    battle_store_entry_byte_at_0553e4 \
    battle_forward_branch_argument_at_066570 \
    battle_forward_branch_argument_at_066724 \
    battle_forward_branch_argument_at_077b1c \
    battle_forward_branch_argument_at_077b48 \
    battle_forward_branch_argument_at_07b12c \
    battle_forward_branch_argument_at_07b148 \
    battle_forward_branch_argument_at_07b188 \
    battle_narrow_entry_value_at_07c7cc \
    battle_narrow_entry_value_at_07c9cc \
    battle_forward_branch_argument_at_084c54 \
    battle_forward_branch_argument_at_084e14 \
    battle_forward_branch_argument_at_08aa50 \
    battle_forward_branch_argument_at_08aad0 \
    battle_store_entry_mode_at_0aa5d0 \
    battle_store_entry_mode_at_0aaec8 \
    battle_forward_branch_argument_at_0b1f94 \
    battle_forward_branch_argument_at_0c1ba0 \
    battle_forward_branch_argument_at_0db4e4 \
    battle_forward_branch_argument_at_0db614 \
    battle_forward_branch_argument_at_0db690 \
    battle_store_entry_sentinel_at_0dc534 \
    battle_forward_branch_argument_at_0de454 \
    battle_forward_branch_argument_at_0dfae0 \
    battle_store_entry_byte_at_0e22c0))

$(eval $(call register_cpp_branch,Battle,battle_branch_dispatch_armcc,armcc, \
    battle_forward_entry_at_031c2c \
    battle_select_entry_value_at_03cb6c \
    battle_select_entry_value_at_03cbe0 \
    battle_select_entry_value_at_03cce4 \
    battle_forward_second_argument_at_076cb4 \
    battle_forward_entry_at_0b2730))

$(eval $(call register_cpp_branch,Battle,battle_event_handlers_armcc,armcc, \
    battle_update_notification_view_at_0477ac \
    battle_select_display_object_at_04cd20 \
    battle_update_listener_visibility_at_05b9e4 \
    battle_update_listener_visibility_at_0952d4))

$(eval $(call register_cpp_branch,Battle,battle_effect_conditions_armcc,armcc, \
    battle_submit_slot_hint_at_0bb108 \
    battle_submit_status_effect_at_0c9298))

$(eval $(call register_cpp_branch,Battle,battle_case_tails_armcc,armcc, \
    battle_forward_case_at_008f8c \
    battle_forward_case_at_008f94 \
    battle_forward_case_at_008f9c \
    battle_forward_case_at_008fa4 \
    battle_forward_case_at_008fb4 \
    battle_forward_case_at_00c174 \
    battle_forward_case_at_0118f4 \
    battle_forward_case_at_011e3c \
    battle_forward_case_at_01751c \
    battle_forward_case_at_017524 \
    battle_forward_case_at_01752c \
    battle_forward_case_at_017534 \
    battle_forward_case_at_01753c \
    battle_forward_case_at_017544 \
    battle_forward_case_at_018f2c \
    battle_forward_case_at_018f34 \
    battle_forward_case_at_018f3c \
    battle_forward_case_at_018f44 \
    battle_forward_case_at_018f4c \
    battle_forward_case_at_018f54 \
    battle_forward_case_at_01ca64 \
    battle_forward_case_at_01ca6c \
    battle_forward_case_at_01ca74 \
    battle_forward_case_at_01ca7c \
    battle_forward_case_at_01ca84 \
    battle_forward_case_at_01ca8c \
    battle_forward_case_at_01ca94 \
    battle_forward_case_at_01ca9c \
    battle_forward_case_at_01caa4 \
    battle_forward_case_at_01caac \
    battle_forward_case_at_01cab4 \
    battle_forward_case_at_01cabc \
    battle_forward_case_at_01cac4 \
    battle_forward_case_at_01cacc \
    battle_forward_case_at_023fd0 \
    battle_forward_case_at_023fd8 \
    battle_forward_case_at_023fe0 \
    battle_forward_case_at_023fe8 \
    battle_forward_case_at_023ff0 \
    battle_forward_case_at_023ff8 \
    battle_forward_case_at_024000 \
    battle_forward_case_at_024008 \
    battle_forward_case_at_024010 \
    battle_forward_case_at_024018 \
    battle_forward_case_at_024020 \
    battle_forward_case_at_024028 \
    battle_forward_case_at_024030 \
    battle_forward_case_at_024038 \
    battle_forward_case_at_0277cc \
    battle_forward_case_at_0277d4 \
    battle_forward_case_at_0277dc \
    battle_continue_case_at_038360 \
    battle_continue_case_at_046978 \
    battle_forward_case_at_04b1f0 \
    battle_forward_case_at_04c050 \
    battle_continue_case_at_05ed58 \
    battle_continue_case_at_05ed64 \
    battle_continue_case_at_05ed70 \
    battle_continue_case_at_05ed78 \
    battle_continue_case_at_05ed84 \
    battle_continue_case_at_05ed90 \
    battle_continue_case_at_067f6c \
    battle_continue_case_at_06966c \
    battle_forward_case_at_069fdc \
    battle_forward_case_at_06a8f0 \
    battle_forward_case_at_06a8f8 \
    battle_forward_case_at_06a900 \
    battle_forward_case_at_06a908 \
    battle_forward_case_at_06a910 \
    battle_forward_case_at_06a918 \
    battle_forward_case_at_06a920 \
    battle_forward_case_at_06a928 \
    battle_forward_case_at_06a930 \
    battle_forward_case_at_06a938 \
    battle_forward_case_at_06a940 \
    battle_forward_case_at_06a948 \
    battle_continue_case_at_06ab5c \
    battle_continue_case_at_06bc88 \
    battle_continue_case_at_075b30 \
    battle_continue_case_at_076d54 \
    battle_forward_case_at_0774e0 \
    battle_continue_case_at_0792bc \
    battle_continue_case_at_07c660 \
    battle_forward_case_at_080384 \
    battle_forward_case_at_08038c \
    battle_forward_case_at_080394 \
    battle_forward_case_at_08039c \
    battle_forward_case_at_082228 \
    battle_forward_case_at_082234 \
    battle_forward_case_at_086ec8 \
    battle_continue_case_at_086f08 \
    battle_continue_case_at_088854 \
    battle_continue_case_at_08cc14 \
    battle_continue_case_at_08f878 \
    battle_continue_case_at_08f884 \
    battle_continue_case_at_08f890 \
    battle_continue_case_at_08f898 \
    battle_continue_case_at_08f8a4 \
    battle_continue_case_at_08f8b0 \
    battle_continue_case_at_09eafc \
    battle_continue_case_at_0a0ec4 \
    battle_forward_case_at_0b4f4c \
    battle_forward_case_at_0b5318 \
    battle_forward_case_at_0b5580 \
    battle_forward_case_at_0b5840 \
    battle_forward_case_at_0b5c3c \
    battle_forward_case_at_0b5c98 \
    battle_forward_case_at_0b63fc \
    battle_forward_case_at_0b6928 \
    battle_forward_case_at_0b6ed4 \
    battle_forward_case_at_0b72b8 \
    battle_forward_case_at_0b7a2c \
    battle_forward_case_at_0b7a98 \
    battle_forward_case_at_0b7c5c \
    battle_forward_case_at_0c56bc \
    battle_forward_case_at_0c5ca4 \
    battle_forward_case_at_0c5cac \
    battle_forward_case_at_0c5cb4 \
    battle_forward_case_at_0c5cbc \
    battle_forward_case_at_0c5cc4 \
    battle_forward_case_at_0c5ccc \
    battle_forward_case_at_0c5cd4 \
    battle_forward_case_at_0c5cdc \
    battle_forward_case_at_0c5ce4 \
    battle_forward_case_at_0c5cec \
    battle_forward_case_at_0c5cf4 \
    battle_forward_case_at_0c5cfc \
    battle_forward_case_at_0c5d04 \
    battle_forward_case_at_0c5d0c \
    battle_forward_case_at_0c5d14 \
    battle_forward_case_at_0c5d1c \
    battle_continue_case_at_0c63e0 \
    battle_forward_case_at_0c8758 \
    battle_forward_case_at_0c8760 \
    battle_forward_case_at_0c8768 \
    battle_forward_case_at_0c8770 \
    battle_forward_case_at_0c8778 \
    battle_forward_case_at_0c8780 \
    battle_forward_case_at_0c8788 \
    battle_forward_case_at_0c99d0 \
    battle_forward_case_at_0ca4e4 \
    battle_forward_case_at_0cb1bc \
    battle_forward_case_at_0cbbe8 \
    battle_continue_case_at_0d0e94 \
    battle_forward_case_at_0d5ba0 \
    battle_continue_case_at_0d6e24 \
    battle_forward_case_at_0d72dc \
    battle_forward_case_at_0d8138 \
    battle_forward_case_at_0d88fc))

$(eval $(call register_cpp_branch,Battle,battle_inlined_scene_armcc,armcc, \
    battle_hide_display_pane_at_03ebac \
    battle_forward_scene_arguments_at_0af210 \
    battle_release_scene_resources_at_0af2c8 \
    battle_read_scene_child_slot_at_0af2f0 \
    battle_read_scene_child_group_at_0af300 \
    battle_update_scene_child_slot_at_0af310 \
    battle_release_scene_resources_at_0af4b4 \
    battle_release_scene_resources_at_0af8e0 \
    battle_release_scene_resources_at_0afc8c \
    battle_release_scene_resources_at_0afde0 \
    battle_release_scene_resources_at_0b0580))

$(eval $(call register_cpp_branch,Battle,battle_scene_updates_armcc,armcc, \
    battle_start_timed_state_at_0292c4 \
    battle_read_timed_scene_slot_at_02d524 \
    battle_set_mode_and_disable_at_042ed0 \
    battle_apply_scene_state_at_05190c \
    battle_prepare_selection_command_at_07d404 \
    battle_reset_mega_evolution_at_08f094))

$(eval $(call register_cpp_branch,Battle,battle_checked_entries_armcc,armcc, \
    battle_read_table_entry_at_041058 \
    battle_set_checked_coordinate_at_049ed0 \
    battle_append_checked_selection_at_07935c \
    battle_apply_message_speed_at_09829c \
    battle_test_slot_bit_at_0de704 \
    battle_read_table_entry_at_0df344 \
    battle_update_if_context_exists_at_00f640 \
    battle_send_if_context_exists_at_012280 \
    battle_check_mode_selection_at_030f84 \
    battle_get_mode_slot_count_at_031064 \
    battle_clear_checked_slot_record_at_085b98 \
    battle_set_checked_slot_flag_at_0830bc \
    battle_read_mode_flag_at_0dcef0 \
    battle_normalize_selection_at_03113c \
    battle_read_active_slot_at_0dd4a0))

$(eval $(call register_cpp_fallthrough,Battle,battle_checked_entries_armcc,armcc, \
    battle_compare_selected_slots_at_00ef54 \
    battle_check_selected_mode_at_00f018 \
    battle_read_checked_table_at_041050 \
    battle_clear_scene_flags_at_049f3c \
    battle_apply_child_message_speed_at_098294 \
    battle_check_child_scene_mode_at_0dd35c \
    battle_read_checked_slot_bit_at_0de6fc \
    battle_read_checked_table_at_0df33c \
    battle_forward_initialized_context_at_00f630 \
    battle_send_initialized_context_at_012270 \
    battle_read_mode_with_selection_at_030f7c \
    battle_read_mode_slot_count_at_03105c \
    battle_normalize_mode_selection_at_031138 \
    battle_read_active_child_slot_at_0dd498))

$(eval $(call register_cpp_branch,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_update_scene_pane_at_02925c \
    battle_refresh_scene_when_needed_at_02d61c \
    battle_activate_scene_and_update_at_0464cc \
    battle_reserve_scene_record_at_047454 \
    battle_remove_scene_render_target_at_04e4ec \
    battle_apply_scene_choice_at_050eb0 \
    battle_apply_choice_to_recipients_at_050ef8 \
    battle_apply_scene_command_at_056fdc \
    battle_send_scene_command_at_059ea0 \
    battle_poll_animation_group_at_0b06f4 \
    battle_poll_animation_group_at_0b074c \
    battle_select_entry_if_unlocked_at_011064 \
    battle_initialize_renderer_buffers_at_0372f8 \
    battle_poll_animation_start_at_03ec78 \
    battle_poll_animation_finish_at_03eca8 \
    battle_read_checked_color_at_043978 \
    battle_dispatch_scene_selection_at_0af1a4 \
    battle_read_checked_color_at_0df4dc))

$(eval $(call register_cpp_fallthrough,Battle,battle_scene_handoffs_armcc,armcc, \
    battle_select_for_child_state_at_01105c \
    battle_initialize_accessor_and_renderer_at_0372d4 \
    battle_poll_scene_animation_start_at_03ec70 \
    battle_poll_scene_animation_finish_at_03eca0 \
    battle_read_scene_color_at_043970 \
    battle_set_active_scene_halfword_at_09ba40 \
    battle_dispatch_active_scene_selection_at_0af198 \
    battle_hide_scene_selection_pane_at_0afb1c \
    battle_read_selected_halfword_at_0dde80 \
    battle_read_selected_halfword_at_0de0d4 \
    battle_read_selected_halfword_at_0de39c \
    battle_get_table_record_payload_at_0de754 \
    battle_read_scene_color_at_0df4d4))

$(eval $(call register_cpp_branch,Battle,battle_party_records_armcc,armcc, \
    battle_read_keyed_record_halfword_at_02f028 \
    battle_read_party_option_at_0df638 \
    battle_read_party_option_at_0df6fc \
    battle_read_party_item_flag_at_0df748 \
    battle_read_party_form_at_0df794 \
    battle_read_party_species_at_0df7e0 \
    battle_read_party_marker_at_0df828))

$(eval $(call register_cpp_branch,Battle,battle_local_records_armcc,armcc, \
    battle_prepare_creature_at_08d254 \
    battle_forward_mapped_choice_at_08d2d0 \
    battle_advance_evolution_timer_at_08e6f0 \
    battle_bind_choice_record_at_088160 \
    battle_read_move_parameter_at_08b650 \
    battle_classify_choice_list_at_0897f0 \
    battle_clear_pending_command_at_08a10c \
    battle_map_formation_code_at_05d9a8 \
    battle_check_active_command_at_089c04 \
    battle_mode_has_slot_at_0894e8 \
    battle_get_choice_mega_item_at_0ddbd4 \
    battle_refresh_absent_choice_slots_at_06a3c0 \
    battle_collect_present_choice_slots_at_06a444 \
    battle_refresh_choice_slots_at_06a5a0 \
    battle_map_checked_choice_slot_at_088408))

$(eval $(call register_cpp_branch,Battle,battle_guarded_queries_armcc,armcc, \
    battle_byte_matches_at_02f4bc \
    battle_gate_active_at_03350c \
    battle_clear_turn_watcher_at_03a31c \
    battle_submit_state_at_04460c \
    battle_status_field_empty_at_057394 \
    battle_test_option_at_07b488))

$(eval $(call register_cpp_branch,Battle,battle_guarded_queries_armcc,armcc, \
    battle_read_scene_status_at_039e70 \
    battle_lookup_slot_at_05ffec \
    battle_update_children_at_0613f4 \
    battle_try_scene_update_at_0912d0 \
    battle_clear_icon_tool_at_09ebcc \
    battle_reset_result_at_0ce014 \
    battle_submit_adjusted_state_at_0e13c0 \
    battle_poll_pending_animation_at_03e51c \
    battle_write_matched_slot_at_050170 \
    battle_begin_slot_animation_at_03edcc \
    battle_write_command_result_at_04411c \
    battle_forward_interest_position_at_0704ec))

$(eval $(call register_cpp_branch,Battle,battle_scene_checks_armcc,armcc, \
    battle_check_scene_button_input_at_0a1778 \
    battle_check_scene_button_input_at_0e0eec \
    battle_check_scene_touch_input_at_0e0f88 \
    battle_enqueue_layout_draw_at_0982cc \
    battle_create_item_manager_at_09a39c \
    battle_release_cursor_when_idle_at_09f91c \
    battle_release_cursor_when_idle_at_0a1418 \
    battle_check_slot_limit_at_0dcfe8 \
    battle_enable_callback_once_at_0e203c \
    battle_open_scene_request_at_076c28 \
    battle_forward_scene_option_at_07790c \
    battle_begin_scene_request_at_0782a8))

$(eval $(call register_cpp_branch,Battle,battle_record_checks_armcc,armcc, \
    battle_set_record_bytes_at_080de0 \
    battle_apply_record_setting_at_08cc48 \
    battle_check_record_at_08e790 \
    battle_count_filtered_records_at_08f92c \
    battle_count_filtered_records_from_at_07f8f4))

$(eval $(call register_cpp_branch,Battle,battle_request_checks_armcc,armcc, \
    battle_get_event_range_at_050238 \
    battle_process_found_items_at_050f64 \
    battle_choose_alternate_slot_at_05d548 \
    battle_get_output_pair_at_0627b4 \
    battle_append_record_pointer_at_0627f0))

$(eval $(call register_cpp_branch,Battle,battle_event_filters_armcc,armcc, \
    battle_finish_scene_update_at_0af910 \
    battle_refresh_scene_icon_at_0af944 \
    battle_dispatch_scene_event_at_0b8cfc \
    battle_filter_scene_event_at_0baf34 \
    battle_set_matched_event_result_at_0bb690))

$(eval $(call register_cpp_branch,Battle,battle_event_results_armcc,armcc, \
    battle_post_mode_scaled_event_at_0c36d4 \
    battle_post_random_magnitude_at_0c5fe8 \
    battle_write_move_event_at_0d1b1c \
    battle_write_negated_event_at_0d1f1c \
    battle_submit_status_result_at_0cb33c \
    battle_submit_status_result_at_0ccb38 \
    battle_submit_status_result_at_0cdea0 \
    battle_toggle_action_result_at_0d021c \
    battle_write_checked_flag_at_0d3000 \
    battle_write_unclassified_event_at_0d30a0 \
    battle_clear_event_mode_at_0d5048 \
    battle_set_paired_event_at_0d5778 \
    battle_forward_eligible_event_at_0da60c \
    battle_submit_scaled_event_at_0c66f0 \
    battle_clear_slot_result_at_0d5fc8 \
    battle_set_nonmatching_slot_at_0d92a0 \
    battle_clear_matched_slot_at_0d996c \
    battle_write_event_flag_at_0d9bcc \
    battle_write_event_flag_at_0d9cd8 \
    battle_submit_checked_event_at_0da940 \
    battle_post_checked_record_event_at_05c924))

$(eval $(call register_cpp_branch,Battle,battle_record_predicates_armcc,armcc, \
    battle_fixed_below_at_02e3cc \
    battle_fixed_above_at_02e500 \
    battle_threshold_below_record_at_02e794 \
    battle_record_equal_at_02e9e0 \
    battle_threshold_above_record_at_02ea10 \
    battle_record_unequal_at_02ead4))

$(eval $(call register_cpp_branch,Battle,battle_checked_objects_armcc,armcc, \
    battle_bind_checked_record_at_0288f0 \
    battle_is_child_ready_at_0a67e4 \
    battle_allocate_tagged_block_at_0a9d78))

$(eval $(call register_cpp_branch,Battle,battle_widget_callbacks_armcc,armcc, \
    battle_has_record_flag_at_0907fc \
    battle_update_widget_scalar_at_097844 \
    battle_start_widget_animation_at_098df8 \
    battle_start_first_child_at_0613d8 \
    battle_is_animation_idle_at_09d094 \
    battle_enable_animated_panel_at_098c08))

$(eval $(call register_cpp_branch,Battle,battle_child_queries_armcc,armcc, \
    battle_read_record_fields_at_0de1dc \
    battle_check_child_choice_at_0de858 \
    battle_get_checked_child_at_0dee04))

$(eval $(call register_cpp_branch,Battle,battle_resource_cleanup_armcc,armcc, \
    battle_ease_from_start_at_0f6c0c \
    battle_ease_from_end_at_0f6c9c))

$(eval $(call register_cpp_branch,Battle,battle_state_forward_armcc,armcc, \
    battle_read_scene_fade_at_03b20c))

$(eval $(call register_cpp_branch,Battle,battle_slot_events_armcc,armcc, \
    battle_post_checked_slot_events_at_054d78 \
    battle_post_event_kind_flags_at_0d92dc))

$(eval $(call register_cpp_branch,Battle,battle_record_slots_armcc,armcc, \
    battle_read_optional_record_word_at_030340 \
    battle_check_input_pair_at_039858 \
    battle_release_owned_entries_at_062f08 \
    battle_choose_valid_slot_at_069638 \
    battle_release_resource_slots_at_0a50fc))

$(eval $(call register_cpp_branch,Battle,battle_target_events_armcc,armcc, \
    battle_submit_target_packet_at_0c4398 \
    battle_dispatch_target_event_list_at_0c71e8 \
    battle_post_target_mode_flag_at_0c8560 \
    battle_write_target_config_at_0ccadc \
    battle_advance_checked_source_at_0c832c \
    battle_send_configured_target_packet_at_0caf90 \
    battle_post_checked_source_flags_at_0ccecc \
    battle_post_enabled_target_flags_at_0d1630 \
    battle_post_checked_source_value_at_0d6930 \
    battle_post_if_source_record_permits_at_0b8b94 \
    battle_post_checked_target_bits_at_0cba04 \
    battle_configure_source_pair_at_0ce5e8 \
    battle_post_checked_actor_at_0d28d0 \
    battle_submit_target_status_at_0c2f74 \
    battle_configure_source_record_at_0ca540 \
    battle_post_source_selection_at_0c5574 \
    battle_update_source_event_kind_at_0c9e00 \
    battle_send_checked_target_packet_at_0c1748 \
    battle_send_target_entry_packet_at_0ce2dc))

$(eval $(call register_cpp_branch,Battle,battle_record_initialization_armcc,armcc, \
    battle_query_pair_at_0de134))
