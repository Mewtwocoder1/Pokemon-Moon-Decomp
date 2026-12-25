# Matching scenegraph initializers and their loader-bound literal pools.

$(eval $(call register_cpp_scenegraph,AppDemo,ariizumi_test,armcc, \
    app_demo_initialize_scenegraph_at_001984 \
    app_demo_initialize_scenegraph_at_001c44))

$(eval $(call register_cpp_scenegraph,Background,ariizumi_test,armcc, \
    background_initialize_scenegraph_at_0029a0))

$(eval $(call register_cpp_scenegraph,Bag,ariizumi_test,armcc, \
    bag_initialize_scenegraph_at_014ac0))

$(eval $(call register_cpp_scenegraph,Battle,ariizumi_test,armcc, \
    battle_initialize_scenegraph_at_0e2a5c \
    battle_initialize_scenegraph_at_0e2d1c \
    battle_initialize_scenegraph_at_0e329c \
    battle_initialize_scenegraph_at_0e355c \
    battle_initialize_scenegraph_at_0e381c \
    battle_initialize_scenegraph_at_0e3adc \
    battle_initialize_scenegraph_at_0e3d9c \
    battle_initialize_scenegraph_at_0e4334 \
    battle_initialize_scenegraph_at_0e45f4 \
    battle_initialize_scenegraph_at_0e48b4 \
    battle_initialize_scenegraph_at_0e4b74 \
    battle_initialize_scenegraph_at_0e4e34 \
    battle_initialize_scenegraph_at_0e53e4 \
    battle_initialize_scenegraph_at_0e56bc \
    battle_initialize_scenegraph_at_0e597c \
    battle_initialize_scenegraph_at_0e5c54 \
    battle_initialize_scenegraph_at_0e5f14 \
    battle_initialize_scenegraph_at_0e676c \
    battle_initialize_scenegraph_at_0e6a2c \
    battle_initialize_scenegraph_at_0e6cec \
    battle_initialize_scenegraph_at_0e6fac \
    battle_initialize_scenegraph_at_0e726c \
    battle_initialize_scenegraph_at_0e752c \
    battle_initialize_scenegraph_at_0e7804 \
    battle_initialize_scenegraph_at_0e7af4 \
    battle_initialize_scenegraph_at_0e7db4 \
    battle_initialize_scenegraph_at_0e8074 \
    battle_initialize_scenegraph_at_0e8334 \
    battle_initialize_scenegraph_at_0e8624 \
    battle_initialize_scenegraph_at_0e88e4 \
    battle_initialize_scenegraph_at_0e9154 \
    battle_initialize_scenegraph_at_0e9414 \
    battle_initialize_scenegraph_at_0e971c \
    battle_initialize_scenegraph_at_0e99f4 \
    battle_initialize_scenegraph_at_0e9cb4 \
    battle_initialize_scenegraph_at_0e9f8c \
    battle_initialize_scenegraph_at_0ea24c \
    battle_initialize_scenegraph_at_0ea53c \
    battle_initialize_scenegraph_at_0ea7fc \
    battle_initialize_scenegraph_at_0eaabc \
    battle_initialize_scenegraph_at_0ead7c \
    battle_initialize_scenegraph_at_0eb03c \
    battle_initialize_scenegraph_at_0eb2fc \
    battle_initialize_scenegraph_at_0eb5bc \
    battle_initialize_scenegraph_at_0eb87c \
    battle_initialize_scenegraph_at_0ebb3c \
    battle_initialize_scenegraph_at_0ebdfc \
    battle_initialize_scenegraph_at_0ec0bc \
    battle_initialize_scenegraph_at_0ec37c \
    battle_initialize_scenegraph_at_0ec63c \
    battle_initialize_scenegraph_at_0ec8fc \
    battle_initialize_scenegraph_at_0ecbbc \
    battle_initialize_scenegraph_at_0ecec4 \
    battle_initialize_scenegraph_at_0ed184 \
    battle_initialize_scenegraph_at_0ed444 \
    battle_initialize_scenegraph_at_0ed704 \
    battle_initialize_scenegraph_at_0ed9c4 \
    battle_initialize_scenegraph_at_0edc9c \
    battle_initialize_scenegraph_at_0edf8c \
    battle_initialize_scenegraph_at_0ee24c \
    battle_initialize_scenegraph_at_0ee50c \
    battle_initialize_scenegraph_at_0ee7cc \
    battle_initialize_scenegraph_at_0eea8c \
    battle_initialize_scenegraph_at_0eed94 \
    battle_initialize_scenegraph_at_0ef054 \
    battle_initialize_scenegraph_at_0ef314 \
    battle_initialize_scenegraph_at_0ef5d4 \
    battle_initialize_scenegraph_at_0ef894 \
    battle_initialize_scenegraph_at_0efb54 \
    battle_initialize_scenegraph_at_0efe14 \
    battle_initialize_scenegraph_at_0f0104 \
    battle_initialize_scenegraph_at_0f06f0 \
    battle_initialize_scenegraph_at_0f09b0 \
    battle_initialize_scenegraph_at_0f0c70 \
    battle_initialize_scenegraph_at_0f0f30 \
    battle_initialize_scenegraph_at_0f11f0 \
    battle_initialize_scenegraph_at_0f14b0 \
    battle_initialize_scenegraph_at_0f1770 \
    battle_initialize_scenegraph_at_0f1a30 \
    battle_initialize_scenegraph_at_0f1cf0 \
    battle_initialize_scenegraph_at_0f1fb0 \
    battle_initialize_scenegraph_at_0f2270 \
    battle_initialize_scenegraph_at_0f2560 \
    battle_initialize_scenegraph_at_0f2820 \
    battle_initialize_scenegraph_at_0f2af8 \
    battle_initialize_scenegraph_at_0f30dc \
    battle_initialize_scenegraph_at_0f339c \
    battle_initialize_scenegraph_at_0f365c \
    battle_initialize_scenegraph_at_0f391c \
    battle_initialize_scenegraph_at_0f3bdc \
    battle_initialize_scenegraph_at_0f3e9c \
    battle_initialize_scenegraph_at_0f4174 \
    battle_initialize_scenegraph_at_0f4434 \
    battle_initialize_scenegraph_at_0f46f4 \
    battle_initialize_scenegraph_at_0f49b4 \
    battle_initialize_scenegraph_at_0f4c74 \
    battle_initialize_scenegraph_at_0f4f34 \
    battle_initialize_scenegraph_at_0f51f4 \
    battle_initialize_scenegraph_at_0f54cc \
    battle_initialize_scenegraph_at_0f578c \
    battle_initialize_scenegraph_at_0f5a4c \
    battle_initialize_scenegraph_at_0f5d0c \
    battle_initialize_scenegraph_at_0f5fcc \
    battle_initialize_scenegraph_at_0f628c \
    battle_initialize_scenegraph_at_0f654c))

$(eval $(call register_cpp_scenegraph,BattleRoyalResult,ariizumi_test,armcc, \
    battle_royal_result_initialize_scenegraph_at_002918 \
    battle_royal_result_initialize_scenegraph_at_002bd8 \
    battle_royal_result_initialize_scenegraph_at_002e98 \
    battle_royal_result_initialize_scenegraph_at_003158 \
    battle_royal_result_initialize_scenegraph_at_003418 \
    battle_royal_result_initialize_scenegraph_at_0036d8 \
    battle_royal_result_initialize_scenegraph_at_003998 \
    battle_royal_result_initialize_scenegraph_at_003c58 \
    battle_royal_result_initialize_scenegraph_at_003f18 \
    battle_royal_result_initialize_scenegraph_at_0041d8))

$(eval $(call register_cpp_scenegraph,BattleSpot,ariizumi_test,armcc, \
    battle_spot_initialize_scenegraph_at_016c8c \
    battle_spot_initialize_scenegraph_at_016f4c \
    battle_spot_initialize_scenegraph_at_01720c \
    battle_spot_initialize_scenegraph_at_0174cc \
    battle_spot_initialize_scenegraph_at_01778c \
    battle_spot_initialize_scenegraph_at_017a4c \
    battle_spot_initialize_scenegraph_at_017d0c \
    battle_spot_initialize_scenegraph_at_017fcc \
    battle_spot_initialize_scenegraph_at_01828c \
    battle_spot_initialize_scenegraph_at_01854c \
    battle_spot_initialize_scenegraph_at_01880c \
    battle_spot_initialize_scenegraph_at_018acc \
    battle_spot_initialize_scenegraph_at_018d8c \
    battle_spot_initialize_scenegraph_at_01904c \
    battle_spot_initialize_scenegraph_at_01930c \
    battle_spot_initialize_scenegraph_at_01988c \
    battle_spot_initialize_scenegraph_at_019b4c \
    battle_spot_initialize_scenegraph_at_01a90c \
    battle_spot_initialize_scenegraph_at_01b6cc))

$(eval $(call register_cpp_scenegraph,BattleTree,ariizumi_test,armcc, \
    battle_tree_initialize_scenegraph_at_0038a8 \
    battle_tree_initialize_scenegraph_at_003b68 \
    battle_tree_initialize_scenegraph_at_003e28 \
    battle_tree_initialize_scenegraph_at_0040e8 \
    battle_tree_initialize_scenegraph_at_0043a8 \
    battle_tree_initialize_scenegraph_at_004668 \
    battle_tree_initialize_scenegraph_at_004928 \
    battle_tree_initialize_scenegraph_at_004be8 \
    battle_tree_initialize_scenegraph_at_004ea8 \
    battle_tree_initialize_scenegraph_at_005168 \
    battle_tree_initialize_scenegraph_at_005428 \
    battle_tree_initialize_scenegraph_at_0056e8 \
    battle_tree_initialize_scenegraph_at_0059a8))

