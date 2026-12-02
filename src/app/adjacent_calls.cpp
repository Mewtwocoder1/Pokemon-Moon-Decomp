#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_1048b4(void) __asm__("game_manager_get_instance");
extern uintptr_t call_107374(uintptr_t) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uintptr_t call_1173e0(uintptr_t, uintptr_t, uintptr_t) __asm__("text_strncmp_1173e0");
extern uintptr_t call_117624(uintptr_t, uintptr_t, uintptr_t) __asm__("text_aeabi_memset_117624");
extern uintptr_t call_146ca0(uintptr_t) __asm__("text_sub_146ca0");
extern uintptr_t call_164b0c(uintptr_t) __asm__("text_sub_164b0c");
extern uintptr_t call_1670d4(void) __asm__("text_sub_1670d4");
extern uintptr_t call_167200(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_167200");
extern uintptr_t call_16b998(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_fs_detail_filebase_tryread_16b998");
extern uintptr_t call_16f784(void) __asm__("text_sub_16f784");
extern uintptr_t call_171090(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_171090");
extern uintptr_t call_172ffc(void) __asm__("text_sub_172ffc");
extern uintptr_t call_173ea0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_173ea0");
extern uintptr_t call_17c3e4(uintptr_t) __asm__("text_sub_17c3e4");
extern uintptr_t call_18af20(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_18af20");
extern uintptr_t call_18de4c(uintptr_t, uintptr_t) __asm__("text_nn_nex_stringstream_operator_18de4c");
extern uintptr_t call_190d9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_memorymanager_allocate_190d9c");
extern uintptr_t call_19fa8c(uintptr_t) __asm__("text_sub_19fa8c");
extern uintptr_t call_1aff00(uintptr_t, uintptr_t) __asm__("text_sub_1aff00");
extern uintptr_t call_1b2420(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b2420");
extern uintptr_t call_1c71cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1c71cc");
extern uintptr_t call_1d1e5c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1d1e5c");
extern uintptr_t call_1f9798(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1f9798");
extern uintptr_t call_1fde2c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1fde2c");
extern uintptr_t call_233580(uintptr_t) __asm__("text_sub_233580");
extern uintptr_t call_234b88(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_buffer_buffer_234b88");
extern uintptr_t call_235e58(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_235e58");
extern uintptr_t call_236f00(uintptr_t, uintptr_t) __asm__("text_nn_nex_string_string_236f00");
extern uintptr_t call_2370ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_string_operator_2370ac");
extern uintptr_t call_2379f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2379f4");
extern uintptr_t call_2454d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2454d0");
extern uintptr_t call_248ac0(uintptr_t) __asm__("text_sub_248ac0");
extern uintptr_t call_250b24(uintptr_t) __asm__("text_sub_250b24");
extern uintptr_t call_25844c(void) __asm__("text_sub_25844c");
extern uintptr_t call_25a96c(void) __asm__("text_sub_25a96c");
extern uintptr_t call_25f4a4(void) __asm__("text_sub_25f4a4");
extern uintptr_t call_25f6dc(void) __asm__("text_sub_25f6dc");
extern uintptr_t call_25f7d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_25f7d4");
extern uintptr_t call_25fcc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_25fcc8");
extern uintptr_t call_262e00(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_262e00");
extern uintptr_t call_263158(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_263158");
extern uintptr_t call_278528(uintptr_t, uintptr_t) __asm__("text_sub_278528");
extern uintptr_t call_27b178(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_27b178");
extern uintptr_t call_286df4(void) __asm__("text_nn_friends_ctr_detail_getmyprincipalid_286df4");
extern uintptr_t call_287d0c(uintptr_t, uintptr_t) __asm__("text_sub_287d0c");
extern uintptr_t call_287f9c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_nw_ut_internal_linklistimpl_insert_287f9c");
extern uintptr_t call_28bc38(uintptr_t) __asm__("text_sub_28bc38");
extern uintptr_t call_29e394(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_29e394");
extern uintptr_t call_29e994(uintptr_t, uintptr_t) __asm__("text_sub_29e994");
extern uintptr_t call_2a1900(uintptr_t) __asm__("text_sub_2a1900");
extern uintptr_t call_2bae90(uintptr_t) __asm__("text_sub_2bae90");
extern uintptr_t call_2c2e44(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2c2e44");
extern uintptr_t call_2c2f24(uintptr_t) __asm__("text_sub_2c2f24");
extern uintptr_t call_2c72a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2c72a0");
extern uintptr_t call_2cbb90(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2cbb90");
extern uintptr_t call_2cbfd4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2cbfd4");
extern uintptr_t call_2d1ca4(uintptr_t) __asm__("text_sub_2d1ca4");
extern uintptr_t call_2d2b00(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2d2b00");
extern uintptr_t call_2ddd28(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2ddd28");
extern uintptr_t call_2e21a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2e21a8");
extern uintptr_t call_2e5280(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2e5280");
extern uintptr_t call_2e5a40(uintptr_t) __asm__("text_sub_2e5a40");
extern uintptr_t call_2e806c(uintptr_t) __asm__("text_app_ui_uiview_uiview_2e806c");
extern uintptr_t call_2f43fc(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2f43fc");
extern uintptr_t call_2f59fc(uintptr_t, uintptr_t) __asm__("text_sub_2f59fc");
extern uintptr_t call_2f97f4(uintptr_t) __asm__("text_sub_2f97f4");
extern uintptr_t call_2f9adc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_lyttexreplacesystem_replacetexturestatic_2f9adc");
extern uintptr_t call_2fe954(uintptr_t, uintptr_t) __asm__("text_aeabi_memclr4_2fe954");
extern uintptr_t call_310a44(uintptr_t, uintptr_t) __asm__("text_app_util_g2dutil_getlayoutworksetup_310a44");
extern uintptr_t call_31ef08(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokeparty_getmemberpointer_31ef08");
extern uintptr_t call_31f3a4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_31f3a4");
extern uintptr_t call_31f46c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_31f46c");
extern uintptr_t call_325430(uintptr_t) __asm__("text_sub_325430");
extern uintptr_t call_3347b8(uintptr_t) __asm__("text_gfl2_renderingengine_renderer_drawmanager_update_3347b8");
extern uintptr_t call_3471f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3471f0");
extern uintptr_t call_34c290(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_34c290");
extern uintptr_t call_357688(void) __asm__("text_gfl2_base_singletonaccessor_netlib_error_nijinetworkerrormanager_getinstance_357688");
extern uintptr_t call_357778(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestaattractionmanager_getinstance_357778");
extern uintptr_t call_358200(uintptr_t) __asm__("text_gfl2_heap_manager_deleteheap_358200");
extern uintptr_t call_35a658(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_35a658");
extern uintptr_t call_373e7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_field_fieldsound_getfieldbgm_373e7c");
extern uintptr_t call_374064(uintptr_t) __asm__("text_field_fieldsound_getplayerform_374064");
extern uintptr_t call_379090(uintptr_t) __asm__("text_sub_379090");
extern uintptr_t call_39683c(uintptr_t) __asm__("text_sub_39683c");
extern uintptr_t call_3ba9b4(uintptr_t, uintptr_t) __asm__("text_sub_3ba9b4");
extern uintptr_t call_3bad40(uintptr_t) __asm__("text_sub_3bad40");
extern uintptr_t call_3bae8c(uintptr_t, uintptr_t) __asm__("text_sub_3bae8c");
extern uintptr_t call_3bb130(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3bb130");
extern uintptr_t call_3bc968(uintptr_t, uintptr_t) __asm__("text_sub_3bc968");
extern uintptr_t call_3c8394(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3c8394");
extern uintptr_t call_3d5e48(uintptr_t) __asm__("text_sub_3d5e48");
extern uintptr_t call_3dfd54(uintptr_t) __asm__("text_sub_3dfd54");
extern uintptr_t call_407ab0(void) __asm__("text_gflnet2_p2p_netgame_ismaster_407ab0");
extern uintptr_t call_413384(uintptr_t) __asm__("text_sub_413384");
extern uintptr_t call_41b09c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_41b09c");
extern uintptr_t call_41c6f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_41c6f4");
extern uintptr_t call_421b00(uintptr_t) __asm__("text_sub_421b00");
extern uintptr_t call_444a68(uintptr_t, uintptr_t) __asm__("daycare_save_is_egg_exist");
extern uintptr_t call_449878(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_449878");
extern uintptr_t call_452e1c(uintptr_t, uintptr_t) __asm__("text_sub_452e1c");
extern uintptr_t call_456278(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_456278");
extern uintptr_t call_45b0e4(uintptr_t, uintptr_t) __asm__("text_net_app_lib_util_boss_utility_get_serial_id_max_45b0e4");
extern uintptr_t call_45b10c(uintptr_t, uintptr_t) __asm__("text_net_app_lib_util_boss_utility_get_serial_id_min_45b10c");
extern uintptr_t call_45ef60(uintptr_t, uintptr_t) __asm__("text_netapplib_system_resourcemanager_getresourcebuffer_45ef60");
extern uintptr_t call_471b00(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestaattractionmanager_isplaying_471b00");
extern uintptr_t call_47555c(uintptr_t, uintptr_t) __asm__("text_nn_fs_detail_filebase_trygetsize_47555c");
extern uintptr_t call_478234(uintptr_t, uintptr_t) __asm__("text_nn_fnd_expheapbase_hasaddress_478234");
extern uintptr_t call_478254(uintptr_t) __asm__("text_sub_478254");
extern uintptr_t call_478978(uintptr_t) __asm__("text_sub_478978");
extern uintptr_t call_478a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_478a7c");
extern uintptr_t call_478ad8(uintptr_t) __asm__("text_sub_478ad8");
extern uintptr_t call_478bd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_478bd8");
extern uintptr_t call_478c34(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_478c34");
extern uintptr_t call_478c90(uintptr_t) __asm__("text_sub_478c90");
extern uintptr_t call_478d00(uintptr_t) __asm__("text_sub_478d00");
extern uintptr_t call_479b74(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_479b74");
extern uintptr_t call_47be20(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_47be20");
extern uintptr_t call_47cf40(uintptr_t) __asm__("text_sub_47cf40");
extern uintptr_t call_484f90(uintptr_t) __asm__("text_sub_484f90");
extern uintptr_t call_484fc0(uintptr_t) __asm__("text_sub_484fc0");
extern uintptr_t call_48c370(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_48c370");
extern uintptr_t call_48c4b0(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_48c4b0");
extern uintptr_t call_4911bc(uintptr_t) __asm__("text_sub_4911bc");
extern uintptr_t call_496104(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_496104");
extern uintptr_t call_49721c(uintptr_t, uintptr_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileopenfinished_49721c");
extern uintptr_t call_497524(uintptr_t, uintptr_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uintptr_t call_497ac8(uintptr_t) __asm__("text_sub_497ac8");
extern uintptr_t call_4a2d24(uintptr_t) __asm__("text_netlib_error_nijinetworkerrormanager_isfatalerror_4a2d24");
extern uintptr_t call_4a2d88(uintptr_t) __asm__("text_netlib_error_nijinetworkerrormanager_iserror_4a2d88");
extern uintptr_t call_4a3220(void) __asm__("text_gamesys_gamemanager_getasyncfilemanager_4a3220");
extern uintptr_t call_4a4c2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4a4c2c");
extern uintptr_t call_4a60f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4a60f0");
extern uintptr_t call_4a6500(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4a6500");
extern uintptr_t call_4a82f0(uintptr_t, uintptr_t) __asm__("text_sub_4a82f0");
extern uintptr_t call_4b4968(uintptr_t, uintptr_t) __asm__("text_operator_new_4b4968");
extern uintptr_t call_556684(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_556684");
extern uintptr_t call_582908(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_582908");
extern uintptr_t call_582b3c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_582b3c");
extern void call_106398(uintptr_t) __asm__("text_nn_os_criticalsection_initialize_106398");
extern void call_107590(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_os_lightevent_signal_107590");
extern void call_1076a8(uintptr_t) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_107c04(uintptr_t) __asm__("text_sub_107c04");
extern void call_108a0c(uintptr_t, uintptr_t) __asm__("text_sub_108a0c");
extern void call_16b800(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_16b800");
extern void call_16bad8(uintptr_t) __asm__("text_clear_handle_tag_and_dispatch_16bad8");
extern void call_16f604(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_16f604");
extern void call_16f718(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_16f718");
extern void call_1767d4(uintptr_t) __asm__("text_sub_1767d4");
extern void call_177fdc(uintptr_t) __asm__("text_sub_177fdc");
extern void call_182b14(uintptr_t) __asm__("text_sub_182b14");
extern void call_18adec(uintptr_t) __asm__("text_sub_18adec");
extern void call_1a146c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1a146c");
extern void call_1a1588(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1a1588");
extern void call_1aff1c(uintptr_t) __asm__("text_sub_1aff1c");
extern void call_1b0568(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b0568");
extern void call_1b08ec(uintptr_t) __asm__("text_sub_1b08ec");
extern void call_1b4580(uintptr_t) __asm__("text_sub_1b4580");
extern void call_1b80fc(uintptr_t) __asm__("text_dispatch_via_callback_1b80fc");
extern void call_1b9734(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b9734");
extern void call_1ba7f4(uintptr_t) __asm__("text_sub_1ba7f4");
extern void call_1c9270(uintptr_t) __asm__("text_sub_1c9270");
extern void call_1ce554(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1ce554");
extern void call_1e4dec(void) __asm__("text_sub_1e4dec");
extern void call_1edcc4(uintptr_t) __asm__("text_sub_1edcc4");
extern void call_230010(uintptr_t, uintptr_t) __asm__("text_sub_230010");
extern void call_2302d8(uintptr_t) __asm__("text_sub_2302d8");
extern void call_240ce4(uintptr_t, uintptr_t) __asm__("text_sub_240ce4");
extern void call_25ac00(uintptr_t) __asm__("text_sub_25ac00");
extern void call_27b1b0(uintptr_t) __asm__("text_sub_27b1b0");
extern void call_27b5d0(void) __asm__("text_sub_27b5d0");
extern void call_287f60(uintptr_t, uintptr_t) __asm__("text_sub_287f60");
extern void call_2ad6c8(uintptr_t) __asm__("text_sub_2ad6c8");
extern void call_2b08e8(uintptr_t) __asm__("text_sub_2b08e8");
extern void call_2b7fb4(uintptr_t) __asm__("text_sub_2b7fb4");
extern void call_2c0dd0(uintptr_t) __asm__("text_sub_2c0dd0");
extern void call_2c2ea4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2c2ea4");
extern void call_2c2fb0(uintptr_t) __asm__("text_sub_2c2fb0");
extern void call_2c91e0(uintptr_t) __asm__("text_sub_2c91e0");
extern void call_2ca098(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_mapmanager_setup_2ca098");
extern void call_2ce9d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_messagemenuview_commonmessagewindowview_onevent_2ce9d4");
extern void call_2ceb3c(uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_2ceb3c");
extern void call_2d2288(uintptr_t) __asm__("text_app_tool_commonmessagewindowmanipulator_updatewindow_2d2288");
extern void call_2dd20c(uintptr_t, uintptr_t) __asm__("text_sub_2dd20c");
extern void call_2e76c0(uintptr_t) __asm__("text_app_ui_uiview_removefromsuperview_2e76c0");
extern void call_2e7a44(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_ui_uiview_update_2e7a44");
extern void call_2e961c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_menucursor_setvisible_2e961c");
extern void call_2e9870(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_menucursor_putnonvisible_2e9870");
extern void call_2e9ccc(uintptr_t) __asm__("text_app_tool_menucursor_update_2e9ccc");
extern void call_2eaa44(uintptr_t, uintptr_t) __asm__("text_sub_2eaa44");
extern void call_2f16c8(uintptr_t) __asm__("text_sub_2f16c8");
extern void call_2f323c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_cursorcontroller_moveto_2f323c");
extern void call_2fdfc0(uintptr_t) __asm__("text_sub_2fdfc0");
extern void call_305680(uintptr_t, uintptr_t) __asm__("text_app_tool_scrollbar_setvisible_305680");
extern void call_306858(uintptr_t) __asm__("text_app_util_fileaccessor_isfileopen_306858");
extern void call_30687c(uintptr_t) __asm__("text_app_util_fileaccessor_isfileclose_30687c");
extern void call_3190d4(uintptr_t, uintptr_t) __asm__("text_sub_3190d4");
extern void call_319774(uintptr_t, uintptr_t) __asm__("text_sub_319774");
extern void call_319834(uintptr_t, uintptr_t) __asm__("text_sub_319834");
extern void call_31999c(uintptr_t, uintptr_t) __asm__("text_sub_31999c");
extern void call_31a020(uintptr_t, uintptr_t) __asm__("text_sub_31a020");
extern void call_31a160(uintptr_t, uintptr_t) __asm__("text_sub_31a160");
extern void call_31c764(uintptr_t, uintptr_t) __asm__("text_sub_31c764");
extern void call_3276fc(uintptr_t) __asm__("text_sub_3276fc");
extern void call_328d90(uintptr_t) __asm__("text_sub_328d90");
extern void call_33596c(uintptr_t, uintptr_t) __asm__("text_sub_33596c");
extern void call_336340(uintptr_t) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_reusecommand_336340");
extern void call_3363e4(uintptr_t) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setdrawablenode_3363e4");
extern void call_336910(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setcamera_336910");
extern void call_336b14(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setupdraw_336b14");
extern void call_342fa4(uintptr_t, uintptr_t) __asm__("text_sub_342fa4");
extern void call_357f3c(uintptr_t) __asm__("text_sub_357f3c");
extern void call_358090(uintptr_t) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_35c400(uintptr_t, uintptr_t) __asm__("text_sub_35c400");
extern void call_35e910(uintptr_t) __asm__("text_gfl2_system_date_getnow_35e910");
extern void call_35eb44(uintptr_t) __asm__("text_gfl2_thread_threadstatic_currentsleep_35eb44");
extern void call_35f234(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_thread_thread_start_35f234");
extern void call_35f24c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_35f24c");
extern void call_35f264(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_35f264");
extern void call_370e0c(uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_370e0c");
extern void call_371f30(uintptr_t) __asm__("text_sub_371f30");
extern void call_3a84a0(uintptr_t, uintptr_t) __asm__("text_field_subscreen_fieldsubscreen_seteventxmenu_3a84a0");
extern void call_3ad740(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3ad740");
extern void call_3ad7fc(uintptr_t) __asm__("text_sound_startnewbgmfromme_3ad7fc");
extern void call_3ad8c4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3ad8c4");
extern void call_3ad908(uintptr_t, uintptr_t) __asm__("text_sub_3ad908");
extern void call_3ada60(void) __asm__("text_sound_startbasebgmfromme_3ada60");
extern void call_3ae990(uintptr_t) __asm__("text_sound_startme_3ae990");
extern void call_3c146c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registeritemname_3c146c");
extern void call_3c1538(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerwazaname_3c1538");
extern void call_3c1664(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerplayername_3c1664");
extern void call_3c1890(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerseikakuname_3c1890");
extern void call_3c1934(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registertokuseiname_3c1934");
extern void call_3c1ad8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerpokenickname_3c1ad8");
extern void call_3c1d44(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerpokemonsnameno_3c1d44");
extern void call_3c1f10(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerpokemonsnamemsgdata_3c1f10");
extern void call_3c1f70(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerpokemonsnameortamago_3c1f70");
extern void call_3c98e4(uintptr_t, uintptr_t) __asm__("text_sub_3c98e4");
extern void call_3c9e40(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3c9e40");
extern void call_3caa0c(uintptr_t, uintptr_t) __asm__("text_sub_3caa0c");
extern void call_3cc588(uintptr_t) __asm__("text_sub_3cc588");
extern void call_3cc70c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3cc70c");
extern void call_3d19c8(uintptr_t) __asm__("text_sub_3d19c8");
extern void call_3d1bc4(void) __asm__("text_sub_3d1bc4");
extern void call_3e1a40(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_3e1a40");
extern void call_3e6c40(uintptr_t) __asm__("text_sub_3e6c40");
extern void call_3e8318(uintptr_t, uintptr_t) __asm__("text_system_camera_cmodelviewerinframe_setandinitmodel_3e8318");
extern void call_3f3dec(uintptr_t) __asm__("text_gamesys_alolatime_initialize_3f3dec");
extern void call_3fddbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3fddbc");
extern void call_3ffc3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_3ffc3c");
extern void call_406eb8(uintptr_t) __asm__("text_gflnet2_p2p_netgame_initialize_406eb8");
extern void call_41cd84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_41cd84");
extern void call_423ddc(uintptr_t) __asm__("text_sub_423ddc");
extern void call_43143c(uintptr_t) __asm__("text_sub_43143c");
extern void call_452474(uintptr_t) __asm__("text_sub_452474");
extern void call_45de50(uintptr_t) __asm__("text_sub_45de50");
extern void call_4611d8(uintptr_t) __asm__("text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8");
extern void call_461c54(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_461c54");
extern void call_4634e8(uintptr_t) __asm__("text_sub_4634e8");
extern void call_4636d4(uintptr_t) __asm__("text_sub_4636d4");
extern void call_47b408(uintptr_t, uintptr_t) __asm__("text_sub_47b408");
extern void call_4935ac(uintptr_t) __asm__("text_pml_pokepara_coreparam_getmonsno_4935ac");
extern void call_4a5d5c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4a5d5c");
extern void call_4b49f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4b49f0");
extern void call_555f78(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_555f78");

/* VA 0x00106378, file offset 0x006378. Call at 0x002597f4. */
void forward_to_adjacent_method_106378(uintptr_t first) __asm__("text_sub_106378");
ORIGINAL_TEXT(text_sub_106378)
void forward_to_adjacent_method_106378(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    *(uint32_t *)(first + 4) = second;
    *(uint32_t *)(first + 8) = second;
    *(uint32_t *)(first) = second;
    *(uint16_t *)(first + 0xc) = second;
    *(uint8_t *)(first + 0xe) = second;
    first = first + 0x10;
    call_106398(first);
    return;
}

/* VA 0x0010736c, file offset 0x00736c. Call at 0x003e0318. */
uintptr_t forward_to_adjacent_method_10736c(void) __asm__("text_sub_10736c");
ORIGINAL_TEXT(text_sub_10736c)
uintptr_t forward_to_adjacent_method_10736c(void)
{
    uintptr_t first;

    first = 0x27;
    return call_107374(first);
}

/* VA 0x00107588, file offset 0x007588. Function pointer at 0x006167b8. */
void forward_to_adjacent_method_107588(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_107588");
ORIGINAL_TEXT(text_sub_107588)
void forward_to_adjacent_method_107588(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 4;
    call_107590(first, second, third, fourth);
    return;
}

/* VA 0x001076a0, file offset 0x0076a0. Function pointer at 0x00612b10. */
void forward_to_adjacent_method_1076a0(uintptr_t first) __asm__("text_sub_1076a0");
ORIGINAL_TEXT(text_sub_1076a0)
void forward_to_adjacent_method_1076a0(uintptr_t first)
{
    first = first + 8;
    call_1076a8(first);
    return;
}

/* VA 0x00108a04, file offset 0x008a04. Call at 0x0041ef10. */
void forward_to_adjacent_method_108a04(uintptr_t first, uintptr_t second) __asm__("text_sub_108a04");
ORIGINAL_TEXT(text_sub_108a04)
void forward_to_adjacent_method_108a04(uintptr_t first, uintptr_t second)
{
    first = first + 0x10;
    call_108a0c(first, second);
    return;
}

/* VA 0x001173dc, file offset 0x0173dc. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_core_utility_strncmp_1173dc)
uintptr_t text_gfl2_core_utility_strncmp_1173dc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_1173e0(first, second, third);
}

/* VA 0x00117618, file offset 0x017618. Function pointer at 0x0061a524. */
uintptr_t forward_to_adjacent_method_117618(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_117618");
ORIGINAL_TEXT(text_sub_117618)
uintptr_t forward_to_adjacent_method_117618(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = second;
    second = fourth;
    return call_117624(first, second, third);
}

/* VA 0x00146c9c, file offset 0x046c9c. Call at 0x0027f12c. */
uintptr_t forward_to_adjacent_method_146c9c(uintptr_t first) __asm__("text_sub_146c9c");
ORIGINAL_TEXT(text_sub_146c9c)
uintptr_t forward_to_adjacent_method_146c9c(uintptr_t first)
{
    return call_146ca0(first);
}

/* VA 0x00164b00, file offset 0x064b00. Call at 0x0040bd40. */
uintptr_t forward_to_adjacent_method_164b00(uintptr_t first) __asm__("text_sub_164b00");
ORIGINAL_TEXT(text_sub_164b00)
uintptr_t forward_to_adjacent_method_164b00(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    *(uint32_t *)(first) = second;
    return call_164b0c(first);
}

/* VA 0x001670d0, file offset 0x0670d0. Call at 0x003bc778. */
uintptr_t forward_to_adjacent_method_1670d0(void) __asm__("text_sub_1670d0");
ORIGINAL_TEXT(text_sub_1670d0)
uintptr_t forward_to_adjacent_method_1670d0(void)
{
    return call_1670d4();
}

/* VA 0x001671f8, file offset 0x0671f8. Function pointer at 0x0060f048. */
uintptr_t forward_to_adjacent_method_1671f8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1671f8");
ORIGINAL_TEXT(text_sub_1671f8)
uintptr_t forward_to_adjacent_method_1671f8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = 0;
    return call_167200(first, second, third, fourth);
}

/* VA 0x0016b7f8, file offset 0x06b7f8. Function pointer at 0x0060ef94. */
void forward_to_adjacent_method_16b7f8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_16b7f8");
ORIGINAL_TEXT(text_sub_16b7f8)
void forward_to_adjacent_method_16b7f8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 8;
    call_16b800(first, second, third, fourth);
    return;
}

/* VA 0x0016b990, file offset 0x06b990. Function pointer at 0x0060ef80. */
uintptr_t forward_to_adjacent_method_16b990(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_16b990");
ORIGINAL_TEXT(text_sub_16b990)
uintptr_t forward_to_adjacent_method_16b990(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 8;
    return call_16b998(first, second, third, fourth);
}

/* VA 0x0016bad0, file offset 0x06bad0. Function pointer at 0x0060ef9c. */
ORIGINAL_TEXT(text_dispatch_embedded_tagged_handle_16bad0)
void text_dispatch_embedded_tagged_handle_16bad0(uintptr_t first)
{
    first = first + 8;
    call_16bad8(first);
    return;
}

/* VA 0x0016f600, file offset 0x06f600. Call at 0x003f6624. */
void forward_to_adjacent_method_16f600(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_16f600");
ORIGINAL_TEXT(text_sub_16f600)
void forward_to_adjacent_method_16f600(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_16f604(first, second, third, fourth);
    return;
}

/* VA 0x0016f714, file offset 0x06f714. Call at 0x003f6630. */
void forward_to_adjacent_method_16f714(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_16f714");
ORIGINAL_TEXT(text_sub_16f714)
void forward_to_adjacent_method_16f714(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_16f718(first, second, third, fourth);
    return;
}

/* VA 0x0016f780, file offset 0x06f780. Call at 0x003f6968. */
uintptr_t forward_to_adjacent_method_16f780(void) __asm__("text_sub_16f780");
ORIGINAL_TEXT(text_sub_16f780)
uintptr_t forward_to_adjacent_method_16f780(void)
{
    return call_16f784();
}

/* VA 0x0017108c, file offset 0x07108c. Call at 0x0017083c. */
uintptr_t forward_to_adjacent_method_17108c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_17108c");
ORIGINAL_TEXT(text_sub_17108c)
uintptr_t forward_to_adjacent_method_17108c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_171090(first, second, third, fourth);
}

/* VA 0x00172ff8, file offset 0x072ff8. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_isparentalmodeonlyinternet_172ff8)
uintptr_t text_netlib_nijinetworksystem_isparentalmodeonlyinternet_172ff8(void)
{
    return call_172ffc();
}

/* VA 0x00173e9c, file offset 0x073e9c. Call at 0x003e9e8c. */
uintptr_t forward_to_adjacent_method_173e9c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_173e9c");
ORIGINAL_TEXT(text_sub_173e9c)
uintptr_t forward_to_adjacent_method_173e9c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_173ea0(first, second, third, fourth);
}

/* VA 0x001767cc, file offset 0x0767cc. Function pointer at 0x00619bf0. */
void forward_to_adjacent_method_1767cc(uintptr_t first) __asm__("text_sub_1767cc");
ORIGINAL_TEXT(text_sub_1767cc)
void forward_to_adjacent_method_1767cc(uintptr_t first)
{
    first = *(const uint32_t *)(first + 4);
    call_1767d4(first);
    return;
}

/* VA 0x00177fd4, file offset 0x077fd4. Function pointer at 0x00619cbc. */
void forward_to_adjacent_method_177fd4(uintptr_t first) __asm__("text_sub_177fd4");
ORIGINAL_TEXT(text_sub_177fd4)
void forward_to_adjacent_method_177fd4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 4);
    call_177fdc(first);
    return;
}

/* VA 0x0017c3e0, file offset 0x07c3e0. Call at 0x001c6628. */
uintptr_t forward_to_adjacent_method_17c3e0(uintptr_t first) __asm__("text_sub_17c3e0");
ORIGINAL_TEXT(text_sub_17c3e0)
uintptr_t forward_to_adjacent_method_17c3e0(uintptr_t first)
{
    return call_17c3e4(first);
}

/* VA 0x00182b10, file offset 0x082b10. Function pointer at 0x0060f9ec. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_182b10)
void text_vtable_entry_to_shared_body_182b10(uintptr_t first)
{
    call_182b14(first);
    return;
}

/* VA 0x0018ade4, file offset 0x08ade4. Function pointer at 0x0060f974. */
void forward_to_adjacent_method_18ade4(uintptr_t first) __asm__("text_sub_18ade4");
ORIGINAL_TEXT(text_sub_18ade4)
void forward_to_adjacent_method_18ade4(uintptr_t first)
{
    first = first + 0x10;
    call_18adec(first);
    return;
}

/* VA 0x0018af14, file offset 0x08af14. Call at 0x0023f664. */
uintptr_t forward_to_adjacent_method_18af14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_18af14");
ORIGINAL_TEXT(text_sub_18af14)
uintptr_t forward_to_adjacent_method_18af14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0xc);
    first = first + 0x78;
    return call_18af20(first, second, third, fourth);
}

/* VA 0x0018de44, file offset 0x08de44. Call at 0x00588e4c. */
uintptr_t forward_to_adjacent_method_18de44(uintptr_t first, uintptr_t second) __asm__("text_sub_18de44");
ORIGINAL_TEXT(text_sub_18de44)
uintptr_t forward_to_adjacent_method_18de44(uintptr_t first, uintptr_t second)
{
    second = *(const uint32_t *)(second + 4);
    return call_18de4c(first, second);
}

/* VA 0x00190d98, file offset 0x090d98. Call at 0x004fa5a0. */
uintptr_t forward_to_adjacent_method_190d98(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_190d98");
ORIGINAL_TEXT(text_sub_190d98)
uintptr_t forward_to_adjacent_method_190d98(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_190d9c(first, second, third, fourth);
}

/* VA 0x0019fa88, file offset 0x09fa88. Function pointer at 0x0061574c. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_19fa88)
uintptr_t text_vtable_entry_to_shared_body_19fa88(uintptr_t first)
{
    return call_19fa8c(first);
}

/* VA 0x001a1464, file offset 0x0a1464. Function pointer at 0x0060fe20. */
void forward_to_adjacent_method_1a1464(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1a1464");
ORIGINAL_TEXT(text_sub_1a1464)
void forward_to_adjacent_method_1a1464(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 0x10;
    call_1a146c(first, second, third, fourth);
    return;
}

/* VA 0x001a1584, file offset 0x0a1584. Function pointer at 0x00612904. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1a1584)
void text_vtable_entry_to_shared_body_1a1584(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_1a1588(first, second, third, fourth);
    return;
}

/* VA 0x001afef8, file offset 0x0afef8. Function pointer at 0x0060fd38. */
uintptr_t forward_to_adjacent_method_1afef8(uintptr_t first, uintptr_t second) __asm__("text_sub_1afef8");
ORIGINAL_TEXT(text_sub_1afef8)
uintptr_t forward_to_adjacent_method_1afef8(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 4);
    return call_1aff00(first, second);
}

/* VA 0x001aff14, file offset 0x0aff14. Function pointer at 0x0060fd3c. */
void forward_to_adjacent_method_1aff14(uintptr_t first) __asm__("text_sub_1aff14");
ORIGINAL_TEXT(text_sub_1aff14)
void forward_to_adjacent_method_1aff14(uintptr_t first)
{
    first = *(const uint32_t *)(first + 4);
    call_1aff1c(first);
    return;
}

/* VA 0x001b0564, file offset 0x0b0564. Function pointer at 0x0060f4e0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1b0564)
void text_vtable_entry_to_shared_body_1b0564(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_1b0568(first, second, third, fourth);
    return;
}

/* VA 0x001b08e8, file offset 0x0b08e8. Function pointer at 0x00612b08. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1b08e8)
void text_vtable_entry_to_shared_body_1b08e8(uintptr_t first)
{
    call_1b08ec(first);
    return;
}

/* VA 0x001b241c, file offset 0x0b241c. Function pointer at 0x00610ce0. */
uintptr_t forward_to_adjacent_method_1b241c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1b241c");
ORIGINAL_TEXT(text_sub_1b241c)
uintptr_t forward_to_adjacent_method_1b241c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_1b2420(first, second, third, fourth);
}

/* VA 0x001b457c, file offset 0x0b457c. Function pointer at 0x00611e60. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1b457c)
void text_vtable_entry_to_shared_body_1b457c(uintptr_t first)
{
    call_1b4580(first);
    return;
}

/* VA 0x001b80f4, file offset 0x0b80f4. Function pointer at 0x00610d60. */
void forward_to_adjacent_method_1b80f4(uintptr_t first) __asm__("text_sub_1b80f4");
ORIGINAL_TEXT(text_sub_1b80f4)
void forward_to_adjacent_method_1b80f4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0x3c);
    call_1b80fc(first);
    return;
}

/* VA 0x001b9730, file offset 0x0b9730. Function pointer at 0x00610044. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1b9730)
void text_vtable_entry_to_shared_body_1b9730(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_1b9734(first, second, third, fourth);
    return;
}

/* VA 0x001ba7f0, file offset 0x0ba7f0. Function pointer at 0x006106ac. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1ba7f0)
void text_vtable_entry_to_shared_body_1ba7f0(uintptr_t first)
{
    call_1ba7f4(first);
    return;
}

/* VA 0x001c71c8, file offset 0x0c71c8. Function pointer at 0x0060fd54. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1c71c8)
uintptr_t text_vtable_entry_to_shared_body_1c71c8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_1c71cc(first, second, third, fourth);
}

/* VA 0x001c926c, file offset 0x0c926c. Function pointer at 0x0060f744. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1c926c)
void text_vtable_entry_to_shared_body_1c926c(uintptr_t first)
{
    call_1c9270(first);
    return;
}

/* VA 0x001ce548, file offset 0x0ce548. Function pointer at 0x005bfaf0. */
void forward_to_adjacent_method_1ce548(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1ce548");
ORIGINAL_TEXT(text_sub_1ce548)
void forward_to_adjacent_method_1ce548(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = 0;
    *(uint8_t *)(first + 0x240) = second;
    call_1ce554(first, second, third, fourth);
    return;
}

/* VA 0x001d1e58, file offset 0x0d1e58. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexerror_getnetworkerrorcode_1d1e58)
uintptr_t text_gflnet2_nex_nexerror_getnetworkerrorcode_1d1e58(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_1d1e5c(first, second, third);
}

/* VA 0x001e4de8, file offset 0x0e4de8. Function pointer at 0x00611eec. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1e4de8)
void text_vtable_entry_to_shared_body_1e4de8(void)
{
    call_1e4dec();
    return;
}

/* VA 0x001edcc0, file offset 0x0edcc0. Function pointer at 0x00611320. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1edcc0)
void text_vtable_entry_to_shared_body_1edcc0(uintptr_t first)
{
    call_1edcc4(first);
    return;
}

/* VA 0x001f9794, file offset 0x0f9794. Function pointer at 0x00614a50. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_1f9794)
uintptr_t text_vtable_entry_to_shared_body_1f9794(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_1f9798(first, second, third, fourth);
}

/* VA 0x001fde24, file offset 0x0fde24. Function pointer at 0x0061350c. */
uintptr_t forward_to_adjacent_method_1fde24(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_1fde24");
ORIGINAL_TEXT(text_sub_1fde24)
uintptr_t forward_to_adjacent_method_1fde24(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first + 0x18;
    return call_1fde2c(first, second, third);
}

/* VA 0x00230008, file offset 0x130008. Function pointer at 0x00612d48. */
void forward_to_adjacent_method_230008(uintptr_t first) __asm__("text_sub_230008");
ORIGINAL_TEXT(text_sub_230008)
void forward_to_adjacent_method_230008(uintptr_t first)
{
    uintptr_t second;

    second = *(const uint32_t *)(first + 0x3c);
    call_230010(first, second);
    return;
}

/* VA 0x002302d4, file offset 0x1302d4. Function pointer at 0x0060fb90. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2302d4)
void text_vtable_entry_to_shared_body_2302d4(uintptr_t first)
{
    call_2302d8(first);
    return;
}

/* VA 0x0023357c, file offset 0x13357c. Function pointer at 0x0060f8f8. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_23357c)
uintptr_t text_vtable_entry_to_shared_body_23357c(uintptr_t first)
{
    return call_233580(first);
}

/* VA 0x00234b84, file offset 0x134b84. Function pointer at 0x0060fdd0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_234b84)
uintptr_t text_vtable_entry_to_shared_body_234b84(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_234b88(first, second, third, fourth);
}

/* VA 0x00235e54, file offset 0x135e54. Function pointer at 0x00611520. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_235e54)
uintptr_t text_vtable_entry_to_shared_body_235e54(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_235e58(first, second, third, fourth);
}

/* VA 0x00236ef8, file offset 0x136ef8. Function pointer at 0x00611058. */
uintptr_t forward_to_adjacent_method_236ef8(uintptr_t first, uintptr_t second) __asm__("text_sub_236ef8");
ORIGINAL_TEXT(text_sub_236ef8)
uintptr_t forward_to_adjacent_method_236ef8(uintptr_t first, uintptr_t second)
{
    second = second + 0x54;
    return call_236f00(first, second);
}

/* VA 0x002370a4, file offset 0x1370a4. Call at 0x001f0d1c. */
uintptr_t forward_to_adjacent_method_2370a4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2370a4");
ORIGINAL_TEXT(text_sub_2370a4)
uintptr_t forward_to_adjacent_method_2370a4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 0x10;
    return call_2370ac(first, second, third, fourth);
}

/* VA 0x002379f0, file offset 0x1379f0. Function pointer at 0x0060fa34. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2379f0)
uintptr_t text_vtable_entry_to_shared_body_2379f0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_2379f4(first, second, third, fourth);
}

/* VA 0x00240cd4, file offset 0x140cd4. Call at 0x0014e9c0. */
void forward_to_adjacent_method_240cd4(uintptr_t first, uintptr_t second) __asm__("text_sub_240cd4");
ORIGINAL_TEXT(text_sub_240cd4)
void forward_to_adjacent_method_240cd4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = 3;
    *(uint8_t *)(first + 0x20) = third;
    first = first + 0x28;
    call_240ce4(first, second);
    return;
}

/* VA 0x002454cc, file offset 0x1454cc. Function pointer at 0x00612e60. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2454cc)
uintptr_t text_vtable_entry_to_shared_body_2454cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_2454d0(first, second, third, fourth);
}

/* VA 0x00248abc, file offset 0x148abc. Function pointer at 0x00610988. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_248abc)
uintptr_t text_vtable_entry_to_shared_body_248abc(uintptr_t first)
{
    return call_248ac0(first);
}

/* VA 0x00250b20, file offset 0x150b20. Function pointer at 0x00615b24. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_250b20)
uintptr_t text_vtable_entry_to_shared_body_250b20(uintptr_t first)
{
    return call_250b24(first);
}

/* VA 0x0025abf0, file offset 0x15abf0. Call at 0x002b9efc. */
void forward_to_adjacent_method_25abf0(void) __asm__("text_sub_25abf0");
ORIGINAL_TEXT(text_sub_25abf0)
void forward_to_adjacent_method_25abf0(void)
{
    uintptr_t first;

    first = call_25a96c();
    call_25ac00(first);
    return;
}

/* VA 0x0025f4a0, file offset 0x15f4a0. Call at 0x0027ec50. */
uintptr_t forward_to_adjacent_method_25f4a0(void) __asm__("text_sub_25f4a0");
ORIGINAL_TEXT(text_sub_25f4a0)
uintptr_t forward_to_adjacent_method_25f4a0(void)
{
    return call_25f4a4();
}

/* VA 0x0025f6d8, file offset 0x15f6d8. Call at 0x0027f138. */
uintptr_t forward_to_adjacent_method_25f6d8(void) __asm__("text_sub_25f6d8");
ORIGINAL_TEXT(text_sub_25f6d8)
uintptr_t forward_to_adjacent_method_25f6d8(void)
{
    return call_25f6dc();
}

/* VA 0x0025f7cc, file offset 0x15f7cc. Call at 0x003f573c. */
uintptr_t forward_to_adjacent_method_25f7cc(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_25f7cc");
ORIGINAL_TEXT(text_sub_25f7cc)
uintptr_t forward_to_adjacent_method_25f7cc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    fourth = 0;
    return call_25f7d4(first, second, third, fourth);
}

/* VA 0x0025fcc4, file offset 0x15fcc4. Function pointer at 0x00615874. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_25fcc4)
uintptr_t text_vtable_entry_to_shared_body_25fcc4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_25fcc8(first, second, third, fourth);
}

/* VA 0x00262df4, file offset 0x162df4. Call at 0x00409e98. */
ORIGINAL_TEXT(text_read_indexed_word_from_subobject_262df4)
uintptr_t text_read_indexed_word_from_subobject_262df4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uint16_t)(second);
    first = first + 0x10;
    return call_262e00(first, second, third, fourth);
}

/* VA 0x00263154, file offset 0x163154. Function pointer at 0x00615bd8. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_dispatch_263154)
uintptr_t text_vtable_entry_to_shared_dispatch_263154(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_263158(first, second, third, fourth);
}

/* VA 0x00278524, file offset 0x178524. Call at 0x0034b994. */
uintptr_t forward_to_adjacent_method_278524(uintptr_t first, uintptr_t second) __asm__("text_sub_278524");
ORIGINAL_TEXT(text_sub_278524)
uintptr_t forward_to_adjacent_method_278524(uintptr_t first, uintptr_t second)
{
    return call_278528(first, second);
}

/* VA 0x0027b174, file offset 0x17b174. Named RomFS export. */
ORIGINAL_TEXT(text_system_gfluse_iseshopavailable_27b174)
uintptr_t text_system_gfluse_iseshopavailable_27b174(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_27b178(first, second, third, fourth);
}

/* VA 0x0027b5b4, file offset 0x17b5b4. Call at 0x003e6e54. */
void forward_to_adjacent_method_27b5b4(void) __asm__("text_sub_27b5b4");
ORIGINAL_TEXT(text_sub_27b5b4)
void forward_to_adjacent_method_27b5b4(void)
{
    uintptr_t first;

    first = 0;
    call_107c04(first);
    first = 1;
    call_27b1b0(first);
    call_27b5d0();
    return;
}

/* VA 0x00286df0, file offset 0x186df0. Call at 0x004b0e30. */
uintptr_t forward_to_adjacent_method_286df0(void) __asm__("text_sub_286df0");
ORIGINAL_TEXT(text_sub_286df0)
uintptr_t forward_to_adjacent_method_286df0(void)
{
    return call_286df4();
}

/* VA 0x00287f58, file offset 0x187f58. Call at 0x00351c9c. */
void forward_to_adjacent_method_287f58(uintptr_t first, uintptr_t second) __asm__("text_sub_287f58");
ORIGINAL_TEXT(text_sub_287f58)
void forward_to_adjacent_method_287f58(uintptr_t first, uintptr_t second)
{
    first = first + 4;
    call_287f60(first, second);
    return;
}

/* VA 0x00287f8c, file offset 0x187f8c. Referenced Ghidra entry. */
uintptr_t forward_to_adjacent_method_287f8c(uintptr_t first, uintptr_t second) __asm__("text_sub_287f8c");
ORIGINAL_TEXT(text_sub_287f8c)
uintptr_t forward_to_adjacent_method_287f8c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = second;
    second = first + 4;
    third = third + 4;
    return call_287f9c(first, second, third);
}

/* VA 0x0028bc34, file offset 0x18bc34. Call at 0x0029afc4. */
uintptr_t forward_to_adjacent_method_28bc34(uintptr_t first) __asm__("text_sub_28bc34");
ORIGINAL_TEXT(text_sub_28bc34)
uintptr_t forward_to_adjacent_method_28bc34(uintptr_t first)
{
    return call_28bc38(first);
}

/* VA 0x0029e388, file offset 0x19e388. Call at 0x003518d8. */
uintptr_t forward_to_adjacent_method_29e388(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_29e388");
ORIGINAL_TEXT(text_sub_29e388)
uintptr_t forward_to_adjacent_method_29e388(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    fourth = 0;
    first = first + 0x10;
    return call_29e394(first, second, third, fourth);
}

/* VA 0x0029e98c, file offset 0x19e98c. Call at 0x00351af4. */
uintptr_t forward_to_adjacent_method_29e98c(uintptr_t first, uintptr_t second) __asm__("text_sub_29e98c");
ORIGINAL_TEXT(text_sub_29e98c)
uintptr_t forward_to_adjacent_method_29e98c(uintptr_t first, uintptr_t second)
{
    first = first + 0x1c;
    return call_29e994(first, second);
}

/* VA 0x002a18fc, file offset 0x1a18fc. Function pointer at 0x00615fc8. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2a18fc)
uintptr_t text_vtable_entry_to_shared_body_2a18fc(uintptr_t first)
{
    return call_2a1900(first);
}

/* VA 0x002ad6bc, file offset 0x1ad6bc. Function pointer at 0x00616474. */
void forward_to_adjacent_method_2ad6bc(uintptr_t first) __asm__("text_sub_2ad6bc");
ORIGINAL_TEXT(text_sub_2ad6bc)
void forward_to_adjacent_method_2ad6bc(uintptr_t first)
{
    first = first + 0x3000;
    first = *(const uint32_t *)(first + 0x40);
    call_2ad6c8(first);
    return;
}

/* VA 0x002b08e0, file offset 0x1b08e0. Function pointer at 0x00616540. */
void forward_to_adjacent_method_2b08e0(uintptr_t first) __asm__("text_sub_2b08e0");
ORIGINAL_TEXT(text_sub_2b08e0)
void forward_to_adjacent_method_2b08e0(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0x118);
    call_2b08e8(first);
    return;
}

/* VA 0x002b7fb0, file offset 0x1b7fb0. Function pointer at 0x00616738. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2b7fb0)
void text_vtable_entry_to_shared_body_2b7fb0(uintptr_t first)
{
    call_2b7fb4(first);
    return;
}

/* VA 0x002bae8c, file offset 0x1bae8c. Function pointer at 0x006167d0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2bae8c)
uintptr_t text_vtable_entry_to_shared_body_2bae8c(uintptr_t first)
{
    return call_2bae90(first);
}

/* VA 0x002c0dcc, file offset 0x1c0dcc. Function pointer at 0x00616880. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2c0dcc)
void text_vtable_entry_to_shared_body_2c0dcc(uintptr_t first)
{
    call_2c0dd0(first);
    return;
}

/* VA 0x002c2e38, file offset 0x1c2e38. Call at 0x002b06c4. */
void forward_to_adjacent_method_2c2e38(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2c2e38");
ORIGINAL_TEXT(text_sub_2c2e38)
void forward_to_adjacent_method_2c2e38(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    first = first + 8;
    fourth = 0x138;
    call_2c2e44(first, second, third, fourth);
    return;
}

/* VA 0x002c2e9c, file offset 0x1c2e9c. Call at 0x002b03f8. */
void forward_to_adjacent_method_2c2e9c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2c2e9c");
ORIGINAL_TEXT(text_sub_2c2e9c)
void forward_to_adjacent_method_2c2e9c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first + 8;
    call_2c2ea4(first, second, third);
    return;
}

/* VA 0x002c2f00, file offset 0x1c2f00. Call at 0x002c39f0. */
uintptr_t forward_to_adjacent_method_2c2f00(uintptr_t first) __asm__("text_sub_2c2f00");
ORIGINAL_TEXT(text_sub_2c2f00)
uintptr_t forward_to_adjacent_method_2c2f00(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    call_2c2fb0(first);
    first = *(const uint32_t *)(saved_first);
    second = 3;
    first = call_287d0c(first, second);
    first = saved_first;
    return call_2c2f24(first);
}

/* VA 0x002c7298, file offset 0x1c7298. Function pointer at 0x0060ee0c. */
uintptr_t forward_to_adjacent_method_2c7298(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2c7298");
ORIGINAL_TEXT(text_sub_2c7298)
uintptr_t forward_to_adjacent_method_2c7298(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 8;
    return call_2c72a0(first, second, third, fourth);
}

/* VA 0x002c91c8, file offset 0x1c91c8. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_mapmanager_resetmapdata_2c91c8)
void text_app_tool_mapmanager_resetmapdata_2c91c8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    call_2ca098(first, second, third, fourth);
    first = saved_first;
    call_2c91e0(first);
    return;
}

/* VA 0x002cbb88, file offset 0x1cbb88. Function pointer at 0x00616cc8. */
uintptr_t forward_to_adjacent_method_2cbb88(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2cbb88");
ORIGINAL_TEXT(text_sub_2cbb88)
uintptr_t forward_to_adjacent_method_2cbb88(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x80;
    return call_2cbb90(first, second, third, fourth);
}

/* VA 0x002cbfcc, file offset 0x1cbfcc. Function pointer at 0x00616cb0. */
uintptr_t forward_to_adjacent_method_2cbfcc(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2cbfcc");
ORIGINAL_TEXT(text_sub_2cbfcc)
uintptr_t forward_to_adjacent_method_2cbfcc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 0x80;
    return call_2cbfd4(first, second, third);
}

/* VA 0x002ce9cc, file offset 0x1ce9cc. Named RomFS export. */
ORIGINAL_TEXT(text_non_virtual_thunk_to_app_tool_messagemenuview_commonmessagewindowview_onevent_2ce9cc)
void text_non_virtual_thunk_to_app_tool_messagemenuview_commonmessagewindowview_onevent_2ce9cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x84;
    call_2ce9d4(first, second, third, fourth);
    return;
}

/* VA 0x002ceb14, file offset 0x1ceb14. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_ui_netappmessagemenu_setup_2ceb14)
void text_netapplib_ui_netappmessagemenu_setup_2ceb14(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first + 0xac) = third;
    first = *(const uint32_t *)(first + 0xa8);
    first = *(const uint32_t *)(first + 0x28);
    first = call_45ef60(first, second);
    second = first;
    first = saved_first;
    call_2ceb3c(first, second);
    return;
}

/* VA 0x002d1ca0, file offset 0x1d1ca0. Function pointer at 0x00616d8c. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2d1ca0)
uintptr_t text_vtable_entry_to_shared_body_2d1ca0(uintptr_t first)
{
    return call_2d1ca4(first);
}

/* VA 0x002d2270, file offset 0x1d2270. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessagewindowview_update_2d2270)
void text_app_tool_commonmessagewindowview_update_2d2270(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    call_2e7a44(first, second, third, fourth);
    first = saved_first + 0x8c;
    call_2d2288(first);
    return;
}

/* VA 0x002d2af8, file offset 0x1d2af8. Function pointer at 0x00616f34. */
uintptr_t forward_to_adjacent_method_2d2af8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2d2af8");
ORIGINAL_TEXT(text_sub_2d2af8)
uintptr_t forward_to_adjacent_method_2d2af8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 0x80;
    return call_2d2b00(first, second, third);
}

/* VA 0x002dd204, file offset 0x1dd204. Call at 0x002dcd10. */
void forward_to_adjacent_method_2dd204(uintptr_t first, uintptr_t second) __asm__("text_sub_2dd204");
ORIGINAL_TEXT(text_sub_2dd204)
void forward_to_adjacent_method_2dd204(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    call_2dd20c(first, second);
    return;
}

/* VA 0x002ddd20, file offset 0x1ddd20. Function pointer at 0x006172fc. */
uintptr_t forward_to_adjacent_method_2ddd20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2ddd20");
ORIGINAL_TEXT(text_sub_2ddd20)
uintptr_t forward_to_adjacent_method_2ddd20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x80;
    return call_2ddd28(first, second, third, fourth);
}

/* VA 0x002e21a0, file offset 0x1e21a0. Function pointer at 0x006174bc. */
uintptr_t forward_to_adjacent_method_2e21a0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2e21a0");
ORIGINAL_TEXT(text_sub_2e21a0)
uintptr_t forward_to_adjacent_method_2e21a0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x80;
    return call_2e21a8(first, second, third, fourth);
}

/* VA 0x002e5278, file offset 0x1e5278. Function pointer at 0x0061782c. */
uintptr_t forward_to_adjacent_method_2e5278(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2e5278");
ORIGINAL_TEXT(text_sub_2e5278)
uintptr_t forward_to_adjacent_method_2e5278(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x80;
    return call_2e5280(first, second, third, fourth);
}

/* VA 0x002e5a38, file offset 0x1e5a38. Function pointer at 0x006178f0. */
uintptr_t forward_to_adjacent_method_2e5a38(uintptr_t first) __asm__("text_sub_2e5a38");
ORIGINAL_TEXT(text_sub_2e5a38)
uintptr_t forward_to_adjacent_method_2e5a38(uintptr_t first)
{
    first = first - 4;
    return call_2e5a40(first);
}

/* VA 0x002e76bc, file offset 0x1e76bc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_menuwindow_removesubview_2e76bc)
void text_app_tool_menuwindow_removesubview_2e76bc(uintptr_t first)
{
    call_2e76c0(first);
    return;
}

/* VA 0x002e7a40, file offset 0x1e7a40. Function pointer at 0x0061e960. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2e7a40)
void text_vtable_entry_to_shared_body_2e7a40(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_2e7a44(first, second, third, fourth);
    return;
}

/* VA 0x002e8068, file offset 0x1e8068. Function pointer at 0x00616bb0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2e8068)
uintptr_t text_vtable_entry_to_shared_body_2e8068(uintptr_t first)
{
    return call_2e806c(first);
}

/* VA 0x002e95fc, file offset 0x1e95fc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_menucursor_put_2e95fc)
void text_app_tool_menucursor_put_2e95fc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;

    saved_first = first;
    call_2e9870(first, second, third);
    first = saved_first;
    third = 3;
    second = 1;
    call_2e961c(first, second, third);
    return;
}

/* VA 0x002e9cc4, file offset 0x1e9cc4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_ui_netappmenucursor_update_2e9cc4)
void text_netapplib_ui_netappmenucursor_update_2e9cc4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 8);
    call_2e9ccc(first);
    return;
}

/* VA 0x002eaa40, file offset 0x1eaa40. Function pointer at 0x00617aa4. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_2eaa40)
void text_vtable_entry_to_shared_body_2eaa40(uintptr_t first, uintptr_t second)
{
    call_2eaa44(first, second);
    return;
}

/* VA 0x002f3234, file offset 0x1f3234. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_twobuttonsview_cursormoveto_2f3234)
void text_app_tool_twobuttonsview_cursormoveto_2f3234(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first + 0xa4;
    call_2f323c(first, second, third);
    return;
}

/* VA 0x002f43f4, file offset 0x1f43f4. Function pointer at 0x00617fec. */
uintptr_t forward_to_adjacent_method_2f43f4(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2f43f4");
ORIGINAL_TEXT(text_sub_2f43f4)
uintptr_t forward_to_adjacent_method_2f43f4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 0x80;
    return call_2f43fc(first, second, third);
}

/* VA 0x002f59f4, file offset 0x1f59f4. Function pointer at 0x00617ff4. */
uintptr_t forward_to_adjacent_method_2f59f4(uintptr_t first, uintptr_t second) __asm__("text_sub_2f59f4");
ORIGINAL_TEXT(text_sub_2f59f4)
uintptr_t forward_to_adjacent_method_2f59f4(uintptr_t first, uintptr_t second)
{
    first = first - 0x80;
    return call_2f59fc(first, second);
}

/* VA 0x002f97ec, file offset 0x1f97ec. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_itemicon_ismodulefree_2f97ec)
uintptr_t text_app_tool_itemicon_ismodulefree_2f97ec(uintptr_t first)
{
    first = *(const uint32_t *)(first + 4);
    return call_2f97f4(first);
}

/* VA 0x002f9acc, file offset 0x1f9acc. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_ui_netappqrtexture_assigntexturetopicturepane_2f9acc)
uintptr_t text_netapplib_ui_netappqrtexture_assigntexturetopicturepane_2f9acc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;

    fourth = 0;
    third = fourth;
    first = first + 0xc;
    return call_2f9adc(first, second, third, fourth);
}

/* VA 0x002fdfbc, file offset 0x1fdfbc. Call at 0x004b49f8. */
void forward_to_adjacent_method_2fdfbc(uintptr_t first) __asm__("text_sub_2fdfbc");
ORIGINAL_TEXT(text_sub_2fdfbc)
void forward_to_adjacent_method_2fdfbc(uintptr_t first)
{
    call_2fdfc0(first);
    return;
}

/* VA 0x002fe948, file offset 0x1fe948. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_clearrecvpacketenablecommand_2fe948)
uintptr_t text_netapp_nbr_nbrnet_clearrecvpacketenablecommand_2fe948(uintptr_t first)
{
    uintptr_t second;

    second = 0xe;
    first = first + 0x10;
    return call_2fe954(first, second);
}

/* VA 0x00305674, file offset 0x205674. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_scrollbar_setdrawenable_305674)
void text_app_util_scrollbar_setdrawenable_305674(uintptr_t first, uintptr_t second)
{
    *(uint8_t *)(first + 0x1d) = second;
    first = *(const uint32_t *)(first);
    call_305680(first, second);
    return;
}

/* VA 0x00306850, file offset 0x206850. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_itemicon_isfileopen_306850)
void text_app_tool_itemicon_isfileopen_306850(void)
{
    uintptr_t first;

    first = 0x3d;
    call_306858(first);
    return;
}

/* VA 0x00306874, file offset 0x206874. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_itemicon_isfileclose_306874)
void text_app_tool_itemicon_isfileclose_306874(void)
{
    uintptr_t first;

    first = 0x3d;
    call_30687c(first);
    return;
}

/* VA 0x00310a3c, file offset 0x210a3c. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiview_getlytsetup_310a3c)
uintptr_t text_app_ui_uiview_getlytsetup_310a3c(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0x60);
    return call_310a44(first, second);
}

/* VA 0x00319768, file offset 0x219768. Call at 0x003ce5bc. */
void forward_to_adjacent_method_319768(uintptr_t first, uintptr_t second) __asm__("text_sub_319768");
ORIGINAL_TEXT(text_sub_319768)
void forward_to_adjacent_method_319768(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    second = second & 0xff;
    call_319774(first, second);
    return;
}

/* VA 0x003197f8, file offset 0x2197f8. Call at 0x003767b8. */
void forward_to_adjacent_method_3197f8(uintptr_t first, uintptr_t second) __asm__("text_sub_3197f8");
ORIGINAL_TEXT(text_sub_3197f8)
void forward_to_adjacent_method_3197f8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    saved_second = second;
    first = call_4911bc(first);
    second = first + saved_second;
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = second;
    condition_right = 0xff;
    if (condition_left <= condition_right) {
        goto block_30;
    }
    second = 0xff;
    call_319834(first, second);
    return;
    block_30:
    second = second & 0xff;
    call_319834(first, second);
    return;
}

/* VA 0x00319990, file offset 0x219990. Call at 0x003ce60c. */
void forward_to_adjacent_method_319990(uintptr_t first, uintptr_t second) __asm__("text_sub_319990");
ORIGINAL_TEXT(text_sub_319990)
void forward_to_adjacent_method_319990(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    second = second & 0xff;
    call_31999c(first, second);
    return;
}

/* VA 0x0031a018, file offset 0x21a018. Branch at 0x00436a1c. */
void forward_to_adjacent_method_31a018(uintptr_t first, uintptr_t second) __asm__("text_sub_31a018");
ORIGINAL_TEXT(text_sub_31a018)
void forward_to_adjacent_method_31a018(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    call_31a020(first, second);
    return;
}

/* VA 0x0031a154, file offset 0x21a154. Call at 0x003ce5e4. */
void forward_to_adjacent_method_31a154(uintptr_t first, uintptr_t second) __asm__("text_sub_31a154");
ORIGINAL_TEXT(text_sub_31a154)
void forward_to_adjacent_method_31a154(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    second = second & 0xff;
    call_31a160(first, second);
    return;
}

/* VA 0x0031c744, file offset 0x21c744. Call at 0x0015eae4. */
void forward_to_adjacent_method_31c744(uintptr_t first, uintptr_t second) __asm__("text_sub_31c744");
ORIGINAL_TEXT(text_sub_31c744)
void forward_to_adjacent_method_31c744(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    call_3190d4(first, second);
    first = saved_first;
    second = 1;
    call_31c764(first, second);
    return;
}

/* VA 0x0031f3a0, file offset 0x21f3a0. Call at 0x0047d348. */
uintptr_t forward_to_adjacent_method_31f3a0(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_31f3a0");
ORIGINAL_TEXT(text_sub_31f3a0)
uintptr_t forward_to_adjacent_method_31f3a0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_31f3a4(first, second, third);
}

/* VA 0x0031f468, file offset 0x21f468. Call at 0x0047d1a4. */
uintptr_t forward_to_adjacent_method_31f468(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_31f468");
ORIGINAL_TEXT(text_sub_31f468)
uintptr_t forward_to_adjacent_method_31f468(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_31f46c(first, second, third);
}

/* VA 0x003276e4, file offset 0x2276e4. Function pointer at 0x00618760. */
void forward_to_adjacent_method_3276e4(uintptr_t first) __asm__("text_sub_3276e4");
ORIGINAL_TEXT(text_sub_3276e4)
void forward_to_adjacent_method_3276e4(uintptr_t first)
{
    first = first + 0x7c;
    first = call_325430(first);
    first = first - 0x7c;
    call_3276fc(first);
    return;
}

/* VA 0x00328d8c, file offset 0x228d8c. Function pointer at 0x006187dc. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_328d8c)
void text_vtable_entry_to_shared_body_328d8c(uintptr_t first)
{
    call_328d90(first);
    return;
}

/* VA 0x00334798, file offset 0x234798. Function pointer at 0x0060ed90. */
uintptr_t forward_to_adjacent_method_334798(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_334798");
ORIGINAL_TEXT(text_sub_334798)
uintptr_t forward_to_adjacent_method_334798(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    call_336910(first, second, third, fourth);
    first = saved_first;
    call_3363e4(first);
    first = *(const uint32_t *)(saved_first + 4);
    return call_3347b8(first);
}

/* VA 0x00335964, file offset 0x235964. Function pointer at 0x00619608. */
void forward_to_adjacent_method_335964(uintptr_t first, uintptr_t second) __asm__("text_sub_335964");
ORIGINAL_TEXT(text_sub_335964)
void forward_to_adjacent_method_335964(uintptr_t first, uintptr_t second)
{
    first = first - 8;
    call_33596c(first, second);
    return;
}

/* VA 0x00336310, file offset 0x236310. Function pointer at 0x0061cb14. */
void forward_to_adjacent_method_336310(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_336310");
ORIGINAL_TEXT(text_sub_336310)
void forward_to_adjacent_method_336310(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_first = first;
    saved_second = second;
    call_336910(first, second, third, fourth);
    fourth = 0;
    third = fourth;
    second = saved_second;
    first = saved_first;
    call_336b14(first, second, third, fourth);
    first = saved_first;
    call_336340(first);
    return;
}

/* VA 0x00342fa0, file offset 0x242fa0. Function pointer at 0x006199a8. */
void forward_to_adjacent_method_342fa0(uintptr_t first, uintptr_t second) __asm__("text_sub_342fa0");
ORIGINAL_TEXT(text_sub_342fa0)
void forward_to_adjacent_method_342fa0(uintptr_t first, uintptr_t second)
{
    call_342fa4(first, second);
    return;
}

/* VA 0x003471ec, file offset 0x2471ec. Function pointer at 0x00619ae0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_3471ec)
uintptr_t text_vtable_entry_to_shared_body_3471ec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_3471f0(first, second, third, fourth);
}

/* VA 0x0034c28c, file offset 0x24c28c. Function pointer at 0x00619ff0. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_34c28c)
uintptr_t text_vtable_entry_to_shared_body_34c28c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_34c290(first, second, third, fourth);
}

/* VA 0x00357f38, file offset 0x257f38. Function pointer at 0x0061a34c. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_357f38)
void text_vtable_entry_to_shared_body_357f38(uintptr_t first)
{
    call_357f3c(first);
    return;
}

/* VA 0x00358088, file offset 0x258088. Named RomFS export. */
ORIGINAL_TEXT(text_app_box_boxappsetup_deletemenuwindowresource_358088)
void text_app_box_boxappsetup_deletemenuwindowresource_358088(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0x6c);
    call_358090(first);
    return;
}

/* VA 0x003581e0, file offset 0x2581e0. Call at 0x003ea888. */
uintptr_t forward_to_adjacent_method_3581e0(void) __asm__("text_sub_3581e0");
ORIGINAL_TEXT(text_sub_3581e0)
uintptr_t forward_to_adjacent_method_3581e0(void)
{
    uintptr_t first;

    first = 3;
    first = call_107374(first);
    first = call_358200(first);
    first = 2;
    first = call_107374(first);
    return call_358200(first);
}

/* VA 0x0035a654, file offset 0x25a654. Function pointer at 0x0061a510. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_35a654)
uintptr_t text_vtable_entry_to_shared_body_35a654(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_35a658(first, second, third, fourth);
}

/* VA 0x0035c3f4, file offset 0x25c3f4. Call at 0x003a93c0. */
void forward_to_adjacent_method_35c3f4(uintptr_t first) __asm__("text_sub_35c3f4");
ORIGINAL_TEXT(text_sub_35c3f4)
void forward_to_adjacent_method_35c3f4(uintptr_t first)
{
    uintptr_t second;

    first = *(const uint32_t *)(first + 4);
    second = 0;
    call_35c400(first, second);
    return;
}

/* VA 0x0035e90c, file offset 0x25e90c. Call at 0x00377544. */
void forward_to_adjacent_method_35e90c(uintptr_t first) __asm__("text_sub_35e90c");
ORIGINAL_TEXT(text_sub_35e90c)
void forward_to_adjacent_method_35e90c(uintptr_t first)
{
    call_35e910(first);
    return;
}

/* VA 0x0035eb3c, file offset 0x25eb3c. Call at 0x00342014. */
void forward_to_adjacent_method_35eb3c(void) __asm__("text_sub_35eb3c");
ORIGINAL_TEXT(text_sub_35eb3c)
void forward_to_adjacent_method_35eb3c(void)
{
    uintptr_t first;

    first = 1;
    call_35eb44(first);
    return;
}

/* VA 0x0035f22c, file offset 0x25f22c. Call at 0x00353c84. */
void forward_to_adjacent_method_35f22c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_35f22c");
ORIGINAL_TEXT(text_sub_35f22c)
void forward_to_adjacent_method_35f22c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 8);
    call_35f234(first, second, third, fourth);
    return;
}

/* VA 0x0035f244, file offset 0x25f244. Referenced Ghidra entry. */
void forward_to_adjacent_method_35f244(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_35f244");
ORIGINAL_TEXT(text_sub_35f244)
void forward_to_adjacent_method_35f244(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0xe0);
    call_35f24c(first, second, third, fourth);
    return;
}

/* VA 0x0035f25c, file offset 0x25f25c. Call at 0x00353ccc. */
void forward_to_adjacent_method_35f25c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_35f25c");
ORIGINAL_TEXT(text_sub_35f25c)
void forward_to_adjacent_method_35f25c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 8);
    call_35f264(first, second, third, fourth);
    return;
}

/* VA 0x00370df0, file offset 0x270df0. Call at 0x00255824. */
void forward_to_adjacent_method_370df0(uintptr_t first) __asm__("text_sub_370df0");
ORIGINAL_TEXT(text_sub_370df0)
void forward_to_adjacent_method_370df0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = call_25844c();
    second = first;
    first = saved_first;
    call_370e0c(first, second);
    return;
}

/* VA 0x00371f2c, file offset 0x271f2c. Function pointer at 0x00615a7c. */
void forward_to_adjacent_method_371f2c(uintptr_t first) __asm__("text_sub_371f2c");
ORIGINAL_TEXT(text_sub_371f2c)
void forward_to_adjacent_method_371f2c(uintptr_t first)
{
    call_371f30(first);
    return;
}

/* VA 0x00373e58, file offset 0x273e58. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_getfieldbgm_373e58)
uintptr_t text_field_fieldsound_getfieldbgm_373e58(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;

    saved_first = first;
    first = call_374064(first);
    third = first;
    second = *(const uint16_t *)(saved_first + 0x1c);
    first = saved_first;
    fourth = 0;
    return call_373e7c(first, second, third, fourth);
}

/* VA 0x0037908c, file offset 0x27908c. Function pointer at 0x0061ae00. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_37908c)
uintptr_t text_vtable_entry_to_shared_body_37908c(uintptr_t first)
{
    return call_379090(first);
}

/* VA 0x00396838, file offset 0x296838. Call at 0x00388e98. */
uintptr_t forward_to_adjacent_method_396838(uintptr_t first) __asm__("text_sub_396838");
ORIGINAL_TEXT(text_sub_396838)
uintptr_t forward_to_adjacent_method_396838(uintptr_t first)
{
    return call_39683c(first);
}

/* VA 0x003a8488, file offset 0x2a8488. Function pointer at 0x0061add8. */
void forward_to_adjacent_method_3a8488(void) __asm__("text_sub_3a8488");
ORIGINAL_TEXT(text_sub_3a8488)
void forward_to_adjacent_method_3a8488(void)
{
    uintptr_t first;
    uintptr_t second;

    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x58);
    second = 0;
    call_3a84a0(first, second);
    return;
}

/* VA 0x003ad730, file offset 0x2ad730. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_startbattlebgm_3ad730)
void text_field_fieldsound_startbattlebgm_3ad730(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = second;
    second = third;
    third = fourth;
    call_3ad740(first, second, third);
    return;
}

/* VA 0x003ad7f4, file offset 0x2ad7f4. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_recoverbgmfromme_3ad7f4)
void text_field_fieldsound_recoverbgmfromme_3ad7f4(uintptr_t first, uintptr_t second)
{
    first = second;
    call_3ad7fc(first);
    return;
}

/* VA 0x003ad8b4, file offset 0x2ad8b4. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_changebattlebgm_3ad8b4)
void text_field_fieldsound_changebattlebgm_3ad8b4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = second;
    second = third;
    third = fourth;
    call_3ad8c4(first, second, third);
    return;
}

/* VA 0x003ad900, file offset 0x2ad900. Call at 0x0037d27c. */
void forward_to_adjacent_method_3ad900(uintptr_t first, uintptr_t second) __asm__("text_sub_3ad900");
ORIGINAL_TEXT(text_sub_3ad900)
void forward_to_adjacent_method_3ad900(uintptr_t first, uintptr_t second)
{
    first = 6;
    call_3ad908(first, second);
    return;
}

/* VA 0x003ada5c, file offset 0x2ada5c. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_recoverbgmfromme_3ada5c)
void text_field_fieldsound_recoverbgmfromme_3ada5c(void)
{
    call_3ada60();
    return;
}

/* VA 0x003ae988, file offset 0x2ae988. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_playme_3ae988)
void text_field_fieldsound_playme_3ae988(uintptr_t first, uintptr_t second)
{
    first = second;
    call_3ae990(first);
    return;
}

/* VA 0x003ba9a8, file offset 0x2ba9a8. Call at 0x003b2248. */
uintptr_t forward_to_adjacent_method_3ba9a8(uintptr_t first) __asm__("text_sub_3ba9a8");
ORIGINAL_TEXT(text_sub_3ba9a8)
uintptr_t forward_to_adjacent_method_3ba9a8(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    first = first + 4;
    return call_3ba9b4(first, second);
}

/* VA 0x003bad38, file offset 0x2bad38. Call at 0x003b31bc. */
uintptr_t forward_to_adjacent_method_3bad38(uintptr_t first) __asm__("text_sub_3bad38");
ORIGINAL_TEXT(text_sub_3bad38)
uintptr_t forward_to_adjacent_method_3bad38(uintptr_t first)
{
    first = first + 0xc;
    return call_3bad40(first);
}

/* VA 0x003bae80, file offset 0x2bae80. Call at 0x003b22fc. */
uintptr_t forward_to_adjacent_method_3bae80(uintptr_t first) __asm__("text_sub_3bae80");
ORIGINAL_TEXT(text_sub_3bae80)
uintptr_t forward_to_adjacent_method_3bae80(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    first = first + 0xc;
    return call_3bae8c(first, second);
}

/* VA 0x003bb124, file offset 0x2bb124. Call at 0x003b3460. */
uintptr_t forward_to_adjacent_method_3bb124(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3bb124");
ORIGINAL_TEXT(text_sub_3bb124)
uintptr_t forward_to_adjacent_method_3bb124(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    fourth = third;
    third = 0;
    return call_3bb130(first, second, third, fourth);
}

/* VA 0x003bc960, file offset 0x2bc960. Call at 0x003ba088. */
uintptr_t forward_to_adjacent_method_3bc960(uintptr_t first) __asm__("text_sub_3bc960");
ORIGINAL_TEXT(text_sub_3bc960)
uintptr_t forward_to_adjacent_method_3bc960(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    return call_3bc968(first, second);
}

/* VA 0x003c1464, file offset 0x2c1464. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisteritemname_3c1464)
void text_app_util_g2dutil_setregisteritemname_3c1464(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c146c(first, second, third, fourth);
    return;
}

/* VA 0x003c1530, file offset 0x2c1530. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisterwazaname_3c1530)
void text_app_util_g2dutil_setregisterwazaname_3c1530(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1538(first, second, third, fourth);
    return;
}

/* VA 0x003c165c, file offset 0x2c165c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisterplayername_3c165c)
void text_app_util_g2dutil_setregisterplayername_3c165c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1664(first, second, third, fourth);
    return;
}

/* VA 0x003c1888, file offset 0x2c1888. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisterseikakuname_3c1888)
void text_app_util_g2dutil_setregisterseikakuname_3c1888(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1890(first, second, third, fourth);
    return;
}

/* VA 0x003c192c, file offset 0x2c192c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregistertokuseiname_3c192c)
void text_app_util_g2dutil_setregistertokuseiname_3c192c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1934(first, second, third, fourth);
    return;
}

/* VA 0x003c1ad0, file offset 0x2c1ad0. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisterpokenickname_3c1ad0)
void text_app_util_g2dutil_setregisterpokenickname_3c1ad0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1ad8(first, second, third, fourth);
    return;
}

/* VA 0x003c1d3c, file offset 0x2c1d3c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregistermonsnameno_3c1d3c)
void text_app_util_g2dutil_setregistermonsnameno_3c1d3c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1d44(first, second, third, fourth);
    return;
}

/* VA 0x003c1f08, file offset 0x2c1f08. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregistermonsnamemsgdata_3c1f08)
void text_app_util_g2dutil_setregistermonsnamemsgdata_3c1f08(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1f10(first, second, third, fourth);
    return;
}

/* VA 0x003c1f68, file offset 0x2c1f68. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregistermonsnameortamago_3c1f68)
void text_app_util_g2dutil_setregistermonsnameortamago_3c1f68(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1f70(first, second, third, fourth);
    return;
}

/* VA 0x003c8390, file offset 0x2c8390. Function pointer at 0x0061c0e8. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_3c8390)
uintptr_t text_vtable_entry_to_shared_body_3c8390(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_3c8394(first, second, third, fourth);
}

/* VA 0x003c98dc, file offset 0x2c98dc. Function pointer at 0x0061c268. */
void forward_to_adjacent_method_3c98dc(uintptr_t first, uintptr_t second) __asm__("text_sub_3c98dc");
ORIGINAL_TEXT(text_sub_3c98dc)
void forward_to_adjacent_method_3c98dc(uintptr_t first, uintptr_t second)
{
    first = first - 0x18;
    call_3c98e4(first, second);
    return;
}

/* VA 0x003c9e38, file offset 0x2c9e38. Function pointer at 0x0061c250. */
void forward_to_adjacent_method_3c9e38(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3c9e38");
ORIGINAL_TEXT(text_sub_3c9e38)
void forward_to_adjacent_method_3c9e38(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 0x18;
    call_3c9e40(first, second, third);
    return;
}

/* VA 0x003caa04, file offset 0x2caa04. Function pointer at 0x0061c320. */
void forward_to_adjacent_method_3caa04(uintptr_t first, uintptr_t second) __asm__("text_sub_3caa04");
ORIGINAL_TEXT(text_sub_3caa04)
void forward_to_adjacent_method_3caa04(uintptr_t first, uintptr_t second)
{
    first = first - 0x18;
    call_3caa0c(first, second);
    return;
}

/* VA 0x003cc580, file offset 0x2cc580. Function pointer at 0x0061c408. */
void forward_to_adjacent_method_3cc580(uintptr_t first) __asm__("text_sub_3cc580");
ORIGINAL_TEXT(text_sub_3cc580)
void forward_to_adjacent_method_3cc580(uintptr_t first)
{
    first = first - 0x18;
    call_3cc588(first);
    return;
}

/* VA 0x003cc704, file offset 0x2cc704. Function pointer at 0x0061c410. */
void forward_to_adjacent_method_3cc704(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3cc704");
ORIGINAL_TEXT(text_sub_3cc704)
void forward_to_adjacent_method_3cc704(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 0x18;
    call_3cc70c(first, second, third);
    return;
}

/* VA 0x003d19b4, file offset 0x2d19b4. Call at 0x0041f934. */
void forward_to_adjacent_method_3d19b4(void) __asm__("text_sub_3d19b4");
ORIGINAL_TEXT(text_sub_3d19b4)
void forward_to_adjacent_method_3d19b4(void)
{
    uintptr_t first;

    call_3d1bc4();
    first = 0;
    call_3d19c8(first);
    return;
}

/* VA 0x003d5e44, file offset 0x2d5e44. Function pointer at 0x0061c480. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_3d5e44)
uintptr_t text_vtable_entry_to_shared_body_3d5e44(uintptr_t first)
{
    return call_3d5e48(first);
}

/* VA 0x003dfd50, file offset 0x2dfd50. Function pointer at 0x0061c7fc. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_3dfd50)
uintptr_t text_vtable_entry_to_shared_body_3dfd50(uintptr_t first)
{
    return call_3dfd54(first);
}

/* VA 0x003e1a38, file offset 0x2e1a38. Function pointer at 0x0061c978. */
void forward_to_adjacent_method_3e1a38(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e1a38");
ORIGINAL_TEXT(text_sub_3e1a38)
void forward_to_adjacent_method_3e1a38(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x10;
    call_3e1a40(first, second, third, fourth);
    return;
}

/* VA 0x003e6c0c, file offset 0x2e6c0c. Function pointer at 0x0061d8bc. */
void forward_to_adjacent_method_3e6c0c(uintptr_t first) __asm__("text_sub_3e6c0c");
ORIGINAL_TEXT(text_sub_3e6c0c)
void forward_to_adjacent_method_3e6c0c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 0x4000;
    first = *(const uint32_t *)(saved_first + 0x7c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x7c) = first;
    block_28:
    first = 0x20;
    call_3e6c40(first);
    return;
}

/* VA 0x003e82fc, file offset 0x2e82fc. Function pointer at 0x00618170. */
void forward_to_adjacent_method_3e82fc(uintptr_t first) __asm__("text_sub_3e82fc");
ORIGINAL_TEXT(text_sub_3e82fc)
void forward_to_adjacent_method_3e82fc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    call_2f16c8(first);
    first = saved_first + 0x4c;
    second = 0;
    call_3e8318(first, second);
    return;
}

/* VA 0x003f3de8, file offset 0x2f3de8. Function pointer at 0x0061ccfc. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_3f3de8)
void text_vtable_entry_to_shared_body_3f3de8(uintptr_t first)
{
    call_3f3dec(first);
    return;
}

/* VA 0x003fddb0, file offset 0x2fddb0. Call at 0x004060dc. */
void forward_to_adjacent_method_3fddb0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3fddb0");
ORIGINAL_TEXT(text_sub_3fddb0)
void forward_to_adjacent_method_3fddb0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = *(const uint32_t *)(first + 0x50);
    second = second + 0xc;
    call_3fddbc(first, second, third, fourth);
    return;
}

/* VA 0x003ffc34, file offset 0x2ffc34. Function pointer at 0x0061d0d0. */
void forward_to_adjacent_method_3ffc34(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3ffc34");
ORIGINAL_TEXT(text_sub_3ffc34)
void forward_to_adjacent_method_3ffc34(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x20);
    call_3ffc3c(first, second, third, fourth);
    return;
}

/* VA 0x00406eb0, file offset 0x306eb0. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_initialize_406eb0)
void text_netapp_nbr_nbrnet_initialize_406eb0(uintptr_t first)
{
    first = *(const uint32_t *)(first + 8);
    call_406eb8(first);
    return;
}

/* VA 0x00407aac, file offset 0x307aac. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_ismaster_407aac)
uintptr_t text_netapp_nbr_nbrnet_ismaster_407aac(void)
{
    return call_407ab0();
}

/* VA 0x00413380, file offset 0x313380. Function pointer at 0x0061d5b4. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_413380)
uintptr_t text_vtable_entry_to_shared_body_413380(uintptr_t first)
{
    return call_413384(first);
}

/* VA 0x0041b098, file offset 0x31b098. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_renderer_bloomrenderpath_gettextureresourcenode_41b098)
uintptr_t text_poke_3d_renderer_bloomrenderpath_gettextureresourcenode_41b098(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_41b09c(first, second, third, fourth);
}

/* VA 0x0041c6ec, file offset 0x31c6ec. Function pointer at 0x0061d6a8. */
uintptr_t forward_to_adjacent_method_41c6ec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_41c6ec");
ORIGINAL_TEXT(text_sub_41c6ec)
uintptr_t forward_to_adjacent_method_41c6ec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 8;
    return call_41c6f4(first, second, third, fourth);
}

/* VA 0x0041cd80, file offset 0x31cd80. Function pointer at 0x0061cb04. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_41cd80)
void text_vtable_entry_to_shared_body_41cd80(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    call_41cd84(first, second, third, fourth);
    return;
}

/* VA 0x00421afc, file offset 0x321afc. Function pointer at 0x0061716c. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_421afc)
uintptr_t text_vtable_entry_to_shared_body_421afc(uintptr_t first)
{
    return call_421b00(first);
}

/* VA 0x00423dd8, file offset 0x323dd8. Function pointer at 0x0061da28. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_423dd8)
void text_vtable_entry_to_shared_body_423dd8(uintptr_t first)
{
    call_423ddc(first);
    return;
}

/* VA 0x00431418, file offset 0x331418. Function pointer at 0x0061b154. */
void forward_to_adjacent_method_431418(uintptr_t first, uintptr_t second) __asm__("text_sub_431418");
ORIGINAL_TEXT(text_sub_431418)
void forward_to_adjacent_method_431418(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 1;
    *(uint8_t *)(second + 0x46) = third;
    third = *(const uint32_t *)(second + 0x30);
    third = *(const uint8_t *)(third);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = 2;
    }
    *(uint32_t *)(first + 0x78) = third;
    first = *(const uint32_t *)(second + 0x24);
    call_43143c(first);
    return;
}

/* VA 0x00444a3c, file offset 0x344a3c. */
uintptr_t forward_to_adjacent_method_444a3c(uintptr_t first, uintptr_t second) __asm__("text_sub_444a3c");
ORIGINAL_TEXT(text_sub_444a3c)
uintptr_t forward_to_adjacent_method_444a3c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    first = *(const uint32_t *)(second + 4);
    saved_first = first & 0xff;
    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x24);
    second = saved_first;
    first = *(const uint32_t *)(first + 4);
    first = first + 0x69000;
    first = first + 0x2d0;
    return call_444a68(first, second);
}

/* VA 0x00449870, file offset 0x349870. Function pointer at 0x0061e700. */
uintptr_t forward_to_adjacent_method_449870(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_449870");
ORIGINAL_TEXT(text_sub_449870)
uintptr_t forward_to_adjacent_method_449870(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0xc4;
    return call_449878(first, second, third, fourth);
}

/* VA 0x00452470, file offset 0x352470. Function pointer at 0x0061e778. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_452470)
void text_vtable_entry_to_shared_body_452470(uintptr_t first)
{
    call_452474(first);
    return;
}

/* VA 0x00452e14, file offset 0x352e14. Function pointer at 0x0061ebc4. */
uintptr_t forward_to_adjacent_method_452e14(uintptr_t first, uintptr_t second) __asm__("text_sub_452e14");
ORIGINAL_TEXT(text_sub_452e14)
uintptr_t forward_to_adjacent_method_452e14(uintptr_t first, uintptr_t second)
{
    first = first - 0xc4;
    return call_452e1c(first, second);
}

/* VA 0x00456270, file offset 0x356270. Function pointer at 0x0061ee00. */
uintptr_t forward_to_adjacent_method_456270(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_456270");
ORIGINAL_TEXT(text_sub_456270)
uintptr_t forward_to_adjacent_method_456270(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 8;
    return call_456278(first, second, third, fourth);
}

/* VA 0x0045b0d4, file offset 0x35b0d4. Function pointer at 0x0061c8e0. */
uintptr_t forward_to_adjacent_method_45b0d4(uintptr_t first, uintptr_t second) __asm__("text_sub_45b0d4");
ORIGINAL_TEXT(text_sub_45b0d4)
uintptr_t forward_to_adjacent_method_45b0d4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x88);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return call_45b0e4(first, second);
}

/* VA 0x0045b0fc, file offset 0x35b0fc. Function pointer at 0x0061c8e4. */
uintptr_t forward_to_adjacent_method_45b0fc(uintptr_t first, uintptr_t second) __asm__("text_sub_45b0fc");
ORIGINAL_TEXT(text_sub_45b0fc)
uintptr_t forward_to_adjacent_method_45b0fc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x88);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return call_45b10c(first, second);
}

/* VA 0x0045de48, file offset 0x35de48. Function pointer at 0x0061deec. */
void forward_to_adjacent_method_45de48(uintptr_t first) __asm__("text_sub_45de48");
ORIGINAL_TEXT(text_sub_45de48)
void forward_to_adjacent_method_45de48(uintptr_t first)
{
    first = first + 0x18;
    call_45de50(first);
    return;
}

/* VA 0x004611d4, file offset 0x3611d4. Function pointer at 0x0061e5f4. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_4611d4)
void text_vtable_entry_to_shared_body_4611d4(uintptr_t first)
{
    call_4611d8(first);
    return;
}

/* VA 0x00461c4c, file offset 0x361c4c. Function pointer at 0x0061f2b8. */
void forward_to_adjacent_method_461c4c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_461c4c");
ORIGINAL_TEXT(text_sub_461c4c)
void forward_to_adjacent_method_461c4c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0x18;
    call_461c54(first, second, third, fourth);
    return;
}

/* VA 0x004634e0, file offset 0x3634e0. Call at 0x00464ad0. */
void forward_to_adjacent_method_4634e0(uintptr_t first) __asm__("text_sub_4634e0");
ORIGINAL_TEXT(text_sub_4634e0)
void forward_to_adjacent_method_4634e0(uintptr_t first)
{
    first = first + 0x194;
    call_4634e8(first);
    return;
}

/* VA 0x004636cc, file offset 0x3636cc. Call at 0x00464f94. */
void forward_to_adjacent_method_4636cc(uintptr_t first) __asm__("text_sub_4636cc");
ORIGINAL_TEXT(text_sub_4636cc)
void forward_to_adjacent_method_4636cc(uintptr_t first)
{
    first = first + 0x194;
    call_4636d4(first);
    return;
}

/* VA 0x00471af0, file offset 0x371af0. */
uintptr_t forward_to_adjacent_method_471af0(void) __asm__("text_sub_471af0");
ORIGINAL_TEXT(text_sub_471af0)
uintptr_t forward_to_adjacent_method_471af0(void)
{
    uintptr_t first;

    first = call_357778();
    return call_471b00(first);
}

/* VA 0x00475554, file offset 0x375554. Function pointer at 0x0060ef78. */
uintptr_t forward_to_adjacent_method_475554(uintptr_t first, uintptr_t second) __asm__("text_sub_475554");
ORIGINAL_TEXT(text_sub_475554)
uintptr_t forward_to_adjacent_method_475554(uintptr_t first, uintptr_t second)
{
    first = first + 8;
    return call_47555c(first, second);
}

/* VA 0x00478230, file offset 0x378230. Function pointer at 0x0060f31c. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_478230)
uintptr_t text_vtable_entry_to_shared_body_478230(uintptr_t first, uintptr_t second)
{
    return call_478234(first, second);
}

/* VA 0x00478250, file offset 0x378250. Function pointer at 0x0060f314. */
ORIGINAL_TEXT(text_vtable_entry_to_shared_body_478250)
uintptr_t text_vtable_entry_to_shared_body_478250(uintptr_t first)
{
    return call_478254(first);
}

/* VA 0x00478974, file offset 0x378974. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getmillisecond_478974)
uintptr_t text_gfl2_system_date_getmillisecond_478974(uintptr_t first)
{
    return call_478978(first);
}

/* VA 0x00478a78, file offset 0x378a78. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getday_478a78)
uintptr_t text_gfl2_system_date_getday_478a78(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_478a7c(first, second, third, fourth);
}

/* VA 0x00478ad4, file offset 0x378ad4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_gethour_478ad4)
uintptr_t text_gfl2_system_date_gethour_478ad4(uintptr_t first)
{
    return call_478ad8(first);
}

/* VA 0x00478bd4, file offset 0x378bd4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getyear_478bd4)
uintptr_t text_gfl2_system_date_getyear_478bd4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_478bd8(first, second, third, fourth);
}

/* VA 0x00478c30, file offset 0x378c30. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getmonth_478c30)
uintptr_t text_gfl2_system_date_getmonth_478c30(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_478c34(first, second, third, fourth);
}

/* VA 0x00478c8c, file offset 0x378c8c. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getminute_478c8c)
uintptr_t text_gfl2_system_date_getminute_478c8c(uintptr_t first)
{
    return call_478c90(first);
}

/* VA 0x00478cfc, file offset 0x378cfc. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getsecond_478cfc)
uintptr_t text_gfl2_system_date_getsecond_478cfc(uintptr_t first)
{
    return call_478d00(first);
}

/* VA 0x00479b6c, file offset 0x379b6c. Call at 0x0018ff08. */
uintptr_t forward_to_adjacent_method_479b6c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_479b6c");
ORIGINAL_TEXT(text_sub_479b6c)
uintptr_t forward_to_adjacent_method_479b6c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    fourth = 0;
    return call_479b74(first, second, third, fourth);
}

/* VA 0x0047b400, file offset 0x37b400. Function pointer at 0x0060fd48. */
void forward_to_adjacent_method_47b400(uintptr_t first, uintptr_t second) __asm__("text_sub_47b400");
ORIGINAL_TEXT(text_sub_47b400)
void forward_to_adjacent_method_47b400(uintptr_t first, uintptr_t second)
{
    second = *(const uint32_t *)(second + 4);
    call_47b408(first, second);
    return;
}

/* VA 0x0047be18, file offset 0x37be18. Function pointer at 0x0060ffd4. */
uintptr_t forward_to_adjacent_method_47be18(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_47be18");
ORIGINAL_TEXT(text_sub_47be18)
uintptr_t forward_to_adjacent_method_47be18(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = second;
    return call_47be20(first, second, third, fourth);
}

/* VA 0x0047cf38, file offset 0x37cf38. Call at 0x002112f0. */
uintptr_t forward_to_adjacent_method_47cf38(uintptr_t first) __asm__("text_sub_47cf38");
ORIGINAL_TEXT(text_sub_47cf38)
uintptr_t forward_to_adjacent_method_47cf38(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0x18);
    return call_47cf40(first);
}

/* VA 0x00484f88, file offset 0x384f88. Call at 0x003b8c70. */
uintptr_t forward_to_adjacent_method_484f88(uintptr_t first) __asm__("text_sub_484f88");
ORIGINAL_TEXT(text_sub_484f88)
uintptr_t forward_to_adjacent_method_484f88(uintptr_t first)
{
    first = first + 8;
    return call_484f90(first);
}

/* VA 0x00484fb8, file offset 0x384fb8. Call at 0x003b8c7c. */
uintptr_t forward_to_adjacent_method_484fb8(uintptr_t first) __asm__("text_sub_484fb8");
ORIGINAL_TEXT(text_sub_484fb8)
uintptr_t forward_to_adjacent_method_484fb8(uintptr_t first)
{
    first = first + 8;
    return call_484fc0(first);
}

/* VA 0x0048c368, file offset 0x38c368. Function pointer at 0x0060ee08. */
uintptr_t forward_to_adjacent_method_48c368(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_48c368");
ORIGINAL_TEXT(text_sub_48c368)
uintptr_t forward_to_adjacent_method_48c368(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 8;
    return call_48c370(first, second, third);
}

/* VA 0x0048c4a8, file offset 0x38c4a8. Function pointer at 0x0060ee00. */
uintptr_t forward_to_adjacent_method_48c4a8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_48c4a8");
ORIGINAL_TEXT(text_sub_48c4a8)
uintptr_t forward_to_adjacent_method_48c4a8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 8;
    return call_48c4b0(first, second, third);
}

/* VA 0x00493590, file offset 0x393590. Call at 0x00394030. */
void forward_to_adjacent_method_493590(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_493590");
ORIGINAL_TEXT(text_sub_493590)
void forward_to_adjacent_method_493590(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = *(const uint32_t *)(first + 0x38);
    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x328);
    first = call_31ef08(first, second, third, fourth);
    call_4935ac(first);
    return;
}

/* VA 0x004960fc, file offset 0x3960fc. Function pointer at 0x00619690. */
uintptr_t forward_to_adjacent_method_4960fc(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4960fc");
ORIGINAL_TEXT(text_sub_4960fc)
uintptr_t forward_to_adjacent_method_4960fc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 8;
    return call_496104(first, second, third);
}

/* VA 0x00497210, file offset 0x397210. Call at 0x0037fb84. */
uintptr_t forward_to_adjacent_method_497210(uintptr_t first) __asm__("text_sub_497210");
ORIGINAL_TEXT(text_sub_497210)
uintptr_t forward_to_adjacent_method_497210(uintptr_t first)
{
    uintptr_t second;

    first = *(const uint32_t *)(first + 8);
    second = 0x5c;
    return call_49721c(first, second);
}

/* VA 0x00497508, file offset 0x397508. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_fileaccessor_isfileload_497508)
uintptr_t text_app_util_fileaccessor_isfileload_497508(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = call_1048b4();
    first = call_4a3220();
    second = saved_first;
    return call_497524(first, second);
}

/* VA 0x00497ac0, file offset 0x397ac0. Function pointer at 0x006199d4. */
uintptr_t forward_to_adjacent_method_497ac0(uintptr_t first) __asm__("text_sub_497ac0");
ORIGINAL_TEXT(text_sub_497ac0)
uintptr_t forward_to_adjacent_method_497ac0(uintptr_t first)
{
    first = first + 8;
    return call_497ac8(first);
}

/* VA 0x004a2d14, file offset 0x3a2d14. Call at 0x0041f0d0. */
uintptr_t forward_to_adjacent_method_4a2d14(void) __asm__("text_sub_4a2d14");
ORIGINAL_TEXT(text_sub_4a2d14)
uintptr_t forward_to_adjacent_method_4a2d14(void)
{
    uintptr_t first;

    first = call_357688();
    return call_4a2d24(first);
}

/* VA 0x004a2d78, file offset 0x3a2d78. Call at 0x0041feb4. */
uintptr_t forward_to_adjacent_method_4a2d78(void) __asm__("text_sub_4a2d78");
ORIGINAL_TEXT(text_sub_4a2d78)
uintptr_t forward_to_adjacent_method_4a2d78(void)
{
    uintptr_t first;

    first = call_357688();
    return call_4a2d88(first);
}

/* VA 0x004a4c20, file offset 0x3a4c20. Call at 0x0040ef30. */
uintptr_t forward_to_adjacent_method_4a4c20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4a4c20");
ORIGINAL_TEXT(text_sub_4a4c20)
uintptr_t forward_to_adjacent_method_4a4c20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    third = 2;
    second = 0;
    return call_4a4c2c(first, second, third, fourth);
}

/* VA 0x004a5d54, file offset 0x3a5d54. Function pointer at 0x0061d6a0. */
void forward_to_adjacent_method_4a5d54(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4a5d54");
ORIGINAL_TEXT(text_sub_4a5d54)
void forward_to_adjacent_method_4a5d54(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 8;
    call_4a5d5c(first, second, third);
    return;
}

/* VA 0x004a60e8, file offset 0x3a60e8. Function pointer at 0x0061d69c. */
uintptr_t forward_to_adjacent_method_4a60e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4a60e8");
ORIGINAL_TEXT(text_sub_4a60e8)
uintptr_t forward_to_adjacent_method_4a60e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 8;
    return call_4a60f0(first, second, third, fourth);
}

/* VA 0x004a64f8, file offset 0x3a64f8. Function pointer at 0x0061d700. */
uintptr_t forward_to_adjacent_method_4a64f8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4a64f8");
ORIGINAL_TEXT(text_sub_4a64f8)
uintptr_t forward_to_adjacent_method_4a64f8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first - 8;
    return call_4a6500(first, second, third);
}

/* VA 0x004a82e4, file offset 0x3a82e4. Call at 0x00376328. */
uintptr_t forward_to_adjacent_method_4a82e4(uintptr_t first, uintptr_t second) __asm__("text_sub_4a82e4");
ORIGINAL_TEXT(text_sub_4a82e4)
uintptr_t forward_to_adjacent_method_4a82e4(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 4);
    first = first + 0x38c0;
    return call_4a82f0(first, second);
}

/* VA 0x004b4958, file offset 0x3b4958. Function pointer at 0x0061a518. */
uintptr_t forward_to_adjacent_method_4b4958(uintptr_t first, uintptr_t second) __asm__("text_sub_4b4958");
ORIGINAL_TEXT(text_sub_4b4958)
uintptr_t forward_to_adjacent_method_4b4958(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = second;
    second = *(const uint32_t *)(first + 0x8c);
    first = third;
    return call_4b4968(first, second);
}

/* VA 0x004b49e8, file offset 0x3b49e8. Function pointer at 0x0061a544. */
void forward_to_adjacent_method_4b49e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4b49e8");
ORIGINAL_TEXT(text_sub_4b49e8)
void forward_to_adjacent_method_4b49e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = second;
    call_4b49f0(first, second, third, fourth);
    return;
}

/* VA 0x00555f70, file offset 0x455f70. Function pointer at 0x00615d6c. */
void forward_to_adjacent_method_555f70(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_555f70");
ORIGINAL_TEXT(text_sub_555f70)
void forward_to_adjacent_method_555f70(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 4;
    call_555f78(first, second, third, fourth);
    return;
}

/* VA 0x0055667c, file offset 0x45667c. Function pointer at 0x00615ce4. */
uintptr_t forward_to_adjacent_method_55667c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_55667c");
ORIGINAL_TEXT(text_sub_55667c)
uintptr_t forward_to_adjacent_method_55667c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first + 4;
    return call_556684(first, second, third);
}

/* VA 0x00582904, file offset 0x482904. Call at 0x0036f820. */
uintptr_t forward_to_adjacent_method_582904(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_582904");
ORIGINAL_TEXT(text_sub_582904)
uintptr_t forward_to_adjacent_method_582904(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_582908(first, second, third);
}

/* VA 0x00582b38, file offset 0x482b38. Call at 0x0036f9d4. */
uintptr_t forward_to_adjacent_method_582b38(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_582b38");
ORIGINAL_TEXT(text_sub_582b38)
uintptr_t forward_to_adjacent_method_582b38(uintptr_t first, uintptr_t second, uintptr_t third)
{
    return call_582b3c(first, second, third);
}

}