$(eval $(call register_cpp_scenegraph,BattleVideoPlayer,ariizumi_test,armcc, \
    battle_video_player_initialize_scenegraph_at_00b410 \
    battle_video_player_initialize_scenegraph_at_00b6d0 \
    battle_video_player_initialize_scenegraph_at_00b990 \
    battle_video_player_initialize_scenegraph_at_00bc50 \
    battle_video_player_initialize_scenegraph_at_00bf10 \
    battle_video_player_initialize_scenegraph_at_00c1d0 \
    battle_video_player_initialize_scenegraph_at_00c490 \
    battle_video_player_initialize_scenegraph_at_00c750 \
    battle_video_player_initialize_scenegraph_at_00ca10 \
    battle_video_player_initialize_scenegraph_at_00ccd0 \
    battle_video_player_initialize_scenegraph_at_00cf90 \
    battle_video_player_initialize_scenegraph_at_00d250 \
    battle_video_player_initialize_scenegraph_at_00d510 \
    battle_video_player_initialize_scenegraph_at_00d7d0 \
    battle_video_player_initialize_scenegraph_at_00da90 \
    battle_video_player_initialize_scenegraph_at_00dd50 \
    battle_video_player_initialize_scenegraph_at_00e010 \
    battle_video_player_initialize_scenegraph_at_00e2d0 \
    battle_video_player_initialize_scenegraph_at_00e590))

$(eval $(call register_cpp_scenegraph,BattleVideoRecording,ariizumi_test,armcc, \
    battle_video_recording_initialize_scenegraph_at_002634 \
    battle_video_recording_initialize_scenegraph_at_0028f4 \
    battle_video_recording_initialize_scenegraph_at_002bb4 \
    battle_video_recording_initialize_scenegraph_at_002e74 \
    battle_video_recording_initialize_scenegraph_at_003134 \
    battle_video_recording_initialize_scenegraph_at_0033f4))

$(eval $(call register_cpp_scenegraph,Box,ariizumi_test,armcc, \
    box_initialize_scenegraph_at_0283e8 \
    box_initialize_scenegraph_at_0286a8 \
    box_initialize_scenegraph_at_028968 \
    box_initialize_scenegraph_at_028c28 \
    box_initialize_scenegraph_at_028ee8 \
    box_initialize_scenegraph_at_0291a8 \
    box_initialize_scenegraph_at_029468 \
    box_initialize_scenegraph_at_029728 \
    box_initialize_scenegraph_at_0299e8 \
    box_initialize_scenegraph_at_029ca8 \
    box_initialize_scenegraph_at_029f68 \
    box_initialize_scenegraph_at_02a228 \
    box_initialize_scenegraph_at_02a4e8 \
    box_initialize_scenegraph_at_02a7a8 \
    box_initialize_scenegraph_at_02aa68 \
    box_initialize_scenegraph_at_02ad40 \
    box_initialize_scenegraph_at_02b000 \
    box_initialize_scenegraph_at_02b2c0 \
    box_initialize_scenegraph_at_02b580 \
    box_initialize_scenegraph_at_02b840 \
    box_initialize_scenegraph_at_02bb00 \
    box_initialize_scenegraph_at_02bdc0 \
    box_initialize_scenegraph_at_02c080 \
    box_initialize_scenegraph_at_02c340 \
    box_initialize_scenegraph_at_02c600 \
    box_initialize_scenegraph_at_02c8c0))

$(eval $(call register_cpp_scenegraph,BoxSearch,ariizumi_test,armcc, \
    box_search_initialize_scenegraph_at_006ff4 \
    box_search_initialize_scenegraph_at_0072b4 \
    box_search_initialize_scenegraph_at_007574 \
    box_search_initialize_scenegraph_at_007834 \
    box_search_initialize_scenegraph_at_007b0c \
    box_search_initialize_scenegraph_at_007dcc \
    box_search_initialize_scenegraph_at_00808c \
    box_search_initialize_scenegraph_at_00834c \
    box_search_initialize_scenegraph_at_00860c))

$(eval $(call register_cpp_scenegraph,CaptureTutorial,ariizumi_test,armcc, \
    capture_tutorial_initialize_scenegraph_at_00415c \
    capture_tutorial_initialize_scenegraph_at_00441c \
    capture_tutorial_initialize_scenegraph_at_005374 \
    capture_tutorial_initialize_scenegraph_at_005634))

$(eval $(call register_cpp_scenegraph,Config,ariizumi_test,armcc, \
    config_initialize_scenegraph_at_004348 \
    config_initialize_scenegraph_at_004608 \
    config_initialize_scenegraph_at_0048c8 \
    config_initialize_scenegraph_at_00514c \
    config_initialize_scenegraph_at_00540c))

$(eval $(call register_cpp_scenegraph,Connection,ariizumi_test,armcc, \
    connection_initialize_scenegraph_at_003758 \
    connection_initialize_scenegraph_at_003a18 \
    connection_initialize_scenegraph_at_003cd8 \
    connection_initialize_scenegraph_at_003f98 \
    connection_initialize_scenegraph_at_004258 \
    connection_initialize_scenegraph_at_004518 \
    connection_initialize_scenegraph_at_0047d8 \
    connection_initialize_scenegraph_at_004a98 \
    connection_initialize_scenegraph_at_004d58 \
    connection_initialize_scenegraph_at_005018 \
    connection_initialize_scenegraph_at_0052d8 \
    connection_initialize_scenegraph_at_005598 \
    connection_initialize_scenegraph_at_005858 \
    connection_initialize_scenegraph_at_005b18 \
    connection_initialize_scenegraph_at_005dd8 \
    connection_initialize_scenegraph_at_006098 \
    connection_initialize_scenegraph_at_006358 \
    connection_initialize_scenegraph_at_006618))

$(eval $(call register_cpp_scenegraph,DendouDemo,ariizumi_test,armcc, \
    dendou_demo_initialize_scenegraph_at_00452c))

$(eval $(call register_cpp_scenegraph,EggHatching,ariizumi_test,armcc, \
    egg_hatching_initialize_scenegraph_at_001b10 \
    egg_hatching_initialize_scenegraph_at_001ee0 \
    egg_hatching_initialize_scenegraph_at_0021a0 \
    egg_hatching_initialize_scenegraph_at_002460 \
    egg_hatching_initialize_scenegraph_at_002720 \
    egg_hatching_initialize_scenegraph_at_0029e0 \
    egg_hatching_initialize_scenegraph_at_002ca0 \
    egg_hatching_initialize_scenegraph_at_002f60 \
    egg_hatching_initialize_scenegraph_at_003220 \
    egg_hatching_initialize_scenegraph_at_0034e0 \
    egg_hatching_initialize_scenegraph_at_0037a0))

$(eval $(call register_cpp_scenegraph,EndRoll,ariizumi_test,armcc, \
    end_roll_initialize_scenegraph_at_0016bc \
    end_roll_initialize_scenegraph_at_0019d4 \
    end_roll_initialize_scenegraph_at_001c94 \
    end_roll_initialize_scenegraph_at_001f54 \
    end_roll_initialize_scenegraph_at_002214 \
    end_roll_initialize_scenegraph_at_0024d4 \
    end_roll_initialize_scenegraph_at_002794 \
    end_roll_initialize_scenegraph_at_002a54 \
    end_roll_initialize_scenegraph_at_002d14))

$(eval $(call register_cpp_scenegraph,Evolution,ariizumi_test,armcc, \
    evolution_initialize_scenegraph_at_002dac \
    evolution_initialize_scenegraph_at_00306c \
    evolution_initialize_scenegraph_at_00332c \
    evolution_initialize_scenegraph_at_0035ec \
    evolution_initialize_scenegraph_at_0038ac \
    evolution_initialize_scenegraph_at_003b6c \
    evolution_initialize_scenegraph_at_003e2c \
    evolution_initialize_scenegraph_at_0040ec \
    evolution_initialize_scenegraph_at_0043ac \
    evolution_initialize_scenegraph_at_00466c \
    evolution_initialize_scenegraph_at_00492c \
    evolution_initialize_scenegraph_at_004bec \
    evolution_initialize_scenegraph_at_004eac \
    evolution_initialize_scenegraph_at_00516c))

$(eval $(call register_cpp_scenegraph,FieldBag,ariizumi_test,armcc, \
    field_bag_initialize_scenegraph_at_00267c \
    field_bag_initialize_scenegraph_at_00293c \
    field_bag_initialize_scenegraph_at_002bfc))

$(eval $(call register_cpp_scenegraph,FieldDemo,ariizumi_test,armcc, \
    field_demo_initialize_scenegraph_at_0007d0))

$(eval $(call register_cpp_scenegraph,FieldGimmickBattleInst,ariizumi_test,armcc, \
    field_gimmick_battle_inst_initialize_scenegraph_at_00277c))

$(eval $(call register_cpp_scenegraph,FieldMenu,ariizumi_test,armcc, \
    field_menu_initialize_scenegraph_at_010aa0 \
    field_menu_initialize_scenegraph_at_012274))

FIELD_NODE_SOURCES := $(wildcard src/field_and_navigation/FieldRo/scenegraph/*.cpp)
FIELD_NODE_OBJECTS := $(patsubst %.cpp,$(BUILD_DIR)/cpp/%.o,$(notdir $(FIELD_NODE_SOURCES)))
FIELD_HASHES_OBJ := $(BUILD_DIR)/cpp/field_ro_nodes_hashes.o
$(FIELD_NODE_OBJECTS): $(BUILD_DIR)/cpp/%.o: src/field_and_navigation/FieldRo/scenegraph/%.cpp src/field_and_navigation/FieldRo/scenegraph/field_ro_nodes.hpp src/scenegraph_initializer.hpp Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(FIELD_HASHES_OBJ): private CRO_CPP_COMPILER := armcc

define register_field_nodes
$(call register_cpp_scenegraph,FieldRo,$(1),armcc,$(2))
$(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(2))): $(FIELD_HASHES_OBJ) $(CRO_TOOLS)/field_ro_nodes.py
endef

$(eval $(call register_field_nodes,field_ro_nodes_base, \
    field_ro_initialize_scenegraph_at_08f1d8 \
    field_ro_initialize_scenegraph_at_08f9cc \
    field_ro_initialize_scenegraph_at_090d44 \
    field_ro_initialize_scenegraph_at_093d20 \
    field_ro_initialize_scenegraph_at_0945fc \
    field_ro_initialize_scenegraph_at_0950f8 \
    field_ro_initialize_scenegraph_at_095714 \
    field_ro_initialize_scenegraph_at_0964e4 \
    field_ro_initialize_scenegraph_at_096b00 \
    field_ro_initialize_scenegraph_at_0975a0 \
    field_ro_initialize_scenegraph_at_09862c \
    field_ro_initialize_scenegraph_at_09a76c \
    field_ro_initialize_scenegraph_at_09c198 \
    field_ro_initialize_scenegraph_at_09d0f8 \
    field_ro_initialize_scenegraph_at_09dff0 \
    field_ro_initialize_scenegraph_at_09ec28 \
    field_ro_initialize_scenegraph_at_0a11e8 \
    field_ro_initialize_scenegraph_at_0a1804 \
    field_ro_initialize_scenegraph_at_0a1e20 \
    field_ro_initialize_scenegraph_at_0a3e2c \
    field_ro_initialize_scenegraph_at_0a4448 \
    field_ro_initialize_scenegraph_at_0a4a64 \
    field_ro_initialize_scenegraph_at_0a5080 \
    field_ro_initialize_scenegraph_at_0a9328 \
    field_ro_initialize_scenegraph_at_0a9db4 \
    field_ro_initialize_scenegraph_at_0aa3d0 \
    field_ro_initialize_scenegraph_at_0aa9ec \
    field_ro_initialize_scenegraph_at_0ab008 \
    field_ro_initialize_scenegraph_at_0ac650 \
    field_ro_initialize_scenegraph_at_0acf2c \
    field_ro_initialize_scenegraph_at_0ad548 \
    field_ro_initialize_scenegraph_at_0adb64 \
    field_ro_initialize_scenegraph_at_0af6ac \
    field_ro_initialize_scenegraph_at_0b0324 \
    field_ro_initialize_scenegraph_at_0b2808 \
    field_ro_initialize_scenegraph_at_0b3770 \
    field_ro_initialize_scenegraph_at_0b55a8 \
    field_ro_initialize_scenegraph_at_0b5bc4 \
    field_ro_initialize_scenegraph_at_0b6c64 \
    field_ro_initialize_scenegraph_at_0b7280 \
    field_ro_initialize_scenegraph_at_0b88a4 \
    field_ro_initialize_scenegraph_at_0b9adc \
    field_ro_initialize_scenegraph_at_0ba0f8 \
    field_ro_initialize_scenegraph_at_0ba714 \
    field_ro_initialize_scenegraph_at_0bb358 \
    field_ro_initialize_scenegraph_at_0be820 \
    field_ro_initialize_scenegraph_at_0bee3c \
    field_ro_initialize_scenegraph_at_0bf458 \
    field_ro_initialize_scenegraph_at_0c03cc \
    field_ro_initialize_scenegraph_at_0c09e8 \
    field_ro_initialize_scenegraph_at_0c20c0 \
    field_ro_initialize_scenegraph_at_0c5ae8 \
    field_ro_initialize_scenegraph_at_0c6bb4 \
    field_ro_initialize_scenegraph_at_0c71d0 \
    field_ro_initialize_scenegraph_at_0c77ec))

$(eval $(call register_field_nodes,field_ro_nodes_early, \
    field_ro_initialize_scenegraph_at_099ce0 \
    field_ro_initialize_scenegraph_at_09b560 \
    field_ro_initialize_scenegraph_at_09bb7c \
    field_ro_initialize_scenegraph_at_09d714 \
    field_ro_initialize_scenegraph_at_09e60c \
    field_ro_initialize_scenegraph_at_0a243c \
    field_ro_initialize_scenegraph_at_0a3448 \
    field_ro_initialize_scenegraph_at_0a67b4 \
    field_ro_initialize_scenegraph_at_0ae180 \
    field_ro_initialize_scenegraph_at_0ae79c \
    field_ro_initialize_scenegraph_at_0b61e0 \
    field_ro_initialize_scenegraph_at_0c35b8 \
    field_ro_initialize_scenegraph_at_0c482c \
    field_ro_initialize_scenegraph_at_0c4e48))

$(eval $(call register_field_nodes,field_ro_nodes_step_20, \
    field_ro_initialize_scenegraph_at_0a5b0c))

$(eval $(call register_field_nodes,field_ro_nodes_step_16, \
    field_ro_initialize_scenegraph_at_0a8d0c \
    field_ro_initialize_scenegraph_at_0c3bd4))

$(eval $(call register_field_nodes,field_ro_nodes_step_4, \
    field_ro_initialize_scenegraph_at_0c1488))

$(eval $(call register_field_nodes,field_ro_nodes_step_12, \
    field_ro_initialize_scenegraph_at_0c1aa4))

$(eval $(call register_field_nodes,field_ro_nodes_instance_child, \
    field_ro_initialize_scenegraph_at_08f7f4 \
    field_ro_initialize_scenegraph_at_0903c4 \
    field_ro_initialize_scenegraph_at_090b6c \
    field_ro_initialize_scenegraph_at_09c7b4 \
    field_ro_initialize_scenegraph_at_0afcc8))

$(eval $(call register_field_nodes,field_ro_nodes_five_float, \
    field_ro_initialize_scenegraph_at_08ffe8 \
    field_ro_initialize_scenegraph_at_098c48 \
    field_ro_initialize_scenegraph_at_099024 \
    field_ro_initialize_scenegraph_at_0c8b98 \
    field_ro_initialize_scenegraph_at_0c8f74))

$(eval $(call register_field_nodes,field_ro_nodes_five_early, \
    field_ro_initialize_scenegraph_at_092750 \
    field_ro_initialize_scenegraph_at_092df0 \
    field_ro_initialize_scenegraph_at_0936ac \
    field_ro_initialize_scenegraph_at_0a7090 \
    field_ro_initialize_scenegraph_at_0a7948 \
    field_ro_initialize_scenegraph_at_0a8454 \
    field_ro_initialize_scenegraph_at_0b4898 \
    field_ro_initialize_scenegraph_at_0b4c60))

$(eval $(call register_field_nodes,field_ro_nodes_external, \
    field_ro_initialize_scenegraph_at_094c18 \
    field_ro_initialize_scenegraph_at_0ac170))

$(eval $(call register_field_nodes,field_ro_nodes_field, \
    field_ro_initialize_scenegraph_at_09c98c \
    field_ro_initialize_scenegraph_at_0c5464))

$(eval $(call register_field_nodes,field_ro_nodes_transform_child, \
    field_ro_initialize_scenegraph_at_09f244))

$(eval $(call register_field_nodes,field_ro_nodes_six_step_12, \
    field_ro_initialize_scenegraph_at_09f8cc))

$(eval $(call register_field_nodes,field_ro_nodes_object_children, \
    field_ro_initialize_scenegraph_at_0a0010 \
    field_ro_initialize_scenegraph_at_0b8358 \
    field_ro_initialize_scenegraph_at_0bd2bc \
    field_ro_initialize_scenegraph_at_0bd808 \
    field_ro_initialize_scenegraph_at_0bdd54))

$(eval $(call register_field_nodes,field_ro_nodes_five, \
    field_ro_initialize_scenegraph_at_0a3a64 \
    field_ro_initialize_scenegraph_at_0b15f0))

$(eval $(call register_field_nodes,field_ro_nodes_transform_external, \
    field_ro_initialize_scenegraph_at_0a6128 \
    field_ro_initialize_scenegraph_at_0b30e4))

$(eval $(call register_field_nodes,field_ro_nodes_six_float, \
    field_ro_initialize_scenegraph_at_0a7fd0 \
    field_ro_initialize_scenegraph_at_0afea0 \
    field_ro_initialize_scenegraph_at_0b789c \
    field_ro_initialize_scenegraph_at_0bc0a4 \
    field_ro_initialize_scenegraph_at_0bcb78 \
    field_ro_initialize_scenegraph_at_0c1004 \
    field_ro_initialize_scenegraph_at_0c7e20 \
    field_ro_initialize_scenegraph_at_0c8714))

$(eval $(call register_field_nodes,field_ro_nodes_external_transform, \
    field_ro_initialize_scenegraph_at_0b8ec0))

$(eval $(call register_field_nodes,field_ro_nodes_six_early, \
    field_ro_initialize_scenegraph_at_09160c \
    field_ro_initialize_scenegraph_at_091a7c \
    field_ro_initialize_scenegraph_at_099400 \
    field_ro_initialize_scenegraph_at_099870 \
    field_ro_initialize_scenegraph_at_0a569c \
    field_ro_initialize_scenegraph_at_0a9944 \
    field_ro_initialize_scenegraph_at_0aedb8 \
    field_ro_initialize_scenegraph_at_0b2398 \
    field_ro_initialize_scenegraph_at_0b4428 \
    field_ro_initialize_scenegraph_at_0bb974))

$(eval $(call register_field_nodes,field_ro_nodes_external_float, \
    field_ro_initialize_scenegraph_at_0931b8 \
    field_ro_initialize_scenegraph_at_095ff0 \
    field_ro_initialize_scenegraph_at_0c26dc \
    field_ro_initialize_scenegraph_at_0c2bd0 \
    field_ro_initialize_scenegraph_at_0c30c4))

$(eval $(call register_field_nodes,field_ro_nodes_six_early_float, \
    field_ro_initialize_scenegraph_at_09711c \
    field_ro_initialize_scenegraph_at_0af228 \
    field_ro_initialize_scenegraph_at_0c5664))

$(eval $(call register_field_nodes,field_ro_nodes_object_child_float, \
    field_ro_initialize_scenegraph_at_09813c \
    field_ro_initialize_scenegraph_at_0a0808 \
    field_ro_initialize_scenegraph_at_0a0cf8 \
    field_ro_initialize_scenegraph_at_0a7458 \
    field_ro_initialize_scenegraph_at_0a881c \
    field_ro_initialize_scenegraph_at_0b0940 \
    field_ro_initialize_scenegraph_at_0b0e30 \
    field_ro_initialize_scenegraph_at_0b19b8 \
    field_ro_initialize_scenegraph_at_0b1ea8 \
    field_ro_initialize_scenegraph_at_0bfedc))

$(eval $(call register_field_nodes,field_ro_nodes_six, \
    field_ro_initialize_scenegraph_at_09a2fc \
    field_ro_initialize_scenegraph_at_0c6744 \
    field_ro_initialize_scenegraph_at_0c82a4))

$(eval $(call register_field_nodes,field_ro_nodes_five_early_float, \
    field_ro_initialize_scenegraph_at_0b3d8c))

$(eval $(call register_field_nodes,field_ro_nodes_model, \
    field_ro_initialize_scenegraph_at_09059c))

$(eval $(call register_field_nodes,field_ro_nodes_array_transform, \
    field_ro_initialize_scenegraph_at_09ad88))

$(eval $(call register_field_nodes,field_ro_nodes_array, \
    field_ro_initialize_scenegraph_at_0a2a58 \
    field_ro_initialize_scenegraph_at_0bfa74))

$(eval $(call register_field_nodes,field_ro_nodes_array_field, \
    field_ro_initialize_scenegraph_at_0a2ec0))

$(eval $(call register_field_nodes,field_ro_nodes_siblings, \
    field_ro_initialize_scenegraph_at_0ab624))

$(eval $(call register_field_nodes,field_ro_nodes_center, \
    field_ro_initialize_scenegraph_at_0abbe4))

$(eval $(call register_field_nodes,field_ro_nodes_positive, \
    field_ro_initialize_scenegraph_at_0b1320))

$(eval $(call register_field_nodes,field_ro_nodes_array_late, \
    field_ro_initialize_scenegraph_at_0b67fc))

$(eval $(call register_field_nodes,field_ro_nodes_zero_vector, \
    field_ro_initialize_scenegraph_at_0b7d20))

$(eval $(call register_field_nodes,field_ro_nodes_negative, \
    field_ro_initialize_scenegraph_at_0b954c))

$(eval $(call register_field_nodes,field_ro_nodes_angles, \
    field_ro_initialize_scenegraph_at_0bad30))

$(eval $(call register_field_nodes,field_ro_nodes_vertical, \
    field_ro_initialize_scenegraph_at_0c41f0))

$(eval $(call register_field_nodes,field_ro_nodes_offset, \
    field_ro_initialize_scenegraph_at_0c6104))

$(eval $(call register_cpp_scenegraph,FieldRo,ariizumi_test,armcc, \
    field_ro_initialize_scenegraph_at_08ef18 \
    field_ro_initialize_scenegraph_at_092490 \
    field_ro_initialize_scenegraph_at_092b30 \
    field_ro_initialize_scenegraph_at_09433c \
    field_ro_initialize_scenegraph_at_095d30 \
    field_ro_initialize_scenegraph_at_097bbc \
    field_ro_initialize_scenegraph_at_097e7c \
    field_ro_initialize_scenegraph_at_09ce38 \
    field_ro_initialize_scenegraph_at_09dd30 \
    field_ro_initialize_scenegraph_at_09fd50 \
    field_ro_initialize_scenegraph_at_0a6dd0 \
    field_ro_initialize_scenegraph_at_0a7d10 \
    field_ro_initialize_scenegraph_at_0abeb0 \
    field_ro_initialize_scenegraph_at_0acc6c \
    field_ro_initialize_scenegraph_at_0b2e24 \
    field_ro_initialize_scenegraph_at_0b4168 \
    field_ro_initialize_scenegraph_at_0b5028 \
    field_ro_initialize_scenegraph_at_0b52e8 \
    field_ro_initialize_scenegraph_at_0b981c \
    field_ro_initialize_scenegraph_at_0bbde4 \
    field_ro_initialize_scenegraph_at_0bcffc \
    field_ro_initialize_scenegraph_at_0be2a0 \
    field_ro_initialize_scenegraph_at_0be560))

$(eval $(call register_cpp_scenegraph,FieldRo,kisekae_initializer,armcc, \
    field_ro_initialize_scenegraph_at_091360 \
    field_ro_initialize_scenegraph_at_093a74 \
    field_ro_initialize_scenegraph_at_09cb8c \
    field_ro_initialize_scenegraph_at_0a055c))

$(eval $(call register_cpp_scenegraph,Finder,ariizumi_test,armcc, \
    finder_initialize_scenegraph_at_009178 \
    finder_initialize_scenegraph_at_009438 \
    finder_initialize_scenegraph_at_0096f8 \
    finder_initialize_scenegraph_at_00a044 \
    finder_initialize_scenegraph_at_00a304 \
    finder_initialize_scenegraph_at_00a5c4 \
    finder_initialize_scenegraph_at_00a884 \
    finder_initialize_scenegraph_at_00ab44))

$(eval $(call register_cpp_scenegraph,FinderMenu,ariizumi_test,armcc, \
    finder_menu_initialize_scenegraph_at_006e70 \
    finder_menu_initialize_scenegraph_at_007130 \
    finder_menu_initialize_scenegraph_at_0073f0 \
    finder_menu_initialize_scenegraph_at_0076b0 \
    finder_menu_initialize_scenegraph_at_007970 \
    finder_menu_initialize_scenegraph_at_007c30 \
    finder_menu_initialize_scenegraph_at_007ef0 \
    finder_menu_initialize_scenegraph_at_0081b0 \
    finder_menu_initialize_scenegraph_at_008470 \
    finder_menu_initialize_scenegraph_at_008730))

$(eval $(call register_cpp_scenegraph,GTS,ariizumi_test,armcc, \
    gts_initialize_scenegraph_at_01b41c \
    gts_initialize_scenegraph_at_01b6dc \
    gts_initialize_scenegraph_at_01b99c \
    gts_initialize_scenegraph_at_01bc5c \
    gts_initialize_scenegraph_at_01bf1c \
    gts_initialize_scenegraph_at_01c1dc \
    gts_initialize_scenegraph_at_01c49c \
    gts_initialize_scenegraph_at_01c75c \
    gts_initialize_scenegraph_at_01ca1c \
    gts_initialize_scenegraph_at_01ccdc \
    gts_initialize_scenegraph_at_01cf9c \
    gts_initialize_scenegraph_at_01d25c \
    gts_initialize_scenegraph_at_01d51c \
    gts_initialize_scenegraph_at_01d7dc \
    gts_initialize_scenegraph_at_01da9c \
    gts_initialize_scenegraph_at_01dd5c \
    gts_initialize_scenegraph_at_01e01c \
    gts_initialize_scenegraph_at_01e2dc \
    gts_initialize_scenegraph_at_01e59c \
    gts_initialize_scenegraph_at_01e85c \
    gts_initialize_scenegraph_at_01eb1c \
    gts_initialize_scenegraph_at_01eddc \
    gts_initialize_scenegraph_at_01f09c \
    gts_initialize_scenegraph_at_01f35c \
    gts_initialize_scenegraph_at_01f61c \
    gts_initialize_scenegraph_at_01f8dc \
    gts_initialize_scenegraph_at_01fb9c \
    gts_initialize_scenegraph_at_01fe5c \
    gts_initialize_scenegraph_at_02011c \
    gts_initialize_scenegraph_at_0203dc \
    gts_initialize_scenegraph_at_02069c \
    gts_initialize_scenegraph_at_02095c \
    gts_initialize_scenegraph_at_020c1c \
    gts_initialize_scenegraph_at_020edc \
    gts_initialize_scenegraph_at_02119c \
    gts_initialize_scenegraph_at_02145c \
    gts_initialize_scenegraph_at_02171c \
    gts_initialize_scenegraph_at_0219dc \
    gts_initialize_scenegraph_at_021c9c \
    gts_initialize_scenegraph_at_021f5c \
    gts_initialize_scenegraph_at_02221c \
    gts_initialize_scenegraph_at_0224dc \
    gts_initialize_scenegraph_at_02279c \
    gts_initialize_scenegraph_at_022a5c \
    gts_initialize_scenegraph_at_022d1c \
    gts_initialize_scenegraph_at_022fdc \
    gts_initialize_scenegraph_at_02329c \
    gts_initialize_scenegraph_at_02355c \
    gts_initialize_scenegraph_at_02381c))

$(eval $(call register_cpp_scenegraph,GameClearSave,ariizumi_test,armcc, \
    game_clear_save_initialize_scenegraph_at_001564 \
    game_clear_save_initialize_scenegraph_at_001824 \
    game_clear_save_initialize_scenegraph_at_001ae4))

$(eval $(call register_cpp_scenegraph,GameOver,ariizumi_test,armcc, \
    game_over_initialize_scenegraph_at_00158c \
    game_over_initialize_scenegraph_at_00184c))

$(eval $(call register_cpp_scenegraph,GameSync,ariizumi_test,armcc, \
    game_sync_initialize_scenegraph_at_004238 \
    game_sync_initialize_scenegraph_at_0044f8 \
    game_sync_initialize_scenegraph_at_0047b8 \
    game_sync_initialize_scenegraph_at_004a78 \
    game_sync_initialize_scenegraph_at_004d38 \
    game_sync_initialize_scenegraph_at_004ff8 \
    game_sync_initialize_scenegraph_at_0052b8 \
    game_sync_initialize_scenegraph_at_005578 \
    game_sync_initialize_scenegraph_at_005838 \
    game_sync_initialize_scenegraph_at_005af8 \
    game_sync_initialize_scenegraph_at_005db8 \
    game_sync_initialize_scenegraph_at_006078 \
    game_sync_initialize_scenegraph_at_006338 \
    game_sync_initialize_scenegraph_at_0065f8 \
    game_sync_initialize_scenegraph_at_0068b8 \
    game_sync_initialize_scenegraph_at_006b78 \
    game_sync_initialize_scenegraph_at_006e38 \
    game_sync_initialize_scenegraph_at_0070f8))

$(eval $(call register_cpp_scenegraph,HeroSelect,ariizumi_test,armcc, \
    hero_select_initialize_scenegraph_at_002ce0 \
    hero_select_initialize_scenegraph_at_002fa0 \
    hero_select_initialize_scenegraph_at_003260 \
    hero_select_initialize_scenegraph_at_003520 \
    hero_select_initialize_scenegraph_at_0037e0 \
    hero_select_initialize_scenegraph_at_003aa0))

$(eval $(call register_cpp_scenegraph,JoinFesta,ariizumi_test,armcc, \
    join_festa_initialize_scenegraph_at_00ea34 \
    join_festa_initialize_scenegraph_at_00f310 \
    join_festa_initialize_scenegraph_at_0114cc \
    join_festa_initialize_scenegraph_at_0123c4 \
    join_festa_initialize_scenegraph_at_0138d8 \
    join_festa_initialize_scenegraph_at_0141b4))

$(eval $(call register_cpp_scenegraph,JoinFestaAttractionListSelect,ariizumi_test,armcc, \
    join_festa_attraction_list_select_initialize_scenegraph_at_002978 \
    join_festa_attraction_list_select_initialize_scenegraph_at_002c38 \
    join_festa_attraction_list_select_initialize_scenegraph_at_002ef8 \
    join_festa_attraction_list_select_initialize_scenegraph_at_0031b8 \
    join_festa_attraction_list_select_initialize_scenegraph_at_003478 \
    join_festa_attraction_list_select_initialize_scenegraph_at_003cb8 \
    join_festa_attraction_list_select_initialize_scenegraph_at_003f78 \
    join_festa_attraction_list_select_initialize_scenegraph_at_004238 \
    join_festa_attraction_list_select_initialize_scenegraph_at_0044f8))

$(eval $(call register_cpp_scenegraph,JoinFestaAttractionResult,ariizumi_test,armcc, \
    join_festa_attraction_result_initialize_scenegraph_at_002620 \
    join_festa_attraction_result_initialize_scenegraph_at_0028e0 \
    join_festa_attraction_result_initialize_scenegraph_at_002ba0 \
    join_festa_attraction_result_initialize_scenegraph_at_002e60 \
    join_festa_attraction_result_initialize_scenegraph_at_003120 \
    join_festa_attraction_result_initialize_scenegraph_at_0033e0 \
    join_festa_attraction_result_initialize_scenegraph_at_0036a0 \
    join_festa_attraction_result_initialize_scenegraph_at_003960 \
    join_festa_attraction_result_initialize_scenegraph_at_003c20 \
    join_festa_attraction_result_initialize_scenegraph_at_003ee0))

$(eval $(call register_cpp_scenegraph,JoinFestaBeacon,ariizumi_test,armcc, \
    join_festa_beacon_initialize_scenegraph_at_003ac8 \
    join_festa_beacon_initialize_scenegraph_at_003d88 \
    join_festa_beacon_initialize_scenegraph_at_004048 \
    join_festa_beacon_initialize_scenegraph_at_004308 \
    join_festa_beacon_initialize_scenegraph_at_0045c8 \
    join_festa_beacon_initialize_scenegraph_at_004888 \
    join_festa_beacon_initialize_scenegraph_at_004b48 \
    join_festa_beacon_initialize_scenegraph_at_004e08 \
    join_festa_beacon_initialize_scenegraph_at_0050c8 \
    join_festa_beacon_initialize_scenegraph_at_005388 \
    join_festa_beacon_initialize_scenegraph_at_005648 \
    join_festa_beacon_initialize_scenegraph_at_005908))

$(eval $(call register_cpp_scenegraph,JoinFestaGlobalAttraction,ariizumi_test,armcc, \
    join_festa_global_attraction_initialize_scenegraph_at_004c04 \
    join_festa_global_attraction_initialize_scenegraph_at_004ec4 \
    join_festa_global_attraction_initialize_scenegraph_at_005184 \
    join_festa_global_attraction_initialize_scenegraph_at_005444 \
    join_festa_global_attraction_initialize_scenegraph_at_005704 \
    join_festa_global_attraction_initialize_scenegraph_at_0059c4 \
    join_festa_global_attraction_initialize_scenegraph_at_005c84 \
    join_festa_global_attraction_initialize_scenegraph_at_005f44 \
    join_festa_global_attraction_initialize_scenegraph_at_006204 \
    join_festa_global_attraction_initialize_scenegraph_at_0064c4 \
    join_festa_global_attraction_initialize_scenegraph_at_006784 \
    join_festa_global_attraction_initialize_scenegraph_at_006a44 \
    join_festa_global_attraction_initialize_scenegraph_at_006d04 \
    join_festa_global_attraction_initialize_scenegraph_at_006fc4 \
    join_festa_global_attraction_initialize_scenegraph_at_007284 \
    join_festa_global_attraction_initialize_scenegraph_at_007544 \
    join_festa_global_attraction_initialize_scenegraph_at_007804))

$(eval $(call register_cpp_scenegraph,JoinFestaOpenList,ariizumi_test,armcc, \
    join_festa_open_list_initialize_scenegraph_at_00212c \
    join_festa_open_list_initialize_scenegraph_at_0023ec \
    join_festa_open_list_initialize_scenegraph_at_0026ac \
    join_festa_open_list_initialize_scenegraph_at_00296c \
    join_festa_open_list_initialize_scenegraph_at_002c2c \
    join_festa_open_list_initialize_scenegraph_at_0031ac \
    join_festa_open_list_initialize_scenegraph_at_00346c \
    join_festa_open_list_initialize_scenegraph_at_00372c \
    join_festa_open_list_initialize_scenegraph_at_0039ec))

$(eval $(call register_cpp_scenegraph,JoinFestaPlayerDetail,ariizumi_test,armcc, \
    join_festa_player_detail_initialize_scenegraph_at_0018d4 \
    join_festa_player_detail_initialize_scenegraph_at_001d18 \
    join_festa_player_detail_initialize_scenegraph_at_001fd8 \
    join_festa_player_detail_initialize_scenegraph_at_002298 \
    join_festa_player_detail_initialize_scenegraph_at_002558 \
    join_festa_player_detail_initialize_scenegraph_at_002818 \
    join_festa_player_detail_initialize_scenegraph_at_002ad8 \
    join_festa_player_detail_initialize_scenegraph_at_002d98 \
    join_festa_player_detail_initialize_scenegraph_at_003058))

$(eval $(call register_cpp_scenegraph,JoinFestaPlayerListSelect,ariizumi_test,armcc, \
    join_festa_player_list_select_initialize_scenegraph_at_0017e0 \
    join_festa_player_list_select_initialize_scenegraph_at_001cec \
    join_festa_player_list_select_initialize_scenegraph_at_001fac \
    join_festa_player_list_select_initialize_scenegraph_at_00226c \
    join_festa_player_list_select_initialize_scenegraph_at_00252c \
    join_festa_player_list_select_initialize_scenegraph_at_0027ec \
    join_festa_player_list_select_initialize_scenegraph_at_002aac \
    join_festa_player_list_select_initialize_scenegraph_at_002d6c \
    join_festa_player_list_select_initialize_scenegraph_at_00302c))

$(eval $(call register_cpp_scenegraph,JoinFestaPlayerListSelectForScript,ariizumi_test,armcc, \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_002074 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_002334 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_0025f4 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_0028b4 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_002b74 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_002e34 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_0030f4 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_0033b4 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_003674 \
    join_festa_player_list_select_for_script_initialize_scenegraph_at_003934))

$(eval $(call register_cpp_scenegraph,JoinFestaPlayerListSelectMulti,ariizumi_test,armcc, \
    join_festa_player_list_select_multi_initialize_scenegraph_at_0024d4 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_002794 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_002a54 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_002d14 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_002fd4 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_003294 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_003554 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_003814 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_003ad4 \
    join_festa_player_list_select_multi_initialize_scenegraph_at_003d94))

$(eval $(call register_cpp_scenegraph,JoinFestaPlayerListShow,ariizumi_test,armcc, \
    join_festa_player_list_show_initialize_scenegraph_at_002aac \
    join_festa_player_list_show_initialize_scenegraph_at_002d6c \
    join_festa_player_list_show_initialize_scenegraph_at_00302c \
    join_festa_player_list_show_initialize_scenegraph_at_0032ec \
    join_festa_player_list_show_initialize_scenegraph_at_0035ac \
    join_festa_player_list_show_initialize_scenegraph_at_00386c \
    join_festa_player_list_show_initialize_scenegraph_at_003b2c \
    join_festa_player_list_show_initialize_scenegraph_at_003dec \
    join_festa_player_list_show_initialize_scenegraph_at_0040ac \
    join_festa_player_list_show_initialize_scenegraph_at_00436c \
    join_festa_player_list_show_initialize_scenegraph_at_00462c))

$(eval $(call register_cpp_scenegraph,JoinFestaProfile,ariizumi_test,armcc, \
    join_festa_profile_initialize_scenegraph_at_00402c \
    join_festa_profile_initialize_scenegraph_at_0042ec \
    join_festa_profile_initialize_scenegraph_at_0045ac \
    join_festa_profile_initialize_scenegraph_at_00486c \
    join_festa_profile_initialize_scenegraph_at_004b2c \
    join_festa_profile_initialize_scenegraph_at_004dec \
    join_festa_profile_initialize_scenegraph_at_0050ac \
    join_festa_profile_initialize_scenegraph_at_00536c \
    join_festa_profile_initialize_scenegraph_at_00562c \
    join_festa_profile_initialize_scenegraph_at_0058ec \
    join_festa_profile_initialize_scenegraph_at_005bac \
    join_festa_profile_initialize_scenegraph_at_005e6c \
    join_festa_profile_initialize_scenegraph_at_00612c))

$(eval $(call register_cpp_scenegraph,JoinFestaSelectWord,ariizumi_test,armcc, \
    join_festa_select_word_initialize_scenegraph_at_00332c \
    join_festa_select_word_initialize_scenegraph_at_0035ec \
    join_festa_select_word_initialize_scenegraph_at_0038ac \
    join_festa_select_word_initialize_scenegraph_at_003b6c \
    join_festa_select_word_initialize_scenegraph_at_003e2c \
    join_festa_select_word_initialize_scenegraph_at_0040ec \
    join_festa_select_word_initialize_scenegraph_at_0043ac \
    join_festa_select_word_initialize_scenegraph_at_00466c \
    join_festa_select_word_initialize_scenegraph_at_00492c \
    join_festa_select_word_initialize_scenegraph_at_004bec \
    join_festa_select_word_initialize_scenegraph_at_004eac \
    join_festa_select_word_initialize_scenegraph_at_00516c \
    join_festa_select_word_initialize_scenegraph_at_00542c \
    join_festa_select_word_initialize_scenegraph_at_0056ec \
    join_festa_select_word_initialize_scenegraph_at_0059ac))

$(eval $(call register_cpp_scenegraph,JoinFestaSubScreen,ariizumi_test,armcc, \
    join_festa_sub_screen_initialize_scenegraph_at_006ed0 \
    join_festa_sub_screen_initialize_scenegraph_at_007190 \
    join_festa_sub_screen_initialize_scenegraph_at_007a6c \
    join_festa_sub_screen_initialize_scenegraph_at_007d2c \
    join_festa_sub_screen_initialize_scenegraph_at_007fec \
    join_festa_sub_screen_initialize_scenegraph_at_0082ac \
    join_festa_sub_screen_initialize_scenegraph_at_00856c \
    join_festa_sub_screen_initialize_scenegraph_at_00882c \
    join_festa_sub_screen_initialize_scenegraph_at_008aec \
    join_festa_sub_screen_initialize_scenegraph_at_008dac \
    join_festa_sub_screen_initialize_scenegraph_at_00906c \
    join_festa_sub_screen_initialize_scenegraph_at_00932c \
    join_festa_sub_screen_initialize_scenegraph_at_0095ec \
    join_festa_sub_screen_initialize_scenegraph_at_0098ac \
    join_festa_sub_screen_initialize_scenegraph_at_009b6c \
    join_festa_sub_screen_initialize_scenegraph_at_009e2c \
    join_festa_sub_screen_initialize_scenegraph_at_00a0ec \
    join_festa_sub_screen_initialize_scenegraph_at_00a3ac \
    join_festa_sub_screen_initialize_scenegraph_at_00a66c \
    join_festa_sub_screen_initialize_scenegraph_at_00a92c \
    join_festa_sub_screen_initialize_scenegraph_at_00abec \
    join_festa_sub_screen_initialize_scenegraph_at_00aeac \
    join_festa_sub_screen_initialize_scenegraph_at_00b16c \
    join_festa_sub_screen_initialize_scenegraph_at_00b42c))

$(eval $(call register_cpp_scenegraph,Kawaigari,ariizumi_test,armcc, \
    kawaigari_initialize_scenegraph_at_0226a8 \
    kawaigari_initialize_scenegraph_at_022968 \
    kawaigari_initialize_scenegraph_at_022c28 \
    kawaigari_initialize_scenegraph_at_023468 \
    kawaigari_initialize_scenegraph_at_023728 \
    kawaigari_initialize_scenegraph_at_0239e8 \
    kawaigari_initialize_scenegraph_at_023ca8 \
    kawaigari_initialize_scenegraph_at_023f68 \
    kawaigari_initialize_scenegraph_at_0244f0 \
    kawaigari_initialize_scenegraph_at_0247b0 \
    kawaigari_initialize_scenegraph_at_024a70 \
    kawaigari_initialize_scenegraph_at_024d30 \
    kawaigari_initialize_scenegraph_at_024ff0 \
    kawaigari_initialize_scenegraph_at_0252b0 \
    kawaigari_initialize_scenegraph_at_025570 \
    kawaigari_initialize_scenegraph_at_025830 \
    kawaigari_initialize_scenegraph_at_025af0 \
    kawaigari_initialize_scenegraph_at_025db0 \
    kawaigari_initialize_scenegraph_at_026070 \
    kawaigari_initialize_scenegraph_at_0265f0 \
    kawaigari_initialize_scenegraph_at_0268b0))

$(eval $(call register_cpp_scenegraph,Kisekae,ariizumi_test,armcc, \
    kisekae_initialize_scenegraph_at_00a630 \
    kisekae_initialize_scenegraph_at_00a8f0 \
    kisekae_initialize_scenegraph_at_00abb0 \
    kisekae_initialize_scenegraph_at_00ae70 \
    kisekae_initialize_scenegraph_at_00b130 \
    kisekae_initialize_scenegraph_at_00b3f0 \
    kisekae_initialize_scenegraph_at_00b6b0 \
    kisekae_initialize_scenegraph_at_00b970 \
    kisekae_initialize_scenegraph_at_00bc30 \
    kisekae_initialize_scenegraph_at_00bef0 \
    kisekae_initialize_scenegraph_at_00c1b0 \
    kisekae_initialize_scenegraph_at_00c470 \
    kisekae_initialize_scenegraph_at_00c730 \
    kisekae_initialize_scenegraph_at_00c9f0 \
    kisekae_initialize_scenegraph_at_00ccb0))

$(eval $(call register_cpp_scenegraph,KisekaeData,kisekae_initializer,armcc, \
    kisekae_data_initialize_scenegraph_at_0006a8))

$(eval $(call register_cpp_scenegraph,LangSelect,ariizumi_test,armcc, \
    lang_select_initialize_scenegraph_at_003f38 \
    lang_select_initialize_scenegraph_at_0041f8 \
    lang_select_initialize_scenegraph_at_0044b8 \
    lang_select_initialize_scenegraph_at_004778 \
    lang_select_initialize_scenegraph_at_004a38 \
    lang_select_initialize_scenegraph_at_004cf8 \
    lang_select_initialize_scenegraph_at_004fb8))

$(eval $(call register_cpp_scenegraph,Live,ariizumi_test,armcc, \
    live_initialize_scenegraph_at_008c2c \
    live_initialize_scenegraph_at_008eec \
    live_initialize_scenegraph_at_0091ac \
    live_initialize_scenegraph_at_00946c \
    live_initialize_scenegraph_at_00972c \
    live_initialize_scenegraph_at_0099ec \
    live_initialize_scenegraph_at_009cac \
    live_initialize_scenegraph_at_009f6c \
    live_initialize_scenegraph_at_00a22c \
    live_initialize_scenegraph_at_00a4ec \
    live_initialize_scenegraph_at_00a7ac \
    live_initialize_scenegraph_at_00aa6c \
    live_initialize_scenegraph_at_00ad2c \
    live_initialize_scenegraph_at_00afec \
    live_initialize_scenegraph_at_00b2ac \
    live_initialize_scenegraph_at_00b56c \
    live_initialize_scenegraph_at_00b82c \
    live_initialize_scenegraph_at_00baec \
    live_initialize_scenegraph_at_00bdac \
    live_initialize_scenegraph_at_00c06c \
    live_initialize_scenegraph_at_00c32c \
    live_initialize_scenegraph_at_00c5ec))

$(eval $(call register_cpp_scenegraph,MiracleTrade,ariizumi_test,armcc, \
    miracle_trade_initialize_scenegraph_at_0045fc \
    miracle_trade_initialize_scenegraph_at_0048bc \
    miracle_trade_initialize_scenegraph_at_004b7c \
    miracle_trade_initialize_scenegraph_at_004e3c \
    miracle_trade_initialize_scenegraph_at_0050fc \
    miracle_trade_initialize_scenegraph_at_0053bc \
    miracle_trade_initialize_scenegraph_at_00567c \
    miracle_trade_initialize_scenegraph_at_00593c \
    miracle_trade_initialize_scenegraph_at_005bfc \
    miracle_trade_initialize_scenegraph_at_005ebc \
    miracle_trade_initialize_scenegraph_at_00617c \
    miracle_trade_initialize_scenegraph_at_00643c \
    miracle_trade_initialize_scenegraph_at_0066fc \
    miracle_trade_initialize_scenegraph_at_0069bc \
    miracle_trade_initialize_scenegraph_at_006c7c \
    miracle_trade_initialize_scenegraph_at_006f3c \
    miracle_trade_initialize_scenegraph_at_0071fc))

$(eval $(call register_cpp_scenegraph,MovieLib,ariizumi_test,armcc, \
    movie_lib_initialize_scenegraph_at_0087a0 \
    movie_lib_initialize_scenegraph_at_008a60))

$(eval $(call register_cpp_scenegraph,MysteryGift,ariizumi_test,armcc, \
    mystery_gift_initialize_scenegraph_at_010a94 \
    mystery_gift_initialize_scenegraph_at_010d54 \
    mystery_gift_initialize_scenegraph_at_011014 \
    mystery_gift_initialize_scenegraph_at_0112d4 \
    mystery_gift_initialize_scenegraph_at_011594 \
    mystery_gift_initialize_scenegraph_at_011854 \
    mystery_gift_initialize_scenegraph_at_011b14 \
    mystery_gift_initialize_scenegraph_at_0120c8 \
    mystery_gift_initialize_scenegraph_at_012388 \
    mystery_gift_initialize_scenegraph_at_012648 \
    mystery_gift_initialize_scenegraph_at_013040 \
    mystery_gift_initialize_scenegraph_at_013300 \
    mystery_gift_initialize_scenegraph_at_0135c0 \
    mystery_gift_initialize_scenegraph_at_013880 \
    mystery_gift_initialize_scenegraph_at_013b40 \
    mystery_gift_initialize_scenegraph_at_013e00 \
    mystery_gift_initialize_scenegraph_at_0140c0 \
    mystery_gift_initialize_scenegraph_at_014380 \
    mystery_gift_initialize_scenegraph_at_014640 \
    mystery_gift_initialize_scenegraph_at_014900 \
    mystery_gift_initialize_scenegraph_at_014bc0 \
    mystery_gift_initialize_scenegraph_at_014e80 \
    mystery_gift_initialize_scenegraph_at_015140 \
    mystery_gift_initialize_scenegraph_at_015400 \
    mystery_gift_initialize_scenegraph_at_0156c0 \
    mystery_gift_initialize_scenegraph_at_015cd8 \
    mystery_gift_initialize_scenegraph_at_015f98 \
    mystery_gift_initialize_scenegraph_at_016258 \
    mystery_gift_initialize_scenegraph_at_016518 \
    mystery_gift_initialize_scenegraph_at_0167d8 \
    mystery_gift_initialize_scenegraph_at_016a98 \
    mystery_gift_initialize_scenegraph_at_016d58 \
    mystery_gift_initialize_scenegraph_at_017018 \
    mystery_gift_initialize_scenegraph_at_0172d8 \
    mystery_gift_initialize_scenegraph_at_017890))

$(eval $(call register_cpp_scenegraph,NBR,ariizumi_test,armcc, \
    nbr_initialize_scenegraph_at_00b45c \
    nbr_initialize_scenegraph_at_00b71c \
    nbr_initialize_scenegraph_at_00b9dc \
    nbr_initialize_scenegraph_at_00bc9c \
    nbr_initialize_scenegraph_at_00bf5c \
    nbr_initialize_scenegraph_at_00c21c \
    nbr_initialize_scenegraph_at_00c4dc \
    nbr_initialize_scenegraph_at_00c79c \
    nbr_initialize_scenegraph_at_00ca5c \
    nbr_initialize_scenegraph_at_00cd1c \
    nbr_initialize_scenegraph_at_00cfdc \
    nbr_initialize_scenegraph_at_00d29c \
    nbr_initialize_scenegraph_at_00d55c \
    nbr_initialize_scenegraph_at_00d81c \
    nbr_initialize_scenegraph_at_00dadc \
    nbr_initialize_scenegraph_at_00dd9c \
    nbr_initialize_scenegraph_at_00e05c \
    nbr_initialize_scenegraph_at_00e31c \
    nbr_initialize_scenegraph_at_00e5dc \
    nbr_initialize_scenegraph_at_00e89c \
    nbr_initialize_scenegraph_at_00eb5c \
    nbr_initialize_scenegraph_at_00ee1c \
    nbr_initialize_scenegraph_at_00f0dc \
    nbr_initialize_scenegraph_at_00f39c \
    nbr_initialize_scenegraph_at_00f65c \
    nbr_initialize_scenegraph_at_00f91c \
    nbr_initialize_scenegraph_at_00fbdc \
    nbr_initialize_scenegraph_at_00fe9c \
    nbr_initialize_scenegraph_at_01015c \
    nbr_initialize_scenegraph_at_01041c \
    nbr_initialize_scenegraph_at_0106dc \
    nbr_initialize_scenegraph_at_01099c \
    nbr_initialize_scenegraph_at_010c5c \
    nbr_initialize_scenegraph_at_010f1c))

$(eval $(call register_cpp_scenegraph,NumberInput,ariizumi_test,armcc, \
    number_input_initialize_scenegraph_at_001c80 \
    number_input_initialize_scenegraph_at_001f40))

$(eval $(call register_cpp_scenegraph,Object,ariizumi_test,armcc, \
    object_initialize_scenegraph_at_00b9f0 \
    object_initialize_scenegraph_at_00bcb0 \
    object_initialize_scenegraph_at_00bf70 \
    object_initialize_scenegraph_at_00c230 \
    object_initialize_scenegraph_at_00c4f0 \
    object_initialize_scenegraph_at_00ca5c \
    object_initialize_scenegraph_at_00cd1c \
    object_initialize_scenegraph_at_00cfdc \
    object_initialize_scenegraph_at_00d29c \
    object_initialize_scenegraph_at_00d55c))

$(eval $(call register_cpp_scenegraph,Object,kisekae_initializer,armcc, \
    object_initialize_scenegraph_at_00b744 \
    object_initialize_scenegraph_at_00c7b0))

$(eval $(call register_cpp_scenegraph,P2PTrade,ariizumi_test,armcc, \
    p2_p_trade_initialize_scenegraph_at_0022ec \
    p2_p_trade_initialize_scenegraph_at_0025ac \
    p2_p_trade_initialize_scenegraph_at_002a24 \
    p2_p_trade_initialize_scenegraph_at_002ce4 \
    p2_p_trade_initialize_scenegraph_at_002fa4 \
    p2_p_trade_initialize_scenegraph_at_003264 \
    p2_p_trade_initialize_scenegraph_at_003524 \
    p2_p_trade_initialize_scenegraph_at_0037e4 \
    p2_p_trade_initialize_scenegraph_at_003aa4 \
    p2_p_trade_initialize_scenegraph_at_003d64 \
    p2_p_trade_initialize_scenegraph_at_004024 \
    p2_p_trade_initialize_scenegraph_at_0042e4 \
    p2_p_trade_initialize_scenegraph_at_0045a4 \
    p2_p_trade_initialize_scenegraph_at_004864 \
    p2_p_trade_initialize_scenegraph_at_004b24))

$(eval $(call register_cpp_scenegraph,ParurePokeList,ariizumi_test,armcc, \
    parure_poke_list_initialize_scenegraph_at_0022f4 \
    parure_poke_list_initialize_scenegraph_at_0025b4))

$(eval $(call register_cpp_scenegraph,QRReader,ariizumi_test,armcc, \
    qr_reader_initialize_scenegraph_at_009990 \
    qr_reader_initialize_scenegraph_at_009c50 \
    qr_reader_initialize_scenegraph_at_009f10 \
    qr_reader_initialize_scenegraph_at_00a1d0 \
    qr_reader_initialize_scenegraph_at_00a4a8 \
    qr_reader_initialize_scenegraph_at_00a768 \
    qr_reader_initialize_scenegraph_at_00aa28 \
    qr_reader_initialize_scenegraph_at_00ace8 \
    qr_reader_initialize_scenegraph_at_00afa8 \
    qr_reader_initialize_scenegraph_at_00b268 \
    qr_reader_initialize_scenegraph_at_00b804 \
    qr_reader_initialize_scenegraph_at_00bac4 \
    qr_reader_initialize_scenegraph_at_00bd84 \
    qr_reader_initialize_scenegraph_at_00c044 \
    qr_reader_initialize_scenegraph_at_00c304 \
    qr_reader_initialize_scenegraph_at_00c5c4 \
    qr_reader_initialize_scenegraph_at_00cb60))

$(eval $(call register_cpp_scenegraph,QuickMatch,ariizumi_test,armcc, \
    quick_match_initialize_scenegraph_at_0035f4 \
    quick_match_initialize_scenegraph_at_0038b4 \
    quick_match_initialize_scenegraph_at_003b74 \
    quick_match_initialize_scenegraph_at_003e34 \
    quick_match_initialize_scenegraph_at_0040f4 \
    quick_match_initialize_scenegraph_at_0043b4 \
    quick_match_initialize_scenegraph_at_004674 \
    quick_match_initialize_scenegraph_at_004934 \
    quick_match_initialize_scenegraph_at_004bf4 \
    quick_match_initialize_scenegraph_at_004eb4 \
    quick_match_initialize_scenegraph_at_005174 \
    quick_match_initialize_scenegraph_at_005434))

$(eval $(call register_cpp_scenegraph,RaderChart,kisekae_initializer,armcc, \
    rader_chart_initialize_scenegraph_at_0021d0 \
    rader_chart_initialize_scenegraph_at_002510))

$(eval $(call register_cpp_scenegraph,RegulationSelect,ariizumi_test,armcc, \
    regulation_select_initialize_scenegraph_at_007e24 \
    regulation_select_initialize_scenegraph_at_0080e4 \
    regulation_select_initialize_scenegraph_at_0083a4 \
    regulation_select_initialize_scenegraph_at_008664 \
    regulation_select_initialize_scenegraph_at_008924 \
    regulation_select_initialize_scenegraph_at_008be4 \
    regulation_select_initialize_scenegraph_at_008ea4 \
    regulation_select_initialize_scenegraph_at_009164 \
    regulation_select_initialize_scenegraph_at_009424 \
    regulation_select_initialize_scenegraph_at_0096e4 \
    regulation_select_initialize_scenegraph_at_0099a4 \
    regulation_select_initialize_scenegraph_at_009c64 \
    regulation_select_initialize_scenegraph_at_009f24 \
    regulation_select_initialize_scenegraph_at_00a1e4 \
    regulation_select_initialize_scenegraph_at_00a4a4 \
    regulation_select_initialize_scenegraph_at_00a764 \
    regulation_select_initialize_scenegraph_at_00aa24 \
    regulation_select_initialize_scenegraph_at_00ace4 \
    regulation_select_initialize_scenegraph_at_00afa4 \
    regulation_select_initialize_scenegraph_at_00b264 \
    regulation_select_initialize_scenegraph_at_00b524 \
    regulation_select_initialize_scenegraph_at_00b7e4 \
    regulation_select_initialize_scenegraph_at_00baa4 \
    regulation_select_initialize_scenegraph_at_00bd64 \
    regulation_select_initialize_scenegraph_at_00c024))

$(eval $(call register_cpp_scenegraph,Resort,ariizumi_test,armcc, \
    resort_initialize_scenegraph_at_0228dc \
    resort_initialize_scenegraph_at_022b9c \
    resort_initialize_scenegraph_at_0233fc \
    resort_initialize_scenegraph_at_0236bc \
    resort_initialize_scenegraph_at_02397c \
    resort_initialize_scenegraph_at_023c3c \
    resort_initialize_scenegraph_at_023efc \
    resort_initialize_scenegraph_at_02456c \
    resort_initialize_scenegraph_at_02482c \
    resort_initialize_scenegraph_at_024aec \
    resort_initialize_scenegraph_at_024dac \
    resort_initialize_scenegraph_at_02506c \
    resort_initialize_scenegraph_at_02532c \
    resort_initialize_scenegraph_at_0255ec \
    resort_initialize_scenegraph_at_0258ac \
    resort_initialize_scenegraph_at_025b6c \
    resort_initialize_scenegraph_at_025e2c \
    resort_initialize_scenegraph_at_0260ec \
    resort_initialize_scenegraph_at_0263ac \
    resort_initialize_scenegraph_at_02666c \
    resort_initialize_scenegraph_at_02692c \
    resort_initialize_scenegraph_at_026bec \
    resort_initialize_scenegraph_at_026eac \
    resort_initialize_scenegraph_at_02716c \
    resort_initialize_scenegraph_at_02742c))

$(eval $(call register_cpp_scenegraph,SequencePlayer,ariizumi_test,armcc, \
    sequence_player_initialize_scenegraph_at_01ab74 \
    sequence_player_initialize_scenegraph_at_01ae34 \
    sequence_player_initialize_scenegraph_at_01b674 \
    sequence_player_initialize_scenegraph_at_01b934 \
    sequence_player_initialize_scenegraph_at_01bbf4))

$(eval $(call register_cpp_scenegraph,Shop,ariizumi_test,armcc, \
    shop_initialize_scenegraph_at_003e3c \
    shop_initialize_scenegraph_at_0040fc))

$(eval $(call register_cpp_scenegraph,Staffroll,ariizumi_test,armcc, \
    staffroll_initialize_scenegraph_at_003e2c \
    staffroll_initialize_scenegraph_at_0040ec \
    staffroll_initialize_scenegraph_at_0043ac \
    staffroll_initialize_scenegraph_at_00466c \
    staffroll_initialize_scenegraph_at_00492c \
    staffroll_initialize_scenegraph_at_004bec \
    staffroll_initialize_scenegraph_at_00516c \
    staffroll_initialize_scenegraph_at_00542c \
    staffroll_initialize_scenegraph_at_0056ec \
    staffroll_initialize_scenegraph_at_0059ac))

$(eval $(call register_cpp_scenegraph,Status,ariizumi_test,armcc, \
    status_initialize_scenegraph_at_00b7b4 \
    status_initialize_scenegraph_at_00ba74 \
    status_initialize_scenegraph_at_00bd34 \
    status_initialize_scenegraph_at_00c00c \
    status_initialize_scenegraph_at_00c2cc \
    status_initialize_scenegraph_at_00c58c \
    status_initialize_scenegraph_at_00c84c \
    status_initialize_scenegraph_at_00cb0c \
    status_initialize_scenegraph_at_00cdcc \
    status_initialize_scenegraph_at_00d0a4 \
    status_initialize_scenegraph_at_00d364 \
    status_initialize_scenegraph_at_00d624 \
    status_initialize_scenegraph_at_00d8e4 \
    status_initialize_scenegraph_at_00dba4 \
    status_initialize_scenegraph_at_00de64 \
    status_initialize_scenegraph_at_00e124))

$(eval $(call register_cpp_scenegraph,StatusUpper,ariizumi_test,armcc, \
    status_upper_initialize_scenegraph_at_0019c0 \
    status_upper_initialize_scenegraph_at_001c80 \
    status_upper_initialize_scenegraph_at_001f40))

$(eval $(call register_cpp_scenegraph,StrInput,ariizumi_test,armcc, \
    str_input_initialize_scenegraph_at_007d18 \
    str_input_initialize_scenegraph_at_008008 \
    str_input_initialize_scenegraph_at_0082c8 \
    str_input_initialize_scenegraph_at_008588))

$(eval $(call register_cpp_scenegraph,SuperTraining,ariizumi_test,armcc, \
    super_training_initialize_scenegraph_at_003688 \
    super_training_initialize_scenegraph_at_003948 \
    super_training_initialize_scenegraph_at_003c08 \
    super_training_initialize_scenegraph_at_003ec8 \
    super_training_initialize_scenegraph_at_004188 \
    super_training_initialize_scenegraph_at_004448 \
    super_training_initialize_scenegraph_at_004708 \
    super_training_initialize_scenegraph_at_0049c8 \
    super_training_initialize_scenegraph_at_004c88 \
    super_training_initialize_scenegraph_at_004f48))

$(eval $(call register_cpp_scenegraph,TeamSelect,ariizumi_test,armcc, \
    team_select_initialize_scenegraph_at_007fdc \
    team_select_initialize_scenegraph_at_00829c \
    team_select_initialize_scenegraph_at_00855c \
    team_select_initialize_scenegraph_at_00881c \
    team_select_initialize_scenegraph_at_008adc \
    team_select_initialize_scenegraph_at_008d9c \
    team_select_initialize_scenegraph_at_00905c \
    team_select_initialize_scenegraph_at_00931c \
    team_select_initialize_scenegraph_at_0095dc \
    team_select_initialize_scenegraph_at_00989c \
    team_select_initialize_scenegraph_at_009b5c \
    team_select_initialize_scenegraph_at_009e1c \
    team_select_initialize_scenegraph_at_00a0dc \
    team_select_initialize_scenegraph_at_00a39c \
    team_select_initialize_scenegraph_at_00a65c \
    team_select_initialize_scenegraph_at_00a91c))

$(eval $(call register_cpp_scenegraph,Title,ariizumi_test,armcc, \
    title_initialize_scenegraph_at_0025c8 \
    title_initialize_scenegraph_at_002888 \
    title_initialize_scenegraph_at_002b48))

$(eval $(call register_cpp_scenegraph,TitleMenu,ariizumi_test,armcc, \
    title_menu_initialize_scenegraph_at_0036bc \
    title_menu_initialize_scenegraph_at_00397c \
    title_menu_initialize_scenegraph_at_003c3c \
    title_menu_initialize_scenegraph_at_003efc \
    title_menu_initialize_scenegraph_at_0041bc))

$(eval $(call register_cpp_scenegraph,TownMap,ariizumi_test,armcc, \
    town_map_initialize_scenegraph_at_002504 \
    town_map_initialize_scenegraph_at_0027c4))

$(eval $(call register_cpp_scenegraph,TownMapParts,ariizumi_test,armcc, \
    town_map_parts_initialize_scenegraph_at_004560))

$(eval $(call register_cpp_scenegraph,TrainerPass,ariizumi_test,armcc, \
    trainer_pass_initialize_scenegraph_at_002bc4 \
    trainer_pass_initialize_scenegraph_at_002e84))

$(eval $(call register_cpp_scenegraph,TrainerPhoto,ariizumi_test,armcc, \
    trainer_photo_initialize_scenegraph_at_004568 \
    trainer_photo_initialize_scenegraph_at_004828 \
    trainer_photo_initialize_scenegraph_at_004ae8 \
    trainer_photo_initialize_scenegraph_at_004da8 \
    trainer_photo_initialize_scenegraph_at_005068 \
    trainer_photo_initialize_scenegraph_at_005328 \
    trainer_photo_initialize_scenegraph_at_0055e8))

$(eval $(call register_cpp_scenegraph,WazaOmoidasi,ariizumi_test,armcc, \
    waza_omoidasi_initialize_scenegraph_at_004630 \
    waza_omoidasi_initialize_scenegraph_at_0048f0))

$(eval $(call register_cpp_scenegraph,WazaOshie,ariizumi_test,armcc, \
    waza_oshie_initialize_scenegraph_at_0049bc \
    waza_oshie_initialize_scenegraph_at_004c7c \
    waza_oshie_initialize_scenegraph_at_004f3c \
    waza_oshie_initialize_scenegraph_at_0051fc \
    waza_oshie_initialize_scenegraph_at_0054bc \
    waza_oshie_initialize_scenegraph_at_00577c \
    waza_oshie_initialize_scenegraph_at_005a3c \
    waza_oshie_initialize_scenegraph_at_005cfc))

$(eval $(call register_cpp_scenegraph,Zukan,ariizumi_test,armcc, \
    zukan_initialize_scenegraph_at_0266ac \
    zukan_initialize_scenegraph_at_027340 \
    zukan_initialize_scenegraph_at_027600 \
    zukan_initialize_scenegraph_at_0278c0 \
    zukan_initialize_scenegraph_at_027b80 \
    zukan_initialize_scenegraph_at_027e40 \
    zukan_initialize_scenegraph_at_028100 \
    zukan_initialize_scenegraph_at_0283c0 \
    zukan_initialize_scenegraph_at_028680 \
    zukan_initialize_scenegraph_at_028958 \
    zukan_initialize_scenegraph_at_028f18 \
    zukan_initialize_scenegraph_at_0291d8 \
    zukan_initialize_scenegraph_at_0294b0 \
    zukan_initialize_scenegraph_at_029770 \
    zukan_initialize_scenegraph_at_029a30 \
    zukan_initialize_scenegraph_at_029cf0 \
    zukan_initialize_scenegraph_at_029fb0 \
    zukan_initialize_scenegraph_at_02a270 \
    zukan_initialize_scenegraph_at_02a530 \
    zukan_initialize_scenegraph_at_02a7f0 \
    zukan_initialize_scenegraph_at_02aab0 \
    zukan_initialize_scenegraph_at_02ad70 \
    zukan_initialize_scenegraph_at_02b030 \
    zukan_initialize_scenegraph_at_02b664 \
    zukan_initialize_scenegraph_at_02b93c \
    zukan_initialize_scenegraph_at_02c084 \
    zukan_initialize_scenegraph_at_02c640 \
    zukan_initialize_scenegraph_at_02c900 \
    zukan_initialize_scenegraph_at_02cf68 \
    zukan_initialize_scenegraph_at_02e56c \
    zukan_initialize_scenegraph_at_02e82c \
    zukan_initialize_scenegraph_at_02eaec \
    zukan_initialize_scenegraph_at_02edac))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_0f03c4_armcc,armcc, \
    battle_initialize_scenegraph_at_0f03c4_window_080))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_0f2db8_armcc,armcc, \
    battle_initialize_scenegraph_at_0f2db8_window_000 \
    battle_initialize_scenegraph_at_0f2db8_window_00c \
    battle_initialize_scenegraph_at_0f2db8_window_024 \
    battle_initialize_scenegraph_at_0f2db8_window_0bc \
    battle_initialize_scenegraph_at_0f2db8_window_0c8 \
    battle_initialize_scenegraph_at_0f2db8_window_0d4 \
    battle_initialize_scenegraph_at_0f2db8_window_0e8 \
    battle_initialize_scenegraph_at_0f2db8_window_214 \
    battle_initialize_scenegraph_at_0f2db8_window_220 \
    battle_initialize_scenegraph_at_0f2db8_window_22c \
    battle_initialize_scenegraph_at_0f2db8_window_240))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_48_armcc,armcc, \
    battle_initialize_scenegraph_at_0e5124))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_4_armcc,armcc, \
    battle_initialize_scenegraph_at_0e2fdc \
    battle_initialize_scenegraph_at_0e64ac \
    battle_initialize_scenegraph_at_0e8bd4 \
    battle_initialize_scenegraph_at_0e8e94))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_72_armcc,armcc, \
    battle_initialize_scenegraph_at_0e4074))

$(eval $(call register_cpp_scenegraph,Battle,battle_scenegraph_8_armcc,armcc, \
    battle_initialize_scenegraph_at_0e61ec))
